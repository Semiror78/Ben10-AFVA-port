#pragma once

#include "psp_audio.h"
#include "psp_mods.h"

#include <algorithm>
#include <cctype>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <mutex>
#include <string>
#include <unordered_map>
#include <vector>

class PspVoPlayer {
public:
    struct VoClipRef {
        std::filesystem::path path;
        uint64_t data_offset = 0;
        uint32_t data_size = 0;
        uint32_t len_samples = 0;
        uint32_t freq = 22050;
        uint16_t channels = 1;
        uint32_t mode = 0;
        std::string name;
    };

    void indexBanks(const std::vector<std::filesystem::path>& bank_paths, FILE* log_fp) {
        std::lock_guard<std::mutex> lk(mu_);
        clips_.clear();
        bank_count_ = 0;

        size_t indexed_banks = 0;
        for (const auto& bank_path : bank_paths) {
            std::ifstream f(bank_path, std::ios::binary);
            if (!f.is_open()) continue;

            f.seekg(0, std::ios::end);
            const uint64_t file_size = static_cast<uint64_t>(f.tellg());
            f.seekg(0, std::ios::beg);
            if (file_size < 48u) continue;

            uint8_t hdr[48]{};
            if (!f.read(reinterpret_cast<char*>(hdr), sizeof(hdr))) continue;
            if (std::memcmp(hdr, "FSB4", 4) != 0) continue;

            const uint32_t num_samples = readU32(hdr + 4);
            const uint32_t shdr_size = readU32(hdr + 8);
            const uint32_t data_size = readU32(hdr + 12);
            if (48ull + shdr_size + data_size > file_size) continue;

            std::vector<uint8_t> shdr(shdr_size);
            if (shdr_size > 0 && !f.read(reinterpret_cast<char*>(shdr.data()), static_cast<std::streamsize>(shdr_size))) {
                continue;
            }

            uint64_t audio_off = 48ull + shdr_size;
            uint32_t spos = 0;
            bool bank_used = false;
            for (uint32_t i = 0; i < num_samples; ++i) {
                if (static_cast<uint64_t>(spos) + 64ull > shdr.size()) break;
                const uint8_t* rec = shdr.data() + spos;
                const uint16_t rec_sz = readU16(rec + 0);
                if (rec_sz < 64u || static_cast<uint64_t>(spos) + rec_sz > shdr.size()) break;

                char raw_name[31]{};
                std::memcpy(raw_name, rec + 2, 30);
                raw_name[30] = '\0';

                const uint32_t len_samples = readU32(rec + 32);
                const uint32_t len_bytes = readU32(rec + 36);
                const uint32_t mode = readU32(rec + 48);
                const uint32_t def_freq = readU32(rec + 52);
                const uint16_t channels = readU16(rec + 62);

                if (len_bytes > 0 && audio_off + len_bytes <= file_size) {
                    const std::string stem = stemFromSampleName(raw_name);
                    if (!stem.empty()) {
                        const uint32_t hash = PspModManager::crc32(stem);
                        VoClipRef ref;
                        ref.path = bank_path;
                        ref.data_offset = audio_off;
                        ref.data_size = len_bytes;
                        ref.len_samples = len_samples;
                        ref.freq = def_freq ? def_freq : 22050u;
                        ref.channels = channels ? channels : 1u;
                        ref.mode = mode;
                        ref.name = raw_name;
                        clips_.emplace(hash, std::move(ref));
                        bank_used = true;
                    }
                }
                audio_off += len_bytes;
                spos += rec_sz;
            }
            if (bank_used) {
                ++indexed_banks;
            }
        }
        bank_count_ = indexed_banks;

        if (log_fp && !clips_.empty()) {
            std::fprintf(log_fp, "[vo] Indexed %zu clip(s) from %zu FSB4 bank(s)\n",
                         clips_.size(), bank_count_);
            std::fflush(log_fp);
        }
    }

    bool playHash(uint32_t hash, PspAudioEngine& audio, FILE* log_fp) const {
        if (hash == 0u) return false;
        VoClipRef clip;
        {
            std::lock_guard<std::mutex> lk(mu_);
            if (clips_.empty()) return false;
            auto it = clips_.find(hash);
            if (it == clips_.end()) {
                if (log_fp) {
                    std::fprintf(log_fp, "[vo] Miss 0x%08X\n", hash);
                    std::fflush(log_fp);
                }
                return false;
            }
            clip = it->second;
        }

        std::vector<int16_t> pcm;
        if (!decodeClipToStereo44100(clip, pcm) || pcm.empty()) {
            return false;
        }
        if (log_fp) {
            std::fprintf(log_fp, "[vo] Playing 0x%08X (%s, %u Hz, %u bytes)\n",
                         hash, clip.name.c_str(), clip.freq, clip.data_size);
            std::fflush(log_fp);
        }
        audio.playVoiceOverPcm(std::move(pcm));
        return true;
    }

    void stop(PspAudioEngine& audio) const {
        audio.stopVoiceOver();
    }

    size_t clipCount() const {
        std::lock_guard<std::mutex> lk(mu_);
        return clips_.size();
    }

private:
    static uint16_t readU16(const uint8_t* p) {
        return static_cast<uint16_t>(p[0]) | (static_cast<uint16_t>(p[1]) << 8);
    }

    static uint32_t readU32(const uint8_t* p) {
        return static_cast<uint32_t>(p[0]) |
               (static_cast<uint32_t>(p[1]) << 8) |
               (static_cast<uint32_t>(p[2]) << 16) |
               (static_cast<uint32_t>(p[3]) << 24);
    }

    static std::string stemFromSampleName(const char* raw_name) {
        std::string s;
        for (int i = 0; i < 30 && raw_name[i] != '\0'; ++i) {
            s.push_back(static_cast<char>(std::tolower(static_cast<unsigned char>(raw_name[i]))));
        }
        const size_t dot = s.rfind('.');
        if (dot != std::string::npos) {
            const std::string ext = s.substr(dot + 1u);
            if (ext.empty() || ext == "wav" || ext == "wa" || ext == "w") {
                s.resize(dot);
            }
        }
        return s;
    }

    static bool decodeClipToStereo44100(const VoClipRef& clip, std::vector<int16_t>& out_stereo) {
        out_stereo.clear();
        std::ifstream f(clip.path, std::ios::binary);
        if (!f.is_open()) return false;
        f.seekg(static_cast<std::streamoff>(clip.data_offset), std::ios::beg);
        std::vector<uint8_t> raw(clip.data_size);
        if (!f.read(reinterpret_cast<char*>(raw.data()), static_cast<std::streamsize>(raw.size()))) {
            return false;
        }

        static constexpr int32_t kF0[5] = {0, 60, 115, 98, 122};
        static constexpr int32_t kF1[5] = {0, 0, -52, -55, -60};

        std::vector<int16_t> mono;
        mono.reserve((raw.size() / 16u) * 28u);

        int32_t s1 = 0;
        int32_t s2 = 0;
        for (size_t off = 0; off + 16u <= raw.size(); off += 16u) {
            const uint8_t pred_shift = raw[off];
            const uint8_t flags = raw[off + 1];
            if ((flags & 0x07u) == 0x07u) {
                break;
            }
            int shift = pred_shift & 0x0Fu;
            int pred = (pred_shift >> 4) & 0x0Fu;
            if (pred > 4) pred = 0;
            if (shift > 12) shift = 9;

            for (int i = 0; i < 14; ++i) {
                const uint8_t b = raw[off + 2u + static_cast<size_t>(i)];
                for (int nib = 0; nib < 2; ++nib) {
                    int32_t d = (nib == 0) ? (b & 0x0F) : ((b >> 4) & 0x0F);
                    if (d & 8) d -= 16;
                    int32_t s = (static_cast<int32_t>(static_cast<int16_t>(d << 12)) >> shift) +
                                ((s1 * kF0[pred] + s2 * kF1[pred] + 32) >> 6);
                    s = std::clamp(s, -32768, 32767);
                    s2 = s1;
                    s1 = s;
                    mono.push_back(static_cast<int16_t>(s));
                }
            }
            if (clip.len_samples > 0 && mono.size() >= clip.len_samples) {
                break;
            }
        }

        if (clip.len_samples > 0 && mono.size() > clip.len_samples) {
            mono.resize(clip.len_samples);
        }
        if (mono.empty()) return false;

        if (clip.freq == 44100u) {
            out_stereo.resize(mono.size() * 2u);
            for (size_t i = 0; i < mono.size(); ++i) {
                out_stereo[i * 2u + 0u] = mono[i];
                out_stereo[i * 2u + 1u] = mono[i];
            }
        } else if (clip.freq == 22050u) {
            out_stereo.resize(mono.size() * 4u);
            for (size_t i = 0; i < mono.size(); ++i) {
                const int16_t cur = mono[i];
                const int16_t nxt = (i + 1u < mono.size()) ? mono[i + 1u] : cur;
                const int16_t mid = static_cast<int16_t>((static_cast<int32_t>(cur) + static_cast<int32_t>(nxt)) / 2);
                out_stereo[i * 4u + 0u] = cur;
                out_stereo[i * 4u + 1u] = cur;
                out_stereo[i * 4u + 2u] = mid;
                out_stereo[i * 4u + 3u] = mid;
            }
        } else {
            const double step = static_cast<double>(clip.freq) / 44100.0;
            const size_t out_frames = std::max<size_t>(1u, static_cast<size_t>(static_cast<double>(mono.size()) / step));
            out_stereo.resize(out_frames * 2u);
            for (size_t i = 0; i < out_frames; ++i) {
                const double src_pos = static_cast<double>(i) * step;
                const size_t idx0 = std::min(mono.size() - 1u, static_cast<size_t>(src_pos));
                const size_t idx1 = std::min(mono.size() - 1u, idx0 + 1u);
                const double frac = src_pos - static_cast<double>(idx0);
                const double v = static_cast<double>(mono[idx0]) * (1.0 - frac) + static_cast<double>(mono[idx1]) * frac;
                const int16_t s = static_cast<int16_t>(std::clamp(static_cast<int32_t>(v), -32768, 32767));
                out_stereo[i * 2u + 0u] = s;
                out_stereo[i * 2u + 1u] = s;
            }
        }
        return true;
    }

    mutable std::mutex mu_;
    std::unordered_map<uint32_t, VoClipRef> clips_;
    size_t bank_count_ = 0;
};

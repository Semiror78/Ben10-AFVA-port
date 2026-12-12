#pragma once
#include "psp_memory.h"
#include <algorithm>
#include <array>
#include <cmath>
#include <cstdint>
#include <cstring>
#include <mutex>

// Software implementation of PSP sceSasCore (32-voice VAG/PCM synthesizer).
class PspSasCore {
public:
    static constexpr int MAX_VOICES = 32;

    struct Voice {
        bool playing = false;
        bool ended = true;
        bool paused = false;
        bool is_pcm = false;
        bool loop = false;
        bool key_off = false;
        int32_t release_rem = 0; // 128-sample fade-out on KeyOff to avoid clicks
        int32_t attack_pos = 0;  // 16-sample fade-in on KeyOn to avoid onset clicks

        uint32_t data_addr = 0;
        uint32_t data_size = 0;
        uint32_t loop_offset = 0;
        uint32_t pcm_loop_start = 0;

        // Resampling / playback position
        uint32_t pos_fp = 0; // 16.16 fixed point in decoded/PCM samples, or sample index within block
        uint32_t pitch = 0x1000; // 0x1000 = 1.0x (44100 Hz)

        // Volume (PSP 0x1000 = 1.0)
        int32_t lvol = 0x1000;
        int32_t rvol = 0x1000;

        // Envelope height (0 .. 0x40000000)
        int32_t env_height = 0;

        // VAG ADPCM decoder state
        uint32_t vag_block_offset = 0;
        uint32_t vag_loop_block_offset = 0;
        int32_t vag_s1 = 0;
        int32_t vag_s2 = 0;
        int16_t vag_block[28]{};
        uint32_t vag_sample_idx = 28; // >= 28 means need decode next block
        uint8_t vag_last_flags = 0;
        int16_t vag_hist[4]{};
        bool vag_primed = false;
        bool vag_eof = false;
        int vag_tail = 0;

        void resetPlayback() {
            pos_fp = 0;
            vag_block_offset = 0;
            vag_loop_block_offset = 0;
            vag_s1 = 0;
            vag_s2 = 0;
            vag_sample_idx = 28;
            vag_last_flags = 0;
            std::memset(vag_hist, 0, sizeof(vag_hist));
            vag_primed = false;
            vag_eof = false;
            vag_tail = 0;
        }
    };

    void init(uint32_t grain, uint32_t max_v, uint32_t out_mode, uint32_t sample_rate) {
        std::lock_guard<std::mutex> lk(mu_);
        grain_samples_ = (grain > 0 && grain <= 2048) ? grain : 256;
        max_voices_ = (max_v > 0 && max_v <= MAX_VOICES) ? max_v : MAX_VOICES;
        output_mode_ = out_mode;
        sample_rate_ = sample_rate ? sample_rate : 44100;
        for (auto& v : voices_) {
            v = Voice{};
        }
        initialized_ = true;
    }

    void setGrain(uint32_t grain) {
        std::lock_guard<std::mutex> lk(mu_);
        if (grain > 0 && grain <= 2048) grain_samples_ = grain;
    }

    uint32_t getGrain() const {
        std::lock_guard<std::mutex> lk(mu_);
        return grain_samples_;
    }

    void setOutputMode(uint32_t mode) {
        std::lock_guard<std::mutex> lk(mu_);
        output_mode_ = mode;
    }

    uint32_t getOutputMode() const {
        std::lock_guard<std::mutex> lk(mu_);
        return output_mode_;
    }

    void setVoiceVag(uint32_t v, uint32_t addr, uint32_t size, uint32_t loop) {
        if (v >= MAX_VOICES) return;
        std::lock_guard<std::mutex> lk(mu_);
        auto& vc = voices_[v];
        vc.is_pcm = false;
        vc.data_addr = addr;
        vc.data_size = size;
        vc.loop = (loop != 0);
        vc.resetPlayback();
    }

    void setVoicePcm(uint32_t v, uint32_t addr, uint32_t size, uint32_t loopsize) {
        if (v >= MAX_VOICES) return;
        std::lock_guard<std::mutex> lk(mu_);
        auto& vc = voices_[v];
        vc.is_pcm = true;
        vc.data_addr = addr;
        vc.data_size = size; // PSP __sceSasSetVoicePCM size is in samples
        int32_t ls = static_cast<int32_t>(loopsize);
        vc.loop = (ls > 0);
        vc.pcm_loop_start = (vc.loop && loopsize <= size) ? (size - loopsize) : 0u;
        vc.resetPlayback();
    }

    void setVolume(uint32_t v, int32_t l, int32_t r) {
        if (v >= MAX_VOICES) return;
        std::lock_guard<std::mutex> lk(mu_);
        voices_[v].lvol = l;
        voices_[v].rvol = r;
    }

    void setPitch(uint32_t v, uint32_t pitch) {
        if (v >= MAX_VOICES) return;
        std::lock_guard<std::mutex> lk(mu_);
        voices_[v].pitch = pitch ? pitch : 0x1000;
    }

    void setKeyOn(uint32_t v) {
        if (v >= MAX_VOICES) return;
        std::lock_guard<std::mutex> lk(mu_);
        auto& vc = voices_[v];
        if (vc.data_addr == 0 || vc.data_size == 0) {
            vc.playing = false;
            vc.ended = true;
            return;
        }
        vc.resetPlayback();
        vc.playing = true;
        vc.ended = false;
        vc.key_off = false;
        vc.release_rem = 0;
        vc.attack_pos = 0;
        vc.env_height = 0x40000000;
    }

    void setKeyOff(uint32_t v) {
        if (v >= MAX_VOICES) return;
        std::lock_guard<std::mutex> lk(mu_);
        auto& vc = voices_[v];
        if (!vc.playing || vc.ended) {
            vc.playing = false;
            vc.ended = true;
            vc.env_height = 0;
            return;
        }
        if (!vc.key_off) {
            vc.key_off = true;
            vc.release_rem = 128;
        }
    }

    void setPause(uint32_t voice_bits, bool pause) {
        std::lock_guard<std::mutex> lk(mu_);
        for (uint32_t i = 0; i < MAX_VOICES; ++i) {
            if (voice_bits & (1u << i)) {
                voices_[i].paused = pause;
            }
        }
    }

    uint32_t getPauseFlag() const {
        std::lock_guard<std::mutex> lk(mu_);
        uint32_t mask = 0;
        for (uint32_t i = 0; i < MAX_VOICES; ++i) {
            if (voices_[i].paused) mask |= (1u << i);
        }
        return mask;
    }

    uint32_t getEndFlag() const {
        std::lock_guard<std::mutex> lk(mu_);
        uint32_t mask = 0;
        for (uint32_t i = 0; i < MAX_VOICES; ++i) {
            if (voices_[i].ended) mask |= (1u << i);
        }
        return mask;
    }

    int32_t getEnvelopeHeight(uint32_t v) const {
        if (v >= MAX_VOICES) return 0;
        std::lock_guard<std::mutex> lk(mu_);
        return voices_[v].env_height;
    }

    void getAllEnvelopeHeights(PspMemory& mem, uint32_t out_addr) const {
        if (!out_addr) return;
        std::lock_guard<std::mutex> lk(mu_);
        for (uint32_t i = 0; i < MAX_VOICES; ++i) {
            mem.write32(out_addr + i * 4u, static_cast<uint32_t>(voices_[i].env_height));
        }
    }

    void coreMix(PspMemory& mem, uint32_t out_addr, bool mix_with_existing, int32_t mix_lvol, int32_t mix_rvol) {
        std::lock_guard<std::mutex> lk(mu_);
        if (!initialized_ || !out_addr) return;
        const uint32_t n = grain_samples_;
        int16_t* out = reinterpret_cast<int16_t*>(mem.ptr(out_addr));
        if (!out) return;

        // Stereo (output_mode == 0) vs Mono (output_mode == 1)
        const bool stereo = (output_mode_ == 0);
        std::array<int32_t, 2048 * 2> acc{};
        if (mix_with_existing) {
            if (stereo) {
                for (uint32_t i = 0; i < n; ++i) {
                    acc[i * 2 + 0] = (static_cast<int32_t>(out[i * 2 + 0]) * mix_lvol) >> 12;
                    acc[i * 2 + 1] = (static_cast<int32_t>(out[i * 2 + 1]) * mix_rvol) >> 12;
                }
            } else {
                for (uint32_t i = 0; i < n; ++i) {
                    acc[i] = (static_cast<int32_t>(out[i]) * mix_lvol) >> 12;
                }
            }
        }

        for (uint32_t vi = 0; vi < max_voices_; ++vi) {
            Voice& vc = voices_[vi];
            if (!vc.playing || vc.ended || vc.paused) continue;

            // Pitch is 12-bit fractional (0x1000 = 1.0), convert to 16.16 step
            const uint32_t step_fp = (vc.pitch << 4);
            for (uint32_t i = 0; i < n; ++i) {
                int32_t s = sampleVoice(mem, vc, step_fp);
                if (vc.ended) break;

                if (vc.attack_pos < 16) {
                    s = (s * (vc.attack_pos + 1)) >> 4;
                    ++vc.attack_pos;
                }

                if (vc.key_off) {
                    if (vc.release_rem <= 0) {
                        vc.playing = false;
                        vc.ended = true;
                        vc.env_height = 0;
                        break;
                    }
                    s = (s * vc.release_rem) >> 7;
                    --vc.release_rem;
                }

                // Volume scale: PSP 0x1000 = 1.0 (12-bit shift)
                if (stereo) {
                    acc[i * 2 + 0] += (s * vc.lvol) >> 12;
                    acc[i * 2 + 1] += (s * vc.rvol) >> 12;
                } else {
                    acc[i] += (s * vc.lvol) >> 12;
                }
            }
        }

        if (stereo) {
            for (uint32_t i = 0; i < n * 2; ++i) {
                out[i] = softLimit16(acc[i]);
            }
        } else {
            for (uint32_t i = 0; i < n; ++i) {
                out[i] = softLimit16(acc[i]);
            }
        }
    }

private:
    static int16_t softLimit16(int32_t v) {
        constexpr int32_t kKnee = 28672;
        if (v > kKnee) {
            const int32_t ex = v - kKnee;
            return static_cast<int16_t>(kKnee + (ex * 4095) / (ex + 4095));
        }
        if (v < -kKnee) {
            const int32_t ex = -v - kKnee;
            return static_cast<int16_t>(-(kKnee + (ex * 4095) / (ex + 4095)));
        }
        return static_cast<int16_t>(v);
    }

    static bool decodeVagBlock(const uint8_t* src, Voice& vc) {
        static constexpr int32_t kF0[5] = {0, 60, 115, 98, 122};
        static constexpr int32_t kF1[5] = {0, 0, -52, -55, -60};

        uint8_t pred_shift = src[0];
        uint8_t flags = src[1];
        int shift = pred_shift & 0x0F;
        int pred = (pred_shift >> 4) & 0x0F;
        if (pred > 4) pred = 0;
        if (shift > 12) shift = 9;

        vc.vag_last_flags = flags;
        if ((flags & 0x07) == 0x07) {
            // End + mute
            std::memset(vc.vag_block, 0, sizeof(vc.vag_block));
            return true;
        }
        if (flags & 0x04) {
            // Loop start
            vc.vag_loop_block_offset = vc.vag_block_offset;
        }

        for (int i = 0; i < 14; ++i) {
            uint8_t b = src[2 + i];
            for (int nib = 0; nib < 2; ++nib) {
                int32_t d = (nib == 0) ? (b & 0x0F) : ((b >> 4) & 0x0F);
                if (d & 8) d -= 16; // sign-extend 4-bit
                int32_t s = (static_cast<int32_t>(static_cast<int16_t>(d << 12)) >> shift) +
                            ((vc.vag_s1 * kF0[pred] + vc.vag_s2 * kF1[pred] + 32) >> 6);
                s = std::clamp(s, -32768, 32767);
                vc.vag_s2 = vc.vag_s1;
                vc.vag_s1 = s;
                vc.vag_block[i * 2 + nib] = static_cast<int16_t>(s);
            }
        }
        return false;
    }

    int32_t sampleVoice(const PspMemory& mem, Voice& vc, uint32_t step_fp) {
        if (vc.is_pcm) {
            const uint32_t num_samples = vc.data_size;
            if (num_samples == 0) {
                vc.playing = false;
                vc.ended = true;
                vc.env_height = 0;
                return 0;
            }
            uint32_t idx = vc.pos_fp >> 16;
            if (idx >= num_samples) {
                if (vc.loop) {
                    const uint32_t ls = (vc.pcm_loop_start < num_samples) ? vc.pcm_loop_start : 0u;
                    const uint32_t loop_len = num_samples - ls;
                    idx = ls + ((idx - ls) % (loop_len ? loop_len : 1u));
                    vc.pos_fp = (idx << 16) | (vc.pos_fp & 0xFFFFu);
                } else {
                    vc.playing = false;
                    vc.ended = true;
                    vc.env_height = 0;
                    return 0;
                }
            }
            const int16_t* pcm = reinterpret_cast<const int16_t*>(mem.cptr(vc.data_addr));
            int32_t s0 = pcm ? pcm[idx] : 0;
            uint32_t idx1 = idx + 1u;
            if (idx1 >= num_samples) idx1 = vc.loop ? vc.pcm_loop_start : idx;
            int32_t s1 = pcm ? pcm[idx1] : s0;
            int32_t frac = static_cast<int32_t>(vc.pos_fp & 0xFFFFu);
            int32_t s = s0 + (((s1 - s0) * frac) >> 16);
            vc.pos_fp += step_fp;
            return s;
        } else {
            // VAG ADPCM with 4-point Catmull-Rom cubic interpolation for clean 11 kHz -> 44.1 kHz playback
            if (!vc.vag_primed) {
                vc.vag_primed = true;
                vc.vag_hist[0] = 0;
                vc.vag_hist[1] = nextVagSample(mem, vc);
                if (vc.vag_eof && vc.vag_tail >= 1) {
                    vc.playing = false;
                    vc.ended = true;
                    vc.env_height = 0;
                    return 0;
                }
                vc.vag_hist[0] = vc.vag_hist[1];
                vc.vag_hist[2] = nextVagSample(mem, vc);
                vc.vag_hist[3] = nextVagSample(mem, vc);
            }

            const float y0 = static_cast<float>(vc.vag_hist[0]);
            const float y1 = static_cast<float>(vc.vag_hist[1]);
            const float y2 = static_cast<float>(vc.vag_hist[2]);
            const float y3 = static_cast<float>(vc.vag_hist[3]);
            const float t = static_cast<float>(vc.pos_fp & 0xFFFFu) * (1.0f / 65536.0f);
            const float c0 = y1;
            const float c1 = 0.5f * (y2 - y0);
            const float c2 = y0 - 2.5f * y1 + 2.0f * y2 - 0.5f * y3;
            const float c3 = 0.5f * (y3 - y0) + 1.5f * (y1 - y2);
            const int32_t s = std::clamp(static_cast<int32_t>(std::lround(((c3 * t + c2) * t + c1) * t + c0)), -32768, 32767);

            vc.pos_fp += step_fp;
            const uint32_t adv = vc.pos_fp >> 16;
            vc.pos_fp &= 0xFFFFu;
            for (uint32_t k = 0; k < adv; ++k) {
                vc.vag_hist[0] = vc.vag_hist[1];
                vc.vag_hist[1] = vc.vag_hist[2];
                vc.vag_hist[2] = vc.vag_hist[3];
                vc.vag_hist[3] = nextVagSample(mem, vc);
            }
            if (vc.vag_eof && vc.vag_tail >= 3) {
                vc.playing = false;
                vc.ended = true;
                vc.env_height = 0;
            }
            return s;
        }
    }

    static int16_t nextVagSample(const PspMemory& mem, Voice& vc) {
        if (vc.vag_eof) {
            ++vc.vag_tail;
            return 0;
        }
        while (vc.vag_sample_idx >= 28) {
            if (vc.vag_block_offset + 16 > vc.data_size) {
                if (vc.loop && vc.data_size >= 16) {
                    vc.vag_block_offset = vc.vag_loop_block_offset;
                } else {
                    vc.vag_eof = true;
                    ++vc.vag_tail;
                    return 0;
                }
            }
            const uint8_t* blk = mem.cptr(vc.data_addr + vc.vag_block_offset);
            if (!blk) {
                vc.vag_eof = true;
                ++vc.vag_tail;
                return 0;
            }
            const bool mute_end = decodeVagBlock(blk, vc);
            vc.vag_sample_idx -= 28;
            vc.vag_block_offset += 16;
            if (mute_end) {
                vc.vag_eof = true;
                ++vc.vag_tail;
                return 0;
            }
            if (vc.vag_last_flags & 0x01) {
                vc.vag_block_offset = vc.loop ? vc.vag_loop_block_offset : vc.data_size;
            }
        }
        return vc.vag_block[vc.vag_sample_idx++];
    }

    mutable std::mutex mu_;
    bool initialized_ = false;
    uint32_t grain_samples_ = 256;
    uint32_t max_voices_ = MAX_VOICES;
    uint32_t output_mode_ = 0;
    uint32_t sample_rate_ = 44100;
    Voice voices_[MAX_VOICES]{};
};

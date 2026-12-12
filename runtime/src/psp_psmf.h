#pragma once
#include "psp_memory.h"
#include "psp_ge.h"
#include "arcv_fs.h"

#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>

#include <algorithm>
#include <atomic>
#include <chrono>
#include <condition_variable>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <deque>
#include <filesystem>
#include <fstream>
#include <mutex>
#include <string>
#include <thread>
#include <vector>

// Software HLE for PSP scePsmfPlayer (H.264 video + ATRAC3+ audio inside .pmf) using bundled ffmpeg.exe.
class PspPsmfManager {
public:
    static constexpr uint32_t STATUS_NONE             = 0x000u;
    static constexpr uint32_t STATUS_INIT             = 0x001u;
    static constexpr uint32_t STATUS_STANDBY          = 0x002u;
    static constexpr uint32_t STATUS_PLAYING          = 0x004u;
    static constexpr uint32_t STATUS_PAUSED           = 0x100u;
    static constexpr uint32_t STATUS_PLAYING_FINISHED = 0x200u;
    static constexpr uint32_t ERR_NO_MORE_DATA        = 0x8061600Cu;
    static constexpr uint32_t PSP_TRIANGLE_BIT        = 0x001000u;

    ~PspPsmfManager() {
        stopPlayback();
    }

    void setSkipIntroVideos(bool skip) {
        skip_intro_videos_.store(skip, std::memory_order_relaxed);
    }

    int32_t create() {
        stopPlayback();
        std::lock_guard<std::mutex> lk(mu_);
        status_.store(STATUS_INIT);
        loop_mode_ = false;
        pixel_type_ = 1; // GU_PSM_5551
        return 0;
    }

    void deletePlayer() {
        stopPlayback();
        std::lock_guard<std::mutex> lk(mu_);
        h264_bytes_.clear();
        oma_bytes_.clear();
        status_.store(STATUS_NONE);
    }

    int32_t setPsmf(const std::string& host_path, const ArcvArchive* arcv, const std::string& psp_rel_path) {
        stopPlayback();
        if (skip_intro_videos_.load(std::memory_order_relaxed)) {
            const std::string& src = !psp_rel_path.empty() ? psp_rel_path : host_path;
            std::string base = std::filesystem::path(src).filename().string();
            for (char& c : base) {
                if (c >= 'A' && c <= 'Z') c = static_cast<char>(c - 'A' + 'a');
            }
            if (base == "cartnet.pmf" || base == "d3.pmf" || base == "havok.pmf" || base == "papaya.pmf") {
                std::lock_guard<std::mutex> lk(mu_);
                h264_bytes_.clear();
                oma_bytes_.clear();
                status_.store(STATUS_STANDBY);
                return 0;
            }
        }
        std::vector<uint8_t> raw;
        if (!host_path.empty() && std::filesystem::exists(host_path)) {
            std::ifstream f(host_path, std::ios::binary | std::ios::ate);
            if (f) {
                const auto sz = f.tellg();
                if (sz > 0) {
                    raw.resize(static_cast<size_t>(sz));
                    f.seekg(0);
                    f.read(reinterpret_cast<char*>(raw.data()), sz);
                }
            }
        }
        if (raw.empty() && arcv && arcv->isOpen()) {
            ArcvEntry e{};
            if (arcv->findByPath(psp_rel_path, e) && e.size > 0) {
                FILE* af = nullptr;
                fopen_s(&af, arcv->path().c_str(), "rb");
                if (af) {
                    raw.resize(e.size);
                    if (arcv->hasVirtualOverrides()) {
                        const uint32_t got = arcv->readVirtual(af, static_cast<int64_t>(e.offset), raw.data(), e.size);
                        if (got != e.size) raw.clear();
                    } else {
                        _fseeki64(af, static_cast<int64_t>(e.offset), SEEK_SET);
                        if (std::fread(raw.data(), 1, e.size, af) != e.size) raw.clear();
                    }
                    std::fclose(af);
                }
            }
        }
        if (raw.size() < 0x800 || std::memcmp(raw.data(), "PSMF", 4) != 0) {
            std::fprintf(stderr, "[psmf] Failed to load valid PSMF: %s\n", host_path.c_str());
            status_.store(STATUS_NONE);
            return -1;
        }

        std::vector<uint8_t> h264;
        std::vector<uint8_t> oma;
        if (!demuxPsmf(raw, h264, oma)) {
            std::fprintf(stderr, "[psmf] Failed to demux PSMF: %s\n", host_path.c_str());
            status_.store(STATUS_NONE);
            return -1;
        }

        std::lock_guard<std::mutex> lk(mu_);
        h264_bytes_ = std::move(h264);
        oma_bytes_ = std::move(oma);
        status_.store(STATUS_STANDBY);
        return 0;
    }

    int32_t configPlayer(int32_t mode, uint32_t attr) {
        std::lock_guard<std::mutex> lk(mu_);
        if (mode == 0) {
            // CONFIG_MODE_LOOP: 0 = loop, 1 = no loop
            loop_mode_ = (attr == 0u);
        } else if (mode == 1) {
            // CONFIG_MODE_PIXEL_TYPE
            pixel_type_ = static_cast<int>(attr);
        }
        return 0;
    }

    uint32_t getAudioOutSize() const {
        return 2048u * 2u * 2u; // 8192 bytes (2048 stereo S16 samples)
    }

    int32_t start(uint32_t cur_buttons) {
        stopWorkers();
        std::lock_guard<std::mutex> lk(mu_);
        if (h264_bytes_.empty()) {
            status_.store(STATUS_PLAYING_FINISHED);
            return 0;
        }
        resetPlaybackStateLocked(cur_buttons);
        startDecodersLocked();
        status_.store(STATUS_PLAYING);
        return 0;
    }

    int32_t stop() {
        stopWorkers();
        status_.store(STATUS_STANDBY);
        return 0;
    }

    int32_t releasePsmf() {
        stopWorkers();
        std::lock_guard<std::mutex> lk(mu_);
        h264_bytes_.clear();
        oma_bytes_.clear();
        status_.store(STATUS_INIT);
        return 0;
    }

    uint32_t getCurrentStatus() const {
        return status_.load();
    }

    int32_t changePlayMode(int32_t play_mode, int32_t /*speed*/) {
        if (play_mode == 1) {
            if (status_.load() == STATUS_PLAYING) status_.store(STATUS_PAUSED);
        } else {
            if (status_.load() == STATUS_PAUSED) status_.store(STATUS_PLAYING);
        }
        return 0;
    }

    int32_t getCurrentPts(PspMemory& mem, uint32_t pts_out_addr) {
        uint32_t pts = 90000u;
        {
            std::lock_guard<std::mutex> lk(mu_);
            if (playback_started_) {
                double elapsed = std::chrono::duration<double>(
                    std::chrono::steady_clock::now() - play_start_tp_).count();
                if (elapsed < 0.0) elapsed = 0.0;
                pts = static_cast<uint32_t>(90000.0 + elapsed * 90000.0);
            }
        }
        if (pts_out_addr) mem.write32(pts_out_addr, pts);
        return 0;
    }

    int32_t getVideoData(PspMemory& mem, PspGeEngine& ge, uint32_t video_data_addr) {
        if (status_.load() != STATUS_PLAYING) return static_cast<int32_t>(ERR_NO_MORE_DATA);
        if (!video_data_addr) return static_cast<int32_t>(ERR_NO_MORE_DATA);

        const uint32_t displaybuf = mem.read32(video_data_addr + 4u);
        if (!displaybuf) return static_cast<int32_t>(ERR_NO_MORE_DATA);
        uint8_t* dst = mem.ptr(displaybuf);
        if (!dst) return static_cast<int32_t>(ERR_NO_MORE_DATA);

        std::unique_lock<std::mutex> lk(video_mu_);
        size_t target_idx = 0;
        if (playback_started_) {
            const double elapsed = std::chrono::duration<double>(
                std::chrono::steady_clock::now() - play_start_tp_).count();
            target_idx = (elapsed > 0.0) ? static_cast<size_t>(elapsed * 29.97002997) : 0u;
        }

        // Wait briefly for initial frame or next decoded frame if decoder is slightly behind
        if (base_frame_idx_ + video_frames_.size() <= target_idx && !video_eof_ && !stop_req_) {
            video_cv_.wait_for(lk, std::chrono::milliseconds(120), [&]() {
                return stop_req_.load() || video_eof_ || (base_frame_idx_ + video_frames_.size() > target_idx);
            });
        }

        if (!playback_started_ && !video_frames_.empty()) {
            playback_started_ = true;
            play_start_tp_ = std::chrono::steady_clock::now();
            target_idx = 0;
        }

        if (video_frames_.empty()) {
            if (video_eof_) video_done_.store(true);
            return static_cast<int32_t>(ERR_NO_MORE_DATA);
        }

        // Drop stale frames strictly older than target_idx (keep target frame for double-buffer writes)
        while (video_frames_.size() > 1 && base_frame_idx_ < target_idx) {
            video_frames_.pop_front();
            ++base_frame_idx_;
            video_cv_.notify_all();
        }

        const auto& frame = video_frames_.front();
        const size_t copy_bytes = frame.size() * sizeof(uint16_t);
        std::memcpy(dst, frame.data(), copy_bytes);
        ge.invalidateTexture(displaybuf);

        if (video_eof_ && target_idx > base_frame_idx_ && video_frames_.size() == 1) {
            video_done_.store(true);
        }

        const uint32_t pts = static_cast<uint32_t>(90000u + static_cast<uint64_t>(base_frame_idx_) * 3003u);
        mem.write32(video_data_addr + 8u, pts);
        return 0;
    }

    int32_t getAudioData(PspMemory& mem, uint32_t audio_buf_addr) {
        if (status_.load() != STATUS_PLAYING) return static_cast<int32_t>(ERR_NO_MORE_DATA);
        if (!has_audio_.load() || !audio_buf_addr) {
            audio_done_.store(true);
            return static_cast<int32_t>(ERR_NO_MORE_DATA);
        }
        uint8_t* dst = mem.ptr(audio_buf_addr);
        if (!dst) return static_cast<int32_t>(ERR_NO_MORE_DATA);

        constexpr size_t NEED_SAMPLES = 2048;
        std::unique_lock<std::mutex> lk(audio_mu_);
        audio_cv_.wait_for(lk, std::chrono::milliseconds(150), [&]() {
            return stop_req_.load() || audio_eof_ || (pcm_samples_.size() / 2u >= audio_sample_pos_ + NEED_SAMPLES);
        });
        if (stop_req_.load() || status_.load() != STATUS_PLAYING) {
            return static_cast<int32_t>(ERR_NO_MORE_DATA);
        }

        const size_t total_samples = pcm_samples_.size() / 2u;
        const size_t avail = (audio_sample_pos_ < total_samples) ? (total_samples - audio_sample_pos_) : 0u;
        if (avail < NEED_SAMPLES && !audio_eof_) {
            return static_cast<int32_t>(ERR_NO_MORE_DATA);
        }
        if (avail == 0 && audio_eof_) {
            audio_done_.store(true);
            return static_cast<int32_t>(ERR_NO_MORE_DATA);
        }

        const size_t copy_n = std::min(avail, NEED_SAMPLES);
        std::memset(dst, 0, NEED_SAMPLES * 2u * sizeof(int16_t));
        std::memcpy(dst, &pcm_samples_[audio_sample_pos_ * 2u], copy_n * 2u * sizeof(int16_t));
        audio_sample_pos_ += copy_n;
        if (audio_sample_pos_ >= total_samples && audio_eof_) {
            audio_done_.store(true);
        }
        return 0;
    }

    int32_t update(uint32_t cur_buttons) {
        const bool tri_now = (cur_buttons & PSP_TRIANGLE_BIT) != 0u;
        if (status_.load() == STATUS_PLAYING) {
            if (tri_now && !prev_triangle_) {
                status_.store(STATUS_PLAYING_FINISHED);
                stopWorkers();
                prev_triangle_ = tri_now;
                return 0;
            }
            const bool vdone = video_done_.load();
            const bool adone = (!has_audio_.load()) || audio_done_.load();
            if (vdone && adone) {
                if (loop_mode_) {
                    stopWorkers();
                    std::lock_guard<std::mutex> lk(mu_);
                    resetPlaybackStateLocked(cur_buttons);
                    startDecodersLocked();
                } else {
                    status_.store(STATUS_PLAYING_FINISHED);
                    stopWorkers();
                }
            }
        }
        prev_triangle_ = tri_now;
        return 0;
    }

    void stopPlayback() {
        stopWorkers();
    }

private:
    std::mutex mu_;
    std::vector<uint8_t> h264_bytes_;
    std::vector<uint8_t> oma_bytes_;
    bool loop_mode_ = false;
    int pixel_type_ = 1;
    std::atomic<uint32_t> status_{STATUS_NONE};
    std::atomic<bool> prev_triangle_{false};
    std::atomic<bool> stop_req_{false};

    // Clock
    bool playback_started_ = false;
    std::atomic<bool> skip_intro_videos_{false};
    std::chrono::steady_clock::time_point play_start_tp_{};

    // Video state
    std::mutex video_mu_;
    std::condition_variable video_cv_;
    std::deque<std::vector<uint16_t>> video_frames_;
    size_t base_frame_idx_ = 0;
    bool video_eof_ = false;
    std::atomic<bool> video_done_{false};
    HANDLE v_proc_ = nullptr;
    HANDLE v_in_wr_ = nullptr;
    HANDLE v_out_rd_ = nullptr;
    std::thread v_write_thread_;
    std::thread v_read_thread_;

    // Audio state
    std::atomic<bool> has_audio_{false};
    std::mutex audio_mu_;
    std::condition_variable audio_cv_;
    std::vector<int16_t> pcm_samples_;
    size_t audio_sample_pos_ = 0;
    bool audio_eof_ = false;
    std::atomic<bool> audio_done_{false};
    HANDLE a_proc_ = nullptr;
    HANDLE a_in_wr_ = nullptr;
    HANDLE a_out_rd_ = nullptr;
    std::thread a_write_thread_;
    std::thread a_read_thread_;

    static uint32_t rdBE32(const uint8_t* p) {
        return (uint32_t(p[0]) << 24) | (uint32_t(p[1]) << 16) | (uint32_t(p[2]) << 8) | uint32_t(p[3]);
    }
    static uint16_t rdBE16(const uint8_t* p) {
        return static_cast<uint16_t>((uint16_t(p[0]) << 8) | uint16_t(p[1]));
    }

    static std::string findFfmpegExe() {
        char exe_path[MAX_PATH]{};
        GetModuleFileNameA(nullptr, exe_path, MAX_PATH);
        std::filesystem::path dir = std::filesystem::path(exe_path).parent_path();
        if (std::filesystem::exists(dir / "ffmpeg.exe")) return (dir / "ffmpeg.exe").string();
        if (std::filesystem::exists(dir.parent_path() / "ffmpeg.exe")) return (dir.parent_path() / "ffmpeg.exe").string();
        return "ffmpeg.exe";
    }

    static bool demuxPsmf(const std::vector<uint8_t>& raw, std::vector<uint8_t>& out_h264, std::vector<uint8_t>& out_oma) {
        const uint32_t stream_off = rdBE32(raw.data() + 8);
        const uint32_t stream_sz = rdBE32(raw.data() + 12);
        if (stream_off >= raw.size()) return false;
        const size_t limit = std::min(raw.size(), static_cast<size_t>(stream_off) + static_cast<size_t>(stream_sz));

        std::vector<uint8_t> raw_at3;
        size_t i = stream_off;
        while (i + 6 <= limit) {
            if (raw[i] != 0x00 || raw[i + 1] != 0x00 || raw[i + 2] != 0x01) {
                ++i;
                continue;
            }
            const uint8_t sid = raw[i + 3];
            if (sid == 0xBA) {
                if (i + 14 > limit) break;
                i += 14 + (raw[i + 13] & 7u);
                continue;
            }
            if (sid == 0xB9) break; // MPEG program end code
            const uint16_t len = rdBE16(raw.data() + i + 4);
            const size_t pkt_end = std::min(limit, i + 6 + static_cast<size_t>(len));
            if (sid == 0xBB || sid == 0xBC || sid == 0xBE || sid == 0xBF) {
                i = pkt_end;
                continue;
            }
            if (i + 9 <= pkt_end) {
                const uint8_t hlen = raw[i + 8];
                const size_t pay_start = i + 9 + static_cast<size_t>(hlen);
                if (pay_start < pkt_end) {
                    if (sid >= 0xE0 && sid <= 0xEF) {
                        out_h264.insert(out_h264.end(), raw.begin() + pay_start, raw.begin() + pkt_end);
                    } else if (sid == 0xBD && pay_start + 4 < pkt_end) {
                        // Sony PSMF Private Stream 1 audio subheader is 4 bytes before ATRAC3+ frames
                        raw_at3.insert(raw_at3.end(), raw.begin() + pay_start + 4, raw.begin() + pkt_end);
                    }
                }
            }
            i = pkt_end;
        }

        if (!raw_at3.empty()) {
            uint8_t cfg_b2 = 0x28;
            uint8_t cfg_b3 = 0x5C;
            bool have_cfg = false;
            std::vector<uint8_t> stripped;
            stripped.reserve(raw_at3.size());
            size_t pos = 0;
            while (pos + 8 <= raw_at3.size()) {
                if (raw_at3[pos] != 0x0F || raw_at3[pos + 1] != 0xD0) {
                    ++pos;
                    continue;
                }
                const uint8_t b2 = raw_at3[pos + 2];
                const uint8_t b3 = raw_at3[pos + 3];
                if (!have_cfg) {
                    cfg_b2 = b2;
                    cfg_b3 = b3;
                    have_cfg = true;
                }
                const size_t fsz = (((static_cast<size_t>(b2 & 3u) << 8) | b3) * 8u) + 8u;
                if (pos + 8 + fsz > raw_at3.size()) break;
                stripped.insert(stripped.end(), raw_at3.begin() + pos + 8, raw_at3.begin() + pos + 8 + fsz);
                pos += 8 + fsz;
            }
            if (!stripped.empty()) {
                out_oma.assign(96, 0);
                out_oma[0] = 'E'; out_oma[1] = 'A'; out_oma[2] = '3'; out_oma[3] = 0x01;
                out_oma[4] = 0x00; out_oma[5] = 0x60; out_oma[6] = 0xFF; out_oma[7] = 0xFF;
                out_oma[32] = 0x01; out_oma[33] = 0x00; out_oma[34] = cfg_b2; out_oma[35] = cfg_b3;
                out_oma.insert(out_oma.end(), stripped.begin(), stripped.end());
            }
        }
        return !out_h264.empty();
    }

    static bool spawnFfmpegPipe(const std::string& args, HANDLE& out_proc, HANDLE& out_in_wr, HANDLE& out_out_rd) {
        SECURITY_ATTRIBUTES sa{};
        sa.nLength = sizeof(sa);
        sa.bInheritHandle = TRUE;

        HANDLE in_rd = nullptr, in_wr = nullptr;
        HANDLE out_rd = nullptr, out_wr = nullptr;
        if (!CreatePipe(&in_rd, &in_wr, &sa, 1048576)) return false;
        if (!CreatePipe(&out_rd, &out_wr, &sa, 2097152)) {
            CloseHandle(in_rd); CloseHandle(in_wr);
            return false;
        }
        SetHandleInformation(in_wr, HANDLE_FLAG_INHERIT, 0);
        SetHandleInformation(out_rd, HANDLE_FLAG_INHERIT, 0);

        STARTUPINFOA si{};
        si.cb = sizeof(si);
        si.dwFlags = STARTF_USESTDHANDLES;
        si.hStdInput = in_rd;
        si.hStdOutput = out_wr;
        si.hStdError = GetStdHandle(STD_ERROR_HANDLE);

        std::string cmd = "\"" + findFfmpegExe() + "\" " + args;
        PROCESS_INFORMATION pi{};
        BOOL ok = CreateProcessA(nullptr, cmd.data(), nullptr, nullptr, TRUE, CREATE_NO_WINDOW, nullptr, nullptr, &si, &pi);
        CloseHandle(in_rd);
        CloseHandle(out_wr);
        if (!ok) {
            CloseHandle(in_wr);
            CloseHandle(out_rd);
            return false;
        }
        CloseHandle(pi.hThread);
        out_proc = pi.hProcess;
        out_in_wr = in_wr;
        out_out_rd = out_rd;
        return true;
    }

    static void feedPipeChunked(HANDLE& wr_handle, const std::vector<uint8_t>& buf, const std::atomic<bool>& stop_req) {
        size_t off = 0;
        while (off < buf.size() && !stop_req.load()) {
            const DWORD chunk = static_cast<DWORD>(std::min<size_t>(65536, buf.size() - off));
            DWORD w = 0;
            if (!WriteFile(wr_handle, buf.data() + off, chunk, &w, nullptr) || w == 0) break;
            off += w;
        }
        if (wr_handle) {
            CloseHandle(wr_handle);
            wr_handle = nullptr;
        }
    }

    void resetPlaybackStateLocked(uint32_t cur_buttons) {
        stop_req_.store(false);
        prev_triangle_.store((cur_buttons & PSP_TRIANGLE_BIT) != 0u);
        {
            std::lock_guard<std::mutex> vlk(video_mu_);
            video_frames_.clear();
            base_frame_idx_ = 0;
            video_eof_ = false;
            playback_started_ = false;
        }
        video_done_.store(false);
        {
            std::lock_guard<std::mutex> alk(audio_mu_);
            pcm_samples_.clear();
            audio_sample_pos_ = 0;
            audio_eof_ = oma_bytes_.empty();
        }
        has_audio_.store(!oma_bytes_.empty());
        audio_done_.store(oma_bytes_.empty());
    }

    void startDecodersLocked() {
        if (spawnFfmpegPipe("-hide_banner -loglevel quiet -f h264 -i pipe:0 -f rawvideo -pix_fmt rgba -s 480x272 pipe:1",
                            v_proc_, v_in_wr_, v_out_rd_)) {
            v_write_thread_ = std::thread([this]() {
                feedPipeChunked(v_in_wr_, h264_bytes_, stop_req_);
            });
            v_read_thread_ = std::thread([this]() {
                constexpr size_t FRAME_RGBA_BYTES = 480u * 272u * 4u;
                std::vector<uint8_t> raw_frame(FRAME_RGBA_BYTES);
                for (;;) {
                    size_t got = 0;
                    while (got < FRAME_RGBA_BYTES && !stop_req_.load()) {
                        DWORD nr = 0;
                        if (!ReadFile(v_out_rd_, raw_frame.data() + got,
                                      static_cast<DWORD>(FRAME_RGBA_BYTES - got), &nr, nullptr) || nr == 0) {
                            break;
                        }
                        got += nr;
                    }
                    if (got < FRAME_RGBA_BYTES || stop_req_.load()) break;

                    std::vector<uint16_t> conv(512u * 272u, 0x8000u);
                    for (int y = 0; y < 272; ++y) {
                        const uint8_t* src_row = &raw_frame[static_cast<size_t>(y) * 480u * 4u];
                        uint16_t* dst_row = &conv[static_cast<size_t>(y) * 512u];
                        for (int x = 0; x < 480; ++x) {
                            const uint16_t r5 = static_cast<uint16_t>(src_row[x * 4 + 0] >> 3);
                            const uint16_t g5 = static_cast<uint16_t>(src_row[x * 4 + 1] >> 3);
                            const uint16_t b5 = static_cast<uint16_t>(src_row[x * 4 + 2] >> 3);
                            dst_row[x] = static_cast<uint16_t>(0x8000u | (b5 << 10) | (g5 << 5) | r5);
                        }
                    }

                    std::unique_lock<std::mutex> vlk(video_mu_);
                    video_cv_.wait(vlk, [&]() {
                        return stop_req_.load() || video_frames_.size() < 24u;
                    });
                    if (stop_req_.load()) break;
                    video_frames_.push_back(std::move(conv));
                    video_cv_.notify_all();
                }
                std::lock_guard<std::mutex> vlk(video_mu_);
                video_eof_ = true;
                video_cv_.notify_all();
            });
        } else {
            std::lock_guard<std::mutex> vlk(video_mu_);
            video_eof_ = true;
            video_done_.store(true);
        }

        if (!oma_bytes_.empty()) {
            if (spawnFfmpegPipe("-hide_banner -loglevel quiet -f oma -i pipe:0 -f s16le -ac 2 -ar 44100 pipe:1",
                                a_proc_, a_in_wr_, a_out_rd_)) {
                a_write_thread_ = std::thread([this]() {
                    feedPipeChunked(a_in_wr_, oma_bytes_, stop_req_);
                });
                a_read_thread_ = std::thread([this]() {
                    uint8_t buf[16384];
                    uint8_t rem[4]{};
                    size_t rem_len = 0;
                    constexpr size_t kFrameBytes = 4u;
                    for (;;) {
                        if (rem_len > 0) std::memcpy(buf, rem, rem_len);
                        DWORD nr = 0;
                        if (!ReadFile(a_out_rd_, buf + rem_len, static_cast<DWORD>(sizeof(buf) - rem_len), &nr, nullptr) || nr == 0 || stop_req_.load()) break;
                        const size_t total = rem_len + static_cast<size_t>(nr);
                        const size_t aligned = (total / kFrameBytes) * kFrameBytes;
                        rem_len = total - aligned;
                        if (rem_len > 0) std::memcpy(rem, buf + aligned, rem_len);
                        if (aligned == 0) continue;
                        std::lock_guard<std::mutex> alk(audio_mu_);
                        const size_t old_sz = pcm_samples_.size();
                        const size_t add_i16 = aligned / 2u;
                        pcm_samples_.resize(old_sz + add_i16);
                        std::memcpy(pcm_samples_.data() + old_sz, buf, aligned);
                        audio_cv_.notify_all();
                    }
                    std::lock_guard<std::mutex> alk(audio_mu_);
                    audio_eof_ = true;
                    audio_cv_.notify_all();
                });
            } else {
                std::lock_guard<std::mutex> alk(audio_mu_);
                audio_eof_ = true;
                audio_done_.store(true);
            }
        }
    }

    void stopWorkers() {
        stop_req_.store(true);
        video_cv_.notify_all();
        audio_cv_.notify_all();

        if (v_proc_) TerminateProcess(v_proc_, 0);
        if (a_proc_) TerminateProcess(a_proc_, 0);
        if (v_out_rd_) { CloseHandle(v_out_rd_); v_out_rd_ = nullptr; }
        if (a_out_rd_) { CloseHandle(a_out_rd_); a_out_rd_ = nullptr; }

        if (v_write_thread_.joinable()) v_write_thread_.join();
        if (v_read_thread_.joinable()) v_read_thread_.join();
        if (a_write_thread_.joinable()) a_write_thread_.join();
        if (a_read_thread_.joinable()) a_read_thread_.join();

        if (v_in_wr_) { CloseHandle(v_in_wr_); v_in_wr_ = nullptr; }
        if (a_in_wr_) { CloseHandle(a_in_wr_); a_in_wr_ = nullptr; }
        if (v_proc_) { CloseHandle(v_proc_); v_proc_ = nullptr; }
        if (a_proc_) { CloseHandle(a_proc_); a_proc_ = nullptr; }
    }
};

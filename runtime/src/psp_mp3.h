#pragma once
#include "psp_memory.h"
#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>

#include <algorithm>
#include <chrono>
#include <condition_variable>
#include <cstdint>
#include <cstring>
#include <filesystem>
#include <memory>
#include <mutex>
#include <string>
#include <thread>
#include <vector>

// Software HLE for PSP sceMp3 using bundled ffmpeg.exe over anonymous pipes.
class PspMp3Manager {
public:
    static constexpr int MAX_MP3 = 8;
    static constexpr uint32_t FRAME_BYTES = 4608; // 1152 stereo int16 samples

    ~PspMp3Manager() {
        for (int i = 0; i < MAX_MP3; ++i) {
            releaseHandle(i);
        }
    }

    int32_t initResource() { return 0; }
    int32_t termResource() { return 0; }

    int32_t reserveHandle(const PspMemory& mem, uint32_t args_addr) {
        if (!args_addr) return static_cast<int32_t>(0x80671001u);
        uint64_t stream_start = static_cast<uint64_t>(mem.read32(args_addr + 0)) |
                                (static_cast<uint64_t>(mem.read32(args_addr + 4)) << 32);
        uint64_t stream_end = static_cast<uint64_t>(mem.read32(args_addr + 8)) |
                              (static_cast<uint64_t>(mem.read32(args_addr + 12)) << 32);
        uint32_t mp3_buf = mem.read32(args_addr + 16);
        int32_t mp3_buf_sz = static_cast<int32_t>(mem.read32(args_addr + 20));
        uint32_t pcm_buf = mem.read32(args_addr + 24);
        int32_t pcm_buf_sz = static_cast<int32_t>(mem.read32(args_addr + 28));
        if (!mp3_buf || mp3_buf_sz <= 0 || !pcm_buf || pcm_buf_sz < static_cast<int32_t>(FRAME_BYTES)) {
            return static_cast<int32_t>(0x80671002u);
        }

        std::lock_guard<std::mutex> lk(mgr_mu_);
        for (int i = 0; i < MAX_MP3; ++i) {
            if (!slots_[i]) {
                auto tr = std::make_unique<Track>();
                tr->stream_start = stream_start;
                tr->stream_end = stream_end;
                tr->stream_pos = stream_start;
                tr->mp3_buf = mp3_buf;
                tr->mp3_buf_size = static_cast<uint32_t>(mp3_buf_sz);
                tr->pcm_buf = pcm_buf;
                tr->pcm_buf_size = static_cast<uint32_t>(pcm_buf_sz);
                slots_[i] = std::move(tr);
                return i;
            }
        }
        return static_cast<int32_t>(0x80671003u);
    }

    int32_t releaseHandle(int32_t id) {
        std::unique_ptr<Track> old;
        {
            std::lock_guard<std::mutex> lk(mgr_mu_);
            if (id < 0 || id >= MAX_MP3 || !slots_[id]) return static_cast<int32_t>(0x80671004u);
            old = std::move(slots_[id]);
        }
        stopTrack(*old);
        return 0;
    }

    int32_t getInfoToAddStreamData(PspMemory& mem, int32_t id, uint32_t dst_ptr_addr, uint32_t to_write_addr, uint32_t src_pos_addr) {
        Track* tr = getTrack(id);
        if (!tr) return static_cast<int32_t>(0x80671004u);
        std::lock_guard<std::mutex> lk(tr->mu);
        uint64_t remain = (tr->stream_pos < tr->stream_end) ? (tr->stream_end - tr->stream_pos) : 0;
        uint32_t to_write = static_cast<uint32_t>(std::min<uint64_t>(remain, tr->mp3_buf_size));
        if (dst_ptr_addr) mem.write32(dst_ptr_addr, tr->mp3_buf);
        if (to_write_addr) mem.write32(to_write_addr, to_write);
        if (src_pos_addr) mem.write32(src_pos_addr, static_cast<uint32_t>(tr->stream_pos));
        return 0;
    }

    int32_t notifyAddStreamData(const PspMemory& mem, int32_t id, uint32_t size) {
        Track* tr = getTrack(id);
        if (!tr) return static_cast<int32_t>(0x80671004u);
        const uint8_t* ptr = mem.cptr(tr->mp3_buf);
        HANDLE wp = nullptr;
        bool close_after = false;
        {
            std::lock_guard<std::mutex> lk(tr->mu);
            if (!tr->proc && ptr && size > 0) {
                startFfmpegLocked(*tr, ptr, size);
                tr->stream_pos += size;
                if (tr->stream_end > tr->stream_start && tr->stream_pos >= tr->stream_end) {
                    closeWritePipeLocked(*tr);
                }
                return 0;
            }
            wp = tr->pipe_in_wr;
            tr->stream_pos += size;
            if (tr->stream_end > tr->stream_start && tr->stream_pos >= tr->stream_end) {
                close_after = true;
            }
        }
        if (wp && ptr && size > 0) {
            writeAll(wp, ptr, size);
        }
        if (close_after) {
            std::lock_guard<std::mutex> lk(tr->mu);
            closeWritePipeLocked(*tr);
        }
        return 0;
    }

    int32_t init(int32_t id) {
        Track* tr = getTrack(id);
        if (!tr) return static_cast<int32_t>(0x80671004u);
        return 0;
    }

    int32_t setLoopNum(int32_t id, int32_t loop) {
        Track* tr = getTrack(id);
        if (!tr) return static_cast<int32_t>(0x80671004u);
        std::lock_guard<std::mutex> lk(tr->mu);
        tr->loop_num = loop;
        return 0;
    }

    int32_t getLoopNum(int32_t id) {
        Track* tr = getTrack(id);
        if (!tr) return static_cast<int32_t>(0x80671004u);
        std::lock_guard<std::mutex> lk(tr->mu);
        return tr->loop_num;
    }

    int32_t checkStreamDataNeeded(int32_t id) {
        Track* tr = getTrack(id);
        if (!tr) return static_cast<int32_t>(0x80671004u);
        std::lock_guard<std::mutex> lk(tr->mu);
        if (tr->stream_end > tr->stream_start && tr->stream_pos >= tr->stream_end) return 0;
        const size_t decoded_ahead = (tr->play_byte < tr->pcm_bytes.size()) ? (tr->pcm_bytes.size() - tr->play_byte) : 0;
        return (decoded_ahead < FRAME_BYTES * 8u) ? 1 : 0;
    }

    int32_t decode(PspMemory& mem, int32_t id, uint32_t out_pcm_ptr_addr) {
        Track* tr = getTrack(id);
        if (!tr) return static_cast<int32_t>(0x80671004u);

        std::unique_lock<std::mutex> lk(tr->mu);
        tr->cv.wait_for(lk, std::chrono::milliseconds(150), [&]() {
            return tr->stop_req || tr->decode_eof || (tr->pcm_bytes.size() - tr->play_byte >= FRAME_BYTES);
        });

        size_t avail = (tr->play_byte < tr->pcm_bytes.size()) ? (tr->pcm_bytes.size() - tr->play_byte) : 0;
        if (avail == 0 && tr->decode_eof && tr->loop_num != 0 && !tr->pcm_bytes.empty()) {
            if (tr->loop_num > 0) --tr->loop_num;
            tr->play_byte = 0;
            avail = tr->pcm_bytes.size();
        }
        if (avail == 0) {
            if (out_pcm_ptr_addr) mem.write32(out_pcm_ptr_addr, tr->pcm_buf);
            return 0;
        }
        size_t take = std::min<size_t>(avail, FRAME_BYTES);
        uint8_t* dst = mem.ptr(tr->pcm_buf);
        if (dst) {
            std::memcpy(dst, tr->pcm_bytes.data() + tr->play_byte, take);
            if (take < FRAME_BYTES) {
                std::memset(dst + take, 0, FRAME_BYTES - take);
            }
        }
        tr->play_byte += take;
        tr->sum_decoded_samples += static_cast<uint32_t>(take / 4u);
        if (out_pcm_ptr_addr) mem.write32(out_pcm_ptr_addr, tr->pcm_buf);
        return static_cast<int32_t>(take);
    }

    int32_t getSamplingRate(int32_t id) { return getTrack(id) ? 44100 : static_cast<int32_t>(0x80671004u); }
    int32_t getBitRate(int32_t id) { return getTrack(id) ? 128 : static_cast<int32_t>(0x80671004u); }
    int32_t getChannelNum(int32_t id) { return getTrack(id) ? 2 : static_cast<int32_t>(0x80671004u); }
    int32_t getMaxOutputSample(int32_t id) { return getTrack(id) ? 1152 : static_cast<int32_t>(0x80671004u); }
    int32_t getSumDecodedSample(int32_t id) {
        Track* tr = getTrack(id);
        if (!tr) return static_cast<int32_t>(0x80671004u);
        std::lock_guard<std::mutex> lk(tr->mu);
        return static_cast<int32_t>(tr->sum_decoded_samples);
    }
    int32_t resetPlayPosition(int32_t id) {
        Track* tr = getTrack(id);
        if (!tr) return static_cast<int32_t>(0x80671004u);
        std::lock_guard<std::mutex> lk(tr->mu);
        tr->play_byte = 0;
        tr->sum_decoded_samples = 0;
        return 0;
    }

private:
    struct Track {
        std::mutex mu;
        std::condition_variable cv;
        uint64_t stream_start = 0;
        uint64_t stream_end = 0;
        uint64_t stream_pos = 0;
        uint32_t mp3_buf = 0;
        uint32_t mp3_buf_size = 0;
        uint32_t pcm_buf = 0;
        uint32_t pcm_buf_size = 0;
        int32_t loop_num = 0;
        uint32_t sum_decoded_samples = 0;

        size_t play_byte = 0;
        std::vector<uint8_t> pcm_bytes;
        bool decode_eof = false;
        bool stop_req = false;

        HANDLE proc = nullptr;
        HANDLE pipe_in_wr = nullptr;
        HANDLE pipe_out_rd = nullptr;
        std::thread reader_thread;
    };

    std::mutex mgr_mu_;
    std::unique_ptr<Track> slots_[MAX_MP3];

    Track* getTrack(int32_t id) {
        std::lock_guard<std::mutex> lk(mgr_mu_);
        if (id < 0 || id >= MAX_MP3) return nullptr;
        return slots_[id].get();
    }

    static std::string findFfmpegExe() {
        char exe_path[MAX_PATH]{};
        GetModuleFileNameA(nullptr, exe_path, MAX_PATH);
        std::filesystem::path dir = std::filesystem::path(exe_path).parent_path();
        if (std::filesystem::exists(dir / "ffmpeg.exe")) return (dir / "ffmpeg.exe").string();
        if (std::filesystem::exists(dir.parent_path() / "ffmpeg.exe")) return (dir.parent_path() / "ffmpeg.exe").string();
        return "ffmpeg.exe";
    }

    static void writeAll(HANDLE h, const uint8_t* data, uint32_t len) {
        uint32_t total = 0;
        while (total < len) {
            DWORD w = 0;
            if (!WriteFile(h, data + total, len - total, &w, nullptr) || w == 0) break;
            total += w;
        }
    }

    static void closeWritePipeLocked(Track& tr) {
        if (tr.pipe_in_wr) {
            CloseHandle(tr.pipe_in_wr);
            tr.pipe_in_wr = nullptr;
        }
    }

    static bool startFfmpegLocked(Track& tr, const uint8_t* init_data, uint32_t init_len) {
        SECURITY_ATTRIBUTES sa{};
        sa.nLength = sizeof(sa);
        sa.bInheritHandle = TRUE;

        HANDLE in_rd = nullptr, in_wr = nullptr;
        HANDLE out_rd = nullptr, out_wr = nullptr;
        if (!CreatePipe(&in_rd, &in_wr, &sa, 524288)) return false;
        if (!CreatePipe(&out_rd, &out_wr, &sa, 524288)) {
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

        PROCESS_INFORMATION pi{};
        std::string cmd = "\"" + findFfmpegExe() +
            "\" -hide_banner -loglevel quiet -probesize 128 -analyzeduration 0 -fflags +nobuffer -f mp3 -i pipe:0 -f s16le -ac 2 -ar 44100 -flush_packets 1 pipe:1";
        BOOL ok = CreateProcessA(nullptr, cmd.data(), nullptr, nullptr, TRUE, CREATE_NO_WINDOW, nullptr, nullptr, &si, &pi);
        CloseHandle(in_rd);
        CloseHandle(out_wr);
        if (!ok) {
            CloseHandle(in_wr);
            CloseHandle(out_rd);
            return false;
        }
        CloseHandle(pi.hThread);
        tr.proc = pi.hProcess;
        tr.pipe_in_wr = in_wr;
        tr.pipe_out_rd = out_rd;

        if (init_data && init_len > 0) {
            writeAll(tr.pipe_in_wr, init_data, init_len);
        }

        tr.reader_thread = std::thread([&tr]() {
            uint8_t buf[16384];
            for (;;) {
                DWORD nr = 0;
                BOOL r = ReadFile(tr.pipe_out_rd, buf, sizeof(buf), &nr, nullptr);
                if (!r || nr == 0) break;
                std::lock_guard<std::mutex> lk(tr.mu);
                size_t old_sz = tr.pcm_bytes.size();
                tr.pcm_bytes.resize(old_sz + nr);
                std::memcpy(tr.pcm_bytes.data() + old_sz, buf, nr);
                tr.cv.notify_all();
            }
            std::lock_guard<std::mutex> lk(tr.mu);
            tr.decode_eof = true;
            tr.cv.notify_all();
        });
        return true;
    }

    static void stopTrack(Track& tr) {
        {
            std::lock_guard<std::mutex> lk(tr.mu);
            tr.stop_req = true;
            closeWritePipeLocked(tr);
            if (tr.proc) TerminateProcess(tr.proc, 0);
        }
        tr.cv.notify_all();
        if (tr.reader_thread.joinable()) tr.reader_thread.join();
        if (tr.pipe_out_rd) { CloseHandle(tr.pipe_out_rd); tr.pipe_out_rd = nullptr; }
        if (tr.proc) { CloseHandle(tr.proc); tr.proc = nullptr; }
    }
};

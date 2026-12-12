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
#include <atomic>
#include <chrono>
#include <condition_variable>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <filesystem>
#include <memory>
#include <mutex>
#include <string>
#include <thread>
#include <vector>

// Software HLE for PSP sceAtrac3plus using bundled ffmpeg.exe over anonymous pipes.
class PspAtracManager {
public:
    static constexpr int MAX_ATRAC = 8;

    ~PspAtracManager() {
        for (int i = 0; i < MAX_ATRAC; ++i) {
            releaseId(i);
        }
    }

    int32_t setDataAndGetID(const PspMemory& mem, uint32_t buf_addr, uint32_t read_size, uint32_t buf_size) {
        if (!buf_addr || read_size < 12) return static_cast<int32_t>(0x80630005u);
        const uint8_t* data = mem.cptr(buf_addr);
        if (!data) return static_cast<int32_t>(0x80630005u);

        int slot = -1;
        {
            std::lock_guard<std::mutex> lk(mgr_mu_);
            for (int i = 0; i < MAX_ATRAC; ++i) {
                if (!slots_[i]) {
                    slot = i;
                    slots_[i] = std::make_unique<Track>();
                    break;
                }
            }
        }
        if (slot < 0) return static_cast<int32_t>(0x80630003u);

        auto& tr = *slots_[slot];
        initTrackFromBuffer(tr, data, buf_addr, read_size, buf_size);
        return slot;
    }

    int32_t setData(const PspMemory& mem, int32_t id, uint32_t buf_addr, uint32_t read_size, uint32_t buf_size) {
        Track* tr = getTrack(id);
        if (!tr) return static_cast<int32_t>(0x80630004u);
        if (!buf_addr || read_size < 12) return static_cast<int32_t>(0x80630005u);
        const uint8_t* data = mem.cptr(buf_addr);
        if (!data) return static_cast<int32_t>(0x80630005u);

        stopTrack(*tr);
        {
            std::lock_guard<std::mutex> lk(tr->mu);
            tr->pcm_samples.clear();
            tr->pending_input.clear();
            tr->play_sample = 0;
            tr->decode_eof = false;
            tr->stop_req = false;
            tr->ffmpeg_started = false;
            tr->end_sample = 0;
            tr->loop_start = 0xFFFFFFFFu;
            tr->loop_end = 0xFFFFFFFFu;
            initTrackFromBuffer(*tr, data, buf_addr, read_size, buf_size);
        }
        return 0;
    }

    int32_t releaseId(int32_t id) {
        std::unique_ptr<Track> old;
        {
            std::lock_guard<std::mutex> lk(mgr_mu_);
            if (id < 0 || id >= MAX_ATRAC || !slots_[id]) return static_cast<int32_t>(0x80630004u);
            old = std::move(slots_[id]);
        }
        stopTrack(*old);
        return 0;
    }

    int32_t getStreamDataInfo(PspMemory& mem, int32_t id, uint32_t write_ptr_addr, uint32_t avail_ptr_addr, uint32_t read_off_ptr_addr) {
        Track* tr = getTrack(id);
        if (!tr) return static_cast<int32_t>(0x80630004u);
        std::lock_guard<std::mutex> lk(tr->mu);
        uint32_t remain_file = (tr->bytes_received < tr->total_file_size) ? (tr->total_file_size - tr->bytes_received) : 0u;
        uint32_t avail = std::min(remain_file, tr->buf_size);
        if (write_ptr_addr) mem.write32(write_ptr_addr, tr->buf_addr);
        if (avail_ptr_addr) mem.write32(avail_ptr_addr, avail);
        if (read_off_ptr_addr) mem.write32(read_off_ptr_addr, tr->bytes_received);
        return 0;
    }

    int32_t addStreamData(const PspMemory& mem, int32_t id, uint32_t bytes_to_add) {
        Track* tr = getTrack(id);
        if (!tr) return static_cast<int32_t>(0x80630004u);
        const uint8_t* ptr = mem.cptr(tr->buf_addr);

        HANDLE wp = nullptr;
        bool close_after = false;
        std::vector<uint8_t> chunk;
        {
            std::lock_guard<std::mutex> lk(tr->mu);
            if (!tr->ffmpeg_started) {
                if (ptr && bytes_to_add > 0) {
                    size_t old = tr->pending_input.size();
                    tr->pending_input.resize(old + bytes_to_add);
                    std::memcpy(tr->pending_input.data() + old, ptr, bytes_to_add);
                }
                tr->bytes_received += bytes_to_add;
                if (ensureFfmpegStartedLocked(*tr) && tr->bytes_received >= tr->total_file_size) {
                    closeWritePipeLocked(*tr);
                }
                return 0;
            }
            if (ptr && bytes_to_add > 0) {
                chunk.assign(ptr, ptr + bytes_to_add);
            }
            wp = tr->pipe_in_wr;
            tr->bytes_received += bytes_to_add;
            if (tr->bytes_received >= tr->total_file_size) {
                close_after = true;
            }
        }
        if (wp && !chunk.empty()) {
            writeAll(wp, chunk.data(), static_cast<uint32_t>(chunk.size()));
        }
        if (close_after) {
            std::lock_guard<std::mutex> lk(tr->mu);
            closeWritePipeLocked(*tr);
        }
        return 0;
    }

    int32_t getRemainFrame(PspMemory& mem, int32_t id, uint32_t remain_addr) {
        Track* tr = getTrack(id);
        if (!tr) return static_cast<int32_t>(0x80630004u);
        std::lock_guard<std::mutex> lk(tr->mu);
        ensureFfmpegStartedLocked(*tr);
        int32_t remain = -1; // -1 = all data loaded in memory (no more streaming needed)
        if (tr->bytes_received < tr->total_file_size) {
            const uint32_t ch = tr->channels ? tr->channels : 2u;
            size_t total_samples = tr->pcm_samples.size() / ch;
            size_t left = (tr->play_sample < total_samples) ? (total_samples - tr->play_sample) : 0;
            remain = static_cast<int32_t>(left / tr->frame_samples);
        }
        if (remain_addr) mem.write32(remain_addr, static_cast<uint32_t>(remain));
        return 0;
    }

    int32_t getNextSample(PspMemory& mem, int32_t id, uint32_t out_addr) {
        Track* tr = getTrack(id);
        if (!tr) return static_cast<int32_t>(0x80630004u);
        if (out_addr) mem.write32(out_addr, tr->frame_samples);
        return 0;
    }

    int32_t getMaxSample(PspMemory& mem, int32_t id, uint32_t out_addr) {
        Track* tr = getTrack(id);
        if (!tr) return static_cast<int32_t>(0x80630004u);
        if (out_addr) mem.write32(out_addr, tr->frame_samples);
        return 0;
    }

    int32_t getSoundSample(PspMemory& mem, int32_t id, uint32_t end_addr, uint32_t loop_start_addr, uint32_t loop_end_addr) {
        Track* tr = getTrack(id);
        if (!tr) return static_cast<int32_t>(0x80630004u);
        std::lock_guard<std::mutex> lk(tr->mu);
        if (end_addr) mem.write32(end_addr, tr->end_sample);
        if (loop_start_addr) mem.write32(loop_start_addr, tr->loop_start);
        if (loop_end_addr) mem.write32(loop_end_addr, tr->loop_end);
        return 0;
    }

    int32_t setLoopNum(int32_t id, int32_t loop_num) {
        Track* tr = getTrack(id);
        if (!tr) return static_cast<int32_t>(0x80630004u);
        std::lock_guard<std::mutex> lk(tr->mu);
        tr->loop_num = loop_num;
        return 0;
    }

    int32_t getBitrate(PspMemory& mem, int32_t id, uint32_t out_addr) {
        Track* tr = getTrack(id);
        if (!tr) return static_cast<int32_t>(0x80630004u);
        if (out_addr) mem.write32(out_addr, tr->bitrate ? tr->bitrate : 128);
        return 0;
    }

    int32_t getChannel(PspMemory& mem, int32_t id, uint32_t out_addr) {
        Track* tr = getTrack(id);
        if (!tr) return static_cast<int32_t>(0x80630004u);
        if (out_addr) mem.write32(out_addr, tr->channels ? tr->channels : 2u);
        return 0;
    }

    int32_t resetPlayPosition(int32_t id, uint32_t sample) {
        Track* tr = getTrack(id);
        if (!tr) return static_cast<int32_t>(0x80630004u);
        std::lock_guard<std::mutex> lk(tr->mu);
        tr->play_sample = sample;
        return 0;
    }

    int32_t getBufferInfoForReseting(PspMemory& mem, int32_t id, uint32_t sample, uint32_t info_addr) {
        (void)sample;
        Track* tr = getTrack(id);
        if (!tr) return static_cast<int32_t>(0x80630004u);
        std::lock_guard<std::mutex> lk(tr->mu);
        if (info_addr) {
            if (uint8_t* p = mem.ptr(info_addr)) std::memset(p, 0, 32);
            mem.write32(info_addr + 0, tr->buf_addr);
            mem.write32(info_addr + 4, 0u);
            mem.write32(info_addr + 8, 0u);
            mem.write32(info_addr + 12, tr->bytes_received);
            mem.write32(info_addr + 16, tr->buf_addr);
            mem.write32(info_addr + 20, 0u);
            mem.write32(info_addr + 24, 0u);
            mem.write32(info_addr + 28, tr->bytes_received);
        }
        return 0;
    }

    int32_t decodeData(PspMemory& mem, int32_t id, uint32_t out_samples_addr, uint32_t out_n_addr, uint32_t out_end_addr, uint32_t out_remain_addr) {
        Track* tr = getTrack(id);
        if (!tr) return static_cast<int32_t>(0x80630004u);

        std::unique_lock<std::mutex> lk(tr->mu);
        ensureFfmpegStartedLocked(*tr);

        const uint32_t ch = tr->channels ? tr->channels : 2u;
        const size_t need_samples = tr->frame_samples;
        tr->cv.wait_for(lk, std::chrono::milliseconds(250), [&]() {
            return tr->stop_req || tr->decode_eof || (tr->pcm_samples.size() / ch >= tr->play_sample + need_samples);
        });

        const size_t total_samples = tr->pcm_samples.size() / ch;
        size_t avail = (tr->play_sample < total_samples) ? (total_samples - tr->play_sample) : 0;

        if (avail < need_samples && !tr->decode_eof) {
            if (out_samples_addr) {
                int16_t* dst = reinterpret_cast<int16_t*>(mem.ptr(out_samples_addr));
                if (dst) std::memset(dst, 0, need_samples * ch * sizeof(int16_t));
            }
            if (out_n_addr) mem.write32(out_n_addr, static_cast<uint32_t>(need_samples));
            if (out_end_addr) mem.write32(out_end_addr, 0);
            if (out_remain_addr) mem.write32(out_remain_addr, 0);
            return 0;
        }

        if (avail == 0 && tr->decode_eof) {
            if (tr->loop_num != 0 && total_samples > 0) {
                if (tr->loop_num > 0) --tr->loop_num;
                tr->play_sample = (tr->loop_start != 0xFFFFFFFFu && tr->loop_start < total_samples) ? tr->loop_start : 0;
                avail = total_samples - tr->play_sample;
            } else {
                if (out_n_addr) mem.write32(out_n_addr, 0);
                if (out_end_addr) mem.write32(out_end_addr, 1);
                if (out_remain_addr) mem.write32(out_remain_addr, static_cast<uint32_t>(-1));
                return static_cast<int32_t>(0x80630024u);
            }
        }

        size_t copy_n = std::min(avail, need_samples);
        uint32_t is_end = 0;

        if (copy_n > 0 && out_samples_addr) {
            int16_t* dst = reinterpret_cast<int16_t*>(mem.ptr(out_samples_addr));
            if (dst) {
                std::memcpy(dst, &tr->pcm_samples[tr->play_sample * ch], copy_n * ch * sizeof(int16_t));
            }
            tr->play_sample += copy_n;
        }

        if (tr->play_sample >= total_samples && tr->decode_eof) {
            if (tr->loop_num != 0 && total_samples > 0) {
                if (tr->loop_num > 0) --tr->loop_num;
                tr->play_sample = (tr->loop_start != 0xFFFFFFFFu && tr->loop_start < total_samples) ? tr->loop_start : 0;
            } else {
                is_end = 1;
            }
        }

        int32_t remain = -1;
        if (tr->bytes_received < tr->total_file_size) {
            size_t left = (tr->play_sample < total_samples) ? (total_samples - tr->play_sample) : 0;
            remain = static_cast<int32_t>(left / tr->frame_samples);
        }

        if (out_n_addr) mem.write32(out_n_addr, static_cast<uint32_t>(copy_n));
        if (out_end_addr) mem.write32(out_end_addr, is_end);
        if (out_remain_addr) mem.write32(out_remain_addr, static_cast<uint32_t>(remain));
        return 0;
    }

private:
    struct Track {
        std::mutex mu;
        std::condition_variable cv;
        uint32_t buf_addr = 0;
        uint32_t buf_size = 0;
        uint32_t bytes_received = 0;
        uint32_t total_file_size = 0;

        uint32_t channels = 2;
        uint32_t frame_samples = 2048;
        uint32_t bitrate = 128;
        uint32_t end_sample = 0;
        uint32_t loop_start = 0xFFFFFFFFu;
        uint32_t loop_end = 0xFFFFFFFFu;
        int32_t loop_num = 0;

        std::vector<uint8_t> pending_input;
        bool ffmpeg_started = false;

        size_t play_sample = 0;
        std::vector<int16_t> pcm_samples;
        bool decode_eof = false;
        bool stop_req = false;

        HANDLE proc = nullptr;
        HANDLE pipe_in_wr = nullptr;
        HANDLE pipe_out_rd = nullptr;
        std::thread reader_thread;
    };

    std::mutex mgr_mu_;
    std::unique_ptr<Track> slots_[MAX_ATRAC];

    Track* getTrack(int32_t id) {
        std::lock_guard<std::mutex> lk(mgr_mu_);
        if (id < 0 || id >= MAX_ATRAC) return nullptr;
        return slots_[id].get();
    }

    static uint16_t rd16(const uint8_t* p) {
        uint16_t v; std::memcpy(&v, p, 2); return v;
    }
    static uint32_t rd32(const uint8_t* p) {
        uint32_t v; std::memcpy(&v, p, 4); return v;
    }

    static void initTrackFromBuffer(Track& tr, const uint8_t* data, uint32_t buf_addr, uint32_t read_size, uint32_t buf_size) {
        tr.buf_addr = buf_addr;
        tr.buf_size = buf_size ? buf_size : read_size;
        tr.bytes_received = read_size;
        parseRiffHeader(data, read_size, tr);
        if (tr.total_file_size < read_size) tr.total_file_size = read_size;
        tr.pending_input.assign(data, data + read_size);
    }

    static void parseRiffHeader(const uint8_t* data, uint32_t len, Track& tr) {
        if (len < 12 || std::memcmp(data, "RIFF", 4) != 0) {
            tr.total_file_size = len;
            return;
        }
        uint32_t riff_sz = rd32(data + 4);
        tr.total_file_size = riff_sz + 8u;
        uint16_t block_align = 0;
        uint32_t off = 12;
        while (off + 8 <= len) {
            uint32_t cid = rd32(data + off);
            uint32_t csz = rd32(data + off + 4);
            off += 8;
            if (off + csz > len && cid != 0x61746164u) break;
            if (cid == 0x20746D66u && csz >= 16) { // 'fmt '
                uint16_t fmt = rd16(data + off);
                uint16_t nch = rd16(data + off + 2);
                uint32_t avg_bps = rd32(data + off + 8);
                block_align = rd16(data + off + 12);
                tr.channels = (nch == 1 || nch == 2) ? nch : 2u;
                tr.frame_samples = (fmt == 0x0270u) ? 1024u : 2048u;
                tr.bitrate = std::max<uint32_t>(1u, (avg_bps * 8u) / 1000u);
            } else if (cid == 0x74636166u && csz >= 4) { // 'fact'
                tr.end_sample = rd32(data + off);
            } else if (cid == 0x6C706D73u && csz >= 60) { // 'smpl'
                uint32_t nloops = rd32(data + off + 28);
                if (nloops > 0 && off + 36 + 24 <= len) {
                    tr.loop_start = rd32(data + off + 36 + 8);
                    tr.loop_end = rd32(data + off + 36 + 12);
                }
            } else if (cid == 0x61746164u) { // 'data'
                if (tr.total_file_size < off + csz) tr.total_file_size = off + csz;
                if (tr.end_sample == 0 && block_align > 0) {
                    tr.end_sample = (csz / block_align) * tr.frame_samples;
                }
                break;
            }
            off += csz + (csz & 1u);
        }
        if (tr.end_sample == 0) tr.end_sample = 44100u * 180u;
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
        uint32_t written_total = 0;
        while (written_total < len) {
            DWORD w = 0;
            if (!WriteFile(h, data + written_total, len - written_total, &w, nullptr) || w == 0) break;
            written_total += w;
        }
    }

    static void closeWritePipeLocked(Track& tr) {
        if (tr.pipe_in_wr) {
            CloseHandle(tr.pipe_in_wr);
            tr.pipe_in_wr = nullptr;
        }
    }

    static bool ensureFfmpegStartedLocked(Track& tr) {
        if (tr.ffmpeg_started) return (tr.proc != nullptr);
        tr.ffmpeg_started = true;

        SECURITY_ATTRIBUTES sa{};
        sa.nLength = sizeof(sa);
        sa.bInheritHandle = TRUE;

        HANDLE in_rd = nullptr, in_wr = nullptr;
        HANDLE out_rd = nullptr, out_wr = nullptr;
        if (!CreatePipe(&in_rd, &in_wr, &sa, 1048576)) return false;
        if (!CreatePipe(&out_rd, &out_wr, &sa, 1048576)) {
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
        const uint32_t ch = tr.channels ? tr.channels : 2u;
        std::string cmd = "\"" + findFfmpegExe() +
            "\" -hide_banner -loglevel quiet -probesize 128 -analyzeduration 0 -fflags +nobuffer -f wav -i pipe:0 -f s16le -ac " +
            std::to_string(ch) + " -ar 44100 -flush_packets 1 pipe:1";
        std::fprintf(stderr, "ATRAC: Starting ffmpeg (ch=%u): %s\n", ch, cmd.c_str());
        BOOL ok = CreateProcessA(nullptr, cmd.data(), nullptr, nullptr, TRUE, CREATE_NO_WINDOW, nullptr, nullptr, &si, &pi);
        CloseHandle(in_rd);
        CloseHandle(out_wr);
        if (!ok) {
            CloseHandle(in_wr);
            CloseHandle(out_rd);
            tr.decode_eof = true;
            return false;
        }
        CloseHandle(pi.hThread);
        tr.proc = pi.hProcess;
        tr.pipe_in_wr = in_wr;
        tr.pipe_out_rd = out_rd;

        if (!tr.pending_input.empty()) {
            writeAll(tr.pipe_in_wr, tr.pending_input.data(), static_cast<uint32_t>(tr.pending_input.size()));
            tr.pending_input.clear();
        }
        if (tr.bytes_received >= tr.total_file_size) {
            closeWritePipeLocked(tr);
        }

        tr.reader_thread = std::thread([&tr, ch]() {
            uint8_t buf[16384];
            uint8_t rem[4]{};
            size_t rem_len = 0;
            const size_t frame_bytes = static_cast<size_t>(ch) * 2u;
            size_t total_read = 0;
            for (;;) {
                if (rem_len > 0) std::memcpy(buf, rem, rem_len);
                DWORD nr = 0;
                BOOL r = ReadFile(tr.pipe_out_rd, buf + rem_len, static_cast<DWORD>(sizeof(buf) - rem_len), &nr, nullptr);
                if (!r || nr == 0) break;
                total_read += nr;
                const size_t total = rem_len + static_cast<size_t>(nr);
                const size_t aligned = (total / frame_bytes) * frame_bytes;
                rem_len = total - aligned;
                if (rem_len > 0) std::memcpy(rem, buf + aligned, rem_len);
                if (aligned == 0) continue;
                std::lock_guard<std::mutex> lk(tr.mu);
                size_t old_sz = tr.pcm_samples.size();
                size_t add_i16 = aligned / 2u;
                tr.pcm_samples.resize(old_sz + add_i16);
                std::memcpy(tr.pcm_samples.data() + old_sz, buf, aligned);
                uint32_t cur_s = static_cast<uint32_t>(tr.pcm_samples.size() / ch);
                if (cur_s > tr.end_sample) tr.end_sample = cur_s;
                tr.cv.notify_all();
            }
            std::fprintf(stderr, "ATRAC: ffmpeg reader thread done - read %zu bytes total\n", total_read);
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

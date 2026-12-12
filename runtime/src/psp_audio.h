#pragma once
#include "psp_memory.h"
#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>
#include <mmsystem.h>

#include <algorithm>
#include <atomic>
#include <chrono>
#include <condition_variable>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <deque>
#include <mutex>
#include <string>
#include <thread>
#include <vector>

// Single-device 44100 Hz stereo software mixer + waveOut ring-buffer backend for PSP sceAudio/sceAudioOutput2.
class PspAudioEngine {
public:
    static constexpr int MAX_CHANNELS = 9; // 0..7 = sceAudioChReserve, 8 = sceAudioOutput2
    static constexpr uint32_t SAMPLE_RATE = 44100;
    static constexpr uint32_t HW_BLOCK_FRAMES = 1024; // ~23.2 ms per waveOut buffer (smooth on Windows)
    static constexpr int NUM_HW_BUFS = 5;             // ~116 ms ring capacity

    struct Channel {
        bool reserved = false;
        bool mono = false;
        uint32_t sample_count = 1024;
        uint32_t lvol = 0x8000;
        uint32_t rvol = 0x8000;
        std::deque<int16_t> fifo; // interleaved L,R stereo int16 samples
        int16_t last_l = 0;
        int16_t last_r = 0;
        bool had_audio = false;

        // Diagnostics
        uint64_t submits = 0;
        uint64_t nonzero_submits = 0;
        int32_t max_abs = 0;
        uint64_t clipped = 0;
        uint64_t dropped = 0;
    };

    ~PspAudioEngine() {
        shutdown();
    }

    void setOutputDeviceName(const std::string& name) {
        std::lock_guard<std::mutex> lk(mu_);
        device_name_ = name.empty() ? "default" : name;
    }

    void setMuted(bool muted) {
        muted_.store(muted, std::memory_order_relaxed);
    }

    void playVoiceOverPcm(std::vector<int16_t>&& stereo44100) {
        {
            std::lock_guard<std::mutex> lk(mu_);
            ensureStartedLocked();
        }
        std::lock_guard<std::mutex> vlk(vo_mtx_);
        vo_pcm_ = std::move(stereo44100);
        vo_pos_ = 0;
    }

    void stopVoiceOver() {
        std::lock_guard<std::mutex> vlk(vo_mtx_);
        vo_pcm_.clear();
        vo_pos_ = 0;
    }

    void shutdown() {
        stop_req_.store(true);
        space_cv_.notify_all();
        if (wake_event_) SetEvent(wake_event_);
        if (mixer_thread_.joinable()) {
            mixer_thread_.join();
        }
        std::lock_guard<std::mutex> lk(mu_);
        closeDeviceLocked();
        for (auto& ch : channels_) {
            ch.fifo.clear();
            ch.reserved = false;
        }
        {
            std::lock_guard<std::mutex> vlk(vo_mtx_);
            vo_pcm_.clear();
            vo_pos_ = 0;
        }
    }

    int32_t reserveChannel(int32_t req_ch, uint32_t sample_count, bool mono) {
        std::lock_guard<std::mutex> lk(mu_);
        int32_t ch = req_ch;
        if (ch < 0 || ch >= 8) {
            ch = -1;
            for (int32_t i = 0; i < 8; ++i) {
                if (!channels_[i].reserved) {
                    ch = i;
                    break;
                }
            }
        }
        if (ch < 0 || ch >= 8) return static_cast<int32_t>(0x80260005u);
        channels_[ch].reserved = true;
        channels_[ch].mono = mono;
        channels_[ch].sample_count = sample_count ? sample_count : 1024;
        channels_[ch].lvol = 0x8000;
        channels_[ch].rvol = 0x8000;
        channels_[ch].fifo.clear();
        channels_[ch].last_l = 0;
        channels_[ch].last_r = 0;
        channels_[ch].had_audio = false;
        ensureStartedLocked();
        return ch;
    }

    void releaseChannel(int32_t ch) {
        if (ch < 0 || ch >= MAX_CHANNELS) return;
        {
            std::lock_guard<std::mutex> lk(mu_);
            channels_[ch].reserved = false;
            channels_[ch].fifo.clear();
            channels_[ch].last_l = 0;
            channels_[ch].last_r = 0;
            channels_[ch].had_audio = false;
        }
        space_cv_.notify_all();
    }

    void reserveOutput2(uint32_t sample_count) {
        std::lock_guard<std::mutex> lk(mu_);
        auto& ch = channels_[8];
        ch.reserved = true;
        ch.mono = false;
        ch.sample_count = sample_count ? sample_count : 1024;
        ch.lvol = 0x8000;
        ch.rvol = 0x8000;
        ch.fifo.clear();
        ch.last_l = 0;
        ch.last_r = 0;
        ch.had_audio = false;
        ensureStartedLocked();
    }

    void setChannelDataLen(int32_t ch, uint32_t sample_count) {
        if (ch < 0 || ch >= 8) return;
        std::lock_guard<std::mutex> lk(mu_);
        channels_[ch].sample_count = sample_count ? sample_count : 1024;
    }

    void setChannelConfig(int32_t ch, bool mono) {
        if (ch < 0 || ch >= 8) return;
        std::lock_guard<std::mutex> lk(mu_);
        channels_[ch].mono = mono;
    }

    void setChannelVolume(int32_t ch, uint32_t lv, uint32_t rv) {
        if (ch < 0 || ch >= 8) return;
        std::lock_guard<std::mutex> lk(mu_);
        channels_[ch].lvol = lv;
        channels_[ch].rvol = rv;
    }

    void getChannelVolume(int32_t ch, uint32_t& lv, uint32_t& rv) {
        if (ch < 0 || ch >= MAX_CHANNELS) {
            lv = 0x8000;
            rv = 0x8000;
            return;
        }
        std::lock_guard<std::mutex> lk(mu_);
        lv = channels_[ch].lvol;
        rv = channels_[ch].rvol;
    }

    uint32_t restSamples(int32_t ch) {
        if (ch < 0 || ch >= MAX_CHANNELS) return 0;
        std::lock_guard<std::mutex> lk(mu_);
        return static_cast<uint32_t>(channels_[ch].fifo.size() / 2u);
    }

    int32_t submit(int32_t ch_id, const PspMemory& mem, uint32_t buf_addr,
                   uint32_t lv_arg, uint32_t rv_arg, bool blocking,
                   const std::atomic<bool>& hle_shutdown) {
        if (ch_id < 0 || ch_id >= MAX_CHANNELS) return static_cast<int32_t>(0x80260001u);

        std::unique_lock<std::mutex> lk(mu_);
        ensureStartedLocked();
        auto& ch = channels_[ch_id];
        if (!ch.reserved) {
            ch.reserved = true;
        }

        const uint32_t sc = ch.sample_count ? ch.sample_count : 1024;
        const bool is_mono = ch.mono;
        const uint32_t lv = (lv_arg == 0x80000000u) ? ch.lvol : lv_arg;
        const uint32_t rv = (rv_arg == 0x80000000u) ? ch.rvol : rv_arg;

        // Target software queue per channel (~46-70 ms): keeps stream well-fed without bursting ahead.
        const size_t target_max_frames = std::max<size_t>(sc * 4u, 2048u);
        if (blocking) {
            space_cv_.wait_for(lk, std::chrono::milliseconds(250), [&]() {
                return stop_req_.load() || hle_shutdown.load() || !ch.reserved ||
                       (ch.fifo.size() / 2u) <= target_max_frames;
            });
            if (stop_req_.load() || hle_shutdown.load()) return 0;
        } else {
            if ((ch.fifo.size() / 2u) > target_max_frames) {
                ch.dropped++;
                return 0;
            }
        }

        const int16_t* src = buf_addr ? reinterpret_cast<const int16_t*>(mem.cptr(buf_addr)) : nullptr;
        ch.submits++;
        bool any_nz = false;

        // Scale gains: PSP max volume is 0x8000 (1.0), clamp signed 32-bit before narrowing to avoid wrap crackling.
        const int32_t gain_l = static_cast<int32_t>(std::min<uint32_t>(lv, 0x10000u));
        const int32_t gain_r = static_cast<int32_t>(std::min<uint32_t>(rv, 0x10000u));

        if (src) {
            for (uint32_t i = 0; i < sc; ++i) {
                int32_t sl = is_mono ? static_cast<int32_t>(src[i]) : static_cast<int32_t>(src[i * 2 + 0]);
                int32_t sr = is_mono ? static_cast<int32_t>(src[i]) : static_cast<int32_t>(src[i * 2 + 1]);
                if (sl != 0 || sr != 0) any_nz = true;

                int32_t out_l = (sl * gain_l) >> 15;
                int32_t out_r = (sr * gain_r) >> 15;
                if (out_l < -32768 || out_l > 32767) {
                    ch.clipped++;
                    out_l = std::clamp(out_l, -32768, 32767);
                }
                if (out_r < -32768 || out_r > 32767) {
                    ch.clipped++;
                    out_r = std::clamp(out_r, -32768, 32767);
                }
                ch.max_abs = std::max(ch.max_abs, std::max(std::abs(out_l), std::abs(out_r)));
                ch.fifo.push_back(static_cast<int16_t>(out_l));
                ch.fifo.push_back(static_cast<int16_t>(out_r));
            }
        } else {
            for (uint32_t i = 0; i < sc * 2u; ++i) {
                ch.fifo.push_back(0);
            }
        }
        if (any_nz) ch.nonzero_submits++;
        return static_cast<int32_t>(sc);
    }

    struct Stats {
        uint64_t hw_blocks_written = 0;
        uint64_t hw_underruns = 0;
        uint64_t mix_clipped = 0;
        int32_t mix_max_abs = 0;
        uint64_t pos_samples = 0;
        uint64_t neg_samples = 0;
        uint64_t ch8_submits = 0;
        uint64_t ch8_nonzero = 0;
        int32_t ch8_max_abs = 0;
        uint64_t ch8_clipped = 0;
        uint64_t ch8_dropped = 0;
    };

    Stats getStats() const {
        std::lock_guard<std::mutex> lk(mu_);
        Stats s = stats_;
        s.ch8_submits = channels_[8].submits;
        s.ch8_nonzero = channels_[8].nonzero_submits;
        s.ch8_max_abs = channels_[8].max_abs;
        s.ch8_clipped = channels_[8].clipped;
        s.ch8_dropped = channels_[8].dropped;
        return s;
    }

private:
    void ensureStartedLocked() {
        if (started_) return;
        started_ = true;
        stop_req_.store(false);
        if (!wake_event_) {
            wake_event_ = CreateEventA(nullptr, FALSE, FALSE, nullptr);
        }

        WAVEFORMATEX wfx{};
        wfx.wFormatTag = WAVE_FORMAT_PCM;
        wfx.nChannels = 2;
        wfx.nSamplesPerSec = SAMPLE_RATE;
        wfx.wBitsPerSample = 16;
        wfx.nBlockAlign = 4;
        wfx.nAvgBytesPerSec = SAMPLE_RATE * 4;

        UINT dev_id = WAVE_MAPPER;
        if (!device_name_.empty() && device_name_ != "default") {
            const int wlen = MultiByteToWideChar(CP_UTF8, 0, device_name_.c_str(), -1, nullptr, 0);
            if (wlen > 1) {
                std::wstring target(static_cast<size_t>(wlen), L'\0');
                MultiByteToWideChar(CP_UTF8, 0, device_name_.c_str(), -1, target.data(), wlen);
                target.resize(static_cast<size_t>(wlen - 1));
                const UINT ndev = waveOutGetNumDevs();
                for (UINT d = 0; d < ndev; ++d) {
                    WAVEOUTCAPSW caps{};
                    if (waveOutGetDevCapsW(d, &caps, sizeof(caps)) == MMSYSERR_NOERROR) {
                        if (target == caps.szPname) {
                            dev_id = d;
                            break;
                        }
                    }
                }
            }
        }

        MMRESULT res = waveOutOpen(&hwo_, dev_id, &wfx,
                                   reinterpret_cast<DWORD_PTR>(wake_event_), 0, CALLBACK_EVENT);
        if (res != MMSYSERR_NOERROR && dev_id != WAVE_MAPPER) {
            res = waveOutOpen(&hwo_, WAVE_MAPPER, &wfx,
                              reinterpret_cast<DWORD_PTR>(wake_event_), 0, CALLBACK_EVENT);
        }
        if (res != MMSYSERR_NOERROR) {
            std::printf("[AUDIO] Single mixer waveOutOpen failed: %u (running silent/virtual)\n", res);
            std::fflush(stdout);
            hwo_ = nullptr;
        } else {
            std::printf("[AUDIO] Single mixer device opened (44100 Hz stereo, %u-frame blocks x%d)\n",
                        HW_BLOCK_FRAMES, NUM_HW_BUFS);
            std::fflush(stdout);
            for (int i = 0; i < NUM_HW_BUFS; ++i) {
                hw_bufs_[i].assign(HW_BLOCK_FRAMES * 2u, 0);
                std::memset(&hw_hdrs_[i], 0, sizeof(WAVEHDR));
                hw_hdrs_[i].lpData = reinterpret_cast<char*>(hw_bufs_[i].data());
                hw_hdrs_[i].dwBufferLength = HW_BLOCK_FRAMES * 4u;
                waveOutPrepareHeader(hwo_, &hw_hdrs_[i], sizeof(WAVEHDR));
                waveOutWrite(hwo_, &hw_hdrs_[i], sizeof(WAVEHDR));
            }
        }

        mixer_thread_ = std::thread([this]() { mixerLoop(); });
    }

    void closeDeviceLocked() {
        if (hwo_) {
            waveOutReset(hwo_);
            for (int i = 0; i < NUM_HW_BUFS; ++i) {
                if (hw_hdrs_[i].dwFlags & WHDR_PREPARED) {
                    waveOutUnprepareHeader(hwo_, &hw_hdrs_[i], sizeof(WAVEHDR));
                }
            }
            waveOutClose(hwo_);
            hwo_ = nullptr;
        }
        if (wake_event_) {
            CloseHandle(wake_event_);
            wake_event_ = nullptr;
        }
        started_ = false;
    }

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

    void mixBlock(int16_t* dst, uint32_t frames) {
        std::array<int32_t, HW_BLOCK_FRAMES * 2u> acc{};
        bool any_channel_active = false;
        bool any_underrun = false;

        {
            std::lock_guard<std::mutex> lk(mu_);
            for (int c = 0; c < MAX_CHANNELS; ++c) {
                auto& ch = channels_[c];
                if (!ch.reserved) continue;
                const size_t avail_frames = ch.fifo.size() / 2u;
                if (avail_frames > 0) {
                    any_channel_active = true;
                    ch.had_audio = true;
                }
                const uint32_t take = static_cast<uint32_t>(std::min<size_t>(avail_frames, frames));
                for (uint32_t i = 0; i < take; ++i) {
                    int16_t l = ch.fifo.front(); ch.fifo.pop_front();
                    int16_t r = ch.fifo.front(); ch.fifo.pop_front();
                    ch.last_l = l;
                    ch.last_r = r;
                    acc[i * 2 + 0] += static_cast<int32_t>(l);
                    acc[i * 2 + 1] += static_cast<int32_t>(r);
                }
                // Soft decay if an active stream briefly runs dry mid-block (prevents sharp step click)
                if (take < frames && ch.had_audio && (ch.last_l != 0 || ch.last_r != 0)) {
                    any_underrun = true;
                    const uint32_t ramp = std::min<uint32_t>(frames - take, 32u);
                    for (uint32_t k = 0; k < ramp; ++k) {
                        int32_t scale = static_cast<int32_t>(ramp - k);
                        acc[(take + k) * 2 + 0] += (static_cast<int32_t>(ch.last_l) * scale) / static_cast<int32_t>(ramp);
                        acc[(take + k) * 2 + 1] += (static_cast<int32_t>(ch.last_r) * scale) / static_cast<int32_t>(ramp);
                    }
                    ch.last_l = 0;
                    ch.last_r = 0;
                }
            }
            if (any_underrun && any_channel_active) {
                stats_.hw_underruns++;
            }
            {
                std::lock_guard<std::mutex> vlk(vo_mtx_);
                if (!vo_pcm_.empty() && vo_pos_ + 2u <= vo_pcm_.size()) {
                    const size_t avail_vo = (vo_pcm_.size() - vo_pos_) / 2u;
                    const uint32_t take_vo = static_cast<uint32_t>(std::min<size_t>(avail_vo, frames));
                    for (uint32_t i = 0; i < take_vo; ++i) {
                        const int32_t vl = static_cast<int32_t>(vo_pcm_[vo_pos_]) * 9 / 10;
                        const int32_t vr = static_cast<int32_t>(vo_pcm_[vo_pos_ + 1u]) * 9 / 10;
                        acc[i * 2 + 0] += vl;
                        acc[i * 2 + 1] += vr;
                        vo_pos_ += 2u;
                    }
                    if (vo_pos_ + 2u > vo_pcm_.size()) {
                        vo_pcm_.clear();
                        vo_pos_ = 0;
                    }
                }
            }
            for (uint32_t i = 0; i < frames * 2u; ++i) {
                const int32_t v = acc[i];
                if (v > 64) stats_.pos_samples++;
                else if (v < -64) stats_.neg_samples++;
                if (v < -32768 || v > 32767) {
                    stats_.mix_clipped++;
                }
                stats_.mix_max_abs = std::max(stats_.mix_max_abs, std::abs(v));
                dst[i] = softLimit16(v);
            }
            stats_.hw_blocks_written++;
            if (muted_.load(std::memory_order_relaxed)) {
                std::memset(dst, 0, static_cast<size_t>(frames) * 2u * sizeof(int16_t));
            }
        }
        space_cv_.notify_all();
    }

    void mixerLoop() {
        while (!stop_req_.load()) {
            if (!hwo_) {
                std::this_thread::sleep_for(std::chrono::milliseconds(23));
                int16_t scratch[HW_BLOCK_FRAMES * 2u];
                mixBlock(scratch, HW_BLOCK_FRAMES);
                continue;
            }

            if (wake_event_) {
                WaitForSingleObject(wake_event_, 20);
            } else {
                std::this_thread::sleep_for(std::chrono::milliseconds(5));
            }
            if (stop_req_.load()) break;

            for (int i = 0; i < NUM_HW_BUFS; ++i) {
                if (stop_req_.load()) break;
                if (hw_hdrs_[i].dwFlags & WHDR_DONE) {
                    mixBlock(hw_bufs_[i].data(), HW_BLOCK_FRAMES);
                    waveOutWrite(hwo_, &hw_hdrs_[i], sizeof(WAVEHDR));
                }
            }
        }
    }

    mutable std::mutex mu_;
    std::condition_variable space_cv_;
    Channel channels_[MAX_CHANNELS]{};
    bool started_ = false;
    std::string device_name_ = "default";
    std::atomic<bool> muted_{false};
    std::atomic<bool> stop_req_{false};
    HWAVEOUT hwo_ = nullptr;
    HANDLE wake_event_ = nullptr;
    WAVEHDR hw_hdrs_[NUM_HW_BUFS]{};
    std::vector<int16_t> hw_bufs_[NUM_HW_BUFS];
    std::thread mixer_thread_;
    Stats stats_{};
    mutable std::mutex vo_mtx_;
    std::vector<int16_t> vo_pcm_;
    size_t vo_pos_ = 0;
};

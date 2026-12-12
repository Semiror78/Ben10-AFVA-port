#define WIN32_LEAN_AND_MEAN
#define NOMINMAX
#include <windows.h>
#include <mmsystem.h>
#pragma comment(lib, "winmm.lib")

#include "psp_hle.h"
#include "port_config.h"
#include "arcv_fs.h"
#include "psp_ge.h"
#include "psp_audio.h"
#include "psp_sas.h"
#include "psp_atrac.h"
#include "psp_mp3.h"
#include "psp_psmf.h"
#include "psp_mods.h"
#include "psp_hd_font.h"
#include "psp_vo.h"

#include <algorithm>
#include <atomic>
#include <chrono>
#include <cmath>
#include <condition_variable>
#include <cstdarg>
#include <cstdio>
#include <cstring>
#include <ctime>
#include <filesystem>
#include <fstream>
#include <mutex>
#include <thread>
#include <unordered_map>
#include <vector>

PspHleRuntime* g_hle = nullptr;
PspMemory* g_mem = nullptr;

namespace {

#pragma pack(push, 1)
struct Elf32Header {
    uint8_t e_ident[16];
    uint16_t e_type;
    uint16_t e_machine;
    uint32_t e_version;
    uint32_t e_entry;
    uint32_t e_phoff;
    uint32_t e_shoff;
    uint32_t e_flags;
    uint16_t e_ehsize;
    uint16_t e_phentsize;
    uint16_t e_phnum;
    uint16_t e_shentsize;
    uint16_t e_shnum;
    uint16_t e_shstrndx;
};

struct Elf32Phdr {
    uint32_t p_type;
    uint32_t p_offset;
    uint32_t p_vaddr;
    uint32_t p_paddr;
    uint32_t p_filesz;
    uint32_t p_memsz;
    uint32_t p_flags;
    uint32_t p_align;
};

struct Elf32Shdr {
    uint32_t sh_name;
    uint32_t sh_type;
    uint32_t sh_flags;
    uint32_t sh_addr;
    uint32_t sh_offset;
    uint32_t sh_size;
    uint32_t sh_link;
    uint32_t sh_info;
    uint32_t sh_addralign;
    uint32_t sh_entsize;
};

struct Elf32Rel {
    uint32_t r_offset;
    uint32_t r_info;
};
#pragma pack(pop)

struct PendingHi16 {
    uint32_t loc;
    uint32_t orig_insn;
    uint32_t addr_base;
};

struct MemBlock {
    uint32_t addr = 0;
    uint32_t size = 0;
    std::string name;
};

struct OpenFileHandle {
    FILE* fp = nullptr;
    std::string path;
    int64_t size = 0;
    int64_t last_async_res = 0;
    int64_t arcv_base = 0;
    bool is_arcv = false;
    int64_t virtual_pos = 0;
    bool is_virtual_arcv = false;
};

struct SemaObj {
    std::string name;
    int32_t count = 0;
    int32_t max_count = 1;
};

struct EventFlagObj {
    std::string name;
    uint32_t pattern = 0;
};

struct MutexObj {
    std::string name;
    uint32_t attr = 0;
    int32_t count = 0;
    int32_t owner_tid = 0;
};

struct FplObj {
    std::string name;
    uint32_t block_size = 0;
    uint32_t max_blocks = 0;
    std::vector<uint32_t> free_blocks;
};

struct ThreadObj {
    int32_t id = 0;
    std::string name;
    uint32_t entry = 0;
    int32_t prio = 32;
    uint32_t stack_top = 0;
    uint32_t stack_size = 0;
    uint32_t tls_addr = 0;
    int32_t wakeup_count = 0;
    bool started = false;
};

struct GeCallbackObj {
    uint32_t signal_func = 0;
    uint32_t signal_arg = 0;
    uint32_t finish_func = 0;
    uint32_t finish_arg = 0;
};

struct GeListObj {
    uint32_t pc = 0;
    uint32_t stall = 0;
    int32_t cbid = -1;
    bool finished = false;
};

thread_local int32_t tl_thread_id = 1;

}  // namespace

struct PspHleRuntime::Impl {
    PspMemory& mem;
    bool debug_log = true;
    int fps_limit = 60;
    std::string game_data_dir;

    mutable std::recursive_mutex mu;
    std::mutex log_mu;
    std::unordered_map<uint32_t, RecompFunc> funcs;
    std::unordered_map<uint32_t, std::pair<std::string, uint32_t>> stub_nids;

    uint32_t heap_cursor = 0x09000000;
    uint32_t heap_end = 0x0BF00000;
    int32_t next_uid = 0x100;
    std::unordered_map<int32_t, MemBlock> mem_blocks;
    std::unordered_map<int32_t, OpenFileHandle> files;
    std::unordered_map<int32_t, SemaObj> semas;
    std::unordered_map<int32_t, EventFlagObj> evflags;
    std::unordered_map<int32_t, MutexObj> mutexes;
    std::unordered_map<int32_t, FplObj> fpls;
    std::unordered_map<int32_t, ThreadObj> threads;
    std::vector<std::thread> spawned_threads;
    std::condition_variable_any cv;

    std::atomic<bool> shutdown{false};
    std::chrono::steady_clock::time_point start_time = std::chrono::steady_clock::now();

    DisplayFrameState display{};
    std::atomic<uint32_t> host_buttons{0};
    std::atomic<uint8_t> host_lx{128};
    std::atomic<uint8_t> host_ly{128};
    std::atomic<float> host_rx{0.0f};
    std::atomic<float> host_ry{0.0f};
    std::mutex mouse_mu;
    float pending_mouse_dx = 0.0f;
    float pending_mouse_dy = 0.0f;
    bool mouse_camera = true;
    float mouse_sensitivity = 1.0f;
    float gamepad_sensitivity = 1.0f;
    bool invert_camera_x = false;
    bool invert_camera_y = false;
    bool patch_widescreen = true;
    bool guest_widescreen_verified = false;
    float init_display_aspect = 16.0f / 9.0f;
    float last_patched_aspect = 0.0f;
    std::atomic<uint32_t> active_gameplay_pm{0};
    std::atomic<bool> had_player_control{false};
    std::atomic<uint32_t> free_cam_rotated_addr{0};
    std::atomic<uint16_t> rumble_left{0};
    std::atomic<uint16_t> rumble_right{0};
    uint32_t last_player_actor = 0;
    uint64_t rumble_pulse_until_ms = 0;
    float rumble_pulse_low = 0.0f;
    float rumble_pulse_high = 0.0f;
    uint64_t last_sfx_burst_ms = 0;
    int recent_sfx_count = 0;

    std::atomic<bool> photo_mode_active{false};
    std::mutex photo_mu;
    bool photo_initialized = false;
    bool photo_restore_pending = false;
    uint32_t photo_saved_cam_r = 0;
    float photo_saved_mtx[16]{};
    float photo_saved_pos[3]{};
    float photo_saved_look[3]{};
    float photo_saved_fov = 34.516f;
    float photo_saved_roll = 0.0f;
    float photo_pos[3]{};
    float photo_yaw = 0.0f;
    float photo_pitch = 0.0f;
    float photo_fov = 34.516f;

    PspGeEngine ge;
    std::unordered_map<int32_t, GeCallbackObj> ge_callbacks;
    std::unordered_map<int32_t, GeListObj> ge_lists;
    int32_t next_ge_list_id = 1;

    ArcvArchive main_arcv;
    FILE* log_fp = nullptr;
    std::atomic<bool> audio_stats_logged{false};

    PspAudioEngine audio_engine;
    PspSasCore sas_core;
    PspAtracManager atrac;
    PspMp3Manager mp3;
    PspPsmfManager psmf;
    PspModManager mods;
    PspVoPlayer vo_player_;
    PspHdFontRasterizer hd_font;
    size_t hd_font_glyphs_registered = 0;
    bool subtitle_active_logged = false;
    bool subtitle_bg_logged = false;
    bool subtitle_marker_emitted = false;

    bool appendSubtitleGuMarker(uint32_t marker_cmd) {
        constexpr uint32_t kGuCtx = 0x08c959c0u;
        const uint32_t gu_mode = mem.read32(kGuCtx + 12u);
        const uint32_t gu_list = mem.read32(kGuCtx + 72u);
        if (gu_mode == 0u || gu_list == 0u) return false;
        const uint32_t start = mem.read32(gu_list + 4u);
        const uint32_t cur = mem.read32(gu_list + 8u);
        const uint32_t size = mem.read32(gu_list + 12u);
        if (start == 0u || cur < start || (cur & 3u) != 0u || size < 16u || (cur - start) + 16u > size) {
            return false;
        }
        mem.write32(cur, marker_cmd);
        mem.write32(gu_list + 8u, cur + 4u);
        return true;
    }

    static constexpr uint32_t kGuestAddrAspectCamInit = 0x08c02f24u;
    static constexpr uint32_t kGuestAddrAspectCamProj = 0x08c02f48u;
    static constexpr uint32_t kGuestAddrAspectUiProj  = 0x08c02c00u;
    static constexpr uint32_t kGuestAddrCutsceneFov43 = 0x08c0200cu;

    void verifyAndInitGuestWidescreen() {
        constexpr float kOrig169 = 16.0f / 9.0f;
        constexpr float kOrig43  = 4.0f / 3.0f;
        const float v_init = mem.readf32(kGuestAddrAspectCamInit);
        const float v_proj = mem.readf32(kGuestAddrAspectCamProj);
        const float v_ui   = mem.readf32(kGuestAddrAspectUiProj);
        const float v_c43  = mem.readf32(kGuestAddrCutsceneFov43);
        guest_widescreen_verified =
            std::fabs(v_init - kOrig169) < 1e-3f &&
            std::fabs(v_proj - kOrig169) < 1e-3f &&
            std::fabs(v_ui   - kOrig169) < 1e-3f &&
            std::fabs(v_c43  - kOrig43)  < 1e-3f;
        ge.setNativeGuestWidescreen(guest_widescreen_verified);
        if (guest_widescreen_verified) {
            last_patched_aspect = 0.0f;
            applyGuestWidescreenAspect(init_display_aspect);
        } else if (log_fp) {
            std::fprintf(log_fp,
                "[widescreen] Guest aspect constants did not match expected ELF (init=%.4f proj=%.4f ui=%.4f c43=%.4f); keeping GE fallback\n",
                v_init, v_proj, v_ui, v_c43);
            std::fflush(log_fp);
        }
    }

    void applyGuestWidescreenAspect(float display_aspect) {
        if (!guest_widescreen_verified) return;
        if (display_aspect <= 0.25f || display_aspect > 10.0f) return;
        constexpr float kOrig169 = 16.0f / 9.0f;
        const float target_aspect = patch_widescreen
            ? std::clamp(display_aspect, 1.0f, 3.0f)
            : kOrig169;
        if (std::fabs(target_aspect - last_patched_aspect) < 1e-4f) return;
        const float cutscene_c43 = 0.75f * target_aspect;
        mem.writef32(kGuestAddrAspectCamInit, target_aspect);
        mem.writef32(kGuestAddrAspectCamProj, target_aspect);
        mem.writef32(kGuestAddrAspectUiProj,  target_aspect);
        mem.writef32(kGuestAddrCutsceneFov43, cutscene_c43);
        last_patched_aspect = target_aspect;
        if (log_fp) {
            std::fprintf(log_fp,
                "[widescreen] Patched guest camera/frustum aspect -> %.4f (c8204=%.4f, enabled=%d)\n",
                target_aspect, cutscene_c43, patch_widescreen ? 1 : 0);
            std::fflush(log_fp);
        }
    }

    static void modLogBridge(void* user, const char* msg) {
        auto* self = static_cast<Impl*>(user);
        if (!self || !self->log_fp || !msg) return;
        std::fprintf(self->log_fp, "%s\n", msg);
        std::fflush(self->log_fp);
    }

    Impl(PspMemory& m, const PortConfig& cfg)
        : mem(m),
          debug_log(cfg.debug_console),
          fps_limit(cfg.fps_limit),
          game_data_dir(cfg.game_data_dir),
          mouse_camera(cfg.mouse_camera),
          mouse_sensitivity(static_cast<float>(cfg.mouse_sensitivity)),
          gamepad_sensitivity(static_cast<float>(cfg.gamepad_sensitivity)),
          invert_camera_x(cfg.invert_camera_x),
          invert_camera_y(cfg.invert_camera_y),
          patch_widescreen(cfg.patch_widescreen) {
        if (debug_log) {
            log_fp = _fsopen("ben10_boot.log", "w", _SH_DENYNO);
        } else {
            log_fp = nullptr;
        }
        mods.setLogCallback(&Impl::modLogBridge, this);
        mods.init(cfg.mods_dir, cfg.enabled_mods, cfg.dump_textures);
        vo_player_.indexBanks(mods.collectVoBanks(), log_fp);
        ge.setModManager(&mods);
        {
            std::filesystem::path ttf_ov;
            if (mods.hasArcvOverride(PspModManager::crc32("global/ben10.ttf"), ttf_ov)) {
                const bool ok = hd_font.initFromFile(ttf_ov);
                if (log_fp) {
                    std::fprintf(log_fp, "[hd_font] DirectWrite 4x HD font rasterizer %s: %s\n",
                                 ok ? "initialized" : "failed", ttf_ov.string().c_str());
                    std::fflush(log_fp);
                }
            }
        }
        init_display_aspect = (cfg.width > 0 && cfg.height > 0)
            ? (static_cast<float>(cfg.width) / static_cast<float>(cfg.height))
            : (16.0f / 9.0f);
        ge.setWidescreenConfig(cfg.patch_widescreen, init_display_aspect);
        ge.d3d.setQualityOptions(cfg.msaa, cfg.texture_filter, cfg.vsync, cfg.sharpness);
        ge.d3d.setPostProcessOptions(
            cfg.fxaa,
            cfg.bloom,
            cfg.bloom_intensity,
            cfg.color_vibrance,
            cfg.vignette,
            cfg.debanding,
            cfg.psp_grid,
            cfg.chromatic_aberration,
            cfg.cel_outline);
        ge.d3d.setFpsOverlay(cfg.fps_counter == "overlay", 0, 0);
        audio_engine.setOutputDeviceName(cfg.audio_device);
        psmf.setSkipIntroVideos(cfg.skip_intro_videos);
        if (log_fp) {
            std::fprintf(log_fp,
                         "[d3d11] Quality: msaa=%dx (req=%d) filter=%s vsync=%d sharpness=%d%% fxaa=%d bloom=%d(%s) vibrance=%d vignette=%d deband=%d psp_grid=%d ca=%d cel=%d fps_counter=%s monitor=%d\n",
                         ge.d3d.effectiveMsaa(), cfg.msaa, cfg.texture_filter.c_str(),
                         cfg.vsync ? 1 : 0, cfg.sharpness,
                         cfg.fxaa ? 1 : 0, cfg.bloom ? 1 : 0, cfg.bloom_intensity.c_str(),
                         cfg.color_vibrance ? 1 : 0, cfg.vignette ? 1 : 0,
                         cfg.debanding ? 1 : 0, cfg.psp_grid ? 1 : 0,
                         cfg.chromatic_aberration ? 1 : 0, cfg.cel_outline ? 1 : 0,
                         cfg.fps_counter.c_str(), cfg.monitor_index);
            std::fprintf(log_fp, "[config] Audio device='%s' mute_unfocused=%d skip_intro=%d discord_rpc=%d widescreen=%d (aspect_x=%.3f)\n",
                         cfg.audio_device.c_str(), cfg.mute_on_focus_loss ? 1 : 0,
                         cfg.skip_intro_videos ? 1 : 0, cfg.discord_rpc ? 1 : 0,
                         cfg.patch_widescreen ? 1 : 0, ge.currentAspectScaleX());
            std::fprintf(log_fp, "[mods] Loaded %zu mod(s): %zu texture override(s), %zu file root(s), %zu arcv override(s), %zu string patch(es), encoding=%s, dump=%d\n",
                         mods.loadedModCount(), mods.textureOverrideCount(), mods.fileRootCount(),
                         mods.arcvOverrideCount(), mods.stringPatchCount(),
                         mods.isCp1251Mode() ? "cp1251" : "cp1252",
                         mods.dumpEnabled() ? 1 : 0);
            for (const auto& mn : mods.loadedMods()) {
                std::fprintf(log_fp, "[mods]   active: %s\n", mn.c_str());
            }
            std::fflush(log_fp);
        }
        threads[1] = ThreadObj{1, "root_thread", 0, 32, 0x0BFFF000, 0x40000, 0x0BFFC000, 0, true};
        std::string arcv_path = (std::filesystem::path(game_data_dir) / "PSP_GAME" / "USRDIR" / "psp_ben10.bin").string();
        if (mods.fileRootCount() > 0) {
            const std::string ov_arcv = mods.resolveFileOverride("PSP_GAME/USRDIR/psp_ben10.bin");
            if (!ov_arcv.empty()) arcv_path = ov_arcv;
        }
        if (main_arcv.open(arcv_path)) {
            size_t patched_strs = 0;
            const size_t arcv_ov = main_arcv.applyModOverrides(mods, patched_strs);
            if (debug_log) {
                std::printf("[arcv] Opened psp_ben10.bin: %u entries, %u bytes\n",
                            main_arcv.entryCount(), main_arcv.totalSize());
                if (arcv_ov > 0) {
                    std::printf("[mods] Virtual ARCV: %zu entry override(s) (%zu CARC package(s)), %zu patched string(s), encoding=%s\n",
                                arcv_ov, main_arcv.carcPatchedCount(), patched_strs,
                                mods.isCp1251Mode() ? "cp1251" : "cp1252");
                }
                std::fflush(stdout);
                if (log_fp) {
                    std::fprintf(log_fp, "[arcv] Opened psp_ben10.bin: %u entries, %u bytes\n",
                                 main_arcv.entryCount(), main_arcv.totalSize());
                    if (arcv_ov > 0) {
                        std::fprintf(log_fp, "[mods] Virtual ARCV: %zu entry override(s) (%zu CARC package(s)), %zu patched string(s), encoding=%s\n",
                                     arcv_ov, main_arcv.carcPatchedCount(), patched_strs,
                                     mods.isCp1251Mode() ? "cp1251" : "cp1252");
                    }
                    std::fflush(log_fp);
                }
            }
        }
    }

    void logAudioStatsOnce() {
        if (audio_stats_logged.exchange(true)) return;
        const auto ast = audio_engine.getStats();
        if (log_fp) {
            std::fprintf(log_fp,
                "[audio_stats] blocks=%llu underruns=%llu mixMax=%d mixClip=%llu pos=%llu neg=%llu ch8_sub=%llu ch8_nz=%llu ch8_max=%d ch8_clip=%llu ch8_drop=%llu\n",
                static_cast<unsigned long long>(ast.hw_blocks_written),
                static_cast<unsigned long long>(ast.hw_underruns),
                ast.mix_max_abs,
                static_cast<unsigned long long>(ast.mix_clipped),
                static_cast<unsigned long long>(ast.pos_samples),
                static_cast<unsigned long long>(ast.neg_samples),
                static_cast<unsigned long long>(ast.ch8_submits),
                static_cast<unsigned long long>(ast.ch8_nonzero),
                ast.ch8_max_abs,
                static_cast<unsigned long long>(ast.ch8_clipped),
                static_cast<unsigned long long>(ast.ch8_dropped));
            std::fflush(log_fp);
        }
    }

    ~Impl() {
        logAudioStatsOnce();
        shutdown.store(true);
        psmf.stopPlayback();
        audio_engine.shutdown();
        for (auto& t : spawned_threads) {
            if (t.joinable()) t.join();
        }
        std::lock_guard<std::recursive_mutex> lk(mu);
        for (auto& kv : files) {
            if (kv.second.fp) std::fclose(kv.second.fp);
        }
        if (log_fp) std::fclose(log_fp);
    }

    uint32_t allocMemLocked(uint32_t size, uint32_t align = 16) {
        if (align < 16) align = 16;
        uint32_t aligned = (heap_cursor + align - 1) & ~(align - 1);
        if (aligned + size >= heap_end) return 0;
        heap_cursor = aligned + size;
        return aligned;
    }

    static bool isValidGuestPtr(uint32_t addr) {
        return addr >= 0x08800000u && addr < 0x0BF00000u;
    }

    bool isGamePaused() const {
        const uint32_t g_game = mem.read32(0x08c89ba0u);
        if (!isValidGuestPtr(g_game)) return true;
        const uint32_t st = mem.read32(g_game + 168u);
        if (st == 9u) return true;
        const uint8_t b51 = mem.read8(g_game + 51u);
        const uint8_t b55 = mem.read8(g_game + 55u);
        if (st == 2u || st == 4u) return (b51 != 0u);
        if (mem.read32(g_game + 6328u) == 0u || mem.read32(g_game + 6344u) != 0u) {
            return ((b55 & 2u) != 0u);
        }
        return (b51 != 0u);
    }

    bool isInGameplay() const {
        const uint32_t g_game = mem.read32(0x08c89ba0u);
        if (!isValidGuestPtr(g_game)) return false;
        if (mem.read32(g_game + 168u) != 1u || isGamePaused()) return false;
        const uint32_t pm = mem.read32(0x08c36464u);
        if (!isValidGuestPtr(pm)) return false;
        const uint32_t cur_cam = mem.read32(pm + 60u);
        if (!isValidGuestPtr(cur_cam)) return false;
        return had_player_control.load() && active_gameplay_pm.load() == pm;
    }

    void triggerRumblePulse(float low, float high, uint32_t duration_ms) {
        const uint64_t now = GetTickCount64();
        const uint64_t until = now + static_cast<uint64_t>(duration_ms);
        if (now >= rumble_pulse_until_ms || low >= rumble_pulse_low || high >= rumble_pulse_high) {
            rumble_pulse_low = std::max((now < rumble_pulse_until_ms) ? rumble_pulse_low : 0.0f, std::clamp(low, 0.0f, 1.0f));
            rumble_pulse_high = std::max((now < rumble_pulse_until_ms) ? rumble_pulse_high : 0.0f, std::clamp(high, 0.0f, 1.0f));
            rumble_pulse_until_ms = std::max(rumble_pulse_until_ms, until);
        }
    }

    void updateRumbleState(uint32_t pm, bool active_play) {
        if (!active_play || photo_mode_active.load(std::memory_order_relaxed) || !isValidGuestPtr(pm)) {
            rumble_left.store(0, std::memory_order_relaxed);
            rumble_right.store(0, std::memory_order_relaxed);
            return;
        }
        float low = 0.0f;
        float high = 0.0f;
        const uint32_t cur_cam = mem.read32(pm + 60u);
        if (isValidGuestPtr(cur_cam)) {
            const float shake_timer = mem.readf32(cur_cam + 96u);
            const float shake_amp = mem.readf32(cur_cam + 92u);
            if (std::isfinite(shake_timer) && std::isfinite(shake_amp) && shake_timer > 0.0f && shake_amp > 0.002f) {
                low = std::max(low, std::clamp(shake_amp * 2.5f, 0.35f, 1.0f));
                high = std::max(high, std::clamp(shake_amp * 1.8f, 0.25f, 0.85f));
            }
        }
        const uint32_t actor = mem.read32(pm + 88u);
        if (last_player_actor != 0u && isValidGuestPtr(actor) && actor != last_player_actor) {
            triggerRumblePulse(0.75f, 0.55f, 320u);
        }
        if (isValidGuestPtr(actor)) last_player_actor = actor;

        if (GetTickCount64() < rumble_pulse_until_ms) {
            low = std::max(low, rumble_pulse_low);
            high = std::max(high, rumble_pulse_high);
        } else {
            rumble_pulse_low = 0.0f;
            rumble_pulse_high = 0.0f;
        }
        rumble_left.store(static_cast<uint16_t>(std::clamp(low, 0.0f, 1.0f) * 65535.0f), std::memory_order_relaxed);
        rumble_right.store(static_cast<uint16_t>(std::clamp(high, 0.0f, 1.0f) * 65535.0f), std::memory_order_relaxed);
    }

    void trackPlayerCameraControl(const PspCpuContext& ctx) {
        if (ctx.r[31] != 0x0880e210u) return; // PlayerMgr::update -> cur_cam->update
        const uint32_t g_game = mem.read32(0x08c89ba0u);
        if (!isValidGuestPtr(g_game)) {
            had_player_control.store(false);
            active_gameplay_pm.store(0u);
            last_player_actor = 0u;
            updateRumbleState(0u, false);
            return;
        }
        const uint32_t st = mem.read32(g_game + 168u);
        if (st == 2u || st == 3u || st == 5u || st == 6u) {
            had_player_control.store(false);
            active_gameplay_pm.store(0u);
            last_player_actor = 0u;
            updateRumbleState(0u, false);
            return;
        }
        if (st != 1u) {
            updateRumbleState(0u, false);
            return;
        }
        const uint32_t pm = mem.read32(0x08c36464u);
        if (!isValidGuestPtr(pm)) {
            updateRumbleState(0u, false);
            return;
        }
        if (active_gameplay_pm.load() != pm) {
            active_gameplay_pm.store(pm);
            had_player_control.store(false);
            last_player_actor = mem.read32(pm + 88u);
        }
        const bool paused = isGamePaused();
        if (ctx.r[5] != 0u && ctx.f[12] > 0.0f && !paused) {
            had_player_control.store(true);
        }
        updateRumbleState(pm, had_player_control.load() && !paused);
    }

    void applyCameraRotation(PspCpuContext& ctx) {
        free_cam_rotated_addr.store(0u, std::memory_order_relaxed);
        float mdx = 0.0f;
        float mdy = 0.0f;
        {
            std::lock_guard<std::mutex> lk(mouse_mu);
            mdx = pending_mouse_dx;
            mdy = pending_mouse_dy;
            pending_mouse_dx = 0.0f;
            pending_mouse_dy = 0.0f;
        }
        const float rx = host_rx.load();
        const float ry = host_ry.load();

        const uint32_t cam = ctx.r[4];
        const uint32_t input = ctx.r[5];
        const float dt = ctx.f[12];
        if (!isValidGuestPtr(cam)) return;
        if (input == 0u || dt <= 0.0f || dt > 0.25f) return;
        if (mem.read32(cam + 100u) != 0u) return; // lockcamera active
        if (isGamePaused()) return;

        const uint32_t cam_flags = mem.read32(cam + 356u);
        if ((cam_flags & 0x0100u) != 0u) return; // manual rotation locked
        if ((cam_flags & 0x0002u) != 0u && mem.read32(cam + 352u) != 0u) return; // POI focus lock

        const uint32_t pm = mem.read32(0x08c36464u);
        if (!isValidGuestPtr(pm)) return;
        if (mem.read32(pm + 60u) != cam || mem.read32(pm + 76u) != cam) return; // only free BallNChainCamera

        const float signX = invert_camera_x ? -1.0f : 1.0f;
        const float signY = invert_camera_y ? -1.0f : 1.0f;
        float dYaw = 0.0f;
        float dPitch = 0.0f;
        if (mouse_camera) {
            dYaw += mdx * 0.0045f * mouse_sensitivity * signX;
            dPitch += mdy * 0.0035f * mouse_sensitivity * signY;
        }
        dYaw += rx * 2.4f * dt * gamepad_sensitivity * signX;
        dPitch += ry * 1.8f * dt * gamepad_sensitivity * signY;

        if (std::fabs(dYaw) < 1e-6f && std::fabs(dPitch) < 1e-6f) return;

        const uint32_t desc = mem.read32(cam + 360u);
        if (!isValidGuestPtr(desc)) return;

        const float tx = mem.readf32(cam + 80u);
        const float ty = mem.readf32(cam + 84u);
        const float tz = mem.readf32(cam + 88u);

        const float cx = mem.readf32(cam + 128u);
        const float cz = mem.readf32(cam + 136u);
        const float dx = cx - tx;
        const float dz = cz - tz;
        const float lenXZ = std::sqrt(dx * dx + dz * dz);
        if (!std::isfinite(lenXZ) || lenXZ < 1e-4f) return;

        float dist = mem.readf32(cam + 268u);
        if (!std::isfinite(dist) || dist < 0.15f) {
            dist = mem.readf32(desc + 0u);
        }
        if (!std::isfinite(dist) || dist < 0.15f) {
            dist = lenXZ;
        }

        float pmin = mem.readf32(desc + 28u);
        float pmax = mem.readf32(desc + 32u);
        if (!std::isfinite(pmin) || !std::isfinite(pmax) || std::fabs(pmax - pmin) < 1e-3f) {
            pmin = -0.35f;
            pmax = 1.15f;
        } else if (pmin > pmax) {
            std::swap(pmin, pmax);
        }

        float curPitch = mem.readf32(cam + 276u);
        if (!std::isfinite(curPitch)) curPitch = 0.25f;
        const float newPitch = std::clamp(curPitch + dPitch, pmin, pmax);

        const float cosY = std::cos(dYaw);
        const float sinY = std::sin(dYaw);
        const float ndx = dx * cosY - dz * sinY;
        const float ndz = dx * sinY + dz * cosY;
        const float nlen = std::sqrt(ndx * ndx + ndz * ndz);
        if (!std::isfinite(nlen) || nlen < 1e-4f) return;

        const float ux = ndx / nlen;
        const float uz = ndz / nlen;
        const float cosP = std::cos(newPitch);
        const float sinP = std::sin(newPitch);

        mem.writef32(cam + 128u, tx + ux * (cosP * dist));
        mem.writef32(cam + 132u, ty + sinP * dist);
        mem.writef32(cam + 136u, tz + uz * (cosP * dist));
        mem.writef32(cam + 276u, newPitch);
        mem.writef32(cam + 280u, newPitch);
        if ((cam_flags & 0x0001u) != 0u) {
            mem.write32(cam + 356u, cam_flags & ~0x0001u);
        }
        free_cam_rotated_addr.store(cam, std::memory_order_relaxed);
    }

    std::string resolveHostPath(const std::string& psp_path) const {
        std::string p = psp_path;
        for (char& c : p) {
            if (c == '\\') c = '/';
        }
        auto colon = p.find(":/");
        if (colon != std::string::npos) {
            p = p.substr(colon + 2);
        } else {
            colon = p.find(':');
            if (colon != std::string::npos) p = p.substr(colon + 1);
        }
        while (!p.empty() && p.front() == '/') p.erase(p.begin());

        const std::string mod_ov = mods.resolveFileOverride(p);
        if (!mod_ov.empty()) return mod_ov;

        std::filesystem::path base(game_data_dir);
        std::filesystem::path cand1 = base / "PSP_GAME" / "USRDIR" / p;
        if (std::filesystem::exists(cand1)) return cand1.string();
        std::filesystem::path cand2 = base / p;
        if (std::filesystem::exists(cand2)) return cand2.string();
        return cand1.string();
    }

    bool isMainArcvPath(const std::string& psp_path) const {
        if (!main_arcv.isOpen() || !main_arcv.hasVirtualOverrides()) return false;
        return PspModManager::normalizeRelPath(psp_path) == "psp_ben10.bin";
    }

    enum DevItemId : int {
        DEV_ISDEBUGRENDER = 0,
        DEV_FREEZEENERGY,
        DEV_LEVELSELECT,
        DEV_ADDHEALTH,
        DEV_UNLOCKCAMERA,
        DEV_DEBUGTABLE,
        DEV_UNLOCKMOVE,
        DEV_ADDLIFE,
        DEV_CAMSHAKE,
        DEV_KILLALL,
        DEV_SETNODIE,
        DEV_SETINVULN,
        DEV_SETSCALE,
        DEV_SETANIMSPD,
        DEV_SETDMGMULT,
        DEV_DONTRENDER,
        DEV_FREEZEPOSE,
        DEV_RESTARTCP,
        DEV_ITEM_COUNT
    };

    struct DevMissionInfo {
        uint32_t world_idx = 0;
        uint32_t crc = 0;
        int32_t order = 0;
        uint32_t unlocked = 0;
    };

    struct GuestPtrs {
        uint32_t g_game = 0;
        uint32_t world = 0;
        uint32_t pm = 0;
        uint32_t cam = 0;
        uint32_t actor = 0;
        uint32_t p0 = 0;
        uint32_t model = 0;
        uint32_t anim = 0;
    };

    std::atomic<bool> dev_menu_open{false};
    std::atomic<bool> dev_debug_table{false};
    std::atomic<bool> dev_debug_render{false};
    std::atomic<bool> dev_freeze_energy{false};
    std::atomic<bool> dev_nodie{false};
    std::atomic<bool> dev_invulnerable{false};
    std::atomic<bool> dev_dont_render{false};
    std::atomic<bool> dev_freeze_pose{false};
    std::atomic<uint32_t> cached_world_ptr{0};

    mutable std::mutex dev_mu;
    int dev_selected = 0;
    int dev_level_cursor = 0;
    int dev_scale_idx = 1; // 0:0.5x, 1:1.0x, 2:1.5x, 3:2.0x
    int dev_anim_idx = 1;  // 0:0.5x, 1:1.0x, 2:1.5x, 3:2.0x
    int dev_dmg_idx = 0;   // 0:1.0x, 1:5.0x, 2:10.0x
    bool dev_enforce_scale = false;
    bool dev_enforce_anim = false;
    bool dev_enforce_dmg = false;
    std::vector<int> dev_pending_actions;
    uint32_t dev_tick_counter = 0;
    bool dev_missions_logged = false;

    inline static constexpr float kScaleChoices[4] = {0.5f, 1.0f, 1.5f, 2.0f};
    inline static constexpr float kDmgChoices[3] = {1.0f, 5.0f, 10.0f};

    void trackWorldPtr(uint32_t cand) {
        if (!isValidGuestPtr(cand)) return;
        const uint32_t cnt = mem.read32(cand + 824u);
        if (cnt > 0u && cnt <= 64u) {
            const uint32_t m0 = mem.read32(cand + 828u);
            if (isValidGuestPtr(m0)) {
                cached_world_ptr.store(cand, std::memory_order_relaxed);
            }
        }
    }

    uint32_t getWorldPtr() const {
        const uint32_t cw = cached_world_ptr.load(std::memory_order_relaxed);
        if (isValidGuestPtr(cw)) {
            const uint32_t cnt = mem.read32(cw + 824u);
            if (cnt > 0u && cnt <= 64u) return cw;
        }
        const int32_t widx = static_cast<int32_t>(mem.read32(0x08c8a90cu));
        if (widx >= 0 && widx <= 32) {
            const uint32_t entry = mem.read32(0x08c8a88cu + static_cast<uint32_t>(widx) * 8u);
            if (isValidGuestPtr(entry)) {
                const uint32_t w = mem.read32(entry + 20u);
                if (isValidGuestPtr(w)) return w;
            }
        }
        return 0u;
    }

    uint32_t lookupHashMap(uint32_t map_ptr, uint32_t key) const {
        if (!isValidGuestPtr(map_ptr)) return 0u;
        const uint32_t bucket = key % 17u;
        for (uint32_t tbl_off : {8u, 12u}) {
            const uint32_t tbl = mem.read32(map_ptr + tbl_off);
            if (!isValidGuestPtr(tbl)) continue;
            uint32_t buckets = tbl;
            if (tbl_off == 8u) {
                buckets = mem.read32(tbl + 12u);
                if (!isValidGuestPtr(buckets)) continue;
            }
            uint32_t node = mem.read32(buckets + bucket * 4u);
            for (int hops = 0; hops < 64 && isValidGuestPtr(node); ++hops) {
                if (mem.read32(node + 4u) == key) {
                    return node + 8u;
                }
                node = mem.read32(node);
            }
        }
        return 0u;
    }

    uint32_t getActiveMissionPtr() const {
        const uint32_t mgr = mem.read32(0x08c8a928u);
        if (!isValidGuestPtr(mgr)) return 0u;
        const uint32_t map_ptr = mem.read32(mgr + 4u);
        const uint32_t slot = lookupHashMap(map_ptr, 0x66a3f26cu);
        if (!isValidGuestPtr(slot)) return 0u;
        const uint32_t mission = mem.read32(slot + 4u);
        return isValidGuestPtr(mission) ? mission : 0u;
    }

    GuestPtrs readGuestPtrs() const {
        GuestPtrs g{};
        const uint32_t gg = mem.read32(0x08c89ba0u);
        if (isValidGuestPtr(gg)) g.g_game = gg;
        g.world = getWorldPtr();
        const uint32_t pm = mem.read32(0x08c36464u);
        if (isValidGuestPtr(pm)) {
            g.pm = pm;
            const uint32_t cam = mem.read32(pm + 60u);
            if (isValidGuestPtr(cam)) g.cam = cam;
            const uint32_t act = mem.read32(pm + 88u);
            if (isValidGuestPtr(act)) {
                g.actor = act;
                const uint32_t p0 = mem.read32(act + 52u);
                if (isValidGuestPtr(p0)) {
                    g.p0 = p0;
                    const uint32_t mdl = mem.read32(p0 + 436u);
                    if (isValidGuestPtr(mdl)) {
                        g.model = mdl;
                        const uint32_t anm = mem.read32(mdl + 708u);
                        if (isValidGuestPtr(anm)) g.anim = anm;
                    }
                }
            }
        }
        return g;
    }

    static const char* missionLabelFromCrc(uint32_t crc) {
        switch (crc) {
            case 0x104F8891u: return "Bellwood";
            case 0x66BF9C9Au: return "Vulpin";
            case 0x9F33B186u: return "Terradino";
            case 0xD489623Au: return "Encephalonus IV";
            case 0xB9464F12u: return "Anur Phaetos";
            case 0x9487D790u: return "MorOtesi";
            case 0xCED8C1F3u: return "Null Void";
            case 0xD0FE9E0Au: return "Bellwood Return";
            case 0x77A26F7Du: return "Space Travel 1";
            case 0xEEAB3EC7u: return "Space Travel 2";
            case 0x99AC0E51u: return "Space Travel 3";
            case 0x07C89BF2u: return "Space Travel 4";
            case 0x70CFAB64u: return "Space Travel 5";
            default: return nullptr;
        }
    }

    std::vector<DevMissionInfo> collectWorldMissions(uint32_t world) const {
        std::vector<DevMissionInfo> out;
        if (!isValidGuestPtr(world)) return out;
        const uint32_t cnt = std::min<uint32_t>(mem.read32(world + 824u), 64u);
        out.reserve(cnt);
        for (uint32_t i = 0; i < cnt; ++i) {
            const uint32_t mptr = mem.read32(world + 828u + i * 4u);
            if (!isValidGuestPtr(mptr)) continue;
            const uint32_t crc = mem.read32(mptr + 8u);
            if (crc == 0u || crc == 0xD87F7E0Cu || crc == 0xB6156075u) continue; // skip stripped test/danger
            DevMissionInfo info{};
            info.world_idx = i;
            info.crc = crc;
            info.order = static_cast<int32_t>(mem.read32(mptr + 4u));
            info.unlocked = mem.read32(mptr + 28u);
            out.push_back(info);
        }
        return out;
    }

    void writeDevToast(const char* fmt, ...) const {
        char buf[128];
        va_list ap;
        va_start(ap, fmt);
        std::vsnprintf(buf, sizeof(buf), fmt, ap);
        va_end(ap);
        ge.d3d.showHudNotification(buf, 2200);
        if (log_fp) {
            std::fprintf(log_fp, "[devtools] %s\n", buf);
            std::fflush(log_fp);
        }
    }

    std::vector<std::string> buildDebugTableLines(const GuestPtrs& g, const std::vector<DevMissionInfo>& missions) const {
        std::vector<std::string> lines;
        lines.reserve(16);
        const uint32_t st = g.g_game ? mem.read32(g.g_game + 168u) : 0u;
        const int paused = isGamePaused() ? 1 : 0;
        const int32_t cur_m_idx = g.world ? static_cast<int32_t>(mem.read32(g.world + 1120u)) : -1;
        const int lives = g.pm ? static_cast<int>(static_cast<int8_t>(mem.read8(g.pm + 4u))) : 0;

        float px = 0.0f, py = 0.0f, pz = 0.0f;
        float hp = 0.0f, max_hp = 0.0f, en = 0.0f, max_en = 0.0f, dmg_mul = 1.0f, pscale = 1.0f, anim_spd = 1.0f;
        uint32_t pf0 = 0u, pf1 = 0u;
        if (g.p0) {
            px = mem.readf32(g.p0 + 192u);
            py = mem.readf32(g.p0 + 196u);
            pz = mem.readf32(g.p0 + 200u);
            hp = mem.readf32(g.p0 + 1100u);
            max_hp = mem.readf32(g.p0 + 1104u);
            en = mem.readf32(g.p0 + 1140u);
            max_en = mem.readf32(g.p0 + 1136u);
            pf0 = mem.read32(g.p0 + 408u);
            pf1 = mem.read32(g.p0 + 412u);
            dmg_mul = mem.readf32(g.p0 + 1304u);
            pscale = mem.readf32(g.p0 + 352u);
        }
        if (g.model) anim_spd = mem.readf32(g.model + 48u);

        uint32_t cam_lock = 0u;
        float shake_amp = 0.0f, ex = 0.0f, ey = 0.0f, ez = 0.0f;
        if (g.cam) {
            cam_lock = mem.read32(g.cam + 100u);
            shake_amp = mem.readf32(g.cam + 92u);
            ex = mem.readf32(g.cam + 128u);
            ey = mem.readf32(g.cam + 132u);
            ez = mem.readf32(g.cam + 136u);
        }

        DisplayFrameState ds{};
        {
            std::lock_guard<std::recursive_mutex> lk(mu);
            ds = display;
        }

        const float hp_pct = (max_hp > 1e-4f) ? (hp / max_hp) * 100.0f : 0.0f;
        const float en_pct = (max_en > 1e-4f) ? (en / max_en) * 100.0f : 0.0f;

        char buf[160];
        lines.emplace_back("Engine  : Papaya DragonScript / Havok");
        std::snprintf(buf, sizeof(buf), "Game    : 0x%08X  st=%u  paused=%d", g.g_game, st, paused);
        lines.emplace_back(buf);
        std::snprintf(buf, sizeof(buf), "World   : 0x%08X  missions=%zu  idx=%d", g.world, missions.size(), cur_m_idx);
        lines.emplace_back(buf);
        std::snprintf(buf, sizeof(buf), "PlrMgr  : 0x%08X  lives=%d", g.pm, lives);
        lines.emplace_back(buf);
        std::snprintf(buf, sizeof(buf), "Person  : 0x%08X  actor=0x%08X", g.p0, g.actor);
        lines.emplace_back(buf);
        std::snprintf(buf, sizeof(buf), "PosXYZ  : %.2f, %.2f, %.2f", px, py, pz);
        lines.emplace_back(buf);
        std::snprintf(buf, sizeof(buf), "Health  : %.0f%% (%.2f / %.2f)", hp_pct, hp, max_hp);
        lines.emplace_back(buf);
        std::snprintf(buf, sizeof(buf), "Energy  : %.0f%% (%.2f / %.2f)%s", en_pct, en, max_en,
                      dev_freeze_energy.load(std::memory_order_relaxed) ? " [FROZEN]" : "");
        lines.emplace_back(buf);
        std::snprintf(buf, sizeof(buf), "Flags   : %08X:%08X nodie=%d inv=%d",
                      pf0, pf1, (pf0 & 0x20u) ? 1 : 0, (pf0 & 0x00200000u) ? 1 : 0);
        lines.emplace_back(buf);
        std::snprintf(buf, sizeof(buf), "Mods    : scale=%.2fx anim=%.2fx dmg=%.1fx", pscale, anim_spd, dmg_mul);
        lines.emplace_back(buf);
        std::snprintf(buf, sizeof(buf), "Camera  : 0x%08X  lock=%u  shake=%.2f", g.cam, cam_lock, shake_amp);
        lines.emplace_back(buf);
        std::snprintf(buf, sizeof(buf), "CamEye  : %.2f, %.2f, %.2f", ex, ey, ez);
        lines.emplace_back(buf);
        std::snprintf(buf, sizeof(buf), "Render  : wire=%d  draws=%u  verts=%u",
                      ge.d3d.isDebugWireframe() ? 1 : 0, ge.d3d.lastDrawCalls(), ge.d3d.lastVertexCount());
        lines.emplace_back(buf);
        std::snprintf(buf, sizeof(buf), "Frame   : %dx%d  #%llu",
                      ds.width, ds.height, static_cast<unsigned long long>(ds.frame_count));
        lines.emplace_back(buf);
        return lines;
    }

    void updateDevOverlays(bool force_debug_table = false) {
        const bool menu_open = dev_menu_open.load(std::memory_order_relaxed);
        const bool dbg_open = dev_debug_table.load(std::memory_order_relaxed);
        if (!menu_open && !dbg_open && !force_debug_table) {
            ge.d3d.setDevMenuOverlay(false, "", {}, -1, "");
            ge.d3d.setDebugTableOverlay(false, "", {});
            return;
        }

        const GuestPtrs g = readGuestPtrs();
        const auto missions = collectWorldMissions(g.world);

        if (menu_open) {
            int sel = 0;
            int lvl_cur = 0;
            int s_idx = 1;
            int a_idx = 1;
            int d_idx = 0;
            {
                std::lock_guard<std::mutex> lk(dev_mu);
                if (!missions.empty()) {
                    dev_level_cursor = std::clamp(dev_level_cursor, 0, static_cast<int>(missions.size()) - 1);
                } else {
                    dev_level_cursor = 0;
                }
                sel = dev_selected;
                lvl_cur = dev_level_cursor;
                s_idx = dev_scale_idx;
                a_idx = dev_anim_idx;
                d_idx = dev_dmg_idx;
            }

            const bool cam_locked = g.cam ? (mem.read32(g.cam + 100u) != 0u) : false;
            std::vector<std::string> lines;
            lines.reserve(DEV_ITEM_COUNT);
            char row[160];

            std::snprintf(row, sizeof(row), "%-26s [%s]", "isdebugrender", dev_debug_render.load() ? "ON" : "OFF");
            lines.emplace_back(row);

            std::snprintf(row, sizeof(row), "%-26s [%s]", "freezeenergy", dev_freeze_energy.load() ? "ON" : "OFF");
            lines.emplace_back(row);

            if (!missions.empty()) {
                const auto& mi = missions[static_cast<size_t>(lvl_cur)];
                const char* mname = missionLabelFromCrc(mi.crc);
                if (mname) {
                    std::snprintf(row, sizeof(row), "%-26s <%02u: %s>", "levelselect",
                                  mi.world_idx + 1u, mname);
                } else {
                    std::snprintf(row, sizeof(row), "%-26s <#%02u 0x%08X>", "levelselect",
                                  mi.world_idx + 1u, mi.crc);
                }
            } else {
                std::snprintf(row, sizeof(row), "%-26s <world n/a>", "levelselect");
            }
            lines.emplace_back(row);

            std::snprintf(row, sizeof(row), "%-26s [HEAL]", "playermgr:addhealth");
            lines.emplace_back(row);

            std::snprintf(row, sizeof(row), "%-26s [%s]", "playermgr:unlockcamera", cam_locked ? "LOCKED" : "UNLOCKED");
            lines.emplace_back(row);

            std::snprintf(row, sizeof(row), "%-26s [%s]", "DebugTable", dbg_open ? "ON" : "OFF");
            lines.emplace_back(row);

            std::snprintf(row, sizeof(row), "%-26s [RUN]", "playermgr:unlockmovement");
            lines.emplace_back(row);

            std::snprintf(row, sizeof(row), "%-26s [+1]", "playermgr:addlife");
            lines.emplace_back(row);

            std::snprintf(row, sizeof(row), "%-26s [TEST]", "playermgr:camerashake");
            lines.emplace_back(row);

            std::snprintf(row, sizeof(row), "%-26s [RUN]", "playermgr:killall");
            lines.emplace_back(row);

            std::snprintf(row, sizeof(row), "%-26s [%s]", "person:setnodie", dev_nodie.load() ? "ON" : "OFF");
            lines.emplace_back(row);

            std::snprintf(row, sizeof(row), "%-26s [%s]", "person:setinvulnerable", dev_invulnerable.load() ? "ON" : "OFF");
            lines.emplace_back(row);

            std::snprintf(row, sizeof(row), "%-26s <%.1fx>", "person:setscale", kScaleChoices[std::clamp(s_idx, 0, 3)]);
            lines.emplace_back(row);

            std::snprintf(row, sizeof(row), "%-26s <%.1fx>", "person:setanimationspeed", kScaleChoices[std::clamp(a_idx, 0, 3)]);
            lines.emplace_back(row);

            std::snprintf(row, sizeof(row), "%-26s <%.0fx>", "person:setdamagemultiplier", kDmgChoices[std::clamp(d_idx, 0, 2)]);
            lines.emplace_back(row);

            std::snprintf(row, sizeof(row), "%-26s [%s]", "person:dontrender", dev_dont_render.load() ? "ON" : "OFF");
            lines.emplace_back(row);

            std::snprintf(row, sizeof(row), "%-26s [%s]", "person:freezepose", dev_freeze_pose.load() ? "ON" : "OFF");
            lines.emplace_back(row);

            std::snprintf(row, sizeof(row), "%-26s [RUN]", "mission:restartcheckpoint");
            lines.emplace_back(row);

            ge.d3d.setDevMenuOverlay(
                true,
                "DragonScript / Havok Dev Menu",
                lines,
                sel,
                "Up/Down Select  |  Left/Right Value  |  Enter Run  |  HOME/Esc Close");
        } else {
            ge.d3d.setDevMenuOverlay(false, "", {}, -1, "");
        }

        if (dbg_open) {
            ge.d3d.setDebugTableOverlay(true, "Havok / Engine DebugTable", buildDebugTableLines(g, missions));
        } else {
            ge.d3d.setDebugTableOverlay(false, "", {});
        }
    }

    void executeDevActionOnGameThread(int item_id) {
        const GuestPtrs g = readGuestPtrs();
        const auto missions = collectWorldMissions(g.world);

        switch (item_id) {
            case DEV_ISDEBUGRENDER: {
                const bool en = !dev_debug_render.load();
                dev_debug_render.store(en);
                ge.d3d.setDebugWireframe(en);
                writeDevToast("isdebugrender: %s", en ? "ON (Wireframe)" : "OFF");
                break;
            }
            case DEV_FREEZEENERGY: {
                const bool en = !dev_freeze_energy.load();
                dev_freeze_energy.store(en);
                if (en && g.p0) {
                    const float max_en = mem.readf32(g.p0 + 1136u);
                    if (std::isfinite(max_en) && max_en > 0.0f) {
                        mem.writef32(g.p0 + 1140u, max_en);
                    }
                }
                writeDevToast("freezeenergy: %s", en ? "ON" : "OFF");
                break;
            }
            case DEV_LEVELSELECT: {
                if (!g.world || missions.empty()) {
                    writeDevToast("levelselect: world not active yet");
                    break;
                }
                int idx = 0;
                {
                    std::lock_guard<std::mutex> lk(dev_mu);
                    dev_level_cursor = std::clamp(dev_level_cursor, 0, static_cast<int>(missions.size()) - 1);
                    idx = dev_level_cursor;
                }
                const auto& m = missions[static_cast<size_t>(idx)];
                mem.write32(g.world + 148u, 1u);
                mem.write32(g.world + 1120u, m.world_idx);
                mem.write32(g.world + 196u, m.crc);
                mem.write32(g.world + 1184u, 1u);
                dev_menu_open.store(false);
                updateDevOverlays();
                const char* mname = missionLabelFromCrc(m.crc);
                if (mname) writeDevToast("levelselect -> %s", mname);
                else writeDevToast("world:worldstart #%u (0x%08X)", m.world_idx + 1u, m.crc);
                break;
            }
            case DEV_ADDHEALTH: {
                if (!g.p0) {
                    writeDevToast("playermgr:addhealth -> not in gameplay");
                    break;
                }
                float max_hp = mem.readf32(g.p0 + 1104u);
                if (!std::isfinite(max_hp) || max_hp <= 0.0f) max_hp = 1.0f;
                mem.writef32(g.p0 + 1100u, max_hp);
                writeDevToast("playermgr:addhealth -> 100%% (%.2f / %.2f)", max_hp, max_hp);
                break;
            }
            case DEV_UNLOCKCAMERA: {
                if (!g.cam) {
                    writeDevToast("playermgr:unlockcamera -> no active camera");
                    break;
                }
                const uint32_t cur = mem.read32(g.cam + 100u);
                const uint32_t nxt = (cur != 0u) ? 0u : 1u;
                mem.write32(g.cam + 100u, nxt);
                writeDevToast("playermgr:unlockcamera -> %s", (nxt == 0u) ? "UNLOCKED" : "LOCKED");
                break;
            }
            case DEV_DEBUGTABLE: {
                const bool en = !dev_debug_table.load();
                dev_debug_table.store(en);
                if (en && log_fp) {
                    std::fprintf(log_fp, "[DebugTable] --- Engine Snapshot ---\n");
                    for (const auto& ln : buildDebugTableLines(g, missions)) {
                        std::fprintf(log_fp, "[DebugTable] %s\n", ln.c_str());
                    }
                    if (!missions.empty()) {
                        std::fprintf(log_fp, "[DebugTable] World missions (%zu):", missions.size());
                        for (const auto& mi : missions) {
                            std::fprintf(log_fp, " [#%u:0x%08X/o=%d/u=%u]", mi.world_idx + 1u, mi.crc, mi.order, mi.unlocked);
                        }
                        std::fprintf(log_fp, "\n");
                    }
                    std::fflush(log_fp);
                }
                writeDevToast("DebugTable: %s", en ? "ON" : "OFF");
                break;
            }
            case DEV_UNLOCKMOVE: {
                if (!g.actor) {
                    writeDevToast("playermgr:unlockmovement -> not in gameplay");
                    break;
                }
                const uint32_t f = mem.read32(g.actor + 376u);
                mem.write32(g.actor + 376u, f & ~0x20u);
                mem.write16(g.actor + 64u, 0u);
                writeDevToast("playermgr:unlockmovement -> OK");
                break;
            }
            case DEV_ADDLIFE: {
                if (!g.pm) {
                    writeDevToast("playermgr:addlife -> no PlayerMgr");
                    break;
                }
                int lives = static_cast<int>(static_cast<int8_t>(mem.read8(g.pm + 4u)));
                lives = std::clamp(lives + 1, 0, 99);
                mem.write8(g.pm + 4u, static_cast<uint8_t>(lives));
                writeDevToast("playermgr:addlife -> %d", lives);
                break;
            }
            case DEV_CAMSHAKE: {
                if (!g.cam) {
                    writeDevToast("playermgr:camerashake -> no camera");
                    break;
                }
                mem.writef32(g.cam + 92u, 0.35f);
                mem.writef32(g.cam + 96u, 0.45f);
                triggerRumblePulse(0.65f, 0.45f, 450u);
                writeDevToast("playermgr:camerashake(0.35, 0.45s)");
                break;
            }
            case DEV_KILLALL: {
                if (!g.pm) {
                    writeDevToast("playermgr:killall -> not in gameplay");
                    break;
                }
                for (int pi = 0; pi < 2; ++pi) {
                    const uint32_t a = mem.read32(g.pm + 88u + static_cast<uint32_t>(pi) * 4u);
                    if (!isValidGuestPtr(a)) continue;
                    const uint32_t p = mem.read32(a + 52u);
                    if (isValidGuestPtr(p)) mem.writef32(p + 1100u, 0.0f);
                }
                writeDevToast("playermgr:killall executed");
                break;
            }
            case DEV_SETNODIE: {
                const bool en = !dev_nodie.load();
                dev_nodie.store(en);
                if (g.p0) {
                    const uint32_t f = mem.read32(g.p0 + 408u);
                    mem.write32(g.p0 + 408u, en ? (f | 0x20u) : (f & ~0x20u));
                }
                writeDevToast("person:setnodie: %s", en ? "ON" : "OFF");
                break;
            }
            case DEV_SETINVULN: {
                const bool en = !dev_invulnerable.load();
                dev_invulnerable.store(en);
                if (g.p0) {
                    const uint32_t f = mem.read32(g.p0 + 408u);
                    mem.write32(g.p0 + 408u, en ? (f | 0x00200000u) : (f & ~0x00200000u));
                }
                writeDevToast("person:setinvulnerable: %s", en ? "ON" : "OFF");
                break;
            }
            case DEV_SETSCALE: {
                int sidx = 1;
                {
                    std::lock_guard<std::mutex> lk(dev_mu);
                    sidx = std::clamp(dev_scale_idx, 0, 3);
                    dev_enforce_scale = (sidx != 1);
                }
                const float sc = kScaleChoices[sidx];
                if (g.p0) {
                    mem.writef32(g.p0 + 352u, sc);
                    if (g.model) mem.writef32(g.model + 36u, sc);
                }
                writeDevToast("person:setscale -> %.1fx", sc);
                break;
            }
            case DEV_SETANIMSPD: {
                int aidx = 1;
                {
                    std::lock_guard<std::mutex> lk(dev_mu);
                    aidx = std::clamp(dev_anim_idx, 0, 3);
                    dev_enforce_anim = (aidx != 1);
                }
                const float sp = kScaleChoices[aidx];
                if (g.model) {
                    mem.writef32(g.model + 48u, sp);
                    if (g.anim) mem.writef32(g.anim + 24u, sp);
                }
                writeDevToast("person:setanimationspeed -> %.1fx", sp);
                break;
            }
            case DEV_SETDMGMULT: {
                int didx = 0;
                {
                    std::lock_guard<std::mutex> lk(dev_mu);
                    didx = std::clamp(dev_dmg_idx, 0, 2);
                    dev_enforce_dmg = (didx != 0);
                }
                const float dm = kDmgChoices[didx];
                if (g.p0) mem.writef32(g.p0 + 1304u, dm);
                writeDevToast("person:setdamagemultiplier -> %.0fx", dm);
                break;
            }
            case DEV_DONTRENDER: {
                const bool en = !dev_dont_render.load();
                dev_dont_render.store(en);
                if (g.p0) {
                    const uint32_t f = mem.read32(g.p0 + 412u);
                    mem.write32(g.p0 + 412u, en ? (f | 0x2u) : (f & ~0x2u));
                }
                writeDevToast("person:dontrender: %s", en ? "ON" : "OFF");
                break;
            }
            case DEV_FREEZEPOSE: {
                const bool en = !dev_freeze_pose.load();
                dev_freeze_pose.store(en);
                if (g.p0) {
                    const uint32_t f = mem.read32(g.p0 + 408u);
                    mem.write32(g.p0 + 408u, en ? (f | 0x04000000u) : (f & ~0x04000000u));
                    if (g.model) mem.write8(g.model + 876u, en ? 1u : 0u);
                }
                writeDevToast("person:freezepose: %s", en ? "ON" : "OFF");
                break;
            }
            case DEV_RESTARTCP: {
                const uint32_t mission = getActiveMissionPtr();
                if (!mission) {
                    writeDevToast("mission:restartcheckpoint -> no active mission");
                    break;
                }
                mem.write8(mission + 63u, 1u);
                dev_menu_open.store(false);
                writeDevToast("mission:restartcheckpoint queued");
                break;
            }
            default:
                break;
        }
    }

    void applyDevToolsTick() {
        std::vector<int> actions;
        bool eff_scale = false, eff_anim = false, eff_dmg = false;
        int sidx = 1, aidx = 1, didx = 0;
        {
            std::lock_guard<std::mutex> lk(dev_mu);
            actions.swap(dev_pending_actions);
            eff_scale = dev_enforce_scale;
            eff_anim = dev_enforce_anim;
            eff_dmg = dev_enforce_dmg;
            sidx = dev_scale_idx;
            aidx = dev_anim_idx;
            didx = dev_dmg_idx;
        }
        for (int aid : actions) {
            executeDevActionOnGameThread(aid);
        }

        const GuestPtrs g = readGuestPtrs();
        if (g.p0) {
            if (dev_freeze_energy.load(std::memory_order_relaxed)) {
                const float max_en = mem.readf32(g.p0 + 1136u);
                if (std::isfinite(max_en) && max_en > 0.0f) {
                    mem.writef32(g.p0 + 1140u, max_en);
                }
            }
            if (dev_nodie.load(std::memory_order_relaxed)) {
                mem.write32(g.p0 + 408u, mem.read32(g.p0 + 408u) | 0x20u);
            }
            if (dev_invulnerable.load(std::memory_order_relaxed)) {
                mem.write32(g.p0 + 408u, mem.read32(g.p0 + 408u) | 0x00200000u);
            }
            if (dev_dont_render.load(std::memory_order_relaxed)) {
                mem.write32(g.p0 + 412u, mem.read32(g.p0 + 412u) | 0x2u);
            }
            if (dev_freeze_pose.load(std::memory_order_relaxed)) {
                mem.write32(g.p0 + 408u, mem.read32(g.p0 + 408u) | 0x04000000u);
                if (g.model) mem.write8(g.model + 876u, 1u);
            }
            if (eff_scale) {
                const float sc = kScaleChoices[std::clamp(sidx, 0, 3)];
                mem.writef32(g.p0 + 352u, sc);
                if (g.model) mem.writef32(g.model + 36u, sc);
            }
            if (eff_anim && g.model) {
                const float sp = kScaleChoices[std::clamp(aidx, 0, 3)];
                mem.writef32(g.model + 48u, sp);
                if (g.anim) mem.writef32(g.anim + 24u, sp);
            }
            if (eff_dmg) {
                mem.writef32(g.p0 + 1304u, kDmgChoices[std::clamp(didx, 0, 2)]);
            }
        }

        if (!dev_missions_logged && g.world && log_fp) {
            const auto ms = collectWorldMissions(g.world);
            if (!ms.empty()) {
                dev_missions_logged = true;
                std::fprintf(log_fp, "[world] Discovered %zu missions at World=0x%08X:", ms.size(), g.world);
                for (const auto& mi : ms) {
                    std::fprintf(log_fp, " [#%u:crc=0x%08X,ord=%d,u=%u]", mi.world_idx + 1u, mi.crc, mi.order, mi.unlocked);
                }
                std::fprintf(log_fp, "\n");
                std::fflush(log_fp);
            }
        }

        ++dev_tick_counter;
        if (dev_menu_open.load(std::memory_order_relaxed) ||
            (dev_debug_table.load(std::memory_order_relaxed) && (dev_tick_counter % 6u) == 0u)) {
            updateDevOverlays();
        }
    }
};

PspHleRuntime::PspHleRuntime(PspMemory& mem, const PortConfig& cfg) {
    impl_ = new Impl(mem, cfg);
    g_hle = this;
    g_mem = &mem;
}

PspHleRuntime::~PspHleRuntime() {
    if (g_hle == this) g_hle = nullptr;
    delete impl_;
}

void PspHleRuntime::setShutdownRequested() {
    impl_->logAudioStatsOnce();
    impl_->shutdown.store(true);
    impl_->psmf.stopPlayback();
    impl_->cv.notify_all();
}

bool PspHleRuntime::isShutdownRequested() const {
    return impl_->shutdown.load();
}

DisplayFrameState PspHleRuntime::getDisplayState() const {
    std::lock_guard<std::recursive_mutex> lk(impl_->mu);
    return impl_->display;
}

void PspHleRuntime::setRenderResolution(int w, int h) {
    impl_->ge.setRenderResolution(w, h);
    log("[display] Render resolution set to %dx%d (D3D11=%s: %s)",
        std::clamp(w, 480, 3840), std::clamp(h, 272, 2160),
        impl_->ge.d3d.isReady() ? "on" : "off", impl_->ge.d3d.lastError());
}

bool PspHleRuntime::attachWindow(void* hwnd, int width, int height) {
    bool ok = impl_->ge.attachWindow(reinterpret_cast<HWND>(hwnd), width, height);
    log("[display] D3D11 attachWindow(%dx%d) -> %s", width, height, ok ? "ok" : "failed");
    return ok;
}

void PspHleRuntime::presentFrame(int width, int height) {
    if (width > 0 && height > 0) {
        impl_->applyGuestWidescreenAspect(static_cast<float>(width) / static_cast<float>(height));
    }
    impl_->ge.presentFrame(width, height);
}

bool PspHleRuntime::presentFrameAndCapture(int width, int height, std::vector<uint32_t>& out_rgba, int& out_w, int& out_h) {
    if (width > 0 && height > 0) {
        impl_->applyGuestWidescreenAspect(static_cast<float>(width) / static_cast<float>(height));
    }
    out_rgba.clear();
    out_w = 0;
    out_h = 0;
    impl_->ge.presentFrame(width, height, &out_rgba, &out_w, &out_h);
    return !out_rgba.empty() && out_w > 0 && out_h > 0;
}

void PspHleRuntime::setAudioMuted(bool muted) {
    impl_->audio_engine.setMuted(muted);
}

void PspHleRuntime::setFpsOverlay(bool enabled, int game_fps, int win_fps) {
    impl_->ge.d3d.setFpsOverlay(enabled, game_fps, win_fps);
}

void PspHleRuntime::showHudNotification(const std::string& text, uint32_t duration_ms) {
    impl_->ge.d3d.showHudNotification(text, duration_ms);
}

bool PspHleRuntime::copyDisplayFrame(uint32_t fb_addr, std::vector<uint32_t>& out_rgba, int& out_w, int& out_h, bool& out_has_nonzero) const {
    return impl_->ge.copyDisplayFrame(fb_addr, out_rgba, out_w, out_h, out_has_nonzero);
}

void PspHleRuntime::updateHostInput(uint32_t psp_buttons, uint8_t lx, uint8_t ly, float rx, float ry) {
    impl_->host_buttons.store(psp_buttons);
    impl_->host_lx.store(lx);
    impl_->host_ly.store(ly);
    impl_->host_rx.store(rx);
    impl_->host_ry.store(ry);
}

void PspHleRuntime::addMouseDelta(float dx, float dy) {
    if (dx == 0.0f && dy == 0.0f) return;
    std::lock_guard<std::mutex> lk(impl_->mouse_mu);
    impl_->pending_mouse_dx += dx;
    impl_->pending_mouse_dy += dy;
}

bool PspHleRuntime::consumeFreeCameraRotated(uint32_t cam_addr) {
    return cam_addr != 0u && impl_->free_cam_rotated_addr.exchange(0u, std::memory_order_relaxed) == cam_addr;
}

bool PspHleRuntime::isInGameplay() const {
    return impl_->isInGameplay();
}

bool PspHleRuntime::shouldCaptureMouse() const {
    if (impl_->shutdown.load()) return false;
    if (impl_->dev_menu_open.load(std::memory_order_relaxed)) return false;
    if (impl_->photo_mode_active.load()) return true;
    return impl_->mouse_camera && impl_->isInGameplay();
}

size_t PspHleRuntime::reloadModTextures() {
    const size_t n = impl_->mods.reload();
    impl_->vo_player_.indexBanks(impl_->mods.collectVoBanks(), impl_->log_fp);
    impl_->ge.flushTextureCaches();
    log("[mods] Hot-reloaded %zu texture override(s)", n);
    return n;
}

uint32_t PspHleRuntime::mapFontCharCode(uint32_t ch) const {
    return impl_->mods.mapFontCharCode(static_cast<uint8_t>(ch & 0xFFu));
}

void PspHleRuntime::onFontGlyphRasterized(
    uint32_t tex_addr,
    uint32_t tex_w,
    uint32_t tex_h,
    uint32_t ch_byte,
    uint32_t font_px_w,
    uint32_t font_px_h,
    uint32_t bmp_w,
    uint32_t bmp_h) {
    if (!impl_->hd_font.isReady() || tex_addr == 0u || bmp_w == 0u || bmp_h == 0u) return;
    const uint32_t cp = impl_->mods.mapFontCharCode(static_cast<uint8_t>(ch_byte & 0xFFu));
    uint32_t hd_w = 0u, hd_h = 0u;
    auto rgba = impl_->hd_font.rasterizeGlyph(cp, font_px_w, font_px_h, tex_w, tex_h, bmp_w, bmp_h, hd_w, hd_h);
    if (!rgba) return;
    impl_->ge.registerDynamicHdTexture(impl_->mem, tex_addr, tex_w, tex_h, std::move(rgba), hd_w, hd_h);
    ++impl_->hd_font_glyphs_registered;
    if (impl_->hd_font_glyphs_registered == 1u) {
        log("[hd_font] First 4x HD glyph registered: U+%04X (%ux%u -> %ux%u)", cp, tex_w, tex_h, hd_w, hd_h);
    }
}

void PspHleRuntime::beginSubtitleRenderPass() {
    constexpr uint32_t kGuCtx = 0x08c959c0u;
    const uint32_t gu_mode = impl_->mem.read32(kGuCtx + 12u);
    if (!impl_->subtitle_active_logged) {
        impl_->subtitle_active_logged = true;
        log("[subtitles] Subtitle render pass active (mode=%u)", gu_mode);
    }
    if (!impl_->subtitle_bg_logged && impl_->ge.subtitle_bg_draws.load(std::memory_order_relaxed) > 0u) {
        impl_->subtitle_bg_logged = true;
        log("[subtitles] Rendered dark semi-transparent subtitle backdrop");
    }
    impl_->subtitle_marker_emitted = impl_->appendSubtitleGuMarker(0x00534231u);
    if (!impl_->subtitle_marker_emitted) {
        impl_->ge.beginSubtitlePass(impl_->mem);
    }
}

void PspHleRuntime::endSubtitleRenderPass() {
    if (impl_->subtitle_marker_emitted) {
        impl_->appendSubtitleGuMarker(0x00534232u);
        impl_->subtitle_marker_emitted = false;
    } else {
        impl_->ge.endSubtitlePass(impl_->mem);
    }
    if (!impl_->subtitle_bg_logged && impl_->ge.subtitle_bg_draws.load(std::memory_order_relaxed) > 0u) {
        impl_->subtitle_bg_logged = true;
        log("[subtitles] Rendered dark semi-transparent subtitle backdrop");
    }
}

void PspHleRuntime::onPlayVoiceOver(uint32_t vo_hash) {
    impl_->vo_player_.playHash(vo_hash, impl_->audio_engine, impl_->log_fp);
}

void PspHleRuntime::onStopVoiceOver() {
    impl_->vo_player_.stop(impl_->audio_engine);
}

bool PspHleRuntime::isPhotoModeActive() const {
    return impl_->photo_mode_active.load(std::memory_order_relaxed);
}

void PspHleRuntime::setPhotoModeActive(bool active) {
    if (active) {
        if (!impl_->isInGameplay()) {
            showHudNotification("Photo Mode available in gameplay only", 1800);
            return;
        }
        {
            std::lock_guard<std::mutex> lk(impl_->photo_mu);
            impl_->photo_initialized = false;
            impl_->photo_restore_pending = false;
        }
        impl_->photo_mode_active.store(true, std::memory_order_relaxed);
        impl_->ge.setHide2dHud(true);
        impl_->rumble_left.store(0, std::memory_order_relaxed);
        impl_->rumble_right.store(0, std::memory_order_relaxed);
        showHudNotification("Photo Mode ON - WASD Fly / Wheel FOV / F12 Shot / F9 Exit", 3600);
    } else if (impl_->photo_mode_active.load(std::memory_order_relaxed)) {
        {
            std::lock_guard<std::mutex> lk(impl_->photo_mu);
            impl_->photo_restore_pending = impl_->photo_initialized;
        }
        impl_->photo_mode_active.store(false, std::memory_order_relaxed);
        impl_->ge.setHide2dHud(false);
        showHudNotification("Photo Mode OFF", 1600);
    }
}

bool PspHleRuntime::togglePhotoMode() {
    const bool want = !isPhotoModeActive();
    setPhotoModeActive(want);
    return isPhotoModeActive();
}

void PspHleRuntime::updatePhotoModeInput(float fwd, float right, float up, float yaw_delta, float pitch_delta, float fov_delta, float dt) {
    std::lock_guard<std::mutex> lk(impl_->photo_mu);
    if (!impl_->photo_mode_active.load(std::memory_order_relaxed) || !impl_->photo_initialized) return;

    impl_->photo_yaw -= yaw_delta;
    impl_->photo_pitch = std::clamp(impl_->photo_pitch - pitch_delta, -1.48f, 1.48f);
    impl_->photo_fov = std::clamp(impl_->photo_fov + fov_delta, 18.0f, 80.0f);

    const float cp = std::cos(impl_->photo_pitch);
    const float fx = std::sin(impl_->photo_yaw) * cp;
    const float fy = std::sin(impl_->photo_pitch);
    const float fz = std::cos(impl_->photo_yaw) * cp;

    // Right vector in PSP right-handed camera basis: cross(fwd, (0,1,0)) = (-fz, 0, fx)
    float rx = -fz;
    float rz = fx;
    const float rlen = std::sqrt(rx * rx + rz * rz);
    if (rlen > 1e-4f) {
        rx /= rlen;
        rz /= rlen;
    }

    const float speed = 14.0f * dt;
    impl_->photo_pos[0] += (fx * fwd + rx * right) * speed;
    impl_->photo_pos[1] += (fy * fwd + up) * speed;
    impl_->photo_pos[2] += (fz * fwd + rz * right) * speed;
}

void PspHleRuntime::applyPhotoModeCamera(uint32_t cam_r) {
    if (!Impl::isValidGuestPtr(cam_r)) return;
    if (impl_->mem.read32(cam_r + 0u) == 5u) return; // skip ortho/special camera

    std::lock_guard<std::mutex> lk(impl_->photo_mu);
    if (!impl_->photo_mode_active.load(std::memory_order_relaxed)) {
        if (impl_->photo_restore_pending && impl_->photo_saved_cam_r == cam_r) {
            for (int k = 0; k < 16; ++k) {
                impl_->mem.writef32(cam_r + 128u + static_cast<uint32_t>(k) * 4u, impl_->photo_saved_mtx[k]);
            }
            for (int k = 0; k < 3; ++k) {
                impl_->mem.writef32(cam_r + 4u + static_cast<uint32_t>(k) * 4u, impl_->photo_saved_look[k]);
                impl_->mem.writef32(cam_r + 16u + static_cast<uint32_t>(k) * 4u, impl_->photo_saved_pos[k]);
            }
            impl_->mem.writef32(cam_r + 56u, impl_->photo_saved_roll);
            impl_->mem.writef32(cam_r + 80u, impl_->photo_saved_fov);
            impl_->photo_restore_pending = false;
            impl_->photo_initialized = false;
        }
        return;
    }

    if (!impl_->photo_initialized) {
        for (int k = 0; k < 16; ++k) {
            impl_->photo_saved_mtx[k] = impl_->mem.readf32(cam_r + 128u + static_cast<uint32_t>(k) * 4u);
        }
        for (int k = 0; k < 3; ++k) {
            impl_->photo_saved_look[k] = impl_->mem.readf32(cam_r + 4u + static_cast<uint32_t>(k) * 4u);
            impl_->photo_saved_pos[k] = impl_->mem.readf32(cam_r + 16u + static_cast<uint32_t>(k) * 4u);
        }
        impl_->photo_saved_roll = impl_->mem.readf32(cam_r + 56u);
        impl_->photo_saved_fov = impl_->mem.readf32(cam_r + 80u);
        impl_->photo_saved_cam_r = cam_r;

        impl_->photo_pos[0] = impl_->photo_saved_mtx[12];
        impl_->photo_pos[1] = impl_->photo_saved_mtx[13];
        impl_->photo_pos[2] = impl_->photo_saved_mtx[14];
        float fx = -impl_->photo_saved_mtx[8];
        float fy = -impl_->photo_saved_mtx[9];
        float fz = -impl_->photo_saved_mtx[10];
        const float flen = std::sqrt(fx * fx + fy * fy + fz * fz);
        if (flen > 1e-4f) {
            fx /= flen; fy /= flen; fz /= flen;
        } else {
            fx = 0.0f; fy = 0.0f; fz = 1.0f;
        }
        impl_->photo_pitch = std::asin(std::clamp(fy, -0.99f, 0.99f));
        impl_->photo_yaw = std::atan2(fx, fz);
        impl_->photo_fov = (std::isfinite(impl_->photo_saved_fov) && impl_->photo_saved_fov > 10.0f && impl_->photo_saved_fov < 120.0f)
            ? impl_->photo_saved_fov
            : 34.516f;
        impl_->photo_initialized = true;
    }

    const float cp = std::cos(impl_->photo_pitch);
    const float fx = std::sin(impl_->photo_yaw) * cp;
    const float fy = std::sin(impl_->photo_pitch);
    const float fz = std::cos(impl_->photo_yaw) * cp;
    const float bx = -fx, by = -fy, bz = -fz;

    float rx = -fz, ry = 0.0f, rz = fx;
    const float rlen = std::sqrt(rx * rx + rz * rz);
    if (rlen > 1e-5f) {
        rx /= rlen; rz /= rlen;
    } else {
        rx = 1.0f; rz = 0.0f;
    }
    // true_up = cross(back, right)
    const float ux = by * rz - bz * ry;
    const float uy = bz * rx - bx * rz;
    const float uz = bx * ry - by * rx;

    impl_->mem.writef32(cam_r + 128u, rx);
    impl_->mem.writef32(cam_r + 132u, ry);
    impl_->mem.writef32(cam_r + 136u, rz);
    impl_->mem.writef32(cam_r + 140u, 0.0f);

    impl_->mem.writef32(cam_r + 144u, ux);
    impl_->mem.writef32(cam_r + 148u, uy);
    impl_->mem.writef32(cam_r + 152u, uz);
    impl_->mem.writef32(cam_r + 156u, 0.0f);

    impl_->mem.writef32(cam_r + 160u, bx);
    impl_->mem.writef32(cam_r + 164u, by);
    impl_->mem.writef32(cam_r + 168u, bz);
    impl_->mem.writef32(cam_r + 172u, 0.0f);

    impl_->mem.writef32(cam_r + 176u, impl_->photo_pos[0]);
    impl_->mem.writef32(cam_r + 180u, impl_->photo_pos[1]);
    impl_->mem.writef32(cam_r + 184u, impl_->photo_pos[2]);
    impl_->mem.writef32(cam_r + 188u, 1.0f);

    impl_->mem.writef32(cam_r + 16u, impl_->photo_pos[0]);
    impl_->mem.writef32(cam_r + 20u, impl_->photo_pos[1]);
    impl_->mem.writef32(cam_r + 24u, impl_->photo_pos[2]);
    impl_->mem.writef32(cam_r + 4u, impl_->photo_pos[0] + fx);
    impl_->mem.writef32(cam_r + 8u, impl_->photo_pos[1] + fy);
    impl_->mem.writef32(cam_r + 12u, impl_->photo_pos[2] + fz);
    impl_->mem.writef32(cam_r + 56u, 0.0f);
    impl_->mem.writef32(cam_r + 80u, impl_->photo_fov);
}

void PspHleRuntime::getRumbleMotors(uint16_t& out_left, uint16_t& out_right) const {
    out_left = impl_->rumble_left.load(std::memory_order_relaxed);
    out_right = impl_->rumble_right.load(std::memory_order_relaxed);
}

void PspHleRuntime::toggleDevMenu() {
    setDevMenuOpen(!isDevMenuOpen());
}

void PspHleRuntime::setDevMenuOpen(bool open) {
    if (open && impl_->photo_mode_active.load(std::memory_order_relaxed)) {
        setPhotoModeActive(false);
    }
    impl_->dev_menu_open.store(open, std::memory_order_relaxed);
    impl_->updateDevOverlays();
}

bool PspHleRuntime::isDevMenuOpen() const {
    return impl_->dev_menu_open.load(std::memory_order_relaxed);
}

void PspHleRuntime::devMenuMove(int delta) {
    if (!isDevMenuOpen() || delta == 0) return;
    {
        std::lock_guard<std::mutex> lk(impl_->dev_mu);
        const int n = Impl::DEV_ITEM_COUNT;
        impl_->dev_selected = ((impl_->dev_selected + delta) % n + n) % n;
    }
    impl_->updateDevOverlays();
}

void PspHleRuntime::devMenuAdjust(int delta) {
    if (!isDevMenuOpen() || delta == 0) return;
    int sel = 0;
    {
        std::lock_guard<std::mutex> lk(impl_->dev_mu);
        sel = impl_->dev_selected;
        switch (sel) {
            case Impl::DEV_LEVELSELECT: {
                const auto ms = impl_->collectWorldMissions(impl_->getWorldPtr());
                if (!ms.empty()) {
                    const int n = static_cast<int>(ms.size());
                    impl_->dev_level_cursor = ((impl_->dev_level_cursor + delta) % n + n) % n;
                }
                break;
            }
            case Impl::DEV_SETSCALE:
                impl_->dev_scale_idx = std::clamp(impl_->dev_scale_idx + delta, 0, 3);
                impl_->dev_pending_actions.push_back(Impl::DEV_SETSCALE);
                break;
            case Impl::DEV_SETANIMSPD:
                impl_->dev_anim_idx = std::clamp(impl_->dev_anim_idx + delta, 0, 3);
                impl_->dev_pending_actions.push_back(Impl::DEV_SETANIMSPD);
                break;
            case Impl::DEV_SETDMGMULT:
                impl_->dev_dmg_idx = std::clamp(impl_->dev_dmg_idx + delta, 0, 2);
                impl_->dev_pending_actions.push_back(Impl::DEV_SETDMGMULT);
                break;
            case Impl::DEV_ISDEBUGRENDER:
            case Impl::DEV_FREEZEENERGY:
            case Impl::DEV_UNLOCKCAMERA:
            case Impl::DEV_DEBUGTABLE:
            case Impl::DEV_SETNODIE:
            case Impl::DEV_SETINVULN:
            case Impl::DEV_DONTRENDER:
            case Impl::DEV_FREEZEPOSE:
                impl_->dev_pending_actions.push_back(sel);
                break;
            default:
                break;
        }
    }
    impl_->updateDevOverlays();
}

void PspHleRuntime::devMenuActivate() {
    if (!isDevMenuOpen()) return;
    {
        std::lock_guard<std::mutex> lk(impl_->dev_mu);
        impl_->dev_pending_actions.push_back(impl_->dev_selected);
    }
    impl_->updateDevOverlays();
}

void PspHleRuntime::setDebugTableVisible(bool visible) {
    if (impl_->dev_debug_table.load(std::memory_order_relaxed) == visible) return;
    if (visible) {
        std::lock_guard<std::mutex> lk(impl_->dev_mu);
        impl_->dev_pending_actions.push_back(Impl::DEV_DEBUGTABLE);
    } else {
        impl_->dev_debug_table.store(false, std::memory_order_relaxed);
    }
    impl_->updateDevOverlays(visible);
}

void PspHleRuntime::setDebugRenderEnabled(bool enabled) {
    impl_->dev_debug_render.store(enabled, std::memory_order_relaxed);
    impl_->ge.d3d.setDebugWireframe(enabled);
    impl_->updateDevOverlays();
}

void PspHleRuntime::log(const char* fmt, ...) const {
    if (!impl_->debug_log) return;
    char buf[1024];
    va_list ap;
    va_start(ap, fmt);
    std::vsnprintf(buf, sizeof(buf), fmt, ap);
    va_end(ap);

    std::lock_guard<std::mutex> lk(impl_->log_mu);
    std::printf("%s\n", buf);
    std::fflush(stdout);
    if (impl_->log_fp) {
        std::fprintf(impl_->log_fp, "%s\n", buf);
        std::fflush(impl_->log_fp);
    }
}

bool PspHleRuntime::loadPrxElf(const std::string& elf_path, PspElfImageInfo& out_info) {
    std::ifstream f(elf_path, std::ios::binary);
    if (!f) {
        log("[elf] ERROR: cannot open %s", elf_path.c_str());
        return false;
    }
    std::vector<uint8_t> raw((std::istreambuf_iterator<char>(f)), std::istreambuf_iterator<char>());
    if (raw.size() < sizeof(Elf32Header) || std::memcmp(raw.data(), "\x7f""ELF", 4) != 0) {
        log("[elf] ERROR: invalid ELF magic in %s", elf_path.c_str());
        return false;
    }

    Elf32Header eh{};
    std::memcpy(&eh, raw.data(), sizeof(eh));
    if (eh.e_machine != 0x08 || eh.e_phnum < 1) {
        log("[elf] ERROR: unexpected e_machine=0x%x phnum=%u", eh.e_machine, eh.e_phnum);
        return false;
    }

    const uint32_t load_base = PspMemory::USER_LOAD_BASE;
    std::vector<uint32_t> seg_bases;
    uint32_t max_end = load_base;

    for (uint16_t i = 0; i < eh.e_phnum; ++i) {
        Elf32Phdr ph{};
        std::memcpy(&ph, raw.data() + eh.e_phoff + i * eh.e_phentsize, sizeof(ph));
        if (ph.p_type == 1) {
            const uint32_t seg_vaddr = load_base + ph.p_vaddr;
            seg_bases.push_back(seg_vaddr);
            uint8_t* dst = impl_->mem.ptr(seg_vaddr);
            if (!dst) {
                log("[elf] ERROR: PT_LOAD[%u] vaddr 0x%08x out of RAM", i, seg_vaddr);
                return false;
            }
            if (ph.p_filesz > 0) {
                std::memcpy(dst, raw.data() + ph.p_offset, ph.p_filesz);
            }
            if (ph.p_memsz > ph.p_filesz) {
                std::memset(dst + ph.p_filesz, 0, ph.p_memsz - ph.p_filesz);
            }
            max_end = std::max(max_end, seg_vaddr + ph.p_memsz);
        }
    }

    impl_->heap_cursor = (max_end + 0xFFFFu) & ~0xFFFFu;

    size_t reloc_applied = 0;
    for (uint16_t i = 0; i < eh.e_shnum; ++i) {
        Elf32Shdr sh{};
        std::memcpy(&sh, raw.data() + eh.e_shoff + i * eh.e_shentsize, sizeof(sh));
        if (sh.sh_type != 0x700000a0u) continue;

        std::vector<PendingHi16> hi_queue;
        const size_t count = sh.sh_size / sizeof(Elf32Rel);
        for (size_t j = 0; j < count; ++j) {
            Elf32Rel rel{};
            std::memcpy(&rel, raw.data() + sh.sh_offset + j * sizeof(Elf32Rel), sizeof(rel));
            const uint8_t r_type = static_cast<uint8_t>(rel.r_info & 0xFFu);
            const uint8_t ofs_base = static_cast<uint8_t>((rel.r_info >> 8) & 0xFFu);
            const uint8_t addr_base = static_cast<uint8_t>((rel.r_info >> 16) & 0xFFu);
            if (ofs_base >= seg_bases.size() || addr_base >= seg_bases.size()) continue;

            const uint32_t loc = seg_bases[ofs_base] + rel.r_offset;
            const uint32_t addend_base = seg_bases[addr_base];
            uint32_t insn = impl_->mem.read32(loc);

            switch (r_type) {
                case 2:
                    impl_->mem.write32(loc, insn + addend_base);
                    ++reloc_applied;
                    break;
                case 4: {
                    uint32_t tgt = (insn & 0x03FFFFFFu) << 2;
                    tgt += addend_base;
                    uint32_t out_insn = (insn & 0xFC000000u) | ((tgt >> 2) & 0x03FFFFFFu);
                    impl_->mem.write32(loc, out_insn);
                    ++reloc_applied;
                    break;
                }
                case 5:
                    hi_queue.push_back(PendingHi16{loc, insn, addend_base});
                    break;
                case 6: {
                    const int32_t lo_s = static_cast<int16_t>(insn & 0xFFFFu);
                    if (!hi_queue.empty()) {
                        for (const auto& hi : hi_queue) {
                            const int32_t hi_s = static_cast<int32_t>(hi.orig_insn & 0xFFFFu) << 16;
                            const uint32_t full = static_cast<uint32_t>(hi_s + lo_s) + hi.addr_base;
                            const uint32_t new_hi = ((full + 0x8000u) >> 16) & 0xFFFFu;
                            impl_->mem.write32(hi.loc, (hi.orig_insn & 0xFFFF0000u) | new_hi);
                            ++reloc_applied;
                        }
                        const uint32_t full_lo = static_cast<uint32_t>(
                            (static_cast<int32_t>(hi_queue.back().orig_insn & 0xFFFFu) << 16) + lo_s) +
                            hi_queue.back().addr_base;
                        impl_->mem.write32(loc, (insn & 0xFFFF0000u) | (full_lo & 0xFFFFu));
                        ++reloc_applied;
                        hi_queue.clear();
                    } else {
                        const uint32_t full = static_cast<uint32_t>(lo_s) + addend_base;
                        impl_->mem.write32(loc, (insn & 0xFFFF0000u) | (full & 0xFFFFu));
                        ++reloc_applied;
                    }
                    break;
                }
                default:
                    break;
            }
        }
    }

    Elf32Phdr ph0{};
    std::memcpy(&ph0, raw.data() + eh.e_phoff, sizeof(ph0));
    const uint32_t modinfo_vaddr = load_base + ph0.p_paddr - ph0.p_offset;
    out_info.load_base = load_base;
    out_info.entry_vaddr = load_base + eh.e_entry;
    out_info.total_memsz = max_end - load_base;
    out_info.module_name = impl_->mem.readString(modinfo_vaddr + 4, 28);
    out_info.gp_value = impl_->mem.read32(modinfo_vaddr + 32);

    const uint32_t stub_top = impl_->mem.read32(modinfo_vaddr + 44);
    const uint32_t stub_end = impl_->mem.read32(modinfo_vaddr + 48);

    uint32_t cur = (stub_top < load_base) ? (load_base + stub_top) : stub_top;
    uint32_t end = (stub_end < load_base) ? (load_base + stub_end) : stub_end;

    size_t stub_count = 0;
    while (cur < end) {
        const uint32_t name_ptr = impl_->mem.read32(cur);
        if (name_ptr == 0) break;
        const uint8_t elen = impl_->mem.read8(cur + 8);
        const uint16_t fcnt = impl_->mem.read16(cur + 10);
        const uint32_t nid_tbl = impl_->mem.read32(cur + 12);
        const uint32_t stub_tbl = impl_->mem.read32(cur + 16);

        const uint32_t name_addr = (name_ptr < load_base) ? (load_base + name_ptr) : name_ptr;
        const uint32_t nids_addr = (nid_tbl < load_base) ? (load_base + nid_tbl) : nid_tbl;
        const uint32_t stubs_addr = (stub_tbl < load_base) ? (load_base + stub_tbl) : stub_tbl;
        const std::string libname = impl_->mem.readString(name_addr, 64);

        for (uint16_t k = 0; k < fcnt; ++k) {
            const uint32_t nid = impl_->mem.read32(nids_addr + k * 4);
            const uint32_t stub_vaddr = stubs_addr + k * 8;
            impl_->stub_nids[stub_vaddr] = {libname, nid};
            ++stub_count;
        }
        cur += static_cast<uint32_t>(elen) * 4;
    }

    log("[elf] Loaded module '%s' at 0x%08x (entry=0x%08x, gp=0x%08x, heap=0x%08x, relocs=%zu, stubs=%zu)",
        out_info.module_name.c_str(), out_info.load_base, out_info.entry_vaddr,
        out_info.gp_value, impl_->heap_cursor, reloc_applied, stub_count);
    impl_->verifyAndInitGuestWidescreen();
    return true;
}

void PspHleRuntime::registerFunction(uint32_t vaddr, RecompFunc fn) {
    impl_->funcs[vaddr] = fn;
}

void sub_08814bdc(PspCpuContext& ctx);
void sub_08921044(PspCpuContext& ctx);
void sub_08b66394(PspCpuContext& ctx);
void sub_08b7e910(PspCpuContext& ctx);
void sub_08a5d770(PspCpuContext& ctx);

void PspHleRuntime::dispatchCall(PspCpuContext& ctx, uint32_t target_vaddr) {
    if (impl_->shutdown.load()) return;

    auto it_stub = impl_->stub_nids.find(target_vaddr);
    if (it_stub != impl_->stub_nids.end()) {
        callNid(ctx, it_stub->second.first.c_str(), it_stub->second.second);
        return;
    }
    auto it_fn = impl_->funcs.find(target_vaddr);
    if (it_fn != impl_->funcs.end()) {
        if (ctx.r[31] == 0x0880e210u) {
            impl_->trackPlayerCameraControl(ctx);
        }
        if (target_vaddr == 0x0881badcu) {
            impl_->applyCameraRotation(ctx);
        }
        if (target_vaddr == 0x08865becu || target_vaddr == 0x08865edcu ||
            target_vaddr == 0x088658a8u || target_vaddr == 0x08864524u ||
            target_vaddr == 0x08866478u) {
            impl_->trackWorldPtr(ctx.r[4]);
        }
        it_fn->second(ctx);
        return;
    }
    // AnimTree / AnimTreeMasker optional or unallocated child can be null.
    if (target_vaddr == 0u && ctx.r[4] == 0u &&
        ((ctx.r[31] >= 0x08904600u && ctx.r[31] <= 0x08905e00u) ||
         (ctx.r[31] >= 0x088fef00u && ctx.r[31] <= 0x088ff0e0u) ||
         (ctx.r[31] >= 0x088ff8d0u && ctx.r[31] <= 0x088ffa40u))) {
        ctx.r[2] = 0;
        return;
    }
    if (target_vaddr == 0x08b665f4u) {
        // C++ virtual thunk: lw $a0, 8($a0); lw $v0, 0($a0); lw $t9, 0x18($v0); jr $t9
        ctx.r[4] = impl_->mem.read32(ctx.r[4] + 8u);
        uint32_t vt = impl_->mem.read32(ctx.r[4]);
        ctx.r[2] = vt;
        ctx.r[25] = impl_->mem.read32(vt + 0x18u);
        dispatchCall(ctx, ctx.r[25]);
        return;
    }
    if (target_vaddr == 0x08819680u) {
        ctx.r[2] = 0x08c00000u + uint32_t(30664);
        impl_->mem.write32(ctx.r[4], ctx.r[2]);
        sub_08814bdc(ctx);
        sub_08921044(ctx);
        return;
    }
    if (target_vaddr == 0x08819670u) {
        ctx.r[2] = 0x08c00000u + uint32_t(30664);
        impl_->mem.write32(ctx.r[4], ctx.r[2]);
        sub_08814bdc(ctx);
        return;
    }
    if (target_vaddr == 0x08b66510u) {
        ctx.r[2] = 0x08c10000u + uint32_t(-3944);
        impl_->mem.write32(ctx.r[4], ctx.r[2]);
        sub_08b66394(ctx);
        sub_08921044(ctx);
        return;
    }
    if (target_vaddr == 0x08b66500u) {
        ctx.r[2] = 0x08c10000u + uint32_t(-3944);
        impl_->mem.write32(ctx.r[4], ctx.r[2]);
        sub_08b66394(ctx);
        return;
    }
    if (target_vaddr == 0x08b66594u) {
        ctx.r[2] = 0x08c10000u + uint32_t(-3856);
        impl_->mem.write32(ctx.r[4], ctx.r[2]);
        sub_08b66394(ctx);
        sub_08921044(ctx);
        return;
    }
    if (target_vaddr == 0x08b66584u) {
        ctx.r[2] = 0x08c10000u + uint32_t(-3856);
        impl_->mem.write32(ctx.r[4], ctx.r[2]);
        sub_08b66394(ctx);
        return;
    }
    if (target_vaddr == 0x08b80918u) {
        ctx.r[2] = 0x08c10000u + uint32_t(29440);
        uint32_t orig_a0 = ctx.r[4];
        impl_->mem.write32(orig_a0, ctx.r[2]);
        ctx.r[4] = orig_a0 + uint32_t(8);
        sub_08b7e910(ctx);
        ctx.r[2] = 0x08c00000u + uint32_t(30520);
        impl_->mem.write32(orig_a0, ctx.r[2]);
        ctx.r[5] = orig_a0;
        ctx.r[6] = uint32_t(impl_->mem.read16(orig_a0 + uint32_t(4)));
        ctx.r[4] = impl_->mem.read32(0x08c90000u + uint32_t(-3164));
        ctx.r[7] = 22u;
        sub_08a5d770(ctx);
        return;
    }
    if (target_vaddr == 0x08b808d8u) {
        ctx.r[2] = 0x08c10000u + uint32_t(29440);
        uint32_t orig_a0 = ctx.r[4];
        impl_->mem.write32(orig_a0, ctx.r[2]);
        ctx.r[4] = orig_a0 + uint32_t(8);
        sub_08b7e910(ctx);
        ctx.r[2] = 0x08c00000u + uint32_t(30520);
        impl_->mem.write32(orig_a0, ctx.r[2]);
        return;
    }

    static std::mutex warn_mu;
    static std::unordered_map<uint32_t, bool> warned_calls;
    bool first = false;
    {
        std::lock_guard<std::mutex> lk(warn_mu);
        if (!warned_calls[target_vaddr]) {
            warned_calls[target_vaddr] = true;
            first = true;
        }
    }
    if (first) {
        if (ctx.r[31] == 0x088c9878u) {
            uint32_t caller_ra = impl_->mem.read32(ctx.r[29] + 20u);
            log("[warn] Unresolved indirect call to 0x%08x (ra=0x%08x caller_ra=0x%08x sp=0x%08x a0=0x%08x s0=0x%08x)",
                target_vaddr, ctx.r[31], caller_ra, ctx.r[29], ctx.r[4], ctx.r[16]);
        } else {
            log("[warn] Unresolved indirect call to 0x%08x (ra=0x%08x sp=0x%08x a0=0x%08x s0=0x%08x)",
                target_vaddr, ctx.r[31], ctx.r[29], ctx.r[4], ctx.r[16]);
        }
    }
    ctx.r[2] = 0;
}

void PspHleRuntime::callNid(PspCpuContext& ctx, const char* lib_name, uint32_t nid) {
    if (impl_->shutdown.load()) {
        ctx.r[2] = 0;
        return;
    }

    const uint32_t a0 = ctx.r[4];
    const uint32_t a1 = ctx.r[5];
    const uint32_t a2 = ctx.r[6];
    const uint32_t a3 = ctx.r[7];
    const std::string lib(lib_name ? lib_name : "");

    if (lib == "SysMemUserForUser") {
        switch (nid) {
            case 0x91DE343C:
            case 0xF77D77CB:
            case 0x7591C7DB:
                log("[hle] %s::0x%08x(0x%08x)", lib_name, nid, a0);
                ctx.r[2] = 0;
                return;
            case 0x237DBD4F: {
                std::lock_guard<std::recursive_mutex> lk(impl_->mu);
                const std::string name = impl_->mem.readString(a1, 64);
                const uint32_t size = ctx.r[8];
                const uint32_t addr = impl_->allocMemLocked(size, 64);
                const int32_t uid = impl_->next_uid++;
                impl_->mem_blocks[uid] = MemBlock{addr, size, name};
                ctx.r[2] = (addr != 0) ? static_cast<uint32_t>(uid) : 0x800200D9u;
                return;
            }
            case 0x9D9A5BA1: {
                std::lock_guard<std::recursive_mutex> lk(impl_->mu);
                auto it = impl_->mem_blocks.find(static_cast<int32_t>(a0));
                ctx.r[2] = (it != impl_->mem_blocks.end()) ? it->second.addr : 0;
                return;
            }
            case 0xB6D61D02: {
                std::lock_guard<std::recursive_mutex> lk(impl_->mu);
                impl_->mem_blocks.erase(static_cast<int32_t>(a0));
                ctx.r[2] = 0;
                return;
            }
            case 0xA291F107:
            case 0xF919F628: {
                std::lock_guard<std::recursive_mutex> lk(impl_->mu);
                ctx.r[2] = impl_->heap_end - impl_->heap_cursor;
                return;
            }
            case 0x13A5ABEF: {
                static std::atomic<int> printf_cnt{0};
                if (printf_cnt.fetch_add(1, std::memory_order_relaxed) < 16) {
                    const std::string fmt = impl_->mem.readString(a0, 256);
                    if (!fmt.empty()) {
                        log("[psp_printf] %s", fmt.c_str());
                    }
                }
                ctx.r[2] = 0;
                return;
            }
        }
    } else if (lib == "ThreadManForUser") {
        switch (nid) {
            case 0x293B45B8: // sceKernelGetThreadId
                ctx.r[2] = static_cast<uint32_t>(tl_thread_id);
                return;
            case 0x369ED59D: { // sceKernelGetSystemTimeLow
                auto us = std::chrono::duration_cast<std::chrono::microseconds>(
                    std::chrono::steady_clock::now() - impl_->start_time).count();
                ctx.r[2] = static_cast<uint32_t>(us & 0xFFFFFFFFu);
                return;
            }
            case 0x82BC5777: { // sceKernelGetSystemTimeWide
                auto us = static_cast<uint64_t>(std::chrono::duration_cast<std::chrono::microseconds>(
                    std::chrono::steady_clock::now() - impl_->start_time).count());
                ctx.r[2] = static_cast<uint32_t>(us & 0xFFFFFFFFu);
                ctx.r[3] = static_cast<uint32_t>((us >> 32) & 0xFFFFFFFFu);
                return;
            }
            case 0xDB738F35: { // sceKernelGetSystemTime(ptr)
                auto us = static_cast<uint64_t>(std::chrono::duration_cast<std::chrono::microseconds>(
                    std::chrono::steady_clock::now() - impl_->start_time).count());
                if (a0) {
                    impl_->mem.write32(a0, static_cast<uint32_t>(us & 0xFFFFFFFFu));
                    impl_->mem.write32(a0 + 4, static_cast<uint32_t>((us >> 32) & 0xFFFFFFFFu));
                }
                ctx.r[2] = 0;
                return;
            }
            case 0x446D8DE6: { // sceKernelCreateThread
                std::lock_guard<std::recursive_mutex> lk(impl_->mu);
                const std::string tname = impl_->mem.readString(a0, 64);
                const int32_t tid = impl_->next_uid++;
                const uint32_t stk_sz = std::max<uint32_t>(a3, 0x10000u);
                const uint32_t stk = impl_->allocMemLocked(stk_sz, 64);
                const uint32_t tls = impl_->allocMemLocked(0x1000u, 64);
                impl_->threads[tid] = ThreadObj{tid, tname, a1, static_cast<int32_t>(a2), stk + stk_sz - 64, stk_sz, tls, 0, false};
                ctx.r[2] = static_cast<uint32_t>(tid);
                log("[hle] sceKernelCreateThread('%s', entry=0x%08x) -> tid=%d", tname.c_str(), a1, tid);
                return;
            }
            case 0xF475845D: { // sceKernelStartThread
                ThreadObj tobj{};
                RecompFunc fn = nullptr;
                {
                    std::lock_guard<std::recursive_mutex> lk(impl_->mu);
                    auto it = impl_->threads.find(static_cast<int32_t>(a0));
                    if (it != impl_->threads.end()) {
                        it->second.started = true;
                        tobj = it->second;
                        auto fit = impl_->funcs.find(tobj.entry);
                        if (fit != impl_->funcs.end()) fn = fit->second;
                    }
                }
                if (fn) {
                    log("[hle] sceKernelStartThread(tid=%d '%s', entry=0x%08x)",
                        tobj.id, tobj.name.c_str(), tobj.entry);
                    if (tobj.name == "user_main") {
                        // Run user_main directly in this game worker thread
                        PspCpuContext tctx{};
                        tctx.r[29] = tobj.stack_top;
                        tctx.r[28] = ctx.r[28];
                        tctx.r[26] = tobj.tls_addr;
                        tctx.r[4] = a1;
                        tctx.r[5] = a2;
                        tctx.r[31] = 0xDEADBEEFu;
                        const int32_t prev_tid = tl_thread_id;
                        tl_thread_id = tobj.id;
                        fn(tctx);
                        tl_thread_id = prev_tid;
                    } else {
                        std::lock_guard<std::recursive_mutex> lk(impl_->mu);
                        const uint32_t gp_val = ctx.r[28];
                        impl_->spawned_threads.emplace_back([this, tobj, fn, gp_val, a1, a2]() {
                            tl_thread_id = tobj.id;
                            PspCpuContext tctx{};
                            tctx.r[29] = tobj.stack_top;
                            tctx.r[28] = gp_val;
                            tctx.r[26] = tobj.tls_addr;
                            tctx.r[4] = a1;
                            tctx.r[5] = a2;
                            tctx.r[31] = 0xDEADBEEFu;
                            fn(tctx);
                        });
                    }
                }
                ctx.r[2] = 0;
                return;
            }
            case 0xCEADEB47:
            case 0x68DA9E36: {
                static int dl_log = 0;
                if (dl_log++ < 10) log("[trace] DelayThread(tid=%d us=%u)", tl_thread_id, a0);
                Sleep(std::max<DWORD>(1, a0 / 1000));
                ctx.r[2] = 0;
                return;
            }
            case 0xD6DA4BA1: {
                std::lock_guard<std::recursive_mutex> lk(impl_->mu);
                const int32_t sid = impl_->next_uid++;
                impl_->semas[sid] = SemaObj{impl_->mem.readString(a0, 64), static_cast<int32_t>(a2), static_cast<int32_t>(a3)};
                ctx.r[2] = static_cast<uint32_t>(sid);
                return;
            }
            case 0x3F53E640: {
                std::lock_guard<std::recursive_mutex> lk(impl_->mu);
                auto it = impl_->semas.find(static_cast<int32_t>(a0));
                if (it != impl_->semas.end()) it->second.count += static_cast<int32_t>(a1);
                impl_->cv.notify_all();
                ctx.r[2] = 0;
                return;
            }
            case 0x4E3A1105:
            case 0x6D212BAC: {
                std::unique_lock<std::recursive_mutex> lk(impl_->mu);
                bool logged_block = false;
                while (!impl_->shutdown.load()) {
                    auto it = impl_->semas.find(static_cast<int32_t>(a0));
                    if (it == impl_->semas.end()) { ctx.r[2] = 0x800201A0u; return; }
                    if (it->second.count >= static_cast<int32_t>(a1)) {
                        it->second.count -= static_cast<int32_t>(a1);
                        ctx.r[2] = 0;
                        return;
                    }
                    if (!logged_block) {
                        logged_block = true;
                        log("[trace] BLOCKED in WaitSema(tid=%d sid=%d '%s' count=%d need=%d)",
                            tl_thread_id, static_cast<int32_t>(a0), it->second.name.c_str(), it->second.count, static_cast<int32_t>(a1));
                    }
                    impl_->cv.wait_for(lk, std::chrono::milliseconds(5));
                }
                ctx.r[2] = 0;
                return;
            }
            case 0xB7D098C6: { // sceKernelCreateMutex(name, attr, initCount, opt)
                std::lock_guard<std::recursive_mutex> lk(impl_->mu);
                const int32_t mid = impl_->next_uid++;
                const int32_t init_cnt = static_cast<int32_t>(a2);
                impl_->mutexes[mid] = MutexObj{impl_->mem.readString(a0, 64), a1, init_cnt, init_cnt > 0 ? tl_thread_id : 0};
                ctx.r[2] = static_cast<uint32_t>(mid);
                return;
            }
            case 0xB011B11F: // sceKernelLockMutex
            case 0x5BF4DD27: { // sceKernelLockMutexCB
                std::unique_lock<std::recursive_mutex> lk(impl_->mu);
                while (!impl_->shutdown.load()) {
                    auto it = impl_->mutexes.find(static_cast<int32_t>(a0));
                    if (it == impl_->mutexes.end()) { ctx.r[2] = 0; return; }
                    if (it->second.count == 0 || ((it->second.attr & 0x200u) && it->second.owner_tid == tl_thread_id)) {
                        it->second.count += static_cast<int32_t>(a1 ? a1 : 1);
                        it->second.owner_tid = tl_thread_id;
                        ctx.r[2] = 0;
                        return;
                    }
                    impl_->cv.wait_for(lk, std::chrono::milliseconds(2));
                }
                ctx.r[2] = 0;
                return;
            }
            case 0x6B30100F: { // sceKernelUnlockMutex
                std::lock_guard<std::recursive_mutex> lk(impl_->mu);
                auto it = impl_->mutexes.find(static_cast<int32_t>(a0));
                if (it != impl_->mutexes.end()) {
                    it->second.count -= static_cast<int32_t>(a1 ? a1 : 1);
                    if (it->second.count <= 0) {
                        it->second.count = 0;
                        it->second.owner_tid = 0;
                    }
                }
                impl_->cv.notify_all();
                ctx.r[2] = 0;
                return;
            }
            case 0x19CFF145: // sceKernelCreateLwMutex
            case 0x60107536: // sceKernelDeleteLwMutex
            case 0xBEA46419: // sceKernelLockLwMutex
            case 0xDC692EE3: // sceKernelTryLockLwMutex
            case 0x15B6446B: // sceKernelUnlockLwMutex
                ctx.r[2] = 0;
                return;
            case 0xC07BB470: { // sceKernelCreateFpl(name, part, attr, size, blocks, opt)
                std::lock_guard<std::recursive_mutex> lk(impl_->mu);
                const std::string fname = impl_->mem.readString(a0, 64);
                const uint32_t bsz = (a3 + 15u) & ~15u;
                const uint32_t nblk = std::max<uint32_t>(1, ctx.r[8]);
                const int32_t fid = impl_->next_uid++;
                FplObj fpl{fname, bsz, nblk, {}};
                uint32_t base = impl_->allocMemLocked(bsz * nblk, 64);
                if (base != 0) {
                    for (uint32_t i = 0; i < nblk; ++i) {
                        fpl.free_blocks.push_back(base + i * bsz);
                    }
                }
                impl_->fpls[fid] = std::move(fpl);
                log("[hle] sceKernelCreateFpl('%s', bsz=0x%x, count=%u) -> fid=%d", fname.c_str(), bsz, nblk, fid);
                ctx.r[2] = static_cast<uint32_t>(fid);
                return;
            }
            case 0xD979E9BF: // sceKernelAllocateFpl
            case 0x623AE665: { // sceKernelTryAllocateFpl(uid, addr_out)
                std::lock_guard<std::recursive_mutex> lk(impl_->mu);
                auto it = impl_->fpls.find(static_cast<int32_t>(a0));
                if (it != impl_->fpls.end() && !it->second.free_blocks.empty()) {
                    uint32_t addr = it->second.free_blocks.back();
                    it->second.free_blocks.pop_back();
                    if (a1) impl_->mem.write32(a1, addr);
                    ctx.r[2] = 0;
                } else {
                    ctx.r[2] = 0x800201C6u; // PSP_ERROR_NO_MEMORY
                }
                return;
            }
            case 0xF6414A71: { // sceKernelFreeFpl(uid, addr)
                std::lock_guard<std::recursive_mutex> lk(impl_->mu);
                auto it = impl_->fpls.find(static_cast<int32_t>(a0));
                if (it != impl_->fpls.end()) it->second.free_blocks.push_back(a1);
                ctx.r[2] = 0;
                return;
            }
            case 0x55C20A00: {
                std::lock_guard<std::recursive_mutex> lk(impl_->mu);
                const int32_t eid = impl_->next_uid++;
                impl_->evflags[eid] = EventFlagObj{impl_->mem.readString(a0, 64), a2};
                ctx.r[2] = static_cast<uint32_t>(eid);
                return;
            }
            case 0x1FB15A32: { // sceKernelSetEventFlag
                std::lock_guard<std::recursive_mutex> lk(impl_->mu);
                auto it = impl_->evflags.find(static_cast<int32_t>(a0));
                if (it != impl_->evflags.end()) it->second.pattern |= a1;
                impl_->cv.notify_all();
                ctx.r[2] = 0;
                return;
            }
            case 0x812346E4: { // sceKernelClearEventFlag
                std::lock_guard<std::recursive_mutex> lk(impl_->mu);
                auto it = impl_->evflags.find(static_cast<int32_t>(a0));
                if (it != impl_->evflags.end()) it->second.pattern &= a1;
                ctx.r[2] = 0;
                return;
            }
            case 0x402FCF22: // sceKernelWaitEventFlag
            case 0x328C546A: { // sceKernelWaitEventFlagCB
                const uint32_t bits = a1;
                const uint32_t mode = a2;
                const uint32_t out_bits_ptr = a3;
                static int ev_log = 0;
                if (ev_log++ < 10) log("[trace] WaitEventFlag(tid=%d eid=%d bits=0x%x mode=0x%x)", tl_thread_id, static_cast<int32_t>(a0), bits, mode);
                std::unique_lock<std::recursive_mutex> lk(impl_->mu);
                while (!impl_->shutdown.load()) {
                    auto it = impl_->evflags.find(static_cast<int32_t>(a0));
                    if (it == impl_->evflags.end()) { ctx.r[2] = 0x800201A1u; return; }
                    const uint32_t pat = it->second.pattern;
                    const bool match = (mode & 0x01u) ? ((pat & bits) != 0) : ((pat & bits) == bits);
                    if (match) {
                        if (out_bits_ptr) impl_->mem.write32(out_bits_ptr, pat);
                        if (mode & 0x20u) it->second.pattern = 0;
                        else if (mode & 0x10u) it->second.pattern &= ~bits;
                        ctx.r[2] = 0;
                        return;
                    }
                    impl_->cv.wait_for(lk, std::chrono::milliseconds(5));
                }
                ctx.r[2] = 0;
                return;
            }
            case 0x9ACE131E: // sceKernelSleepThread
            case 0x82826F70: { // sceKernelSleepThreadCB
                std::unique_lock<std::recursive_mutex> lk(impl_->mu);
                while (!impl_->shutdown.load()) {
                    auto it = impl_->threads.find(tl_thread_id);
                    if (it != impl_->threads.end() && it->second.wakeup_count > 0) {
                        it->second.wakeup_count--;
                        break;
                    }
                    impl_->cv.wait_for(lk, std::chrono::milliseconds(5));
                }
                ctx.r[2] = 0;
                return;
            }
            case 0xD59EAD2F: { // sceKernelWakeupThread
                std::lock_guard<std::recursive_mutex> lk(impl_->mu);
                auto it = impl_->threads.find(static_cast<int32_t>(a0));
                if (it != impl_->threads.end()) {
                    it->second.wakeup_count++;
                }
                impl_->cv.notify_all();
                ctx.r[2] = 0;
                return;
            }
            case 0xE81CAF8F: {
                std::lock_guard<std::recursive_mutex> lk(impl_->mu);
                ctx.r[2] = static_cast<uint32_t>(impl_->next_uid++);
                return;
            }
            case 0xAA73C935:
            case 0x809CE29B:
                ctx.r[2] = 0;
                return;
        }
    } else if (lib == "IoFileMgrForUser") {
        switch (nid) {
            case 0x109F50BC: // sceIoOpen
            case 0x89AA9906: { // sceIoOpenAsync
                const std::string psp_path = impl_->mem.readString(a0, 260);
                const std::string host_path = impl_->resolveHostPath(psp_path);
                FILE* fp = nullptr;
                fopen_s(&fp, host_path.c_str(), "rb");
                int64_t fsz = 0;
                int64_t arcv_base = 0;
                bool is_arcv = false;
                bool is_virtual_arcv = false;
                std::string opened_path = host_path;
                if (fp) {
                    if (impl_->isMainArcvPath(psp_path)) {
                        fsz = static_cast<int64_t>(impl_->main_arcv.virtualTotalSize());
                        is_virtual_arcv = true;
                        opened_path = host_path + " [VIRTUAL_ARCV]";
                    } else {
                        _fseeki64(fp, 0, SEEK_END);
                        fsz = _ftelli64(fp);
                        _fseeki64(fp, 0, SEEK_SET);
                    }
                } else {
                    ArcvEntry ae{};
                    if (impl_->main_arcv.findByPath(psp_path, ae)) {
                        fopen_s(&fp, impl_->main_arcv.path().c_str(), "rb");
                        if (fp) {
                            _fseeki64(fp, ae.offset, SEEK_SET);
                            fsz = static_cast<int64_t>(ae.size);
                            arcv_base = static_cast<int64_t>(ae.offset);
                            is_arcv = true;
                            opened_path = impl_->main_arcv.path() + ":" + psp_path;
                        }
                    }
                }
                if (!fp) {
                    log("[io] %s('%s' -> '%s') FAILED", (nid == 0x89AA9906) ? "sceIoOpenAsync" : "sceIoOpen",
                        psp_path.c_str(), host_path.c_str());
                    ctx.r[2] = 0x80010002u;
                    return;
                }
                std::lock_guard<std::recursive_mutex> lk(impl_->mu);
                const int32_t fd = impl_->next_uid++;
                impl_->files[fd] = OpenFileHandle{fp, opened_path, fsz, fd, arcv_base, is_arcv, 0, is_virtual_arcv};
                log("[io] %s(tid=%d '%s'%s) -> fd=%d size=%lld", (nid == 0x89AA9906) ? "sceIoOpenAsync" : "sceIoOpen",
                    tl_thread_id, psp_path.c_str(),
                    is_virtual_arcv ? " [VIRTUAL_ARCV]" : (is_arcv ? " [ARCV]" : ""),
                    fd, fsz);
                ctx.r[2] = static_cast<uint32_t>(fd);
                return;
            }
            case 0x810C4BC3: // sceIoClose
            case 0xFF5940B6: { // sceIoCloseAsync
                std::lock_guard<std::recursive_mutex> lk(impl_->mu);
                auto it = impl_->files.find(static_cast<int32_t>(a0));
                if (it != impl_->files.end()) {
                    if (it->second.fp) std::fclose(it->second.fp);
                    impl_->files.erase(it);
                }
                ctx.r[2] = 0;
                return;
            }
            case 0x6A638D83: // sceIoRead
            case 0xA0B5A7C2: { // sceIoReadAsync
                std::lock_guard<std::recursive_mutex> lk(impl_->mu);
                auto it = impl_->files.find(static_cast<int32_t>(a0));
                if (it == impl_->files.end() || !it->second.fp) {
                    ctx.r[2] = 0x80010009u;
                    return;
                }
                uint8_t* dst = impl_->mem.ptr(a1);
                if (!dst) {
                    ctx.r[2] = 0;
                    return;
                }
                uint32_t n = 0;
                if (it->second.is_virtual_arcv) {
                    n = impl_->main_arcv.readVirtual(it->second.fp, it->second.virtual_pos, dst, a2);
                    it->second.virtual_pos += static_cast<int64_t>(n);
                } else {
                    uint32_t to_read = a2;
                    if (it->second.is_arcv) {
                        const int64_t rel = _ftelli64(it->second.fp) - it->second.arcv_base;
                        const int64_t rem = std::max<int64_t>(0, it->second.size - rel);
                        to_read = static_cast<uint32_t>(std::min<int64_t>(a2, rem));
                    }
                    n = to_read ? static_cast<uint32_t>(std::fread(dst, 1, to_read, it->second.fp)) : 0u;
                }
                it->second.last_async_res = n;
                static int rd_log = 0;
                if (rd_log++ < 30) {
                    log("[trace] %s(fd=%d, buf=0x%08x, sz=0x%x) -> %u",
                        (nid == 0xA0B5A7C2) ? "ReadAsync" : "Read", static_cast<int32_t>(a0), a1, a2, n);
                }
                ctx.r[2] = (nid == 0xA0B5A7C2) ? 0u : n;
                return;
            }
            case 0x68963324: // sceIoLseek32
            case 0x1B385D8F: { // sceIoLseek32Async
                std::lock_guard<std::recursive_mutex> lk(impl_->mu);
                auto it = impl_->files.find(static_cast<int32_t>(a0));
                if (it == impl_->files.end() || !it->second.fp) {
                    ctx.r[2] = 0x80010009u;
                    return;
                }
                int64_t pos = 0;
                if (it->second.is_virtual_arcv) {
                    const int32_t off32 = static_cast<int32_t>(a1);
                    const int w = static_cast<int>(a2);
                    int64_t target = it->second.virtual_pos;
                    if (w == SEEK_SET) target = off32;
                    else if (w == SEEK_CUR) target = it->second.virtual_pos + off32;
                    else if (w == SEEK_END) target = it->second.size + off32;
                    target = std::clamp<int64_t>(target, 0, it->second.size);
                    it->second.virtual_pos = target;
                    pos = target;
                } else if (it->second.is_arcv) {
                    const int32_t off32 = static_cast<int32_t>(a1);
                    const int w = static_cast<int>(a2);
                    int64_t target = it->second.arcv_base;
                    if (w == SEEK_SET) target = it->second.arcv_base + off32;
                    else if (w == SEEK_CUR) target = _ftelli64(it->second.fp) + off32;
                    else if (w == SEEK_END) target = it->second.arcv_base + it->second.size + off32;
                    target = std::clamp<int64_t>(target, it->second.arcv_base, it->second.arcv_base + it->second.size);
                    _fseeki64(it->second.fp, target, SEEK_SET);
                    pos = target - it->second.arcv_base;
                } else {
                    _fseeki64(it->second.fp, static_cast<int32_t>(a1), static_cast<int>(a2));
                    pos = _ftelli64(it->second.fp);
                }
                it->second.last_async_res = pos;
                ctx.r[2] = (nid == 0x1B385D8F) ? 0u : static_cast<uint32_t>(pos);
                return;
            }
            case 0x27EB27B8: // sceIoLseek (64-bit: a0=fd, a2/a3=offset, t0=whence)
            case 0x71B19E77: { // sceIoLseekAsync
                std::lock_guard<std::recursive_mutex> lk(impl_->mu);
                auto it = impl_->files.find(static_cast<int32_t>(a0));
                if (it == impl_->files.end() || !it->second.fp) {
                    ctx.r[2] = 0x80010009u;
                    return;
                }
                const int64_t off64 = static_cast<int64_t>((static_cast<uint64_t>(a3) << 32) | a2);
                const int whence = static_cast<int>(ctx.r[8]);
                int64_t pos = 0;
                if (it->second.is_virtual_arcv) {
                    int64_t target = it->second.virtual_pos;
                    if (whence == SEEK_SET) target = off64;
                    else if (whence == SEEK_CUR) target = it->second.virtual_pos + off64;
                    else if (whence == SEEK_END) target = it->second.size + off64;
                    target = std::clamp<int64_t>(target, 0, it->second.size);
                    it->second.virtual_pos = target;
                    pos = target;
                } else if (it->second.is_arcv) {
                    int64_t target = it->second.arcv_base;
                    if (whence == SEEK_SET) target = it->second.arcv_base + off64;
                    else if (whence == SEEK_CUR) target = _ftelli64(it->second.fp) + off64;
                    else if (whence == SEEK_END) target = it->second.arcv_base + it->second.size + off64;
                    target = std::clamp<int64_t>(target, it->second.arcv_base, it->second.arcv_base + it->second.size);
                    _fseeki64(it->second.fp, target, SEEK_SET);
                    pos = target - it->second.arcv_base;
                } else {
                    _fseeki64(it->second.fp, off64, whence);
                    pos = _ftelli64(it->second.fp);
                }
                it->second.last_async_res = pos;
                if (nid == 0x71B19E77) {
                    ctx.r[2] = 0;
                } else {
                    ctx.r[2] = static_cast<uint32_t>(pos & 0xFFFFFFFFu);
                    ctx.r[3] = static_cast<uint32_t>((static_cast<uint64_t>(pos) >> 32) & 0xFFFFFFFFu);
                }
                return;
            }
            case 0xE23EEC33: // sceIoWaitAsync
            case 0x35DBD746: // sceIoWaitAsyncCB
            case 0x3251EA56: { // sceIoPollAsync
                std::lock_guard<std::recursive_mutex> lk(impl_->mu);
                int64_t res = 0;
                auto it = impl_->files.find(static_cast<int32_t>(a0));
                if (it != impl_->files.end()) res = it->second.last_async_res;
                static int w_log = 0;
                if (w_log++ < 15) {
                    log("[trace] WaitAsync(fd=%d, ra=0x%08x, nid=0x%08x) -> res=%lld", static_cast<int32_t>(a0), ctx.r[31], nid, res);
                }
                if (a1) {
                    impl_->mem.write32(a1, static_cast<uint32_t>(res & 0xFFFFFFFFu));
                    impl_->mem.write32(a1 + 4, static_cast<uint32_t>((static_cast<uint64_t>(res) >> 32) & 0xFFFFFFFFu));
                }
                ctx.r[2] = 0;
                return;
            }
            case 0xB293727F: // sceIoChangeAsyncPriority
            case 0x54F5FB11: // sceIoDevctl
                ctx.r[2] = 0;
                return;
            case 0xACE946E8: { // sceIoGetstat(file, SceIoStat*)
                const std::string psp_path = impl_->mem.readString(a0, 260);
                const std::string host_path = impl_->resolveHostPath(psp_path);
                int64_t fsz = 0;
                bool found = false;
                FILE* fp = nullptr;
                fopen_s(&fp, host_path.c_str(), "rb");
                if (fp) {
                    if (impl_->isMainArcvPath(psp_path)) {
                        fsz = static_cast<int64_t>(impl_->main_arcv.virtualTotalSize());
                    } else {
                        _fseeki64(fp, 0, SEEK_END);
                        fsz = _ftelli64(fp);
                    }
                    std::fclose(fp);
                    found = true;
                } else {
                    ArcvEntry ae{};
                    if (impl_->main_arcv.findByPath(psp_path, ae)) {
                        fsz = static_cast<int64_t>(ae.size);
                        found = true;
                    }
                }
                if (!found) {
                    ctx.r[2] = 0x80010002u;
                    return;
                }
                if (a1) {
                    if (uint8_t* sp = impl_->mem.ptr(a1)) {
                        std::memset(sp, 0, 104); // SceIoStat = 104 bytes
                    }
                    impl_->mem.write32(a1 + 0, 0x2000u | 0x01FFu); // st_mode: regular file
                    impl_->mem.write32(a1 + 4, 0x20u);             // st_attr
                    impl_->mem.write32(a1 + 8, static_cast<uint32_t>(fsz & 0xFFFFFFFFu));
                    impl_->mem.write32(a1 + 12, static_cast<uint32_t>((static_cast<uint64_t>(fsz) >> 32) & 0xFFFFFFFFu));
                }
                log("[io] sceIoGetstat('%s') -> size=%lld", psp_path.c_str(), fsz);
                ctx.r[2] = 0;
                return;
            }
        }
    } else if (lib == "sceUmdUser") {
        if (nid == 0x46EBB729) {
            ctx.r[2] = 1;
            return;
        }
        if (nid == 0x6B4A146C) {
            ctx.r[2] = 0x32;
            return;
        }
        ctx.r[2] = 0;
        return;
    } else if (lib == "sceDisplay") {
        if (nid == 0x0E20F177) { // sceDisplaySetMode(mode, width, height)
            std::lock_guard<std::recursive_mutex> lk(impl_->mu);
            impl_->display.width = static_cast<int32_t>(a1);
            impl_->display.height = static_cast<int32_t>(a2);
            log("[display] sceDisplaySetMode(%u, %u, %u)", a0, a1, a2);
        } else if (nid == 0x289D82FE) { // sceDisplaySetFrameBuf(topaddr, bufwidth, pixelformat, sync)
            bool first = false;
            uint64_t fc = 0;
            {
                std::lock_guard<std::recursive_mutex> lk(impl_->mu);
                first = (impl_->display.frame_count == 0);
                impl_->display.fb_addr = a0;
                impl_->display.fb_stride = static_cast<int32_t>(a1);
                impl_->display.pixel_format = static_cast<int32_t>(a2);
                impl_->display.frame_count++;
                fc = impl_->display.frame_count;
            }
            if (first) {
                log("[display] First sceDisplaySetFrameBuf(addr=0x%08x, stride=%u, fmt=%u)", a0, a1, a2);
            }
            impl_->applyDevToolsTick();
            impl_->ge.onDisplaySwap(a0);
        } else if (nid == 0x984C27E7 || nid == 0x46F186C3 || nid == 0x36CDFADE || nid == 0x8EB9EC49 || nid == 0x77ED8B3A) {
            if (impl_->fps_limit > 0) {
                static thread_local auto next_vb = std::chrono::steady_clock::now();
                const auto period = std::chrono::microseconds(1000000 / impl_->fps_limit);
                next_vb += period;
                const auto now = std::chrono::steady_clock::now();
                if (next_vb > now) {
                    const auto rem_ms = std::chrono::duration_cast<std::chrono::milliseconds>(next_vb - now).count();
                    if (rem_ms > 0) Sleep(static_cast<DWORD>(rem_ms));
                } else {
                    next_vb = now;
                }
            } else {
                Sleep(1);
            }
        }
        ctx.r[2] = 0;
        return;
    } else if (lib == "sceGe_user") {
        auto runGeSlice = [&](int32_t lid, uint32_t new_stall) {
            GeCallbackObj cb{};
            uint32_t sig_id = 0, fin_id = 0;
            bool has_sig = false, has_fin = false;
            {
                std::lock_guard<std::recursive_mutex> lk(impl_->mu);
                auto lit = impl_->ge_lists.find(lid);
                if (lit == impl_->ge_lists.end() || lit->second.finished) return;
                lit->second.stall = new_stall;
                impl_->ge.state.has_signal = false;
                impl_->ge.state.has_finish = false;
                uint32_t end_pc = impl_->ge.executeList(impl_->mem, lit->second.pc, lit->second.stall);
                lit->second.pc = end_pc;
                has_sig = impl_->ge.state.has_signal;
                has_fin = impl_->ge.state.has_finish;
                sig_id = impl_->ge.state.signal_id;
                fin_id = impl_->ge.state.finish_id;
                if (has_fin || (new_stall == 0 && end_pc == 0)) {
                    lit->second.finished = true;
                }
                auto cbit = impl_->ge_callbacks.find(lit->second.cbid);
                if (cbit != impl_->ge_callbacks.end()) cb = cbit->second;
            }
            if (has_sig && cb.signal_func != 0) {
                PspCpuContext cctx = ctx;
                cctx.r[4] = sig_id;
                cctx.r[5] = cb.signal_arg;
                dispatchCall(cctx, cb.signal_func);
            }
            if (has_fin && cb.finish_func != 0) {
                PspCpuContext cctx = ctx;
                cctx.r[4] = fin_id;
                cctx.r[5] = cb.finish_arg;
                dispatchCall(cctx, cb.finish_func);
            }
        };

        switch (nid) {
            case 0xE47E40E4:
                ctx.r[2] = PspMemory::VRAM_BASE;
                return;
            case 0x1F6752AD:
                ctx.r[2] = PspMemory::VRAM_SIZE;
                return;
            case 0xAB49E76A: // sceGeListEnQueue
            case 0x1C0D95A6: { // sceGeListEnQueueHead
                int32_t lid = 0;
                {
                    std::lock_guard<std::recursive_mutex> lk(impl_->mu);
                    lid = impl_->next_ge_list_id++;
                    impl_->ge_lists[lid] = GeListObj{a0, a1, static_cast<int32_t>(a2), false};
                }
                static int ge_log = 0;
                if (ge_log++ < 15) {
                    log("[trace] sceGeListEnQueue(lid=%d list=0x%08x stall=0x%08x cbid=%d)", lid, a0, a1, static_cast<int32_t>(a2));
                }
                if (lid == 1 || lid == 3) {
                    for (uint32_t i = 0; i < 16; ++i) {
                        uint32_t cmd = impl_->mem.read32(a0 + i * 4);
                        log("  [ge lid=%d +%02x] 0x%08x (op=0x%02x arg=0x%06x)", lid, i * 4, cmd, cmd >> 24, cmd & 0xFFFFFFu);
                        if ((cmd >> 24) == 0x0B) break;
                    }
                }
                runGeSlice(lid, a1);
                ctx.r[2] = static_cast<uint32_t>(lid);
                return;
            }
            case 0xE0D68148: { // sceGeListUpdateStallAddr(lid, stall)
                static int st_log = 0;
                if (st_log++ < 12) {
                    log("[trace] sceGeListUpdateStallAddr(lid=%d stall=0x%08x)", static_cast<int32_t>(a0), a1);
                    if (static_cast<int32_t>(a0) == 3) {
                        uint32_t cur_pc = 0;
                        {
                            std::lock_guard<std::recursive_mutex> lk(impl_->mu);
                            auto it = impl_->ge_lists.find(3);
                            if (it != impl_->ge_lists.end()) cur_pc = it->second.pc;
                        }
                        for (uint32_t p = cur_pc; p < a1 && p < cur_pc + 128; p += 4) {
                            uint32_t cmd = impl_->mem.read32(p);
                            log("  [ge lid=3 @0x%08x] 0x%08x (op=0x%02x arg=0x%06x)", p, cmd, cmd >> 24, cmd & 0xFFFFFFu);
                        }
                    }
                }
                runGeSlice(static_cast<int32_t>(a0), a1);
                ctx.r[2] = 0;
                return;
            }
            case 0x03444EB4: // sceGeListSync
            case 0xB287BD61: // sceGeDrawSync
                ctx.r[2] = 0;
                return;
            case 0xA4FC06A4: { // sceGeSetCallback
                std::lock_guard<std::recursive_mutex> lk(impl_->mu);
                const int32_t cbid = impl_->next_uid++;
                GeCallbackObj cb{};
                if (a0) {
                    cb.signal_func = impl_->mem.read32(a0 + 0);
                    cb.signal_arg = impl_->mem.read32(a0 + 4);
                    cb.finish_func = impl_->mem.read32(a0 + 8);
                    cb.finish_arg = impl_->mem.read32(a0 + 12);
                }
                impl_->ge_callbacks[cbid] = cb;
                ctx.r[2] = static_cast<uint32_t>(cbid);
                return;
            }
            case 0x05DB22CE: {
                std::lock_guard<std::recursive_mutex> lk(impl_->mu);
                impl_->ge_callbacks.erase(static_cast<int32_t>(a0));
                ctx.r[2] = 0;
                return;
            }
            default:
                ctx.r[2] = 0;
                return;
        }
    } else if (lib == "sceCtrl") {
        if (nid == 0x1F803938 || nid == 0x3A622550) { // ReadBufferPositive / PeekBufferPositive
            const uint32_t count = std::max<uint32_t>(1, a1);
            const uint32_t btns = impl_->host_buttons.load();
            const uint8_t lx = impl_->host_lx.load();
            const uint8_t ly = impl_->host_ly.load();
            const auto us = static_cast<uint32_t>(std::chrono::duration_cast<std::chrono::microseconds>(
                std::chrono::steady_clock::now() - impl_->start_time).count());
            for (uint32_t i = 0; i < count; ++i) {
                const uint32_t p = a0 + i * 16u;
                impl_->mem.write32(p + 0, us);
                impl_->mem.write32(p + 4, btns);
                impl_->mem.write8(p + 8, lx);
                impl_->mem.write8(p + 9, ly);
            }
            ctx.r[2] = count;
            return;
        }
        ctx.r[2] = 0;
        return;
    } else if (lib == "ModuleMgrForUser") {
        if (nid == 0xD8B73127 || nid == 0xF0A26395) {
            ctx.r[2] = 1;
            return;
        }
        ctx.r[2] = 0;
        return;
    } else if (lib == "sceUtility") {
        if (nid == 0xA5DA2406) { // sceUtilityGetSystemParamInt
            if (a1 != 0) impl_->mem.write32(a1, (a0 == 8) ? 1 : 0);
            ctx.r[2] = 0;
            return;
        }
        if (nid == 0x50C4CD57u) { // sceUtilitySavedataInitStart(SceUtilitySavedataParam*)
            std::lock_guard<std::recursive_mutex> lk(impl_->mu);
            const uint32_t mode = impl_->mem.read32(a0 + 48);
            const std::string game = impl_->mem.readString(a0 + 60, 13);
            std::string save = impl_->mem.readString(a0 + 76, 20);
            if (save == "<>") save.clear();
            std::string fname = impl_->mem.readString(a0 + 100, 13);
            if (fname.empty()) fname = "DATA.BIN";
            const uint32_t dbuf = impl_->mem.read32(a0 + 116);
            const uint32_t dbsz = impl_->mem.read32(a0 + 120);
            const uint32_t dsz = impl_->mem.read32(a0 + 124);
            const uint32_t ms_free_ptr = impl_->mem.read32(a0 + 1488);
            const uint32_t util_data_ptr = impl_->mem.read32(a0 + 1496);

            auto gd_parent = std::filesystem::path(impl_->game_data_dir).parent_path();
            std::filesystem::path save_root = gd_parent.empty() ? std::filesystem::path("savedata") : (gd_parent / "savedata");
            std::filesystem::path slot_dir = save_root / (game.empty() ? "DEFAULT" : game);
            if (!save.empty()) slot_dir /= save;
            std::filesystem::path data_path = slot_dir / fname;

            uint32_t result = 0;
            std::error_code ec;
            if (mode == 8 || mode == 22) { // SIZES / GETSIZE
                if (ms_free_ptr) {
                    impl_->mem.write32(ms_free_ptr + 0, 32768u);
                    impl_->mem.write32(ms_free_ptr + 4, 32768u);
                    impl_->mem.write32(ms_free_ptr + 8, 1048576u);
                    const char* str = "1024 MB";
                    for (int i = 0; i < 8; ++i) impl_->mem.write8(ms_free_ptr + 12 + i, i < 7 ? static_cast<uint8_t>(str[i]) : 0);
                }
                if (util_data_ptr) {
                    impl_->mem.write32(util_data_ptr + 0, 16u);
                    impl_->mem.write32(util_data_ptr + 4, 512u);
                    const char* str = "512 KB";
                    for (int i = 0; i < 8; ++i) impl_->mem.write8(util_data_ptr + 8 + i, i < 6 ? static_cast<uint8_t>(str[i]) : 0);
                    impl_->mem.write32(util_data_ptr + 16, 512u);
                    for (int i = 0; i < 8; ++i) impl_->mem.write8(util_data_ptr + 20 + i, i < 6 ? static_cast<uint8_t>(str[i]) : 0);
                }
                if (!save.empty() && !std::filesystem::exists(slot_dir, ec)) {
                    result = 0x801103C7u; // PSP_UTILITY_SAVEDATA_ERROR_SIZES_NO_DATA
                }
            } else if (mode == 0 || mode == 2 || mode == 4 || mode == 15 || mode == 16) {
                // AUTOLOAD(0), LOAD(2), LISTLOAD(4), READDATA(15), READDATASECURE(16)
                const uint32_t no_data_err = (mode == 15 || mode == 16) ? 0x80110327u : 0x80110307u;
                if (!std::filesystem::is_regular_file(data_path, ec)) {
                    result = no_data_err;
                } else {
                    std::ifstream ifs(data_path, std::ios::binary | std::ios::ate);
                    if (!ifs) {
                        result = no_data_err;
                    } else {
                        const auto fsz = static_cast<uint32_t>(ifs.tellg());
                        ifs.seekg(0, std::ios::beg);
                        const uint32_t to_read = (dbuf && dbsz) ? std::min(fsz, dbsz) : 0u;
                        if (to_read > 0) {
                            uint8_t* dst = impl_->mem.ptr(dbuf);
                            if (dst) {
                                ifs.read(reinterpret_cast<char*>(dst), to_read);
                            }
                        }
                        impl_->mem.write32(a0 + 124, to_read);
                        result = 0;
                    }
                }
            } else if (mode == 1 || mode == 3 || mode == 5 || mode == 13 || mode == 14 || mode == 17 || mode == 18) {
                // AUTOSAVE(1), SAVE(3), LISTSAVE(5), MAKEDATA(13/14), WRITEDATA(17/18)
                std::filesystem::create_directories(slot_dir, ec);
                const uint32_t to_write = dsz ? std::min(dsz, dbsz ? dbsz : dsz) : dbsz;
                if (dbuf && to_write > 0) {
                    const uint8_t* src = impl_->mem.cptr(dbuf);
                    std::ofstream ofs(data_path, std::ios::binary | std::ios::trunc);
                    if (src && ofs) {
                        ofs.write(reinterpret_cast<const char*>(src), to_write);
                        result = ofs.good() ? 0u : 0x80110386u;
                    } else {
                        result = 0x80110386u;
                    }
                } else if (mode == 13 || mode == 14) {
                    result = 0;
                }
            } else if (mode == 6 || mode == 7 || mode == 9 || mode == 10 || mode == 19 || mode == 20 || mode == 21) {
                // DELETE / ERASEDATA / DELETEDATA
                if (save.empty() || !std::filesystem::exists(slot_dir, ec)) {
                    result = (mode >= 19) ? 0x80110327u : 0x80110347u;
                } else {
                    if (mode == 19 || mode == 20 || mode == 21) {
                        std::filesystem::remove(data_path, ec);
                    } else {
                        std::filesystem::remove_all(slot_dir, ec);
                    }
                    result = 0;
                }
            } else if (mode == 11 || mode == 12) {
                // LIST(11) / FILES(12)
                if (!save.empty() && !std::filesystem::exists(slot_dir, ec)) {
                    result = 0x801103C7u;
                }
            }

            impl_->mem.write32(a0 + 28, result);
            log("[savedata] InitStart(mode=%u game='%s' save='%s' file='%s' dbuf=0x%08x dbsz=%u dsz=%u) -> result=0x%08x",
                mode, game.c_str(), save.c_str(), fname.c_str(), dbuf, dbsz, dsz, result);
            ctx.r[2] = 0;
            return;
        }
        if (nid == 0x9A1C91D7 || nid == 0x8874DBE0 || nid == 0xF3F76017 || nid == 0x6332AA39) {
            ctx.r[2] = 0; // PSP_UTILITY_DIALOG_NONE
            return;
        }
        ctx.r[2] = 0;
        return;
    } else if (lib == "sceSuspendForUser") {
        if (nid == 0x3E0271D3 || nid == 0xA14F40B2) { // VolatileMemLock / TryLock
            if (a1) impl_->mem.write32(a1, 0x08400000u);
            if (a2) impl_->mem.write32(a2, 0x00400000u);
            ctx.r[2] = 0;
            return;
        }
        ctx.r[2] = 0;
        return;
    } else if (lib == "UtilsForUser") {
        if (nid == 0x27CC57F0) { // sceKernelLibcTime(t_ptr)
            uint32_t now = static_cast<uint32_t>(std::time(nullptr));
            if (a0) impl_->mem.write32(a0, now);
            ctx.r[2] = now;
            return;
        }
        ctx.r[2] = 0;
        return;
    } else if (lib == "Kernel_Library") {
        ctx.r[2] = 1;
        return;
    } else if (lib == "sceAudio") {
        switch (nid) {
            case 0x5EC81C55u: { // sceAudioChReserve(channel, samplecount, format)
                int32_t ch = impl_->audio_engine.reserveChannel(static_cast<int32_t>(a0), a1, (a2 == 0x10u));
                if (ch >= 0) {
                    log("[audio] sceAudioChReserve ch=%d, samples=%u, mono=%d", ch, a1 ? a1 : 1024u, (a2 == 0x10u) ? 1 : 0);
                }
                ctx.r[2] = static_cast<uint32_t>(ch);
                return;
            }
            case 0x6FC46853u: { // sceAudioChRelease(channel)
                int32_t ch = static_cast<int32_t>(a0);
                if (ch >= 0 && ch < 8) impl_->audio_engine.releaseChannel(ch);
                ctx.r[2] = 0;
                return;
            }
            case 0xCB2E439Eu: { // sceAudioSetChannelDataLen(channel, samplecount)
                impl_->audio_engine.setChannelDataLen(static_cast<int32_t>(a0), a1);
                ctx.r[2] = 0;
                return;
            }
            case 0x95FD0C2Du: { // sceAudioChangeChannelConfig(channel, format)
                impl_->audio_engine.setChannelConfig(static_cast<int32_t>(a0), (a1 == 0x10u));
                ctx.r[2] = 0;
                return;
            }
            case 0xB7E1D8E7u: { // sceAudioChangeChannelVolume(channel, leftvol, rightvol)
                impl_->audio_engine.setChannelVolume(static_cast<int32_t>(a0), a1, a2);
                ctx.r[2] = 0;
                return;
            }
            case 0x136CAF51u: // sceAudioOutputBlocking(channel, vol, buf)
            case 0x8C1009B2u: { // sceAudioOutput(channel, vol, buf)
                int32_t ch = static_cast<int32_t>(a0);
                if (ch < 0 || ch >= 8) { ctx.r[2] = 0x80260001u; return; }
                ctx.r[2] = static_cast<uint32_t>(impl_->audio_engine.submit(ch, impl_->mem, a2, a1, a1, nid == 0x136CAF51u, impl_->shutdown));
                return;
            }
            case 0x13F592BCu: // sceAudioOutputPannedBlocking(channel, leftvol, rightvol, buf)
            case 0xE2D56B2Du: { // sceAudioOutputPanned(channel, leftvol, rightvol, buf)
                int32_t ch = static_cast<int32_t>(a0);
                if (ch < 0 || ch >= 8) { ctx.r[2] = 0x80260001u; return; }
                ctx.r[2] = static_cast<uint32_t>(impl_->audio_engine.submit(ch, impl_->mem, a3, a1, a2, nid == 0x13F592BCu, impl_->shutdown));
                return;
            }
            case 0xB011922Fu: // sceAudioGetChannelRestLength(channel)
            case 0xE9D97901u: { // sceAudioGetChannelRestLen(channel)
                ctx.r[2] = impl_->audio_engine.restSamples(static_cast<int32_t>(a0));
                return;
            }
            case 0x01562BA3u: { // sceAudioOutput2Reserve(samplecount)
                impl_->audio_engine.reserveOutput2(a0);
                log("[audio] sceAudioOutput2Reserve samples=%u", a0 ? a0 : 1024u);
                ctx.r[2] = 0;
                return;
            }
            case 0x43196845u: // sceAudioOutput2Release()
                impl_->audio_engine.releaseChannel(8);
                ctx.r[2] = 0;
                return;
            case 0x2D53F36Eu: // sceAudioOutput2OutputBlocking(vol, buf)
                ctx.r[2] = static_cast<uint32_t>(impl_->audio_engine.submit(8, impl_->mem, a1, a0, a0, true, impl_->shutdown));
                return;
            case 0x647CEF33u: // sceAudioOutput2GetRestSample()
                ctx.r[2] = impl_->audio_engine.restSamples(8);
                return;
            default:
                ctx.r[2] = 0;
                return;
        }
    } else if (lib == "sceSasCore") {
        switch (nid) {
            case 0x42778A9Fu: // __sceSasInit(sasCore, grainSamples, maxVoices, outputMode, sampleRate)
                impl_->sas_core.init(a1, a2, a3, ctx.r[8]);
                ctx.r[2] = 0;
                return;
            case 0xA3589D81u: // __sceSasCore(sasCore, sasOut)
                impl_->sas_core.coreMix(impl_->mem, a1, false, 0x1000, 0x1000);
                ctx.r[2] = 0;
                return;
            case 0x50A14DFCu: // __sceSasCoreWithMix(sasCore, sasOut, leftVol, rightVol)
                impl_->sas_core.coreMix(impl_->mem, a1, true, static_cast<int32_t>(a2), static_cast<int32_t>(a3));
                ctx.r[2] = 0;
                return;
            case 0x99944089u: { // __sceSasSetVoice(sasCore, voice, vagAddr, size, loopFlag)
                impl_->sas_core.setVoiceVag(a1, a2, a3, ctx.r[8]);
                if (ctx.r[8] == 0u && a3 > 0u &&
                    impl_->isInGameplay() &&
                    !impl_->photo_mode_active.load(std::memory_order_relaxed)) {
                    const uint64_t now = GetTickCount64();
                    if (now - impl_->last_sfx_burst_ms < 75ULL) ++impl_->recent_sfx_count;
                    else impl_->recent_sfx_count = 1;
                    impl_->last_sfx_burst_ms = now;
                    const uint32_t btns = impl_->host_buttons.load(std::memory_order_relaxed);
                    if ((btns & 0xF000u) != 0u || impl_->recent_sfx_count >= 2) {
                        impl_->triggerRumblePulse(0.28f, 0.42f, 85u);
                    }
                }
                static int sas_v_log = 0;
                if (sas_v_log++ < 25) log("[sas] SetVoiceVag v=%u addr=0x%x sz=0x%x loop=%u", a1, a2, a3, ctx.r[8]);
                ctx.r[2] = 0;
                return;
            }
            case 0xE1CD9561u: { // __sceSasSetVoicePCM(sasCore, voice, pcmAddr, size, loopFlag)
                impl_->sas_core.setVoicePcm(a1, a2, a3, ctx.r[8]);
                static int sas_p_log = 0;
                if (sas_p_log++ < 25) log("[sas] SetVoicePCM v=%u addr=0x%x sz=0x%x loop=%u", a1, a2, a3, ctx.r[8]);
                ctx.r[2] = 0;
                return;
            }
            case 0x68A46B95u: // __sceSasGetEndFlag(sasCore)
                ctx.r[2] = impl_->sas_core.getEndFlag();
                return;
            case 0x76F01ACAu: // __sceSasSetKeyOn(sasCore, voice)
                impl_->sas_core.setKeyOn(a1);
                ctx.r[2] = 0;
                return;
            case 0xA0CF2FA4u: // __sceSasSetKeyOff(sasCore, voice)
                impl_->sas_core.setKeyOff(a1);
                ctx.r[2] = 0;
                return;
            case 0x440CA7D8u: // __sceSasSetVolume(sasCore, voice, left, right, effLeft, effRight)
                impl_->sas_core.setVolume(a1, static_cast<int32_t>(a2), static_cast<int32_t>(a3));
                ctx.r[2] = 0;
                return;
            case 0xAD84D37Fu: // __sceSasSetPitch(sasCore, voice, pitch)
                impl_->sas_core.setPitch(a1, a2);
                ctx.r[2] = 0;
                return;
            case 0x787D04D5u: // __sceSasSetPause(sasCore, voiceBits, setPause)
                impl_->sas_core.setPause(a1, a2 != 0);
                ctx.r[2] = 0;
                return;
            case 0xE175EF66u: // __sceSasGetPauseFlag(sasCore)
                ctx.r[2] = impl_->sas_core.getPauseFlag();
                return;
            case 0x74AE582Au: // __sceSasGetEnvelopeHeight(sasCore, voice)
                ctx.r[2] = static_cast<uint32_t>(impl_->sas_core.getEnvelopeHeight(a1));
                return;
            case 0x07F58C24u: // __sceSasGetAllEnvelopeHeights(sasCore, heightsAddr)
                impl_->sas_core.getAllEnvelopeHeights(impl_->mem, a1);
                ctx.r[2] = 0;
                return;
            case 0x2C8E6AB3u: // __sceSasGetGrain(sasCore)
                ctx.r[2] = impl_->sas_core.getGrain();
                return;
            case 0xD1E0A01Eu: // __sceSasSetGrain(sasCore, grain)
                impl_->sas_core.setGrain(a1);
                ctx.r[2] = 0;
                return;
            case 0xE855BF76u: // __sceSasSetOutputmode(sasCore, mode)
                impl_->sas_core.setOutputMode(a1);
                ctx.r[2] = 0;
                return;
            case 0xBD11B7C2u: // __sceSasGetOutputmode(sasCore)
                ctx.r[2] = impl_->sas_core.getOutputMode();
                return;
            default:
                ctx.r[2] = 0;
                return;
        }
    } else if (lib == "sceAtrac3plus") {
        switch (nid) {
            case 0x7A20E7AFu: { // sceAtracSetDataAndGetID(buf, bufSize)
                ctx.r[2] = static_cast<uint32_t>(impl_->atrac.setDataAndGetID(impl_->mem, a0, a1, a1));
                uint32_t m = a0 ? impl_->mem.read32(a0) : 0u;
                log("[audio] sceAtracSetDataAndGetID(buf=0x%x, sz=0x%x, m=0x%08x) -> %d", a0, a1, m, static_cast<int32_t>(ctx.r[2]));
                return;
            }
            case 0x0FAE8A3Fu: // sceAtracSetHalfwayBufferAndGetID(buf, readSize, bufSize)
                ctx.r[2] = static_cast<uint32_t>(impl_->atrac.setDataAndGetID(impl_->mem, a0, a1, a2));
                log("[audio] sceAtracSetHalfwayBufferAndGetID(buf=0x%x, r=0x%x, sz=0x%x) -> %d", a0, a1, a2, static_cast<int32_t>(ctx.r[2]));
                return;
            case 0x0E2A73ABu: { // sceAtracSetData(atracID, buf, bufSize)
                ctx.r[2] = static_cast<uint32_t>(impl_->atrac.setData(impl_->mem, static_cast<int32_t>(a0), a1, a2, a2));
                uint32_t m = a1 ? impl_->mem.read32(a1) : 0u;
                log("[audio] sceAtracSetData(id=%d, buf=0x%x, sz=0x%x, m=0x%08x) -> 0x%x", static_cast<int32_t>(a0), a1, a2, m, ctx.r[2]);
                return;
            }
            case 0x3F6E26B5u: // sceAtracSetHalfwayBuffer(atracID, buf, readSize, bufSize)
            case 0x5CF9D852u: { // sceAtracSetMOutHalfwayBuffer(atracID, buf, readSize, bufSize)
                ctx.r[2] = static_cast<uint32_t>(impl_->atrac.setData(impl_->mem, static_cast<int32_t>(a0), a1, a2, a3));
                uint32_t m = a1 ? impl_->mem.read32(a1) : 0u;
                log("[audio] sceAtracSetMOutHalfwayBuffer(id=%d, buf=0x%x, r=0x%x, sz=0x%x, m=0x%08x) -> 0x%x",
                    static_cast<int32_t>(a0), a1, a2, a3, m, ctx.r[2]);
                return;
            }
            case 0x61EB33F5u: // sceAtracReleaseAtracID(atracID)
                ctx.r[2] = static_cast<uint32_t>(impl_->atrac.releaseId(static_cast<int32_t>(a0)));
                log("[audio] sceAtracReleaseAtracID(id=%d) -> 0x%x", static_cast<int32_t>(a0), ctx.r[2]);
                return;
            case 0x31668BAAu: // sceAtracGetChannel(atracID, outChannelsPtr)
                ctx.r[2] = static_cast<uint32_t>(impl_->atrac.getChannel(impl_->mem, static_cast<int32_t>(a0), a1));
                log("[audio] sceAtracGetChannel(id=%d) -> ch=%u rc=0x%x", static_cast<int32_t>(a0), a1 ? impl_->mem.read32(a1) : 0u, ctx.r[2]);
                return;
            case 0xA554A158u: // sceAtracGetBitrate(atracID, outBitratePtr)
                ctx.r[2] = static_cast<uint32_t>(impl_->atrac.getBitrate(impl_->mem, static_cast<int32_t>(a0), a1));
                return;
            case 0x5D268707u: // sceAtracGetStreamDataInfo(atracID, writePtrAddr, availAddr, readOffAddr)
                ctx.r[2] = static_cast<uint32_t>(impl_->atrac.getStreamDataInfo(impl_->mem, static_cast<int32_t>(a0), a1, a2, a3));
                {
                    static int gs_log = 0;
                    if (gs_log++ < 20) {
                        log("[audio] GetStreamDataInfo(id=%d) -> wp=0x%x avail=0x%x roff=0x%x rc=0x%x",
                            static_cast<int32_t>(a0), a1 ? impl_->mem.read32(a1) : 0u, a2 ? impl_->mem.read32(a2) : 0u,
                            a3 ? impl_->mem.read32(a3) : 0u, ctx.r[2]);
                    }
                }
                return;
            case 0x7DB31251u: // sceAtracAddStreamData(atracID, bytesToAdd)
            case 0x83E85EA0u: // sceAtracAddStreamData_alt
                ctx.r[2] = static_cast<uint32_t>(impl_->atrac.addStreamData(impl_->mem, static_cast<int32_t>(a0), a1));
                {
                    static int as_log = 0;
                    if (as_log++ < 20) log("[audio] AddStreamData(id=%d, bytes=0x%x) -> 0x%x", static_cast<int32_t>(a0), a1, ctx.r[2]);
                }
                return;
            case 0x6A8C3CD5u: // sceAtracDecodeData(atracID, outSamples, outN, outEnd, outRemain)
                ctx.r[2] = static_cast<uint32_t>(impl_->atrac.decodeData(impl_->mem, static_cast<int32_t>(a0), a1, a2, a3, ctx.r[8]));
                {
                    static int dec_log = 0;
                    static int dec_id1_log = 0;
                    auto dt = std::chrono::duration<double>(std::chrono::steady_clock::now() - impl_->start_time).count();
                    if (ctx.r[2] != 0 || (static_cast<int32_t>(a0) > 0 && dec_id1_log++ < 30) || (dt > 24.0 && dec_log++ < 40)) {
                        log("[audio] t=%.1f DecodeData(id=%d) -> rc=0x%x n=%u end=%u rem=%d",
                            dt, static_cast<int32_t>(a0), ctx.r[2],
                            a2 ? impl_->mem.read32(a2) : 0u,
                            a3 ? impl_->mem.read32(a3) : 0u,
                            ctx.r[8] ? static_cast<int32_t>(impl_->mem.read32(ctx.r[8])) : 0);
                    }
                }
                return;
            case 0x9AE849A7u: // sceAtracGetRemainFrame(atracID, outRemainAddr)
                ctx.r[2] = static_cast<uint32_t>(impl_->atrac.getRemainFrame(impl_->mem, static_cast<int32_t>(a0), a1));
                return;
            case 0xD6A5F2F7u: // sceAtracGetMaxSample(atracID, outMaxSampleAddr)
                ctx.r[2] = static_cast<uint32_t>(impl_->atrac.getMaxSample(impl_->mem, static_cast<int32_t>(a0), a1));
                return;
            case 0xA2BBA8BEu: // sceAtracGetSoundSample(atracID, outEnd, outLoopStart, outLoopEnd)
                ctx.r[2] = static_cast<uint32_t>(impl_->atrac.getSoundSample(impl_->mem, static_cast<int32_t>(a0), a1, a2, a3));
                return;
            case 0x868120B5u: // sceAtracSetLoopNum(atracID, loopNum)
                ctx.r[2] = static_cast<uint32_t>(impl_->atrac.setLoopNum(static_cast<int32_t>(a0), static_cast<int32_t>(a1)));
                return;
            case 0x644E5607u: // sceAtracResetPlayPosition(atracID, sample, wb1, wb2)
                ctx.r[2] = static_cast<uint32_t>(impl_->atrac.resetPlayPosition(static_cast<int32_t>(a0), a1));
                return;
            case 0x2DD3E298u: // sceAtracGetBufferInfoForReseting(atracID, sample, bufferInfoAddr)
            case 0xCA3CA3D2u: // sceAtracGetBufferInfoForReseting_alt
                ctx.r[2] = static_cast<uint32_t>(impl_->atrac.getBufferInfoForReseting(impl_->mem, static_cast<int32_t>(a0), a1, a2));
                return;
            default:
                ctx.r[2] = 0;
                return;
        }
    } else if (lib == "sceMp3") {
        switch (nid) {
            case 0x35750070u: ctx.r[2] = static_cast<uint32_t>(impl_->mp3.initResource()); log("[mp3] initResource -> %d", ctx.r[2]); return;
            case 0x3C2FA058u: ctx.r[2] = static_cast<uint32_t>(impl_->mp3.termResource()); return;
            case 0x07EC321Au: ctx.r[2] = static_cast<uint32_t>(impl_->mp3.reserveHandle(impl_->mem, a0)); log("[mp3] reserveHandle -> %d", static_cast<int32_t>(ctx.r[2])); return;
            case 0xF5478233u: ctx.r[2] = static_cast<uint32_t>(impl_->mp3.releaseHandle(static_cast<int32_t>(a0))); return;
            case 0xA703FE0Fu: ctx.r[2] = static_cast<uint32_t>(impl_->mp3.getInfoToAddStreamData(impl_->mem, static_cast<int32_t>(a0), a1, a2, a3)); return;
            case 0x0DB149F4u: ctx.r[2] = static_cast<uint32_t>(impl_->mp3.notifyAddStreamData(impl_->mem, static_cast<int32_t>(a0), a1)); return;
            case 0x44E07129u: ctx.r[2] = static_cast<uint32_t>(impl_->mp3.init(static_cast<int32_t>(a0))); return;
            case 0x3CEF484Fu: ctx.r[2] = static_cast<uint32_t>(impl_->mp3.setLoopNum(static_cast<int32_t>(a0), static_cast<int32_t>(a1))); return;
            case 0xD8F54A51u: ctx.r[2] = static_cast<uint32_t>(impl_->mp3.getLoopNum(static_cast<int32_t>(a0))); return;
            case 0xD0A56296u:
            case 0x2A368661u: ctx.r[2] = static_cast<uint32_t>(impl_->mp3.checkStreamDataNeeded(static_cast<int32_t>(a0))); return;
            case 0xD021C0FBu: ctx.r[2] = static_cast<uint32_t>(impl_->mp3.decode(impl_->mem, static_cast<int32_t>(a0), a1)); return;
            case 0x8F450998u: ctx.r[2] = static_cast<uint32_t>(impl_->mp3.getSamplingRate(static_cast<int32_t>(a0))); return;
            case 0x87677E40u: ctx.r[2] = static_cast<uint32_t>(impl_->mp3.getBitRate(static_cast<int32_t>(a0))); return;
            case 0x7F696782u: ctx.r[2] = static_cast<uint32_t>(impl_->mp3.getChannelNum(static_cast<int32_t>(a0))); return;
            case 0x732B042Au: ctx.r[2] = static_cast<uint32_t>(impl_->mp3.getMaxOutputSample(static_cast<int32_t>(a0))); return;
            case 0x354D27EAu: ctx.r[2] = static_cast<uint32_t>(impl_->mp3.getSumDecodedSample(static_cast<int32_t>(a0))); return;
            case 0x0840E808u: ctx.r[2] = static_cast<uint32_t>(impl_->mp3.resetPlayPosition(static_cast<int32_t>(a0))); return;
            default: ctx.r[2] = 0; return;
        }
    } else if (lib == "scePsmfPlayer") {
        switch (nid) {
            case 0x235D8787u: // scePsmfPlayerCreate
                ctx.r[2] = static_cast<uint32_t>(impl_->psmf.create());
                log("[psmf] scePsmfPlayerCreate -> %d", static_cast<int32_t>(ctx.r[2]));
                return;
            case 0x9B71A274u: // scePsmfPlayerDelete
                impl_->psmf.deletePlayer();
                ctx.r[2] = 0;
                log("[psmf] scePsmfPlayerDelete");
                return;
            case 0x3D6D25A9u: // scePsmfPlayerSetPsmf
            case 0x58B83577u: { // scePsmfPlayerSetPsmfCB
                const std::string psp_path = impl_->mem.readString(a1, 256);
                const std::string host_path = impl_->resolveHostPath(psp_path);
                int32_t rc = impl_->psmf.setPsmf(host_path, &impl_->main_arcv, psp_path);
                log("[psmf] scePsmfPlayerSetPsmf('%s' -> '%s') -> %d", psp_path.c_str(), host_path.c_str(), rc);
                ctx.r[2] = static_cast<uint32_t>(rc);
                return;
            }
            case 0x1E57A8E7u: // scePsmfPlayerConfigPlayer
                ctx.r[2] = static_cast<uint32_t>(impl_->psmf.configPlayer(static_cast<int32_t>(a1), a2));
                return;
            case 0x3EA82A4Bu: // scePsmfPlayerGetAudioOutSize
                ctx.r[2] = impl_->psmf.getAudioOutSize();
                return;
            case 0x95A84EE5u: // scePsmfPlayerStart
                ctx.r[2] = static_cast<uint32_t>(impl_->psmf.start(impl_->host_buttons.load()));
                log("[psmf] scePsmfPlayerStart -> %d", static_cast<int32_t>(ctx.r[2]));
                return;
            case 0x1078C008u: // scePsmfPlayerStop
                ctx.r[2] = static_cast<uint32_t>(impl_->psmf.stop());
                return;
            case 0xE792CD94u: // scePsmfPlayerReleasePsmf
                ctx.r[2] = static_cast<uint32_t>(impl_->psmf.releasePsmf());
                return;
            case 0xF8EF08A6u: // scePsmfPlayerGetCurrentStatus
                ctx.r[2] = impl_->psmf.getCurrentStatus();
                return;
            case 0x2BEB1569u: // scePsmfPlayerChangePlayMode
                ctx.r[2] = static_cast<uint32_t>(impl_->psmf.changePlayMode(static_cast<int32_t>(a1), static_cast<int32_t>(a2)));
                return;
            case 0x3ED62233u: // scePsmfPlayerGetCurrentPts
                ctx.r[2] = static_cast<uint32_t>(impl_->psmf.getCurrentPts(impl_->mem, a1));
                return;
            case 0xA0B8CA55u: { // scePsmfPlayerUpdate
                uint32_t before = impl_->psmf.getCurrentStatus();
                impl_->psmf.update(impl_->host_buttons.load());
                uint32_t after = impl_->psmf.getCurrentStatus();
                if (before == PspPsmfManager::STATUS_PLAYING && after == PspPsmfManager::STATUS_PLAYING_FINISHED) {
                    log("[psmf] Playback finished / skipped (status=0x%x)", after);
                }
                ctx.r[2] = 0;
                return;
            }
            case 0x46F61F8Bu: { // scePsmfPlayerGetVideoData
                int32_t rc = impl_->psmf.getVideoData(impl_->mem, impl_->ge, a1);
                if (rc == 0) {
                    static uint32_t s_vid_log_cnt = 0;
                    if (s_vid_log_cnt < 3) {
                        ++s_vid_log_cnt;
                        log("[psmf] Video frame delivered #%u", s_vid_log_cnt);
                    }
                }
                ctx.r[2] = static_cast<uint32_t>(rc);
                return;
            }
            case 0xB9848A74u: { // scePsmfPlayerGetAudioData
                int32_t rc = impl_->psmf.getAudioData(impl_->mem, a1);
                if (rc == 0) {
                    static uint32_t s_aud_log_cnt = 0;
                    if (s_aud_log_cnt < 3) {
                        ++s_aud_log_cnt;
                        log("[psmf] Audio PCM chunk delivered #%u", s_aud_log_cnt);
                    }
                }
                ctx.r[2] = static_cast<uint32_t>(rc);
                return;
            }
            default:
                ctx.r[2] = 0;
                return;
        }
    } else if (lib == "sceMpeg") {
        // Video decoder - basic stub implementation to prevent crashes
        // sceMpeg is for PSP video playback - we'll return dummy data
        switch (nid) {
            case 0x682a619b: // sceMpegCreate
                // Create MPEG decoder context - return dummy handle
                ctx.r[2] = 1; // Video handle
                return;
            case 0x874624d6: // sceMpegSetStreamFile or sceMpegSetStreamMemory
                // Set up video stream
                ctx.r[2] = 0; // Success
                return;
            case 0x40e1e1a7: // sceMpegQueryMemSize
                // Return needed memory for decoder
                ctx.r[2] = 0x10000; // 64KB
                return;
            case 0xd8c5f3c9: // sceMpegCreate with memory
                ctx.r[2] = 1;
                return;
            case 0x1b384108: // sceMpegDeleteAu
                ctx.r[2] = 0;
                return;
            case 0x2c71512c: // sceMpegGetAvcAu
                // Return dummy video AU (Access Unit)
                if (a1) impl_->mem.write32(a1, 0); // size = 0
                ctx.r[2] = 1; // Success
                return;
            case 0x8c1e4897: // sceMpegGetAudioData
                // Return dummy audio data
                if (a1) impl_->mem.write32(a1, 0); // size = 0
                ctx.r[2] = 0;
                return;
            case 0xae9dada1: // sceMpegGetAvcAuWithoutDecode
                if (a1) impl_->mem.write32(a1, 0);
                ctx.r[2] = 1;
                return;
            case 0x167afd9e: // sceMpegGetMp4AuStatusEx
                // Return video AU status
                if (a1) impl_->mem.write32(a1, 0); // AU info
                ctx.r[2] = 0;
                return;
            case 0x1adad001: // sceMpegDelete
                ctx.r[2] = 0;
                return;
            case 0xd21c0095: // sceMpegFlushAllAu
                ctx.r[2] = 0;
                return;
            case 0x49029ca1: // sceMpegSetAvcStream
                ctx.r[2] = 0;
                return;
            case 0x63672e30: // sceMpegIsValidCommand
                ctx.r[2] = 1;
                return;
            case 0x11cab459: // sceMpegDecodeAvcEx
                ctx.r[2] = 0;
                return;
            case 0xf8dcab69: // sceMpegDecodeAudio
                ctx.r[2] = 0;
                return;
            default:
                ctx.r[2] = 0;
                return;
        }
    } else if (lib == "LoadExecForUser" && nid == 0x05572A5F) {
        log("[hle] sceKernelExitGame called");
        impl_->shutdown.store(true);
        ctx.r[2] = 0;
        return;
    }

    static std::mutex stub_mu;
    static std::unordered_map<uint64_t, bool> logged;
    const uint64_t key = (static_cast<uint64_t>(std::hash<std::string>{}(lib)) << 32) | nid;
    bool first = false;
    {
        std::lock_guard<std::mutex> lk(stub_mu);
        if (!logged[key]) {
            logged[key] = true;
            first = true;
        }
    }
    if (first) {
        log("[hle_stub] %s::0x%08x(a0=0x%x, a1=0x%x, a2=0x%x)", lib_name, nid, a0, a1, a2);
    }
    ctx.r[2] = 0;
}

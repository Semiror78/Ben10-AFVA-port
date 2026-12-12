#pragma once

#include "psp_memory.h"
#include "psp_d3d11.h"
#include "psp_mods.h"
#include <algorithm>
#include <array>
#include <atomic>
#include <cmath>
#include <condition_variable>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <memory>
#include <mutex>
#include <thread>
#include <unordered_map>
#include <vector>

// PSP GE display-list walker & software rasterizer into guest VRAM (supports 2D/3D, swizzled textures, CLUT, alpha blend, Z-buffer).
class PspGeEngine {
public:
    struct GeState {
        uint32_t base = 0;
        uint32_t offset_addr = 0;
        uint32_t vaddr = 0;
        uint32_t iaddr = 0;
        uint32_t fbp = 0;
        uint32_t fbw = 512;
        uint32_t zbp = 0;
        uint32_t zbw = 512;
        uint32_t psm = 3; // 0=565, 1=5551, 2=4444, 3=8888
        uint32_t vertex_type = 0;
        uint32_t clear_mode = 0;
        uint32_t scissor_x1 = 0, scissor_y1 = 0;
        uint32_t scissor_x2 = 479, scissor_y2 = 271;
        uint32_t finish_id = 0;
        uint32_t signal_id = 0;
        bool has_finish = false;
        bool has_signal = false;

        bool tex_enable = false;
        bool blend_enable = false;
        bool alpha_test_enable = false;
        bool depth_test_enable = false;
        bool depth_write_disable = false;
        bool cull_enable = false;
        uint32_t cull_mode = 0; // 0 = CW, 1 = CCW

        uint32_t tbp[8]{};
        uint32_t tbw[8]{};
        uint32_t tsize[8]{};
        uint32_t tmode = 0;
        uint32_t tpsm = 3;
        uint32_t cbp = 0;
        uint32_t cmode = 0;
        uint32_t tfunc = 0;
        uint32_t tfilter = 0x0101u;
        uint32_t twrap = 0;
        uint32_t blend_mode = 0;
        uint32_t blend_fix_a = 0;
        uint32_t blend_fix_b = 0;
        uint32_t alpha_test = 0x00FF0001u; // Default: ALWAYS (func=1), mask=0xFF
        uint32_t depth_func = 7; // GE_COMP_GEQUAL (PSP GE hardware reset default)

        float uscale = 1.0f, vscale = 1.0f;
        float uoffset = 0.0f, voffset = 0.0f;
        float vp_xscale = 240.0f, vp_yscale = -136.0f, vp_zscale = 32767.0f;
        float vp_xpos = 2048.0f, vp_ypos = 2048.0f, vp_zpos = 32767.0f;
        int32_t off_x = 2048 << 4, off_y = 2048 << 4;

        uint32_t world_idx = 0, view_idx = 0, proj_idx = 0, bone_idx = 0;
        float world_mtx[12]{1,0,0, 0,1,0, 0,0,1, 0,0,0};
        float view_mtx[12]{1,0,0, 0,1,0, 0,0,1, 0,0,0};
        float proj_mtx[16]{1,0,0,0, 0,1,0,0, 0,0,1,0, 0,0,0,1};
        float last_aspect_scale_x = 1.0f;
        bool vp_dirty = true;
        bool mvp_dirty = true;
        float vp_mtx[16]{1,0,0,0, 0,1,0,0, 0,0,1,0, 0,0,0,1};
        float mvp_mtx[16]{1,0,0,0, 0,1,0,0, 0,0,1,0, 0,0,0,1};
        float bone_mtx[96]{
            1,0,0, 0,1,0, 0,0,1, 0,0,0,
            1,0,0, 0,1,0, 0,0,1, 0,0,0,
            1,0,0, 0,1,0, 0,0,1, 0,0,0,
            1,0,0, 0,1,0, 0,0,1, 0,0,0,
            1,0,0, 0,1,0, 0,0,1, 0,0,0,
            1,0,0, 0,1,0, 0,0,1, 0,0,0,
            1,0,0, 0,1,0, 0,0,1, 0,0,0,
            1,0,0, 0,1,0, 0,0,1, 0,0,0
        };

        uint32_t clut[256]{};
    };

    GeState state;
    mutable std::recursive_mutex ge_mu;
    mutable std::mutex present_mu;
    mutable std::vector<uint32_t> presented_fb;
    mutable int presented_w = 0;
    mutable int presented_h = 0;
    mutable bool presented_nonzero = false;
    mutable bool presented_valid = false;
    std::atomic<bool> hires_active{false};
    std::atomic<bool> widescreen_hor_plus{true};
    std::atomic<bool> native_guest_widescreen{false};
    std::atomic<bool> hide_2d_hud{false};
    std::atomic<uint32_t> subtitle_bg_draws{0};
    std::atomic<float> aspect_scale_x{1.0f};

    mutable PspD3D11Renderer d3d;
    const PspModManager* mods = nullptr;

    void setModManager(const PspModManager* m) {
        std::lock_guard<std::recursive_mutex> lk(ge_mu);
        mods = m;
    }

    void setHide2dHud(bool hide) {
        hide_2d_hud.store(hide, std::memory_order_relaxed);
    }

    void registerDynamicHdTexture(
        const PspMemory& mem,
        uint32_t tbp_raw,
        uint32_t tw,
        uint32_t th,
        std::shared_ptr<const std::vector<uint32_t>> rgba,
        uint32_t hd_w,
        uint32_t hd_h) {
        if (!rgba || rgba->empty() || tw == 0u || th == 0u || hd_w == 0u || hd_h == 0u) return;
        std::lock_guard<std::recursive_mutex> lk(ge_mu);
        const uint32_t tbp = tbp_raw & 0x0FFFFFFFu;
        const uint64_t data_hash = computeGuestTexHash(mem, tbp, tw, th, 5u);
        if (data_hash == 0u) return;
        const uint64_t dyn_key = (static_cast<uint64_t>(tbp) << 32) ^ data_hash;
        if (dynamic_hd_textures.size() >= 2048u) {
            dynamic_hd_textures.clear();
        }
        dynamic_hd_textures[dyn_key] = DynamicHdTex{tbp, tw, th, hd_w, hd_h, data_hash, std::move(rgba)};
        invalidateTexture(tbp);
    }

    void beginSubtitlePass(PspMemory& mem) {
        std::lock_guard<std::recursive_mutex> lk(ge_mu);
        if (!isGpuTarget() || hide_2d_hud.load(std::memory_order_relaxed)) {
            in_subtitle_pass = false;
            return;
        }
        flushBatch(mem);
        in_subtitle_pass = true;
    }

    bool endSubtitlePass(PspMemory& mem) {
        std::lock_guard<std::recursive_mutex> lk(ge_mu);
        if (!in_subtitle_pass) return false;
        in_subtitle_pass = false;
        if (gpu_cmds.empty() || gpu_verts.empty() || !isGpuTarget()) {
            flushBatch(mem);
            return false;
        }

        float min_x = 1e9f, max_x = -1e9f;
        float min_y = 1e9f, max_y = -1e9f;
        for (const auto& v : gpu_verts) {
            const float invw = (std::fabs(v.w) > 1e-6f) ? (1.0f / v.w) : 1.0f;
            const float nx = v.x * invw;
            const float ny = v.y * invw;
            if (!std::isfinite(nx) || !std::isfinite(ny)) continue;
            if (nx < min_x) min_x = nx;
            if (nx > max_x) max_x = nx;
            if (ny < min_y) min_y = ny;
            if (ny > max_y) max_y = ny;
        }

        if (!(max_x > min_x && max_y > min_y) ||
            max_x < -1.2f || min_x > 1.2f || max_y < -1.2f || min_y > 1.2f) {
            flushBatch(mem);
            return false;
        }

        const float rw = static_cast<float>(std::max(render_w, 480));
        const float rh = static_cast<float>(std::max(render_h, 272));
        const float pad_x = std::clamp(44.0f / rw, 0.025f, 0.060f);
        const float pad_y = std::clamp(28.0f / rh, 0.026f, 0.052f);
        const float x0 = std::max(-0.98f, min_x - pad_x);
        const float x1 = std::min( 0.98f, max_x + pad_x);
        const float y0 = std::max(-0.98f, min_y - pad_y);
        const float y1 = std::min( 0.98f, max_y + pad_y);

        auto appendRoundedRect = [](std::vector<D3DVertex>& dst,
                                    float rx0, float ry0, float rx1, float ry1,
                                    float rad_x, float rad_y, uint32_t abgr) {
            const float hw = (rx1 - rx0) * 0.5f;
            const float hh = (ry1 - ry0) * 0.5f;
            if (hw <= 1e-5f || hh <= 1e-5f) return;
            rad_x = std::min(rad_x, hw * 0.45f);
            rad_y = std::min(rad_y, hh * 0.45f);
            const float cx = (rx0 + rx1) * 0.5f;
            const float cy = (ry0 + ry1) * 0.5f;

            constexpr float kPi = 3.1415926535f;
            constexpr int kSegs = 5;
            struct Corner { float cx, cy, a0, a1; };
            const Corner corners[4] = {
                {rx1 - rad_x, ry1 - rad_y, 0.0f,        kPi * 0.5f},
                {rx0 + rad_x, ry1 - rad_y, kPi * 0.5f,  kPi},
                {rx0 + rad_x, ry0 + rad_y, kPi,         kPi * 1.5f},
                {rx1 - rad_x, ry0 + rad_y, kPi * 1.5f,  kPi * 2.0f},
            };

            std::vector<D3DVertex> ring;
            ring.reserve(4 * (kSegs + 1));
            for (const auto& c : corners) {
                for (int s = 0; s <= kSegs; ++s) {
                    const float t = static_cast<float>(s) / static_cast<float>(kSegs);
                    const float ang = c.a0 + (c.a1 - c.a0) * t;
                    D3DVertex pv{};
                    pv.x = c.cx + rad_x * std::cos(ang);
                    pv.y = c.cy + rad_y * std::sin(ang);
                    pv.z = 0.0f;
                    pv.w = 1.0f;
                    pv.u = 0.0f;
                    pv.v = 0.0f;
                    pv.color = abgr;
                    ring.push_back(pv);
                }
            }

            D3DVertex cv{};
            cv.x = cx;
            cv.y = cy;
            cv.z = 0.0f;
            cv.w = 1.0f;
            cv.color = abgr;
            const size_t n = ring.size();
            for (size_t i = 0; i < n; ++i) {
                dst.push_back(cv);
                dst.push_back(ring[i]);
                dst.push_back(ring[(i + 1u) % n]);
            }
        };

        std::vector<D3DVertex> bg_verts;
        bg_verts.reserve(160);
        const float rad_x = 22.0f / rw;
        const float rad_y = 22.0f / rh;
        const float feather_x = 6.0f / rw;
        const float feather_y = 6.0f / rh;
        // Layer 1: subtle soft outer shadow/feather border
        appendRoundedRect(
            bg_verts,
            std::max(-0.99f, x0 - feather_x), std::max(-0.99f, y0 - feather_y),
            std::min( 0.99f, x1 + feather_x), std::min( 0.99f, y1 + feather_y),
            rad_x + feather_x, rad_y + feather_y, 0x34070805u);
        // Layer 2: dark semi-transparent charcoal backdrop (~72% combined opacity)
        appendRoundedRect(bg_verts, x0, y0, x1, y1, rad_x, rad_y, 0xA6080B07u);

        GpuDrawCmd bg_cmd{};
        bg_cmd.first_vert = 0u;
        bg_cmd.vert_count = static_cast<uint32_t>(bg_verts.size());
        bg_cmd.color_write = 1u;
        bg_cmd.blend_enable = 1u;
        bg_cmd.blend_mode = (0u << 8) | (3u << 4) | 2u; // ADD, SRC_ALPHA, INV_SRC_ALPHA
        bg_cmd.depth_enable = 0u;
        bg_cmd.depth_write = 0u;
        bg_cmd.alpha_test_en = 0u;
        bg_cmd.tex_id = 0u;
        bg_cmd.cull_mode = 0u;
        bg_cmd.sc_left = 0;
        bg_cmd.sc_top = 0;
        bg_cmd.sc_right = render_w;
        bg_cmd.sc_bottom = render_h;

        gpu_verts.insert(gpu_verts.begin(), bg_verts.begin(), bg_verts.end());
        for (auto& c : gpu_cmds) {
            c.first_vert += bg_cmd.vert_count;
        }
        gpu_cmds.insert(gpu_cmds.begin(), bg_cmd);
        flushBatch(mem);
        subtitle_bg_draws.fetch_add(1u, std::memory_order_relaxed);
        return true;
    }

    void flushTextureCaches() {
        std::lock_guard<std::recursive_mutex> lk(ge_mu);
        clearBatchState();
        for (uint32_t s = 0; s < TEX_SETS; ++s) {
            for (int w = 0; w < 8; ++w) {
                tex_sets[s].ways[w] = CachedTexture{};
            }
        }
        retired_tex_ids.clear();
        d3d.clearTextureCache();
    }

    void setWidescreenConfig(bool enabled, float display_aspect) {
        widescreen_hor_plus.store(enabled, std::memory_order_relaxed);
        setDisplayAspect(display_aspect);
    }

    void setNativeGuestWidescreen(bool native_active) {
        native_guest_widescreen.store(native_active, std::memory_order_relaxed);
    }

    void setDisplayAspect(float display_aspect) {
        if (display_aspect <= 0.25f || display_aspect > 10.0f) return;
        constexpr float kPspAspect = 480.0f / 272.0f;
        const float sx = std::clamp(kPspAspect / display_aspect, 0.35f, 2.5f);
        aspect_scale_x.store(sx, std::memory_order_relaxed);
    }

    float currentAspectScaleX() const {
        if (native_guest_widescreen.load(std::memory_order_relaxed) ||
            !widescreen_hor_plus.load(std::memory_order_relaxed)) {
            return 1.0f;
        }
        return aspect_scale_x.load(std::memory_order_relaxed);
    }

    PspGeEngine() {
        d3d.init();
    }

    ~PspGeEngine() {
        stopWorkerPool();
        d3d.shutdown();
    }

    bool attachWindow(HWND hwnd, int w, int h) {
        return d3d.attachWindow(hwnd, w, h);
    }

    void presentFrame(int w, int h,
                      std::vector<uint32_t>* capture_rgba = nullptr,
                      int* capture_w = nullptr,
                      int* capture_h = nullptr) {
        if (w > 0 && h > 0) {
            setDisplayAspect(static_cast<float>(w) / static_cast<float>(h));
        }
        d3d.present(w, h, capture_rgba, capture_w, capture_h);
    }

    void setDebugWireframe(bool en) { d3d.setDebugWireframe(en); }
    bool isDebugWireframe() const { return d3d.isDebugWireframe(); }
    uint32_t lastDrawCalls() const { return d3d.lastDrawCalls(); }
    uint32_t lastVertexCount() const { return d3d.lastVertexCount(); }
    void setDevMenuOverlay(bool visible, const std::string& title, const std::vector<std::string>& lines, int selected_index, const std::string& footer) {
        d3d.setDevMenuOverlay(visible, title, lines, selected_index, footer);
    }
    void setDebugTableOverlay(bool visible, const std::string& title, const std::vector<std::string>& lines) {
        d3d.setDebugTableOverlay(visible, title, lines);
    }

    void setRenderResolution(int w, int h) {
        {
            std::lock_guard<std::recursive_mutex> lk(ge_mu);
            clearBatchState();
            render_w = std::clamp(w, 480, 5120);
            render_h = std::clamp(h, 272, 2880);
            scale_x = static_cast<float>(render_w) / 480.0f;
            scale_y = static_cast<float>(render_h) / 272.0f;
            hires_enabled = (render_w != 480 || render_h != 272);
            hires_active.store(hires_enabled, std::memory_order_release);
            hires_fbs.clear();
            hires_zbs.clear();
            d3d.setRenderResolution(render_w, render_h);
            if (hires_enabled && !d3d.isReady()) ensureWorkerPool();
        }
        {
            std::lock_guard<std::mutex> plk(present_mu);
            presented_fb.clear();
            presented_w = 0;
            presented_h = 0;
            presented_nonzero = false;
            presented_valid = false;
        }
    }

    void invalidateTexture(uint32_t tbp) const {
        std::lock_guard<std::recursive_mutex> lk(ge_mu);
        const uint32_t target = tbp & 0x3FFFFFFFu;
        for (uint32_t s = 0; s < TEX_SETS; ++s) {
            for (int w = 0; w < 8; ++w) {
                CachedTexture& entry = tex_sets[s].ways[w];
                if (entry.rgba && (entry.tbp & 0x3FFFFFFFu) == target) {
                    if (entry.tex_id != 0) retired_tex_ids.push_back(entry.tex_id);
                    entry.rgba.reset();
                    entry.tbp = 0;
                    entry.tex_id = 0;
                }
            }
        }
    }

    void onDisplaySwap(uint32_t fb_addr) const {
        if (d3d.isReady()) {
            d3d.onDisplaySwap(fb_addr);
            return;
        }
        if (!hires_active.load(std::memory_order_acquire)) return;
        std::lock_guard<std::recursive_mutex> lk(ge_mu);
        if (!hires_enabled) return;
        const uint32_t off = fb_addr & 0x001FFFFFu;
        auto it = hires_fbs.find(off);
        if (it == hires_fbs.end()) return;
        const size_t expected = static_cast<size_t>(render_w) * static_cast<size_t>(render_h);
        if (it->second.size() != expected) return;

        std::lock_guard<std::mutex> plk(present_mu);
        presented_fb.resize(expected);
        bool nz = false;
        const uint32_t* src = it->second.data();
        uint32_t* dst = presented_fb.data();
        for (size_t i = 0; i < expected; ++i) {
            const uint32_t px = src[i];
            if (px & 0x00FFFFFFu) nz = true;
            dst[i] = px | 0xFF000000u;
        }
        presented_w = render_w;
        presented_h = render_h;
        presented_nonzero = nz;
        presented_valid = true;
    }

    bool copyDisplayFrame(uint32_t fb_addr, std::vector<uint32_t>& out_rgba, int& out_w, int& out_h, bool& out_has_nonzero) const {
        (void)fb_addr;
        if (d3d.isReady()) {
            return d3d.copyPresentedFrame(out_rgba, out_w, out_h, out_has_nonzero);
        }
        if (!hires_active.load(std::memory_order_acquire)) return false;
        std::lock_guard<std::mutex> plk(present_mu);
        if (!presented_valid || presented_fb.empty()) return false;
        out_rgba.resize(presented_fb.size());
        std::memcpy(out_rgba.data(), presented_fb.data(), presented_fb.size() * sizeof(uint32_t));
        out_w = presented_w;
        out_h = presented_h;
        out_has_nonzero = presented_nonzero;
        return true;
    }

    struct StackFrame {
        uint32_t pc = 0;
        uint32_t offset_addr = 0;
        uint32_t base = 0;
    };
    std::vector<StackFrame> call_stack;

    uint32_t executeList(PspMemory& mem, uint32_t list_addr, uint32_t stall_addr) {
        std::lock_guard<std::recursive_mutex> lk(ge_mu);
        uint32_t pc = list_addr & 0x3FFFFFFCu;
        uint32_t stall = stall_addr & 0x3FFFFFFCu;
        int safety = 0;

        while (pc != 0 && pc != stall && safety++ < 500000) {
            const uint32_t cmd = mem.read32(pc);
            pc += 4;
            const uint8_t op = static_cast<uint8_t>((cmd >> 24) & 0xFFu);
            const uint32_t arg = cmd & 0x00FFFFFFu;

            switch (op) {
                case 0x00: // NOP (and synthetic subtitle render pass markers)
                    if (arg == 0x534231u) {
                        beginSubtitlePass(mem);
                    } else if (arg == 0x534232u) {
                        endSubtitlePass(mem);
                    }
                    break;
                case 0x01: state.vaddr = ((state.base | arg) + state.offset_addr) & 0x3FFFFFFFu; break;
                case 0x02: state.iaddr = ((state.base | arg) + state.offset_addr) & 0x3FFFFFFFu; break;
                case 0x04: handlePrim(mem, arg); break;
                case 0x08: // JUMP
                    pc = ((state.base | (arg & 0x00FFFFFCu)) + state.offset_addr) & 0x3FFFFFFCu;
                    break;
                case 0x09: // BJUMP
                    pc = ((state.base | (arg & 0x00FFFFFCu)) + state.offset_addr) & 0x3FFFFFFCu;
                    break;
                case 0x0A: // CALL
                    if (call_stack.size() < 64) {
                        call_stack.push_back({pc, state.offset_addr, state.base});
                        pc = ((state.base | (arg & 0x00FFFFFCu)) + state.offset_addr) & 0x3FFFFFFCu;
                    }
                    break;
                case 0x0B: // RET
                    if (!call_stack.empty()) {
                        auto fr = call_stack.back();
                        call_stack.pop_back();
                        pc = fr.pc;
                        state.offset_addr = fr.offset_addr;
                        state.base = fr.base;
                    }
                    break;
                case 0x0C:
                    flushBatch(mem);
                    call_stack.clear();
                    state.offset_addr = 0;
                    state.base = 0;
                    return 0; // END
                case 0x0E:
                    flushBatch(mem);
                    state.signal_id = arg & 0xFFFFu;
                    state.has_signal = true;
                    break;
                case 0x0F:
                    flushBatch(mem);
                    state.finish_id = arg & 0xFFFFu;
                    state.has_finish = true;
                    break;
                case 0x10: state.base = (arg & 0x000F0000u) << 8; break;
                case 0x12: state.vertex_type = arg; break;
                case 0x13: state.offset_addr = arg << 8; break;
                case 0x14: state.offset_addr = pc; break; // ORIGIN
                case 0x1D: state.cull_enable = (arg & 1u) != 0; break;
                case 0x1E: state.tex_enable = (arg & 1u) != 0; break;
                case 0x21: state.blend_enable = (arg & 1u) != 0; break;
                case 0x22: state.alpha_test_enable = (arg & 1u) != 0; break;
                case 0x23: state.depth_test_enable = (arg & 1u) != 0; break;

                case 0x2A:
                    state.bone_idx = arg & 0x7Fu;
                    break;
                case 0x2B:
                    if (state.bone_idx < 96) state.bone_mtx[state.bone_idx++] = geFloat(arg);
                    break;

                case 0x3A: state.world_idx = arg & 0xFu; state.mvp_dirty = true; break;
                case 0x3B:
                    if (state.world_idx < 12) { state.world_mtx[state.world_idx++] = geFloat(arg); state.mvp_dirty = true; }
                    break;
                case 0x3C: state.view_idx = arg & 0xFu; state.vp_dirty = true; state.mvp_dirty = true; break;
                case 0x3D:
                    if (state.view_idx < 12) { state.view_mtx[state.view_idx++] = geFloat(arg); state.vp_dirty = true; state.mvp_dirty = true; }
                    break;
                case 0x3E:
                    state.proj_idx = arg & 0xFu;
                    state.vp_dirty = true;
                    state.mvp_dirty = true;
                    break;
                case 0x3F:
                    if (state.proj_idx < 16) { state.proj_mtx[state.proj_idx++] = geFloat(arg); state.vp_dirty = true; state.mvp_dirty = true; }
                    break;

                case 0x42: {
                    const float next_xs = geFloat(arg);
                    if ((std::fabs(state.vp_xscale) >= 200.0f) != (std::fabs(next_xs) >= 200.0f)) {
                        state.vp_dirty = true;
                        state.mvp_dirty = true;
                    }
                    state.vp_xscale = next_xs;
                    break;
                }
                case 0x43: state.vp_yscale = geFloat(arg); break;
                case 0x44: state.vp_zscale = geFloat(arg); break;
                case 0x45: state.vp_xpos = geFloat(arg); break;
                case 0x46: state.vp_ypos = geFloat(arg); break;
                case 0x47: state.vp_zpos = geFloat(arg); break;
                case 0x48: state.uscale = geFloat(arg); break;
                case 0x49: state.vscale = geFloat(arg); break;
                case 0x4A: state.uoffset = geFloat(arg); break;
                case 0x4B: state.voffset = geFloat(arg); break;
                case 0x4C: state.off_x = static_cast<int32_t>(arg & 0xFFFFu); break;
                case 0x4D: state.off_y = static_cast<int32_t>(arg & 0xFFFFu); break;

                case 0x9B: state.cull_mode = arg & 1u; break;
                case 0x9C:
                    flushBatch(mem);
                    state.fbp = (state.fbp & 0xFF000000u) | arg;
                    break;
                case 0x9D:
                    flushBatch(mem);
                    state.fbp = (state.fbp & 0x00FFFFFFu) | ((arg & 0x00FF0000u) << 8);
                    state.fbw = arg & 0xFFFFu;
                    break;
                case 0x9E:
                    flushBatch(mem);
                    state.zbp = (state.zbp & 0xFF000000u) | arg;
                    break;
                case 0x9F:
                    flushBatch(mem);
                    state.zbp = (state.zbp & 0x00FFFFFFu) | ((arg & 0x00FF0000u) << 8);
                    state.zbw = arg & 0xFFFFu;
                    break;

                case 0xA0: case 0xA1: case 0xA2: case 0xA3:
                case 0xA4: case 0xA5: case 0xA6: case 0xA7:
                    state.tbp[op - 0xA0] = (state.tbp[op - 0xA0] & 0xFF000000u) | arg;
                    break;
                case 0xA8: case 0xA9: case 0xAA: case 0xAB:
                case 0xAC: case 0xAD: case 0xAE: case 0xAF:
                    state.tbp[op - 0xA8] = (state.tbp[op - 0xA8] & 0x00FFFFFFu) | ((arg & 0x00FF0000u) << 8);
                    state.tbw[op - 0xA8] = arg & 0xFFFFu;
                    break;
                case 0xB0: state.cbp = (state.cbp & 0xFF000000u) | arg; break;
                case 0xB1: state.cbp = (state.cbp & 0x00FFFFFFu) | ((arg & 0x00FF0000u) << 8); break;
                case 0xB8: case 0xB9: case 0xBA: case 0xBB:
                case 0xBC: case 0xBD: case 0xBE: case 0xBF:
                    state.tsize[op - 0xB8] = arg;
                    break;

                case 0xC2: state.tmode = arg; break;
                case 0xC3: state.tpsm = arg & 0xFu; break;
                case 0xC4: loadClut(mem, arg); break;
                case 0xC5: state.cmode = arg; break;
                case 0xC6: state.tfilter = arg; break;
                case 0xC7: state.twrap = arg; break;
                case 0xC9: state.tfunc = arg; break;

                case 0xD2:
                    flushBatch(mem);
                    state.psm = arg & 7u;
                    break;
                case 0xD3: state.clear_mode = arg; break;
                case 0xD4:
                    state.scissor_x1 = arg & 0x3FFu;
                    state.scissor_y1 = (arg >> 10) & 0x3FFu;
                    break;
                case 0xD5:
                    state.scissor_x2 = arg & 0x3FFu;
                    state.scissor_y2 = (arg >> 10) & 0x3FFu;
                    break;
                case 0xDB:
                    state.alpha_test = arg;
                    if ((state.alpha_test & 0x00FF0000u) == 0) state.alpha_test |= 0x00FF0000u;
                    break;
                case 0xDE: state.depth_func = arg & 7u; break;
                case 0xDF: state.blend_mode = arg; break;
                case 0xE0: state.blend_fix_a = arg; break;
                case 0xE1: state.blend_fix_b = arg; break;
                case 0xE7: state.depth_write_disable = (arg & 1u) != 0; break;
                default: break;
            }
        }
        if (!in_subtitle_pass) {
            flushBatch(mem);
        }
        return pc;
    }

private:
    struct DecVertex {
        float x = 0, y = 0, z = 0, w = 1.0f;
        float u = 0, v = 0;
        uint32_t col = 0xFFFFFFFFu;
    };

    static float geFloat(uint32_t arg24) {
        uint32_t bits = arg24 << 8;
        float f = 0.0f;
        std::memcpy(&f, &bits, 4);
        return f;
    }

    static uint32_t unpackColor565(uint16_t c) {
        uint32_t r = ((c & 0x1Fu) * 255u) / 31u;
        uint32_t g = (((c >> 5) & 0x3Fu) * 255u) / 63u;
        uint32_t b = (((c >> 11) & 0x1Fu) * 255u) / 31u;
        return 0xFF000000u | (b << 16) | (g << 8) | r;
    }

    static uint32_t unpackColor5551(uint16_t c) {
        uint32_t r = ((c & 0x1Fu) * 255u) / 31u;
        uint32_t g = (((c >> 5) & 0x1Fu) * 255u) / 31u;
        uint32_t b = (((c >> 10) & 0x1Fu) * 255u) / 31u;
        uint32_t a = (c & 0x8000u) ? 255u : 0u;
        return (a << 24) | (b << 16) | (g << 8) | r;
    }

    static uint32_t unpackColor4444(uint16_t c) {
        uint32_t r = (c & 0xFu) * 17u;
        uint32_t g = ((c >> 4) & 0xFu) * 17u;
        uint32_t b = ((c >> 8) & 0xFu) * 17u;
        uint32_t a = ((c >> 12) & 0xFu) * 17u;
        return (a << 24) | (b << 16) | (g << 8) | r;
    }

    void loadClut(PspMemory& mem, uint32_t arg) {
        const uint32_t blocks = arg & 0x3Fu;
        const uint32_t count = std::min<uint32_t>(blocks * 8u, 256u);
        const uint32_t cfmt = state.cmode & 3u;
        for (uint32_t i = 0; i < count; ++i) {
            if (cfmt == 3u) {
                state.clut[i] = mem.read32(state.cbp + i * 4u);
            } else if (cfmt == 2u) {
                state.clut[i] = unpackColor4444(mem.read16(state.cbp + i * 2u));
            } else if (cfmt == 1u) {
                state.clut[i] = unpackColor5551(mem.read16(state.cbp + i * 2u));
            } else {
                state.clut[i] = unpackColor565(mem.read16(state.cbp + i * 2u));
            }
        }
    }

    static inline size_t addrSpanBytes(uint32_t guest_addr) {
        const uint32_t a = guest_addr & 0x3FFFFFFFu;
        if (a >= PspMemory::RAM_BASE && a < PspMemory::RAM_BASE + PspMemory::RAM_SIZE) {
            return (PspMemory::RAM_BASE + PspMemory::RAM_SIZE) - a;
        }
        if (a >= PspMemory::VRAM_BASE && a < PspMemory::VRAM_BASE + PspMemory::VRAM_SIZE * 4) {
            return PspMemory::VRAM_SIZE - ((a - PspMemory::VRAM_BASE) & (PspMemory::VRAM_SIZE - 1));
        }
        if (a >= PspMemory::SCRATCH_BASE && a < PspMemory::SCRATCH_BASE + PspMemory::SCRATCH_SIZE) {
            return (PspMemory::SCRATCH_BASE + PspMemory::SCRATCH_SIZE) - a;
        }
        return 0;
    }

    static inline uint16_t rawU16(const uint8_t* p) { uint16_t v; std::memcpy(&v, p, 2); return v; }
    static inline int16_t rawS16(const uint8_t* p) { int16_t v; std::memcpy(&v, p, 2); return v; }
    static inline uint32_t rawU32(const uint8_t* p) { uint32_t v; std::memcpy(&v, p, 4); return v; }
    static inline float rawF32(const uint8_t* p) { float v; std::memcpy(&v, p, 4); return v; }

    struct VertexLayout {
        uint32_t vt = 0, tc = 0, col = 0, nrm = 0, pos = 0, wgt = 0, wcnt = 1, stride = 0, align = 1;
        uint32_t off_wgt = 0, off_tc = 0, off_col = 0, off_pos = 0;
        bool through = false;

        static VertexLayout build(uint32_t vtype) {
            VertexLayout l;
            l.vt = vtype;
            l.tc = vtype & 3u;
            l.col = (vtype >> 2) & 7u;
            l.nrm = (vtype >> 5) & 3u;
            l.pos = (vtype >> 7) & 3u;
            l.wgt = (vtype >> 9) & 3u;
            l.wcnt = ((vtype >> 14) & 7u) + 1u;
            l.through = (vtype & (1u << 23)) != 0;
            const uint32_t morph = ((vtype >> 18) & 7u) + 1u;
            static constexpr uint32_t sz_map[4] = {0, 1, 2, 4};
            uint32_t bytes = 0, align = 1;
            auto addField = [&](uint32_t fsz, uint32_t cnt) -> uint32_t {
                if (fsz == 0) return 0;
                align = std::max(align, fsz);
                bytes = (bytes + fsz - 1u) & ~(fsz - 1u);
                const uint32_t start = bytes;
                bytes += fsz * cnt;
                return start;
            };
            if (l.wgt) l.off_wgt = addField(sz_map[l.wgt], l.wcnt);
            if (l.tc)  l.off_tc  = addField(sz_map[l.tc], 2);
            if (l.col) l.off_col = addField((l.col == 7u) ? 4u : 2u, 1);
            if (l.nrm) addField(sz_map[l.nrm], 3);
            if (l.pos) l.off_pos = addField(sz_map[l.pos], 3);
            bytes = (bytes + align - 1u) & ~(align - 1u);
            l.align = align;
            l.stride = bytes * morph;
            return l;
        }
    };

    inline void ensureMatrices() const {
        GeState& st = const_cast<GeState&>(state);
        auto mul44_43 = [](const float a[16], const float b[12], float out[16]) {
            for (int c = 0; c < 3; ++c) {
                const float b0 = b[c * 3 + 0], b1 = b[c * 3 + 1], b2 = b[c * 3 + 2];
                for (int r = 0; r < 4; ++r) {
                    out[c * 4 + r] = a[r] * b0 + a[4 + r] * b1 + a[8 + r] * b2;
                }
            }
            const float b0 = b[9], b1 = b[10], b2 = b[11];
            for (int r = 0; r < 4; ++r) {
                out[12 + r] = a[r] * b0 + a[4 + r] * b1 + a[8 + r] * b2 + a[12 + r];
            }
        };
        const float cur_ax = currentAspectScaleX();
        if (std::fabs(cur_ax - st.last_aspect_scale_x) > 1e-4f) {
            st.last_aspect_scale_x = cur_ax;
            st.vp_dirty = true;
            st.mvp_dirty = true;
        }
        if (st.vp_dirty) {
            const bool is_persp = (std::fabs(st.proj_mtx[11]) > 1e-4f && std::fabs(st.proj_mtx[15]) < 1e-4f);
            const bool full_vp = (std::fabs(st.vp_xscale) >= 200.0f);
            if (is_persp && full_vp && std::fabs(cur_ax - 1.0f) > 0.002f) {
                float adj_proj[16];
                std::memcpy(adj_proj, st.proj_mtx, sizeof(adj_proj));
                adj_proj[0] *= cur_ax;
                adj_proj[4] *= cur_ax;
                adj_proj[8] *= cur_ax;
                adj_proj[12] *= cur_ax;
                mul44_43(adj_proj, st.view_mtx, st.vp_mtx);
            } else {
                mul44_43(st.proj_mtx, st.view_mtx, st.vp_mtx);
            }
            st.vp_dirty = false;
            st.mvp_dirty = true;
        }
        if (st.mvp_dirty) {
            mul44_43(st.vp_mtx, st.world_mtx, st.mvp_mtx);
            st.mvp_dirty = false;
        }
    }

    inline DecVertex decodeVertexPtr(const uint8_t* p, const VertexLayout& l) const {
        DecVertex v;
        if (l.tc == 1u) {
            const uint8_t* tp = p + l.off_tc;
            v.u = static_cast<float>(tp[0]);
            v.v = static_cast<float>(tp[1]);
            if (!l.through) { v.u /= 128.0f; v.v /= 128.0f; }
        } else if (l.tc == 2u) {
            const uint8_t* tp = p + l.off_tc;
            v.u = static_cast<float>(rawU16(tp));
            v.v = static_cast<float>(rawU16(tp + 2));
            if (!l.through) { v.u /= 32768.0f; v.v /= 32768.0f; }
        } else if (l.tc == 3u) {
            const uint8_t* tp = p + l.off_tc;
            v.u = rawF32(tp);
            v.v = rawF32(tp + 4);
        }

        if (l.col == 4u) v.col = unpackColor565(rawU16(p + l.off_col));
        else if (l.col == 5u) v.col = unpackColor5551(rawU16(p + l.off_col));
        else if (l.col == 6u) v.col = unpackColor4444(rawU16(p + l.off_col));
        else if (l.col == 7u) v.col = rawU32(p + l.off_col);

        if (l.pos == 1u) {
            const uint8_t* pp = p + l.off_pos;
            v.x = static_cast<float>(static_cast<int8_t>(pp[0]));
            v.y = static_cast<float>(static_cast<int8_t>(pp[1]));
            v.z = static_cast<float>(static_cast<int8_t>(pp[2]));
            if (!l.through) { v.x /= 128.0f; v.y /= 128.0f; v.z /= 128.0f; }
        } else if (l.pos == 2u) {
            const uint8_t* pp = p + l.off_pos;
            if (l.through) {
                v.x = static_cast<float>(rawS16(pp));
                v.y = static_cast<float>(rawS16(pp + 2));
                v.z = static_cast<float>(rawU16(pp + 4));
            } else {
                v.x = static_cast<float>(rawS16(pp)) / 32768.0f;
                v.y = static_cast<float>(rawS16(pp + 2)) / 32768.0f;
                v.z = static_cast<float>(rawS16(pp + 4)) / 32768.0f;
            }
        } else if (l.pos == 3u) {
            const uint8_t* pp = p + l.off_pos;
            v.x = rawF32(pp);
            v.y = rawF32(pp + 4);
            v.z = rawF32(pp + 8);
        }

        if (!l.through) {
            const float* mtx = state.mvp_mtx;
            float bx = v.x, by = v.y, bz = v.z;
            if (l.wgt != 0) {
                const uint8_t* wp = p + l.off_wgt;
                float sx = 0.0f, sy = 0.0f, sz = 0.0f, sw = 0.0f;
                for (uint32_t i = 0; i < l.wcnt && i < 8u; ++i) {
                    float w = 0.0f;
                    if (l.wgt == 1u) w = static_cast<float>(wp[i]) / 128.0f;
                    else if (l.wgt == 2u) w = static_cast<float>(rawU16(wp + i * 2u)) / 32768.0f;
                    else if (l.wgt == 3u) w = rawF32(wp + i * 4u);
                    if (w == 0.0f) continue;
                    const float* m = &state.bone_mtx[i * 12u];
                    sx += (m[0]*bx + m[3]*by + m[6]*bz + m[9]) * w;
                    sy += (m[1]*bx + m[4]*by + m[7]*bz + m[10]) * w;
                    sz += (m[2]*bx + m[5]*by + m[8]*bz + m[11]) * w;
                    sw += w;
                }
                if (sw > 1e-4f) {
                    bx = sx; by = sy; bz = sz;
                }
                mtx = state.vp_mtx;
            }
            v.x = mtx[0]*bx + mtx[4]*by + mtx[8]*bz + mtx[12];
            v.y = mtx[1]*bx + mtx[5]*by + mtx[9]*bz + mtx[13];
            v.z = mtx[2]*bx + mtx[6]*by + mtx[10]*bz + mtx[14];
            v.w = mtx[3]*bx + mtx[7]*by + mtx[11]*bz + mtx[15];
            v.u = v.u * state.uscale + state.uoffset;
            v.v = v.v * state.vscale + state.voffset;
        }
        return v;
    }

    static uint32_t vertexSize(uint32_t vtype) {
        const uint32_t tc = vtype & 3u;
        const uint32_t col = (vtype >> 2) & 7u;
        const uint32_t nrm = (vtype >> 5) & 3u;
        const uint32_t pos = (vtype >> 7) & 3u;
        const uint32_t wgt = (vtype >> 9) & 3u;
        const uint32_t wcnt = ((vtype >> 14) & 7u) + 1u;
        const uint32_t morph = ((vtype >> 18) & 7u) + 1u;
        static constexpr uint32_t sz_map[4] = {0, 1, 2, 4};
        uint32_t bytes = 0, align = 1;
        auto addField = [&](uint32_t fsz, uint32_t cnt) {
            if (fsz == 0) return;
            align = std::max(align, fsz);
            bytes = (bytes + fsz - 1u) & ~(fsz - 1u);
            bytes += fsz * cnt;
        };
        if (wgt) addField(sz_map[wgt], wcnt);
        if (tc) addField(sz_map[tc], 2);
        if (col) addField((col == 7) ? 4u : 2u, 1);
        if (nrm) addField(sz_map[nrm], 3);
        if (pos) addField(sz_map[pos], 3);
        bytes = (bytes + align - 1u) & ~(align - 1u);
        return bytes * morph;
    }

    DecVertex decodeVertex(const PspMemory& mem, uint32_t addr) const {
        const uint32_t vt = state.vertex_type;
        const uint32_t tc = vt & 3u;
        const uint32_t col = (vt >> 2) & 7u;
        const uint32_t nrm = (vt >> 5) & 3u;
        const uint32_t pos = (vt >> 7) & 3u;
        const uint32_t wgt = (vt >> 9) & 3u;
        const uint32_t wcnt = ((vt >> 14) & 7u) + 1u;
        const bool through = (vt & (1u << 23)) != 0;
        static constexpr uint32_t sz_map[4] = {0, 1, 2, 4};

        uint32_t cur = addr;
        auto advAlign = [&](uint32_t a) {
            cur = (cur + a - 1u) & ~(a - 1u);
        };
        float weights[8]{};
        if (wgt) {
            advAlign(sz_map[wgt]);
            for (uint32_t i = 0; i < wcnt && i < 8u; ++i) {
                if (wgt == 1u) weights[i] = static_cast<float>(mem.read8(cur + i)) / 128.0f;
                else if (wgt == 2u) weights[i] = static_cast<float>(mem.read16(cur + i * 2u)) / 32768.0f;
                else if (wgt == 3u) weights[i] = mem.readf32(cur + i * 4u);
            }
            cur += sz_map[wgt] * wcnt;
        }

        DecVertex v;
        if (tc == 1u) {
            v.u = static_cast<float>(mem.read8(cur));
            v.v = static_cast<float>(mem.read8(cur + 1));
            if (!through) { v.u /= 128.0f; v.v /= 128.0f; }
            cur += 2;
        } else if (tc == 2u) {
            advAlign(2);
            v.u = static_cast<float>(mem.read16(cur));
            v.v = static_cast<float>(mem.read16(cur + 2));
            if (!through) { v.u /= 32768.0f; v.v /= 32768.0f; }
            cur += 4;
        } else if (tc == 3u) {
            advAlign(4);
            v.u = mem.readf32(cur);
            v.v = mem.readf32(cur + 4);
            cur += 8;
        }

        if (col == 4u) { advAlign(2); v.col = unpackColor565(mem.read16(cur)); cur += 2; }
        else if (col == 5u) { advAlign(2); v.col = unpackColor5551(mem.read16(cur)); cur += 2; }
        else if (col == 6u) { advAlign(2); v.col = unpackColor4444(mem.read16(cur)); cur += 2; }
        else if (col == 7u) { advAlign(4); v.col = mem.read32(cur); cur += 4; }

        if (nrm) {
            advAlign(sz_map[nrm]);
            cur += sz_map[nrm] * 3u;
        }

        if (pos == 1u) {
            v.x = static_cast<float>(static_cast<int8_t>(mem.read8(cur)));
            v.y = static_cast<float>(static_cast<int8_t>(mem.read8(cur + 1)));
            v.z = static_cast<float>(static_cast<int8_t>(mem.read8(cur + 2)));
            if (!through) { v.x /= 128.0f; v.y /= 128.0f; v.z /= 128.0f; }
        } else if (pos == 2u) {
            advAlign(2);
            if (through) {
                v.x = static_cast<float>(static_cast<int16_t>(mem.read16(cur)));
                v.y = static_cast<float>(static_cast<int16_t>(mem.read16(cur + 2)));
                v.z = static_cast<float>(mem.read16(cur + 4)); // unsigned 16-bit Z in through mode (e.g. 0xFFFF clear)
            } else {
                v.x = static_cast<float>(static_cast<int16_t>(mem.read16(cur))) / 32768.0f;
                v.y = static_cast<float>(static_cast<int16_t>(mem.read16(cur + 2))) / 32768.0f;
                v.z = static_cast<float>(static_cast<int16_t>(mem.read16(cur + 4))) / 32768.0f;
            }
        } else if (pos == 3u) {
            advAlign(4);
            v.x = mem.readf32(cur);
            v.y = mem.readf32(cur + 4);
            v.z = mem.readf32(cur + 8);
        }

        if (!through) {
            ensureMatrices();
            const float* mtx = state.mvp_mtx;
            float bx = v.x, by = v.y, bz = v.z;
            if (wgt != 0) {
                float sx = 0.0f, sy = 0.0f, sz = 0.0f;
                float sw = 0.0f;
                for (uint32_t i = 0; i < wcnt && i < 8u; ++i) {
                    if (weights[i] == 0.0f) continue;
                    const float* m = &state.bone_mtx[i * 12u];
                    const float tx = m[0]*v.x + m[3]*v.y + m[6]*v.z + m[9];
                    const float ty = m[1]*v.x + m[4]*v.y + m[7]*v.z + m[10];
                    const float tz = m[2]*v.x + m[5]*v.y + m[8]*v.z + m[11];
                    sx += tx * weights[i];
                    sy += ty * weights[i];
                    sz += tz * weights[i];
                    sw += weights[i];
                }
                if (sw > 1e-4f) {
                    bx = sx; by = sy; bz = sz;
                }
                mtx = state.vp_mtx;
            }
            // Keep in clip space; near-plane clip and viewport transform happen in drawTriangle/drawSprite
            v.x = mtx[0]*bx + mtx[4]*by + mtx[8]*bz + mtx[12];
            v.y = mtx[1]*bx + mtx[5]*by + mtx[9]*bz + mtx[13];
            v.z = mtx[2]*bx + mtx[6]*by + mtx[10]*bz + mtx[14];
            v.w = mtx[3]*bx + mtx[7]*by + mtx[11]*bz + mtx[15];
            v.u = v.u * state.uscale + state.uoffset;
            v.v = v.v * state.vscale + state.voffset;
        }
        return v;
    }

    int render_w = 480;
    int render_h = 272;
    float scale_x = 1.0f;
    float scale_y = 1.0f;
    bool hires_enabled = false;
    mutable std::unordered_map<uint32_t, std::vector<uint32_t>> hires_fbs;
    mutable std::unordered_map<uint32_t, std::vector<uint16_t>> hires_zbs;

    inline bool isHiResTarget() const {
        return hires_enabled && state.psm == 3u && (state.fbw == 512u || state.fbw == 480u);
    }

    inline bool isGpuTarget() const {
        return d3d.isReady() && state.psm == 3u && (state.fbw == 512u || state.fbw == 480u);
    }

    inline void getScaledScissor(bool hires, int max_w, int max_h, int& sx1, int& sy1, int& sx2, int& sy2) const {
        if (!hires) {
            sx1 = static_cast<int>(state.scissor_x1);
            sy1 = static_cast<int>(state.scissor_y1);
            sx2 = std::min(max_w - 1, static_cast<int>(state.scissor_x2));
            sy2 = std::min(max_h - 1, static_cast<int>(state.scissor_y2));
            return;
        }
        sx1 = std::max(0, static_cast<int>(std::floor(static_cast<float>(state.scissor_x1) * scale_x)));
        sy1 = std::max(0, static_cast<int>(std::floor(static_cast<float>(state.scissor_y1) * scale_y)));
        sx2 = std::min(max_w - 1, static_cast<int>(std::ceil(static_cast<float>(state.scissor_x2 + 1u) * scale_x)) - 1);
        sy2 = std::min(max_h - 1, static_cast<int>(std::ceil(static_cast<float>(state.scissor_y2 + 1u) * scale_y)) - 1);
    }

    inline void clipToScreen(DecVertex& v, float sx, float sy) const {
        const float invw = (std::fabs(v.w) > 1e-6f) ? (1.0f / v.w) : 1.0f;
        const float nx = v.x * invw, ny = v.y * invw, nz = v.z * invw;
        const float ox = static_cast<float>(state.off_x) / 16.0f;
        const float oy = static_cast<float>(state.off_y) / 16.0f;
        v.x = std::clamp((nx * state.vp_xscale + (state.vp_xpos - ox)) * sx, -32768.0f, 32768.0f);
        v.y = std::clamp((ny * state.vp_yscale + (state.vp_ypos - oy)) * sy, -32768.0f, 32768.0f);
        v.z = nz * state.vp_zscale + state.vp_zpos;
        v.w = invw;
    }

    struct CachedTexture {
        uint32_t tbp = 0;
        uint32_t tbw = 0;
        uint32_t tsize = 0;
        uint32_t tmode = 0;
        uint32_t tpsm = 0;
        uint32_t cmode = 0;
        uint32_t cbp = 0;
        uint64_t data_hash = 0;
        uint64_t clut_hash = 0;
        uint32_t tw = 0;
        uint32_t th = 0;
        uint32_t gpu_tw = 0;
        uint32_t gpu_th = 0;
        uint64_t tex_id = 0;
        uint64_t last_used = 0;
        std::shared_ptr<const std::vector<uint32_t>> rgba;
    };
    static inline int fastFloorI(float x) {
        const int i = static_cast<int>(x);
        return i - (x < static_cast<float>(i) ? 1 : 0);
    }
    static inline int fastCeilI(float x) {
        const int i = static_cast<int>(x);
        return i + (x > static_cast<float>(i) ? 1 : 0);
    }
    static inline int64_t fastFloorI64(double x) {
        const int64_t i = static_cast<int64_t>(x);
        return i - (x < static_cast<double>(i) ? 1 : 0);
    }
    static inline int64_t fastRoundI64(double x) {
        return static_cast<int64_t>(x + (x >= 0.0 ? 0.5 : -0.5));
    }

    struct TexSet {
        CachedTexture ways[8];
    };
    static constexpr uint32_t TEX_SETS = 256;
    mutable TexSet tex_sets[TEX_SETS]{};
    mutable uint64_t tex_lru_tick = 0;
    mutable uint64_t next_tex_id = 1;
    mutable std::vector<uint64_t> retired_tex_ids;

    struct DynamicHdTex {
        uint32_t tbp = 0;
        uint32_t tw = 0;
        uint32_t th = 0;
        uint32_t hd_w = 0;
        uint32_t hd_h = 0;
        uint64_t data_hash = 0;
        std::shared_ptr<const std::vector<uint32_t>> rgba;
    };
    mutable std::unordered_map<uint64_t, DynamicHdTex> dynamic_hd_textures;
    bool in_subtitle_pass = false;

    void decodeTextureToRgba(const PspMemory& mem, const GeState& st, uint32_t tw, uint32_t th, uint32_t tbw, std::vector<uint32_t>& out_rgba) const {
        out_rgba.resize(tw * th);
        const uint32_t tbp = st.tbp[0];
        const uint8_t* ptr = mem.cptr(tbp);
        if (!ptr || tw == 0 || th == 0) {
            std::fill(out_rgba.begin(), out_rgba.end(), 0xFFFFFFFFu);
            return;
        }

        const uint32_t a = tbp & 0x3FFFFFFFu;
        size_t max_bytes = 0;
        if (a >= PspMemory::RAM_BASE && a < PspMemory::RAM_BASE + PspMemory::RAM_SIZE) {
            max_bytes = (PspMemory::RAM_BASE + PspMemory::RAM_SIZE) - a;
        } else if (a >= PspMemory::VRAM_BASE && a < PspMemory::VRAM_BASE + PspMemory::VRAM_SIZE * 4) {
            uint32_t vram_off = (a - PspMemory::VRAM_BASE) & (PspMemory::VRAM_SIZE - 1);
            max_bytes = PspMemory::VRAM_SIZE - vram_off;
        } else if (a >= PspMemory::SCRATCH_BASE && a < PspMemory::SCRATCH_BASE + PspMemory::SCRATCH_SIZE) {
            max_bytes = (PspMemory::SCRATCH_BASE + PspMemory::SCRATCH_SIZE) - a;
        }
        if (max_bytes == 0) {
            std::fill(out_rgba.begin(), out_rgba.end(), 0xFFFFFFFFu);
            return;
        }

        const bool swizzled = (st.tmode & 1u) != 0;
        const uint32_t tpsm = st.tpsm;
        const uint32_t* clut = st.clut;
        const uint32_t clut_shift = (st.cmode >> 2) & 0x1Fu;
        const uint32_t clut_mask = (st.cmode >> 8) & 0xFFu;
        const uint32_t clut_start = ((st.cmode >> 16) & 0x1Fu) * 16u;

        auto byteOff = [&](uint32_t bx_pos, uint32_t row_bytes, uint32_t y) -> uint32_t {
            if (!swizzled || row_bytes < 16u) return y * row_bytes + bx_pos;
            return ((y >> 3) * (row_bytes >> 4) + (bx_pos >> 4)) * 128u + ((y & 7u) << 4) + (bx_pos & 15u);
        };

        auto safeRead8 = [&](uint32_t off) -> uint8_t {
            return (off < max_bytes) ? ptr[off] : 0;
        };
        auto safeRead16 = [&](uint32_t off) -> uint16_t {
            if (off + 2u <= max_bytes) {
                uint16_t v;
                std::memcpy(&v, ptr + off, 2);
                return v;
            }
            return 0;
        };
        auto safeRead32 = [&](uint32_t off) -> uint32_t {
            if (off + 4u <= max_bytes) {
                uint32_t v;
                std::memcpy(&v, ptr + off, 4);
                return v;
            }
            return 0;
        };

        for (uint32_t y = 0; y < th; ++y) {
            uint32_t* dst_row = &out_rgba[y * tw];
            for (uint32_t x = 0; x < tw; ++x) {
                uint32_t col = 0xFFFFFFFFu;
                switch (tpsm) {
                    case 0: { // 565
                        uint16_t v = safeRead16(byteOff(x * 2u, tbw * 2u, y));
                        col = unpackColor565(v);
                        break;
                    }
                    case 1: { // 5551
                        uint16_t v = safeRead16(byteOff(x * 2u, tbw * 2u, y));
                        col = unpackColor5551(v);
                        break;
                    }
                    case 2: { // 4444
                        uint16_t v = safeRead16(byteOff(x * 2u, tbw * 2u, y));
                        col = unpackColor4444(v);
                        break;
                    }
                    case 3: { // 8888
                        col = safeRead32(byteOff(x * 4u, tbw * 4u, y));
                        break;
                    }
                    case 4: { // 4-bit CLUT
                        uint8_t b = safeRead8(byteOff(x >> 1, tbw >> 1, y));
                        uint32_t ci = (x & 1u) ? (b >> 4) : (b & 0xFu);
                        col = clut[(clut_start + ((ci >> clut_shift) & clut_mask)) & 0xFFu];
                        break;
                    }
                    case 5: { // 8-bit CLUT
                        uint8_t ci = safeRead8(byteOff(x, tbw, y));
                        col = clut[(clut_start + ((ci >> clut_shift) & clut_mask)) & 0xFFu];
                        break;
                    }
                    default: break;
                }
                dst_row[x] = col;
            }
        }
    }

    static uint64_t computeGuestTexHash(const PspMemory& mem, uint32_t tbp, uint32_t tbw, uint32_t th, uint32_t tpsm) {
        const uint8_t* ptr = mem.cptr(tbp);
        const size_t span = addrSpanBytes(tbp);
        if (!ptr || span == 0) return 0;

        size_t row_bytes = static_cast<size_t>(tbw) * 4u;
        if (tpsm <= 2u) row_bytes = static_cast<size_t>(tbw) * 2u;
        else if (tpsm == 4u) row_bytes = static_cast<size_t>(tbw + 1u) >> 1;
        else if (tpsm == 5u) row_bytes = static_cast<size_t>(tbw);

        const size_t total_bytes = std::min<size_t>(row_bytes * static_cast<size_t>(th), span);
        if (total_bytes == 0) return 0;

        uint64_t h = 14695981039346656037ULL;
        constexpr uint64_t PRIME = 1099511628211ULL;
        if (total_bytes <= 4096u) {
            size_t i = 0;
            for (; i + 8u <= total_bytes; i += 8u) {
                uint64_t w = 0;
                std::memcpy(&w, ptr + i, 8);
                h ^= w;
                h *= PRIME;
            }
            for (; i < total_bytes; ++i) {
                h ^= static_cast<uint64_t>(ptr[i]);
                h *= PRIME;
            }
        } else if (total_bytes >= 8u) {
            const size_t max_off = total_bytes - 8u;
            for (size_t s = 0; s < 64u; ++s) {
                const size_t off = (s * max_off) / 63u;
                uint64_t w = 0;
                std::memcpy(&w, ptr + off, 8);
                h ^= w;
                h *= PRIME;
            }
        }
        return h;
    }

    static uint64_t computeClutHash(uint32_t tpsm, const uint32_t clut[256]) {
        if (tpsm < 4u) return 0;
        const uint32_t n = (tpsm == 4u) ? 16u : 256u;
        uint64_t h = 14695981039346656037ULL;
        for (uint32_t i = 0; i < n; ++i) {
            h ^= static_cast<uint64_t>(clut[i]);
            h *= 1099511628211ULL;
        }
        return h;
    }

    std::shared_ptr<const std::vector<uint32_t>> getOrDecodeTexture(
        const PspMemory& mem, uint32_t& out_tw, uint32_t& out_th,
        uint32_t& out_gpu_tw, uint32_t& out_gpu_th, uint64_t& out_tex_id) const {
        std::lock_guard<std::recursive_mutex> lk(ge_mu);
        const uint32_t tbp = state.tbp[0];
        if (tbp == 0) { out_tex_id = 0; return nullptr; }
        const uint32_t tw = 1u << (state.tsize[0] & 0xFu);
        const uint32_t th = 1u << ((state.tsize[0] >> 8) & 0xFu);
        if (tw == 0 || th == 0) { out_tex_id = 0; return nullptr; }
        const uint32_t tbw = state.tbw[0] ? state.tbw[0] : tw;
        const uint32_t tmode = state.tmode;
        const uint32_t tpsm = state.tpsm;
        const uint32_t cmode = state.cmode;
        const uint32_t cbp = state.cbp;
        const uint64_t data_hash = computeGuestTexHash(mem, tbp, tbw, th, tpsm);
        const uint64_t clut_hash = computeClutHash(tpsm, state.clut);

        uint32_t h = (tbp * 0x9E3779B1u) ^ (cbp * 0x85EBCA77u) ^ (tpsm * 0xC2B2AE35u) ^ (cmode * 0x27D4EB2Fu) ^
                     static_cast<uint32_t>(data_hash ^ (data_hash >> 32)) ^
                     static_cast<uint32_t>(clut_hash ^ (clut_hash >> 32));
        h ^= (h >> 16);
        const uint32_t set_idx = h & (TEX_SETS - 1u);
        TexSet& set = tex_sets[set_idx];
        const uint64_t tick = ++tex_lru_tick;
        int lru_way = 0;
        uint64_t oldest_tick = UINT64_MAX;
        for (int w = 0; w < 8; ++w) {
            CachedTexture& entry = set.ways[w];
            if (entry.rgba &&
                entry.tbp == tbp && entry.tbw == tbw && entry.tsize == state.tsize[0] &&
                entry.tmode == tmode && entry.tpsm == tpsm && entry.cmode == cmode &&
                entry.cbp == cbp && entry.data_hash == data_hash && entry.clut_hash == clut_hash) {
                entry.last_used = tick;
                out_tw = entry.tw;
                out_th = entry.th;
                out_gpu_tw = entry.gpu_tw;
                out_gpu_th = entry.gpu_th;
                out_tex_id = entry.tex_id;
                return entry.rgba;
            }
            if (entry.last_used < oldest_tick) {
                oldest_tick = entry.last_used;
                lru_way = w;
            }
        }

        CachedTexture& slot = set.ways[lru_way];
        if (slot.tex_id != 0) retired_tex_ids.push_back(slot.tex_id);
        slot.tbp = tbp;
        slot.tbw = tbw;
        slot.tsize = state.tsize[0];
        slot.tmode = tmode;
        slot.tpsm = tpsm;
        slot.cmode = cmode;
        slot.cbp = cbp;
        slot.data_hash = data_hash;
        slot.clut_hash = clut_hash;
        slot.tw = tw;
        slot.th = th;
        slot.gpu_tw = tw;
        slot.gpu_th = th;
        slot.tex_id = next_tex_id++;
        slot.last_used = tick;
        auto decoded = std::make_shared<std::vector<uint32_t>>();
        bool used_dynamic_hd = false;
        if (d3d.isReady() && !dynamic_hd_textures.empty()) {
            const uint64_t dyn_key = (static_cast<uint64_t>(tbp & 0x0FFFFFFFu) << 32) ^ data_hash;
            auto dit = dynamic_hd_textures.find(dyn_key);
            if (dit != dynamic_hd_textures.end() &&
                dit->second.tbp == (tbp & 0x0FFFFFFFu) &&
                dit->second.tw == tw &&
                dit->second.th == th &&
                dit->second.data_hash == data_hash &&
                dit->second.rgba) {
                slot.rgba = dit->second.rgba;
                slot.gpu_tw = dit->second.hd_w;
                slot.gpu_th = dit->second.hd_h;
                used_dynamic_hd = true;
            }
        }
        if (!used_dynamic_hd) {
            decodeTextureToRgba(mem, state, tw, th, tbw, *decoded);
            if (mods && mods->isActive()) {
                const uint64_t thash = PspModManager::computeTextureHash(decoded->data(), decoded->size());
                mods->dumpTextureIfNeeded(thash, tw, th, decoded->data());
                if (d3d.isReady()) {
                    std::vector<uint32_t> hd_rgba;
                    uint32_t hd_w = 0, hd_h = 0;
                    if (mods->loadTextureOverride(thash, hd_rgba, hd_w, hd_h)) {
                        *decoded = std::move(hd_rgba);
                        slot.gpu_tw = hd_w;
                        slot.gpu_th = hd_h;
                    }
                }
            }
            slot.rgba = std::move(decoded);
        }

        out_tw = tw;
        out_th = th;
        out_gpu_tw = slot.gpu_tw;
        out_gpu_th = slot.gpu_th;
        out_tex_id = slot.tex_id;
        return slot.rgba;
    }

    struct TexView {
        const uint32_t* rgba = nullptr;
        uint64_t tex_id = 0;
        uint32_t tw = 0, th = 0;
        uint32_t gpu_tw = 0, gpu_th = 0;
        uint32_t tw_m1 = 0, th_m1 = 0;
        bool clamp_u = false, clamp_v = false, valid = false;
        bool pow2_w = false, pow2_h = false;

        inline uint32_t wrapX(int tx) const {
            if (clamp_u) return static_cast<uint32_t>(tx < 0 ? 0 : (tx > static_cast<int>(tw_m1) ? static_cast<int>(tw_m1) : tx));
            if (pow2_w) return static_cast<uint32_t>(tx) & tw_m1;
            int r = tx % static_cast<int>(tw);
            return static_cast<uint32_t>(r < 0 ? r + static_cast<int>(tw) : r);
        }

        inline uint32_t wrapY(int ty) const {
            if (clamp_v) return static_cast<uint32_t>(ty < 0 ? 0 : (ty > static_cast<int>(th_m1) ? static_cast<int>(th_m1) : ty));
            if (pow2_h) return static_cast<uint32_t>(ty) & th_m1;
            int r = ty % static_cast<int>(th);
            return static_cast<uint32_t>(r < 0 ? r + static_cast<int>(th) : r);
        }

        inline uint32_t sampleXY(uint32_t x, uint32_t y) const {
            if (!valid || !rgba) return 0xFFFFFFFFu;
            return rgba[y * tw + x];
        }

        inline uint32_t sampleUV(float u, float v, bool normalized_uv) const {
            if (!valid || !rgba) return 0xFFFFFFFFu;
            float fx = normalized_uv ? (u * static_cast<float>(tw)) : u;
            float fy = normalized_uv ? (v * static_cast<float>(th)) : v;
            int tx = static_cast<int>(fx);
            if (fx < 0.0f && fx != static_cast<float>(tx)) --tx;
            int ty = static_cast<int>(fy);
            if (fy < 0.0f && fy != static_cast<float>(ty)) --ty;
            return rgba[wrapY(ty) * tw + wrapX(tx)];
        }
    };

    struct TexSampler : TexView {
        std::shared_ptr<const std::vector<uint32_t>> owner;

        static TexSampler make(const PspMemory& mem, const GeState& st, const PspGeEngine& engine) {
            TexSampler ts;
            uint32_t tw = 0, th = 0, gtw = 0, gth = 0;
            uint64_t tid = 0;
            ts.owner = engine.getOrDecodeTexture(mem, tw, th, gtw, gth, tid);
            ts.rgba = ts.owner ? ts.owner->data() : nullptr;
            if (!ts.rgba || tw == 0 || th == 0) return ts;
            ts.tex_id = tid;
            ts.tw = tw;
            ts.th = th;
            ts.gpu_tw = gtw ? gtw : tw;
            ts.gpu_th = gth ? gth : th;
            ts.tw_m1 = tw - 1u;
            ts.th_m1 = th - 1u;
            ts.pow2_w = (tw & ts.tw_m1) == 0;
            ts.pow2_h = (th & ts.th_m1) == 0;
            ts.clamp_u = (st.twrap & 1u) != 0;
            ts.clamp_v = ((st.twrap >> 8) & 1u) != 0;
            ts.valid = true;
            return ts;
        }
    };

    static inline uint32_t fastDiv255(uint32_t x) {
        return (x + 1u + (x >> 8)) >> 8;
    }

    static inline uint32_t modulateColor(uint32_t tex, uint32_t vtx, uint32_t tfunc) {
        if (vtx == 0xFFFFFFFFu && (tfunc & 7u) == 0u) return tex;
        const uint32_t mode = tfunc & 7u;
        const bool use_tca = ((tfunc >> 8) & 1u) != 0;
        const uint32_t tr = tex & 0xFFu, tg = (tex >> 8) & 0xFFu, tb = (tex >> 16) & 0xFFu, ta = (tex >> 24) & 0xFFu;
        const uint32_t vr = vtx & 0xFFu, vg = (vtx >> 8) & 0xFFu, vb = (vtx >> 16) & 0xFFu, va = (vtx >> 24) & 0xFFu;
        uint32_t r, g, b, a;
        switch (mode) {
            case 1: { // DECAL
                if (!use_tca) return (va << 24) | (tb << 16) | (tg << 8) | tr;
                const uint32_t inv = 255u - ta;
                r = fastDiv255(vr * inv + tr * ta);
                g = fastDiv255(vg * inv + tg * ta);
                b = fastDiv255(vb * inv + tb * ta);
                a = va;
                return (a << 24) | (b << 16) | (g << 8) | r;
            }
            case 3: // REPLACE
                return use_tca ? tex : ((vtx & 0xFF000000u) | (tex & 0x00FFFFFFu));
            case 4: // ADD
                r = std::min<uint32_t>(255u, tr + vr);
                g = std::min<uint32_t>(255u, tg + vg);
                b = std::min<uint32_t>(255u, tb + vb);
                a = use_tca ? fastDiv255(ta * va) : va;
                return (a << 24) | (b << 16) | (g << 8) | r;
            default: // MODULATE (0) and BLEND (2)
                r = fastDiv255(tr * vr);
                g = fastDiv255(tg * vg);
                b = fastDiv255(tb * vb);
                a = use_tca ? fastDiv255(ta * va) : va;
                return (a << 24) | (b << 16) | (g << 8) | r;
        }
    }

    inline bool alphaTestPass(uint32_t a) const {
        if (!state.alpha_test_enable) return true;
        const uint32_t af = state.alpha_test & 7u;
        const uint32_t aref = (state.alpha_test >> 8) & 0xFFu;
        const uint32_t raw_mask = (state.alpha_test >> 16) & 0xFFu;
        const uint32_t mask = (raw_mask != 0) ? raw_mask : 0xFFu;
        const uint32_t am = a & mask;
        const uint32_t rm = aref & mask;
        switch (af) {
            case 0: return false;
            case 1: return true;
            case 2: return am == rm;
            case 3: return am != rm;
            case 4: return am < rm;
            case 5: return am <= rm;
            case 6: return am > rm;
            case 7: return am >= rm;
            default: return true;
        }
    }

    inline uint32_t* getFbPtr32(PspMemory& mem) const {
        if (state.fbw == 0 || state.psm != 3u) return nullptr;
        const uint32_t base = PspMemory::VRAM_BASE | (state.fbp & 0x001FFFFFu);
        return reinterpret_cast<uint32_t*>(mem.ptr(base));
    }

    inline uint16_t* getZbPtr16(PspMemory& mem) const {
        if (state.zbw == 0) return nullptr;
        const uint32_t base = PspMemory::VRAM_BASE | (state.zbp & 0x001FFFFFu);
        return reinterpret_cast<uint16_t*>(mem.ptr(base));
    }

    inline bool depthTestPass(uint16_t sz, uint16_t dz) const {
        switch (state.depth_func & 7u) {
            case 0: return false;      // NEVER
            case 1: return true;       // ALWAYS
            case 2: return sz == dz;   // EQUAL
            case 3: return sz != dz;   // NOTEQUAL
            case 4: return sz < dz;    // LESS
            case 5: return sz <= dz;   // LEQUAL
            case 6: return sz > dz;    // GREATER
            case 7: return sz >= dz;   // GEQUAL
            default: return true;
        }
    }

    inline uint32_t* getActiveFb32(PspMemory& mem, bool hires, uint32_t& out_stride, int& out_w, int& out_h) const {
        if (hires) {
            auto& buf = hires_fbs[state.fbp & 0x001FFFFFu];
            const size_t need = static_cast<size_t>(render_w) * static_cast<size_t>(render_h);
            if (buf.size() != need) buf.assign(need, 0u);
            out_stride = static_cast<uint32_t>(render_w);
            out_w = render_w;
            out_h = render_h;
            return buf.data();
        }
        out_stride = state.fbw;
        out_w = static_cast<int>(state.fbw);
        out_h = 272;
        return getFbPtr32(mem);
    }

    inline uint16_t* getActiveZb16(PspMemory& mem, bool hires, uint32_t& out_stride) const {
        if (hires && (state.zbw == 512u || state.zbw == 480u)) {
            auto& zbuf = hires_zbs[state.zbp & 0x001FFFFFu];
            const size_t need = static_cast<size_t>(render_w) * static_cast<size_t>(render_h);
            if (zbuf.size() != need) zbuf.assign(need, 0u);
            out_stride = static_cast<uint32_t>(render_w);
            return zbuf.data();
        }
        out_stride = state.zbw;
        return getZbPtr16(mem);
    }

    static inline bool alphaTestPassState(uint32_t a, uint8_t af, uint8_t rm, uint8_t mask) {
        const uint32_t am = a & mask;
        switch (af) {
            case 0: return false;
            case 1: return true;
            case 2: return am == rm;
            case 3: return am != rm;
            case 4: return am < rm;
            case 5: return am <= rm;
            case 6: return am > rm;
            case 7: return am >= rm;
            default: return true;
        }
    }

    static inline bool depthTestPassFunc(uint8_t df, uint16_t sz, uint16_t dz) {
        switch (df) {
            case 0: return false;
            case 1: return true;
            case 2: return sz == dz;
            case 3: return sz != dz;
            case 4: return sz < dz;
            case 5: return sz <= dz;
            case 6: return sz > dz;
            case 7: return sz >= dz;
            default: return true;
        }
    }

    static inline void blendPixelGeneric(uint32_t* dstp, uint32_t src_col, uint32_t blend_mode, uint32_t blend_fix_a, uint32_t blend_fix_b) {
        const uint32_t src_func = blend_mode & 0xFu;
        const uint32_t dst_func = (blend_mode >> 4) & 0xFu;
        const uint32_t bop = (blend_mode >> 8) & 0xFu;

        const uint32_t dst = *dstp;
        const uint32_t sr = src_col & 0xFFu, sg = (src_col >> 8) & 0xFFu, sb = (src_col >> 16) & 0xFFu, sa = (src_col >> 24) & 0xFFu;
        const uint32_t dr = dst & 0xFFu, dg = (dst >> 8) & 0xFFu, db = (dst >> 16) & 0xFFu, da = (dst >> 24) & 0xFFu;

        auto getBlendFactors = [&](uint32_t func, bool is_src, uint32_t& fr, uint32_t& fg, uint32_t& fb_c) {
            switch (func) {
                case 0:
                    if (is_src) { fr = dr; fg = dg; fb_c = db; }
                    else        { fr = sr; fg = sg; fb_c = sb; }
                    break;
                case 1:
                    if (is_src) { fr = 255u - dr; fg = 255u - dg; fb_c = 255u - db; }
                    else        { fr = 255u - sr; fg = 255u - sg; fb_c = 255u - sb; }
                    break;
                case 2: fr = fg = fb_c = sa; break;
                case 3: fr = fg = fb_c = 255u - sa; break;
                case 4: fr = fg = fb_c = da; break;
                case 5: fr = fg = fb_c = 255u - da; break;
                case 6: fr = fg = fb_c = std::min(sa * 2u, 255u); break;
                case 7: fr = fg = fb_c = 255u - std::min(sa * 2u, 255u); break;
                case 8: fr = fg = fb_c = std::min(da * 2u, 255u); break;
                case 9: fr = fg = fb_c = 255u - std::min(da * 2u, 255u); break;
                case 10: {
                    uint32_t fix = is_src ? blend_fix_a : blend_fix_b;
                    fr = fix & 0xFFu; fg = (fix >> 8) & 0xFFu; fb_c = (fix >> 16) & 0xFFu;
                    break;
                }
                default: fr = fg = fb_c = 255u; break;
            }
        };

        uint32_t sfr, sfg, sfb, dfr, dfg, dfb;
        getBlendFactors(src_func, true, sfr, sfg, sfb);
        getBlendFactors(dst_func, false, dfr, dfg, dfb);

        uint32_t or_, og, ob;
        switch (bop) {
            case 0:
                or_ = std::min<uint32_t>(255u, fastDiv255(sr * sfr + dr * dfr));
                og  = std::min<uint32_t>(255u, fastDiv255(sg * sfg + dg * dfg));
                ob  = std::min<uint32_t>(255u, fastDiv255(sb * sfb + db * dfb));
                break;
            case 1:
                or_ = static_cast<uint32_t>(std::max<int32_t>(0, static_cast<int32_t>(fastDiv255(sr * sfr)) - static_cast<int32_t>(fastDiv255(dr * dfr))));
                og  = static_cast<uint32_t>(std::max<int32_t>(0, static_cast<int32_t>(fastDiv255(sg * sfg)) - static_cast<int32_t>(fastDiv255(dg * dfg))));
                ob  = static_cast<uint32_t>(std::max<int32_t>(0, static_cast<int32_t>(fastDiv255(sb * sfb)) - static_cast<int32_t>(fastDiv255(db * dfb))));
                break;
            case 2:
                or_ = static_cast<uint32_t>(std::max<int32_t>(0, static_cast<int32_t>(fastDiv255(dr * dfr)) - static_cast<int32_t>(fastDiv255(sr * sfr))));
                og  = static_cast<uint32_t>(std::max<int32_t>(0, static_cast<int32_t>(fastDiv255(dg * dfg)) - static_cast<int32_t>(fastDiv255(sg * sfg))));
                ob  = static_cast<uint32_t>(std::max<int32_t>(0, static_cast<int32_t>(fastDiv255(db * dfb)) - static_cast<int32_t>(fastDiv255(sb * sfb))));
                break;
            case 3:
                or_ = std::min(sr, dr); og = std::min(sg, dg); ob = std::min(sb, db);
                break;
            case 4:
                or_ = std::max(sr, dr); og = std::max(sg, dg); ob = std::max(sb, db);
                break;
            case 5:
                or_ = static_cast<uint32_t>(std::abs(static_cast<int32_t>(sr) - static_cast<int32_t>(dr)));
                og  = static_cast<uint32_t>(std::abs(static_cast<int32_t>(sg) - static_cast<int32_t>(dg)));
                ob  = static_cast<uint32_t>(std::abs(static_cast<int32_t>(sb) - static_cast<int32_t>(db)));
                break;
            default:
                or_ = std::min<uint32_t>(255u, fastDiv255(sr * sfr + dr * dfr));
                og  = std::min<uint32_t>(255u, fastDiv255(sg * sfg + dg * dfg));
                ob  = std::min<uint32_t>(255u, fastDiv255(sb * sfb + db * dfb));
                break;
        }
        *dstp = (da << 24) | (ob << 16) | (og << 8) | or_;
    }

    static inline void blendPixel32(uint32_t* dstp, uint32_t src_col, uint8_t blend_kind, uint32_t blend_mode, uint32_t blend_fix_a, uint32_t blend_fix_b) {
        switch (blend_kind) {
            case 0:
                *dstp = src_col;
                return;
            case 1: {
                const uint32_t sa = (src_col >> 24) & 0xFFu;
                if (sa == 0u) return;
                if (sa == 255u) { *dstp = src_col; return; }
                const uint32_t dst = *dstp;
                const uint32_t inv_sa = 255u - sa;
                const uint32_t sr = src_col & 0xFFu, sg = (src_col >> 8) & 0xFFu, sb = (src_col >> 16) & 0xFFu;
                const uint32_t dr = dst & 0xFFu, dg = (dst >> 8) & 0xFFu, db = (dst >> 16) & 0xFFu, da = dst & 0xFF000000u;
                const uint32_t r = fastDiv255(sr * sa + dr * inv_sa);
                const uint32_t g = fastDiv255(sg * sa + dg * inv_sa);
                const uint32_t b = fastDiv255(sb * sa + db * inv_sa);
                *dstp = da | (b << 16) | (g << 8) | r;
                return;
            }
            case 2: {
                const uint32_t sa = (src_col >> 24) & 0xFFu;
                if (sa == 0u) return;
                const uint32_t dst = *dstp;
                const uint32_t sr = src_col & 0xFFu, sg = (src_col >> 8) & 0xFFu, sb = (src_col >> 16) & 0xFFu;
                const uint32_t dr = dst & 0xFFu, dg = (dst >> 8) & 0xFFu, db = (dst >> 16) & 0xFFu, da = dst & 0xFF000000u;
                const uint32_t r = std::min<uint32_t>(255u, fastDiv255(sr * sa) + dr);
                const uint32_t g = std::min<uint32_t>(255u, fastDiv255(sg * sa) + dg);
                const uint32_t b = std::min<uint32_t>(255u, fastDiv255(sb * sa) + db);
                *dstp = da | (b << 16) | (g << 8) | r;
                return;
            }
            case 3: {
                const uint32_t dst = *dstp;
                const uint32_t sr = src_col & 0xFFu, sg = (src_col >> 8) & 0xFFu, sb = (src_col >> 16) & 0xFFu;
                const uint32_t dr = dst & 0xFFu, dg = (dst >> 8) & 0xFFu, db = (dst >> 16) & 0xFFu, da = dst & 0xFF000000u;
                const uint32_t r = std::min<uint32_t>(255u, sr + dr);
                const uint32_t g = std::min<uint32_t>(255u, sg + dg);
                const uint32_t b = std::min<uint32_t>(255u, sb + db);
                *dstp = da | (b << 16) | (g << 8) | r;
                return;
            }
            default:
                blendPixelGeneric(dstp, src_col, blend_mode, blend_fix_a, blend_fix_b);
                return;
        }
    }

    inline uint8_t classifyBlend() const {
        if (!state.blend_enable) return 0;
        const uint32_t src_func = state.blend_mode & 0xFu;
        const uint32_t dst_func = (state.blend_mode >> 4) & 0xFu;
        const uint32_t bop = (state.blend_mode >> 8) & 0xFu;
        if (bop == 0u) {
            if (src_func == 2u && dst_func == 3u) return 1;
            if (src_func == 10u && dst_func == 10u &&
                (state.blend_fix_a & 0xFFFFFFu) == 0xFFFFFFu &&
                (state.blend_fix_b & 0xFFFFFFu) == 0u) return 0;
            if (src_func == 2u && dst_func == 10u &&
                (state.blend_fix_b & 0xFFFFFFu) == 0xFFFFFFu) return 2;
            if (src_func == 10u && dst_func == 10u &&
                (state.blend_fix_a & 0xFFFFFFu) == 0xFFFFFFu &&
                (state.blend_fix_b & 0xFFFFFFu) == 0xFFFFFFu) return 3;
        }
        return 4;
    }

    struct QueuedDraw {
        bool is_sprite = false;
        bool through = false;
        bool is_clear = false;
        bool clear_color = false;
        bool clear_z = false;
        bool do_depth = false;
        bool write_depth = false;
        bool textured = false;
        bool do_alpha = false;
        bool const_col = true;
        bool z_safe = false;

        uint8_t depth_func = 7;
        uint8_t alpha_func = 1, alpha_rm = 0, alpha_mask = 0xFF;
        uint8_t blend_kind = 0;
        uint16_t bz16 = 0;

        uint32_t tfunc = 0;
        uint32_t blend_mode = 0, blend_fix_a = 0, blend_fix_b = 0;
        uint32_t v0_col = 0xFFFFFFFFu;

        int32_t minx = 0, miny = 0, maxx = -1, maxy = -1;

        // Sprite interpolation
        float u_start = 0, v_start = 0, dv_dy = 0, u_scale = 1.0f, v_scale = 1.0f;

        // Triangle interpolation (also shares du_dx with sprite)
        float du_dx = 0;
        float w0_row0 = 0, w1_row0 = 0, w2_row0 = 0;
        float dw0_dx = 0, dw0_dy = 0, dw1_dx = 0, dw1_dy = 0, dw2_dx = 0, dw2_dy = 0;
        float z_row0 = 0, dz_dx = 0, dz_dy = 0;
        float inv_w_row0 = 1.0f, d_inv_w_dx = 0, d_inv_w_dy = 0;
        float u_row0 = 0, v_row0 = 0, du_dy = 0, dv_dx = 0;
        float cr_row0 = 0, cg_row0 = 0, cb_row0 = 0, ca_row0 = 0;
        float dr_dx = 0, dr_dy = 0, dg_dx = 0, dg_dy = 0;
        float db_dx = 0, db_dy = 0, da_dx = 0, da_dy = 0;

        TexView ts;
    };

    struct WorkerPool {
        static constexpr int N_BANDS = 16;
        std::mutex mu;
        std::condition_variable cv_start;
        std::condition_variable cv_done;
        std::vector<std::thread> workers;
        uint32_t total_threads = 1;
        uint64_t job_gen = 0;
        uint32_t active_workers = 0;
        bool stop = false;
        const std::vector<QueuedDraw>* draws = nullptr;
        uint32_t* fb = nullptr;
        uint16_t* zb = nullptr;
        uint32_t fb_stride = 0, zb_stride = 0;
        int fb_h = 0;
        int band_h = 1;
        std::vector<uint32_t> band_bins[N_BANDS];
        std::atomic<int> next_band{0};
    };
    mutable WorkerPool pool;

    mutable std::vector<QueuedDraw> batch;
    mutable std::vector<std::shared_ptr<const std::vector<uint32_t>>> batch_tex_owners;
    mutable uint32_t batch_fbp = 0, batch_zbp = 0, batch_fbw = 512, batch_zbw = 512, batch_psm = 3;
    mutable bool batch_needs_zb = false;
    mutable bool batch_has_large = false;

    mutable std::vector<D3DVertex> gpu_verts;
    mutable std::vector<GpuDrawCmd> gpu_cmds;
    mutable uint32_t gpu_batch_fbp = 0, gpu_batch_zbp = 0, gpu_batch_fbw = 512, gpu_batch_zbw = 512, gpu_batch_psm = 3;
    mutable bool gpu_batch_needs_zb = false;

    void clearBatchState() const {
        batch.clear();
        batch_tex_owners.clear();
        batch_needs_zb = false;
        batch_has_large = false;
        gpu_verts.clear();
        gpu_cmds.clear();
        gpu_batch_needs_zb = false;
    }

    void runWorkerBands() const {
        const std::vector<QueuedDraw>& draws = *pool.draws;
        uint32_t* fb = pool.fb;
        uint16_t* zb = pool.zb;
        const uint32_t fb_stride = pool.fb_stride;
        const uint32_t zb_stride = pool.zb_stride;
        const int fb_h = pool.fb_h;
        const int band_h = pool.band_h;
        for (;;) {
            const int b = pool.next_band.fetch_add(1, std::memory_order_relaxed);
            if (b >= WorkerPool::N_BANDS) break;
            const int y0 = b * band_h;
            const int y1 = std::min(fb_h - 1, y0 + band_h - 1);
            if (y0 > y1) continue;
            const auto& bin = pool.band_bins[b];
            for (uint32_t idx : bin) {
                const QueuedDraw& d = draws[idx];
                if (d.is_sprite) rasterizeSpriteBand(d, fb, fb_stride, zb, zb_stride, y0, y1);
                else rasterizeTriangleBand(d, fb, fb_stride, zb, zb_stride, y0, y1);
            }
        }
    }

    void ensureWorkerPool() {
        std::lock_guard<std::mutex> lk(pool.mu);
        if (!pool.workers.empty()) return;
        uint32_t hw = std::thread::hardware_concurrency();
        uint32_t total = std::clamp(hw ? hw : 4u, 2u, 8u);
        pool.total_threads = total;
        pool.stop = false;
        for (uint32_t tid = 1; tid < total; ++tid) {
            pool.workers.emplace_back([this]() {
                uint64_t seen_gen = 0;
                for (;;) {
                    bool do_work = false;
                    {
                        std::unique_lock<std::mutex> lk(pool.mu);
                        pool.cv_start.wait(lk, [&]() {
                            return pool.stop || pool.job_gen != seen_gen;
                        });
                        if (pool.stop) return;
                        seen_gen = pool.job_gen;
                        do_work = (pool.draws != nullptr && pool.fb != nullptr && pool.fb_h > 0);
                    }
                    if (do_work) {
                        runWorkerBands();
                    }
                    {
                        std::lock_guard<std::mutex> lk(pool.mu);
                        if (--pool.active_workers == 0) {
                            pool.cv_done.notify_one();
                        }
                    }
                }
            });
        }
    }

    void stopWorkerPool() {
        {
            std::lock_guard<std::mutex> lk(pool.mu);
            pool.stop = true;
            pool.cv_start.notify_all();
        }
        for (auto& t : pool.workers) {
            if (t.joinable()) t.join();
        }
        pool.workers.clear();
    }

    static void rasterizeSpriteBand(const QueuedDraw& d, uint32_t* fb, uint32_t fb_stride, uint16_t* zb, uint32_t zb_stride, int band_y0, int band_y1) {
        const int y_start = std::max(d.miny, band_y0);
        const int y_end = std::min(d.maxy, band_y1);
        if (y_start > y_end || d.minx > d.maxx) return;

        const bool do_depth = d.do_depth && (zb != nullptr);
        const bool clear_z = d.clear_z && (zb != nullptr);
        const int x0 = d.minx;
        const int x1 = d.maxx + 1;
        const int width = x1 - x0;

        if (!d.textured) {
            if (d.is_clear) {
                for (int y = y_start; y <= y_end; ++y) {
                    if (d.clear_color) std::fill_n(&fb[static_cast<uint32_t>(y) * fb_stride + static_cast<uint32_t>(x0)], width, d.v0_col);
                    if (clear_z) std::fill_n(&zb[static_cast<uint32_t>(y) * zb_stride + static_cast<uint32_t>(x0)], width, d.bz16);
                }
                return;
            }
            const uint32_t spr_col = d.v0_col;
            if (d.do_alpha && !alphaTestPassState((spr_col >> 24) & 0xFFu, d.alpha_func, d.alpha_rm, d.alpha_mask)) return;
            for (int y = y_start; y <= y_end; ++y) {
                uint16_t* zrow = do_depth ? &zb[static_cast<uint32_t>(y) * zb_stride] : nullptr;
                uint32_t* frow = &fb[static_cast<uint32_t>(y) * fb_stride];
                if (!do_depth && d.blend_kind == 0) {
                    std::fill_n(&frow[x0], width, spr_col);
                    continue;
                }
                for (int x = x0; x < x1; ++x) {
                    if (do_depth) {
                        if (!depthTestPassFunc(d.depth_func, d.bz16, zrow[x])) continue;
                        if (d.write_depth) zrow[x] = d.bz16;
                    }
                    blendPixel32(&frow[x], spr_col, d.blend_kind, d.blend_mode, d.blend_fix_a, d.blend_fix_b);
                }
            }
            return;
        }

        const TexView& ts = d.ts;
        const uint32_t* ts_rgba = ts.rgba;
        const uint32_t ts_tw = ts.tw, tw_m1 = ts.tw_m1;
        const bool fast_x = ts.pow2_w && !ts.clamp_u;
        const bool fast_tex_copy = (d.tfunc & 7u) == 0u && d.v0_col == 0xFFFFFFFFu;
        const float dfx = d.du_dx * d.u_scale;
        const float fx_start = d.u_start * d.u_scale;

        for (int y = y_start; y <= y_end; ++y) {
            uint16_t* zrow = do_depth ? &zb[static_cast<uint32_t>(y) * zb_stride] : nullptr;
            uint32_t* frow = &fb[static_cast<uint32_t>(y) * fb_stride];
            const float fy = (d.v_start + static_cast<float>(y - d.miny) * d.dv_dy) * d.v_scale;
            int ty = static_cast<int>(fy);
            if (fy < 0.0f && fy != static_cast<float>(ty)) --ty;
            const uint32_t wy = ts.wrapY(ty);
            const uint32_t* tex_row = &ts_rgba[wy * ts_tw];
            float fx = fx_start;
            for (int x = x0; x < x1; ++x) {
                if (do_depth) {
                    if (!depthTestPassFunc(d.depth_func, d.bz16, zrow[x])) {
                        fx += dfx;
                        continue;
                    }
                    if (d.write_depth) zrow[x] = d.bz16;
                }
                int tx = static_cast<int>(fx);
                if (fx < 0.0f && fx != static_cast<float>(tx)) --tx;
                const uint32_t tc = tex_row[fast_x ? (static_cast<uint32_t>(tx) & tw_m1) : ts.wrapX(tx)];
                const uint32_t out = fast_tex_copy ? tc : modulateColor(tc, d.v0_col, d.tfunc);
                if (!d.do_alpha || alphaTestPassState((out >> 24) & 0xFFu, d.alpha_func, d.alpha_rm, d.alpha_mask)) {
                    if (d.blend_kind == 0) frow[x] = out;
                    else blendPixel32(&frow[x], out, d.blend_kind, d.blend_mode, d.blend_fix_a, d.blend_fix_b);
                }
                fx += dfx;
            }
        }
    }

    template <bool WriteZ, bool AlphaTest, bool BlendAlpha, bool DepthGequal>
    static inline void rasterizeTriSpanTex3d(
        const QueuedDraw& d, int xs, int xe,
        float cur_z, float cur_inv_w, float cur_u, float cur_v,
        float cur_r, float cur_g, float cur_b, float cur_a,
        uint32_t* fb_row, uint16_t* zrow,
        const uint32_t* ts_rgba, uint32_t ts_tw, uint32_t tw_m1, uint32_t th_m1) {
        const bool const_col = d.const_col;
        const bool fast_tex_copy = (d.tfunc & 7u) == 0u && const_col && d.v0_col == 0xFFFFFFFFu;
        const uint32_t tf_mode = d.tfunc & 7u;
        const bool tf_tca = ((d.tfunc >> 8) & 1u) != 0;
        const bool fast_const_mod = const_col && (tf_mode == 0u || tf_mode == 2u);
        const uint32_t cv_r = d.v0_col & 0xFFu, cv_g = (d.v0_col >> 8) & 0xFFu, cv_b = (d.v0_col >> 16) & 0xFFu, cv_a = (d.v0_col >> 24) & 0xFFu;
        int64_t z_fx = static_cast<int64_t>(static_cast<double>(cur_z) * 16777216.0);
        const int64_t dz_fx = fastRoundI64(static_cast<double>(d.dz_dx) * 16777216.0);
        constexpr int SPAN = 16;
        int x = xs;
        while (x <= xe) {
            const int x_end = std::min(x + (SPAN - 1), xe);
            const int steps = x_end - x;
            const float end_inv_w = cur_inv_w + static_cast<float>(steps) * d.d_inv_w_dx;
            if (cur_inv_w > 1e-6f && end_inv_w > 1e-6f) {
                const float w0_s = 1.0f / cur_inv_w;
                const float tu = cur_u * w0_s;
                const float tv = cur_v * w0_s;
                float du_step = 0.0f, dv_step = 0.0f;
                if (steps > 0) {
                    const float w1_s = 1.0f / end_inv_w;
                    const float inv_s = 1.0f / static_cast<float>(steps);
                    du_step = ((cur_u + static_cast<float>(steps) * d.du_dx) * w1_s - tu) * inv_s;
                    dv_step = ((cur_v + static_cast<float>(steps) * d.dv_dx) * w1_s - tv) * inv_s;
                }
                int64_t u_fx = fastFloorI64(static_cast<double>(tu) * 65536.0);
                int64_t v_fx = fastFloorI64(static_cast<double>(tv) * 65536.0);
                const int64_t du_fx = fastRoundI64(static_cast<double>(du_step) * 65536.0);
                const int64_t dv_fx = fastRoundI64(static_cast<double>(dv_step) * 65536.0);
                for (int px = x; px <= x_end; ++px) {
                    const uint16_t sz = static_cast<uint16_t>(z_fx >> 24);
                    const bool z_ok = DepthGequal ? (sz >= zrow[px]) : (sz <= zrow[px]);
                    if (!z_ok) {
                        z_fx += dz_fx;
                        u_fx += du_fx; v_fx += dv_fx;
                        if (!const_col) { cur_r += d.dr_dx; cur_g += d.dg_dx; cur_b += d.db_dx; cur_a += d.da_dx; }
                        continue;
                    }
                    if constexpr (WriteZ) zrow[px] = sz;
                    const uint32_t tx = static_cast<uint32_t>(u_fx >> 16) & tw_m1;
                    const uint32_t ty = static_cast<uint32_t>(v_fx >> 16) & th_m1;
                    const uint32_t tc = ts_rgba[ty * ts_tw + tx];
                    uint32_t out = tc;
                    if (!fast_tex_copy) {
                        if (fast_const_mod) {
                            const uint32_t r = fastDiv255((tc & 0xFFu) * cv_r);
                            const uint32_t g = fastDiv255(((tc >> 8) & 0xFFu) * cv_g);
                            const uint32_t b = fastDiv255(((tc >> 16) & 0xFFu) * cv_b);
                            const uint32_t a = tf_tca ? fastDiv255(((tc >> 24) & 0xFFu) * cv_a) : cv_a;
                            out = (a << 24) | (b << 16) | (g << 8) | r;
                        } else {
                            uint32_t vcol = d.v0_col;
                            if (!const_col) {
                                const uint32_t cr = static_cast<uint32_t>(cur_r < 0.0f ? 0 : (cur_r > 255.0f ? 255 : static_cast<int>(cur_r)));
                                const uint32_t cg = static_cast<uint32_t>(cur_g < 0.0f ? 0 : (cur_g > 255.0f ? 255 : static_cast<int>(cur_g)));
                                const uint32_t cb = static_cast<uint32_t>(cur_b < 0.0f ? 0 : (cur_b > 255.0f ? 255 : static_cast<int>(cur_b)));
                                const uint32_t ca = static_cast<uint32_t>(cur_a < 0.0f ? 0 : (cur_a > 255.0f ? 255 : static_cast<int>(cur_a)));
                                vcol = (ca << 24) | (cb << 16) | (cg << 8) | cr;
                            }
                            out = modulateColor(tc, vcol, d.tfunc);
                        }
                    }
                    if constexpr (AlphaTest) {
                        if (!alphaTestPassState((out >> 24) & 0xFFu, d.alpha_func, d.alpha_rm, d.alpha_mask)) {
                            z_fx += dz_fx;
                            u_fx += du_fx; v_fx += dv_fx;
                            if (!const_col) { cur_r += d.dr_dx; cur_g += d.dg_dx; cur_b += d.db_dx; cur_a += d.da_dx; }
                            continue;
                        }
                    }
                    if constexpr (!BlendAlpha) {
                        fb_row[px] = out;
                    } else {
                        const uint32_t sa = (out >> 24) & 0xFFu;
                        if (sa == 255u) {
                            fb_row[px] = out;
                        } else if (sa != 0u) {
                            const uint32_t dst = fb_row[px];
                            const uint32_t inv_sa = 255u - sa;
                            const uint32_t sr = out & 0xFFu, sg = (out >> 8) & 0xFFu, sb = (out >> 16) & 0xFFu;
                            const uint32_t dr = dst & 0xFFu, dg = (dst >> 8) & 0xFFu, db = (dst >> 16) & 0xFFu, da = dst & 0xFF000000u;
                            const uint32_t r = fastDiv255(sr * sa + dr * inv_sa);
                            const uint32_t g = fastDiv255(sg * sa + dg * inv_sa);
                            const uint32_t b = fastDiv255(sb * sa + db * inv_sa);
                            fb_row[px] = da | (b << 16) | (g << 8) | r;
                        }
                    }
                    z_fx += dz_fx;
                    u_fx += du_fx; v_fx += dv_fx;
                    if (!const_col) { cur_r += d.dr_dx; cur_g += d.dg_dx; cur_b += d.db_dx; cur_a += d.da_dx; }
                }
                const float adv = static_cast<float>(steps + 1);
                cur_inv_w += d.d_inv_w_dx * adv;
                cur_u += d.du_dx * adv;
                cur_v += d.dv_dx * adv;
            } else {
                for (int px = x; px <= x_end; ++px) {
                    const uint16_t sz = static_cast<uint16_t>(z_fx >> 24);
                    const bool z_ok = DepthGequal ? (sz >= zrow[px]) : (sz <= zrow[px]);
                    if (!z_ok) {
                        z_fx += dz_fx; cur_inv_w += d.d_inv_w_dx; cur_u += d.du_dx; cur_v += d.dv_dx;
                        if (!const_col) { cur_r += d.dr_dx; cur_g += d.dg_dx; cur_b += d.db_dx; cur_a += d.da_dx; }
                        continue;
                    }
                    if constexpr (WriteZ) zrow[px] = sz;
                    const float inv = 1.0f / cur_inv_w;
                    const int tx = static_cast<int>(cur_u * inv);
                    const int ty = static_cast<int>(cur_v * inv);
                    const uint32_t tc = ts_rgba[(static_cast<uint32_t>(ty) & th_m1) * ts_tw + (static_cast<uint32_t>(tx) & tw_m1)];
                    uint32_t out = tc;
                    if (!fast_tex_copy) {
                        if (fast_const_mod) {
                            const uint32_t r = fastDiv255((tc & 0xFFu) * cv_r);
                            const uint32_t g = fastDiv255(((tc >> 8) & 0xFFu) * cv_g);
                            const uint32_t b = fastDiv255(((tc >> 16) & 0xFFu) * cv_b);
                            const uint32_t a = tf_tca ? fastDiv255(((tc >> 24) & 0xFFu) * cv_a) : cv_a;
                            out = (a << 24) | (b << 16) | (g << 8) | r;
                        } else {
                            uint32_t vcol = d.v0_col;
                            if (!const_col) {
                                const uint32_t cr = static_cast<uint32_t>(cur_r < 0.0f ? 0 : (cur_r > 255.0f ? 255 : static_cast<int>(cur_r)));
                                const uint32_t cg = static_cast<uint32_t>(cur_g < 0.0f ? 0 : (cur_g > 255.0f ? 255 : static_cast<int>(cur_g)));
                                const uint32_t cb = static_cast<uint32_t>(cur_b < 0.0f ? 0 : (cur_b > 255.0f ? 255 : static_cast<int>(cur_b)));
                                const uint32_t ca = static_cast<uint32_t>(cur_a < 0.0f ? 0 : (cur_a > 255.0f ? 255 : static_cast<int>(cur_a)));
                                vcol = (ca << 24) | (cb << 16) | (cg << 8) | cr;
                            }
                            out = modulateColor(tc, vcol, d.tfunc);
                        }
                    }
                    if constexpr (AlphaTest) {
                        if (!alphaTestPassState((out >> 24) & 0xFFu, d.alpha_func, d.alpha_rm, d.alpha_mask)) {
                            z_fx += dz_fx; cur_inv_w += d.d_inv_w_dx; cur_u += d.du_dx; cur_v += d.dv_dx;
                            if (!const_col) { cur_r += d.dr_dx; cur_g += d.dg_dx; cur_b += d.db_dx; cur_a += d.da_dx; }
                            continue;
                        }
                    }
                    if constexpr (!BlendAlpha) {
                        fb_row[px] = out;
                    } else {
                        blendPixel32(&fb_row[px], out, 1, d.blend_mode, d.blend_fix_a, d.blend_fix_b);
                    }
                    z_fx += dz_fx; cur_inv_w += d.d_inv_w_dx; cur_u += d.du_dx; cur_v += d.dv_dx;
                    if (!const_col) { cur_r += d.dr_dx; cur_g += d.dg_dx; cur_b += d.db_dx; cur_a += d.da_dx; }
                }
            }
            x = x_end + 1;
        }
    }

    static void rasterizeTriangleBand(const QueuedDraw& d, uint32_t* fb, uint32_t fb_stride, uint16_t* zb, uint32_t zb_stride, int band_y0, int band_y1) {
        const int y_start = std::max(d.miny, band_y0);
        const int y_end = std::min(d.maxy, band_y1);
        if (y_start > y_end || d.minx > d.maxx) return;

        const bool do_depth = d.do_depth && (zb != nullptr);
        const bool write_depth = do_depth && d.write_depth;
        const bool textured = d.textured;
        const bool through = d.through;
        const bool const_col = d.const_col;
        const bool do_alpha = d.do_alpha;
        const uint8_t df = d.depth_func;
        const uint8_t bk = d.blend_kind;
        const float px0_m05 = static_cast<float>(d.minx);

        const float dy_band = static_cast<float>(y_start - d.miny);
        float w0_row = d.w0_row0 + dy_band * d.dw0_dy;
        float w1_row = d.w1_row0 + dy_band * d.dw1_dy;
        float w2_row = d.w2_row0 + dy_band * d.dw2_dy;
        float z_row = d.z_row0 + dy_band * d.dz_dy;
        float inv_w_row = d.inv_w_row0 + dy_band * d.d_inv_w_dy;
        float u_row = d.u_row0 + dy_band * d.du_dy;
        float v_row = d.v_row0 + dy_band * d.dv_dy;
        float cr_row = d.cr_row0 + dy_band * d.dr_dy;
        float cg_row = d.cg_row0 + dy_band * d.dg_dy;
        float cb_row = d.cb_row0 + dy_band * d.db_dy;
        float ca_row = d.ca_row0 + dy_band * d.da_dy;

        const TexView& ts = d.ts;
        const uint32_t* ts_rgba = ts.rgba;
        const uint32_t ts_tw = ts.tw, tw_m1 = ts.tw_m1, th_m1 = ts.th_m1;
        const bool fast_uv_pow2 = ts.pow2_w && ts.pow2_h && !ts.clamp_u && !ts.clamp_v;
        const bool fast_tex_copy = (d.tfunc & 7u) == 0u && const_col && d.v0_col == 0xFFFFFFFFu;

        const float inv_dw0_dx = (std::fabs(d.dw0_dx) > 1e-7f) ? (1.0f / d.dw0_dx) : 0.0f;
        const float inv_dw1_dx = (std::fabs(d.dw1_dx) > 1e-7f) ? (1.0f / d.dw1_dx) : 0.0f;
        const float inv_dw2_dx = (std::fabs(d.dw2_dx) > 1e-7f) ? (1.0f / d.dw2_dx) : 0.0f;

        for (int y = y_start; y <= y_end; ++y) {
            int xs = d.minx;
            int xe = d.maxx;
            auto clipEdge = [&](float wi_row, float dwi_dx, float inv_dwi_dx) -> bool {
                if (dwi_dx > 1e-7f) {
                    const int b = fastCeilI(px0_m05 - wi_row * inv_dwi_dx);
                    if (b > xs) xs = b;
                } else if (dwi_dx < -1e-7f) {
                    const int b = fastFloorI(px0_m05 - wi_row * inv_dwi_dx);
                    if (b < xe) xe = b;
                } else {
                    if (wi_row < 0.0f) return false;
                }
                return true;
            };

            if (!clipEdge(w0_row, d.dw0_dx, inv_dw0_dx) ||
                !clipEdge(w1_row, d.dw1_dx, inv_dw1_dx) ||
                !clipEdge(w2_row, d.dw2_dx, inv_dw2_dx) ||
                xs > xe) {
                w0_row += d.dw0_dy; w1_row += d.dw1_dy; w2_row += d.dw2_dy;
                z_row += d.dz_dy; inv_w_row += d.d_inv_w_dy; u_row += d.du_dy; v_row += d.dv_dy;
                if (!const_col) { cr_row += d.dr_dy; cg_row += d.dg_dy; cb_row += d.db_dy; ca_row += d.da_dy; }
                continue;
            }

            const float dx_off = static_cast<float>(xs - d.minx);
            float cur_z = z_row + dx_off * d.dz_dx;
            float cur_inv_w = inv_w_row + dx_off * d.d_inv_w_dx;
            float cur_u = u_row + dx_off * d.du_dx;
            float cur_v = v_row + dx_off * d.dv_dx;
            float cur_r = cr_row + dx_off * d.dr_dx;
            float cur_g = cg_row + dx_off * d.dg_dx;
            float cur_b = cb_row + dx_off * d.db_dx;
            float cur_a = ca_row + dx_off * d.da_dx;

            uint16_t* zrow = do_depth ? &zb[static_cast<uint32_t>(y) * zb_stride] : nullptr;
            uint32_t* fb_row = &fb[static_cast<uint32_t>(y) * fb_stride];

            if (textured && !through) {
                if (do_depth && d.z_safe && fast_uv_pow2 && (df == 7u || df == 5u) &&
                    ((bk == 0u && (!do_alpha || write_depth)) || (bk == 1u && !write_depth))) {
                    const bool ge = (df == 7u);
                    if (!do_alpha && bk == 0u && write_depth) {
                        if (ge) rasterizeTriSpanTex3d<true, false, false, true>(d, xs, xe, cur_z, cur_inv_w, cur_u, cur_v, cur_r, cur_g, cur_b, cur_a, fb_row, zrow, ts_rgba, ts_tw, tw_m1, th_m1);
                        else    rasterizeTriSpanTex3d<true, false, false, false>(d, xs, xe, cur_z, cur_inv_w, cur_u, cur_v, cur_r, cur_g, cur_b, cur_a, fb_row, zrow, ts_rgba, ts_tw, tw_m1, th_m1);
                    } else if (!do_alpha && bk == 0u && !write_depth) {
                        if (ge) rasterizeTriSpanTex3d<false, false, false, true>(d, xs, xe, cur_z, cur_inv_w, cur_u, cur_v, cur_r, cur_g, cur_b, cur_a, fb_row, zrow, ts_rgba, ts_tw, tw_m1, th_m1);
                        else    rasterizeTriSpanTex3d<false, false, false, false>(d, xs, xe, cur_z, cur_inv_w, cur_u, cur_v, cur_r, cur_g, cur_b, cur_a, fb_row, zrow, ts_rgba, ts_tw, tw_m1, th_m1);
                    } else if (do_alpha && bk == 0u && write_depth) {
                        if (ge) rasterizeTriSpanTex3d<true, true, false, true>(d, xs, xe, cur_z, cur_inv_w, cur_u, cur_v, cur_r, cur_g, cur_b, cur_a, fb_row, zrow, ts_rgba, ts_tw, tw_m1, th_m1);
                        else    rasterizeTriSpanTex3d<true, true, false, false>(d, xs, xe, cur_z, cur_inv_w, cur_u, cur_v, cur_r, cur_g, cur_b, cur_a, fb_row, zrow, ts_rgba, ts_tw, tw_m1, th_m1);
                    } else if (!do_alpha && bk == 1u && !write_depth) {
                        if (ge) rasterizeTriSpanTex3d<false, false, true, true>(d, xs, xe, cur_z, cur_inv_w, cur_u, cur_v, cur_r, cur_g, cur_b, cur_a, fb_row, zrow, ts_rgba, ts_tw, tw_m1, th_m1);
                        else    rasterizeTriSpanTex3d<false, false, true, false>(d, xs, xe, cur_z, cur_inv_w, cur_u, cur_v, cur_r, cur_g, cur_b, cur_a, fb_row, zrow, ts_rgba, ts_tw, tw_m1, th_m1);
                    } else {
                        if (ge) rasterizeTriSpanTex3d<false, true, true, true>(d, xs, xe, cur_z, cur_inv_w, cur_u, cur_v, cur_r, cur_g, cur_b, cur_a, fb_row, zrow, ts_rgba, ts_tw, tw_m1, th_m1);
                        else    rasterizeTriSpanTex3d<false, true, true, false>(d, xs, xe, cur_z, cur_inv_w, cur_u, cur_v, cur_r, cur_g, cur_b, cur_a, fb_row, zrow, ts_rgba, ts_tw, tw_m1, th_m1);
                    }
                } else {
                    constexpr int SPAN = 16;
                int x = xs;
                while (x <= xe) {
                    const int x_end = std::min(x + (SPAN - 1), xe);
                    const int steps = x_end - x;
                    const float end_inv_w = cur_inv_w + static_cast<float>(steps) * d.d_inv_w_dx;
                    if (cur_inv_w > 1e-6f && end_inv_w > 1e-6f) {
                        const float w0_s = 1.0f / cur_inv_w;
                        float tu = cur_u * w0_s;
                        float tv = cur_v * w0_s;
                        float du_step = 0.0f, dv_step = 0.0f;
                        if (steps > 0) {
                            const float w1_s = 1.0f / end_inv_w;
                            const float tu1 = (cur_u + static_cast<float>(steps) * d.du_dx) * w1_s;
                            const float tv1 = (cur_v + static_cast<float>(steps) * d.dv_dx) * w1_s;
                            const float inv_s = 1.0f / static_cast<float>(steps);
                            du_step = (tu1 - tu) * inv_s;
                            dv_step = (tv1 - tv) * inv_s;
                        }
                        for (int px = x; px <= x_end; ++px) {
                            if (do_depth) {
                                const uint16_t sz = static_cast<uint16_t>(cur_z < 0.0f ? 0 : (cur_z > 65535.0f ? 65535 : static_cast<int>(cur_z)));
                                if (!depthTestPassFunc(df, sz, zrow[px])) {
                                    cur_z += d.dz_dx;
                                    tu += du_step; tv += dv_step;
                                    if (!const_col) { cur_r += d.dr_dx; cur_g += d.dg_dx; cur_b += d.db_dx; cur_a += d.da_dx; }
                                    continue;
                                }
                                if (write_depth) zrow[px] = sz;
                            }
                            const int tx = static_cast<int>(tu);
                            const int ty = static_cast<int>(tv);
                            const uint32_t tc = fast_uv_pow2
                                ? ts_rgba[(static_cast<uint32_t>(ty) & th_m1) * ts_tw + (static_cast<uint32_t>(tx) & tw_m1)]
                                : ts_rgba[ts.wrapY(ty) * ts_tw + ts.wrapX(tx)];
                            uint32_t out;
                            if (fast_tex_copy) {
                                out = tc;
                            } else {
                                uint32_t vcol = d.v0_col;
                                if (!const_col) {
                                    const uint32_t cr = static_cast<uint32_t>(cur_r < 0.0f ? 0 : (cur_r > 255.0f ? 255 : static_cast<int>(cur_r)));
                                    const uint32_t cg = static_cast<uint32_t>(cur_g < 0.0f ? 0 : (cur_g > 255.0f ? 255 : static_cast<int>(cur_g)));
                                    const uint32_t cb = static_cast<uint32_t>(cur_b < 0.0f ? 0 : (cur_b > 255.0f ? 255 : static_cast<int>(cur_b)));
                                    const uint32_t ca = static_cast<uint32_t>(cur_a < 0.0f ? 0 : (cur_a > 255.0f ? 255 : static_cast<int>(cur_a)));
                                    vcol = (ca << 24) | (cb << 16) | (cg << 8) | cr;
                                }
                                out = modulateColor(tc, vcol, d.tfunc);
                            }
                            if (!do_alpha || alphaTestPassState((out >> 24) & 0xFFu, d.alpha_func, d.alpha_rm, d.alpha_mask)) {
                                if (bk == 0) fb_row[px] = out;
                                else blendPixel32(&fb_row[px], out, bk, d.blend_mode, d.blend_fix_a, d.blend_fix_b);
                            }
                            cur_z += d.dz_dx;
                            tu += du_step; tv += dv_step;
                            if (!const_col) { cur_r += d.dr_dx; cur_g += d.dg_dx; cur_b += d.db_dx; cur_a += d.da_dx; }
                        }
                        const float adv = static_cast<float>(steps + 1);
                        cur_inv_w += d.d_inv_w_dx * adv;
                        cur_u += d.du_dx * adv;
                        cur_v += d.dv_dx * adv;
                        x = x_end + 1;
                    } else {
                        for (int px = x; px <= x_end; ++px) {
                            if (do_depth) {
                                const uint16_t sz = static_cast<uint16_t>(cur_z < 0.0f ? 0 : (cur_z > 65535.0f ? 65535 : static_cast<int>(cur_z)));
                                if (!depthTestPassFunc(df, sz, zrow[px])) {
                                    cur_z += d.dz_dx; cur_inv_w += d.d_inv_w_dx; cur_u += d.du_dx; cur_v += d.dv_dx;
                                    if (!const_col) { cur_r += d.dr_dx; cur_g += d.dg_dx; cur_b += d.db_dx; cur_a += d.da_dx; }
                                    continue;
                                }
                                if (write_depth) zrow[px] = sz;
                            }
                            const float inv = 1.0f / cur_inv_w;
                            const int tx = static_cast<int>(cur_u * inv);
                            const int ty = static_cast<int>(cur_v * inv);
                            const uint32_t tc = fast_uv_pow2
                                ? ts_rgba[(static_cast<uint32_t>(ty) & th_m1) * ts_tw + (static_cast<uint32_t>(tx) & tw_m1)]
                                : ts_rgba[ts.wrapY(ty) * ts_tw + ts.wrapX(tx)];
                            uint32_t out;
                            if (fast_tex_copy) {
                                out = tc;
                            } else {
                                uint32_t vcol = d.v0_col;
                                if (!const_col) {
                                    const uint32_t cr = static_cast<uint32_t>(cur_r < 0.0f ? 0 : (cur_r > 255.0f ? 255 : static_cast<int>(cur_r)));
                                    const uint32_t cg = static_cast<uint32_t>(cur_g < 0.0f ? 0 : (cur_g > 255.0f ? 255 : static_cast<int>(cur_g)));
                                    const uint32_t cb = static_cast<uint32_t>(cur_b < 0.0f ? 0 : (cur_b > 255.0f ? 255 : static_cast<int>(cur_b)));
                                    const uint32_t ca = static_cast<uint32_t>(cur_a < 0.0f ? 0 : (cur_a > 255.0f ? 255 : static_cast<int>(cur_a)));
                                    vcol = (ca << 24) | (cb << 16) | (cg << 8) | cr;
                                }
                                out = modulateColor(tc, vcol, d.tfunc);
                            }
                            if (!do_alpha || alphaTestPassState((out >> 24) & 0xFFu, d.alpha_func, d.alpha_rm, d.alpha_mask)) {
                                if (bk == 0) fb_row[px] = out;
                                else blendPixel32(&fb_row[px], out, bk, d.blend_mode, d.blend_fix_a, d.blend_fix_b);
                            }
                            cur_z += d.dz_dx; cur_inv_w += d.d_inv_w_dx; cur_u += d.du_dx; cur_v += d.dv_dx;
                            if (!const_col) { cur_r += d.dr_dx; cur_g += d.dg_dx; cur_b += d.db_dx; cur_a += d.da_dx; }
                        }
                        x = x_end + 1;
                    }
                }
                }
            } else {
                for (int x = xs; x <= xe; ++x) {
                    if (do_depth) {
                        const uint16_t sz = static_cast<uint16_t>(cur_z < 0.0f ? 0 : (cur_z > 65535.0f ? 65535 : static_cast<int>(cur_z)));
                        if (!depthTestPassFunc(df, sz, zrow[x])) {
                            cur_z += d.dz_dx; cur_u += d.du_dx; cur_v += d.dv_dx;
                            if (!const_col) { cur_r += d.dr_dx; cur_g += d.dg_dx; cur_b += d.db_dx; cur_a += d.da_dx; }
                            continue;
                        }
                        if (write_depth) zrow[x] = sz;
                    }
                    uint32_t vcol = d.v0_col;
                    if (!const_col) {
                        const uint32_t cr = static_cast<uint32_t>(cur_r < 0.0f ? 0 : (cur_r > 255.0f ? 255 : static_cast<int>(cur_r)));
                        const uint32_t cg = static_cast<uint32_t>(cur_g < 0.0f ? 0 : (cur_g > 255.0f ? 255 : static_cast<int>(cur_g)));
                        const uint32_t cb = static_cast<uint32_t>(cur_b < 0.0f ? 0 : (cur_b > 255.0f ? 255 : static_cast<int>(cur_b)));
                        const uint32_t ca = static_cast<uint32_t>(cur_a < 0.0f ? 0 : (cur_a > 255.0f ? 255 : static_cast<int>(cur_a)));
                        vcol = (ca << 24) | (cb << 16) | (cg << 8) | cr;
                    }
                    uint32_t out = vcol;
                    if (textured) {
                        const int tx = static_cast<int>(cur_u);
                        const int ty = static_cast<int>(cur_v);
                        const uint32_t tc = fast_uv_pow2
                            ? ts_rgba[(static_cast<uint32_t>(ty) & th_m1) * ts_tw + (static_cast<uint32_t>(tx) & tw_m1)]
                            : ts_rgba[ts.wrapY(ty) * ts_tw + ts.wrapX(tx)];
                        out = fast_tex_copy ? tc : modulateColor(tc, vcol, d.tfunc);
                    }
                    if (!do_alpha || alphaTestPassState((out >> 24) & 0xFFu, d.alpha_func, d.alpha_rm, d.alpha_mask)) {
                        if (bk == 0) fb_row[x] = out;
                        else blendPixel32(&fb_row[x], out, bk, d.blend_mode, d.blend_fix_a, d.blend_fix_b);
                    }
                    cur_z += d.dz_dx; cur_u += d.du_dx; cur_v += d.dv_dx;
                    if (!const_col) { cur_r += d.dr_dx; cur_g += d.dg_dx; cur_b += d.db_dx; cur_a += d.da_dx; }
                }
            }

            w0_row += d.dw0_dy; w1_row += d.dw1_dy; w2_row += d.dw2_dy;
            z_row += d.dz_dy; inv_w_row += d.d_inv_w_dy; u_row += d.du_dy; v_row += d.dv_dy;
            if (!const_col) { cr_row += d.dr_dy; cg_row += d.dg_dy; cb_row += d.db_dy; ca_row += d.da_dy; }
        }
    }

    static void rasterizeBatchBand(const std::vector<QueuedDraw>& draws, uint32_t* fb, uint32_t fb_stride, uint16_t* zb, uint32_t zb_stride, int band_y0, int band_y1) {
        for (const QueuedDraw& d : draws) {
            if (d.maxy < band_y0 || d.miny > band_y1) continue;
            if (d.is_sprite) rasterizeSpriteBand(d, fb, fb_stride, zb, zb_stride, band_y0, band_y1);
            else rasterizeTriangleBand(d, fb, fb_stride, zb, zb_stride, band_y0, band_y1);
        }
    }

    void flushBatch(PspMemory& mem) {
        if (!gpu_cmds.empty() || !retired_tex_ids.empty()) {
            if (d3d.isReady()) {
                d3d.submitBatch(gpu_batch_fbp, gpu_batch_zbp, gpu_batch_needs_zb,
                                gpu_verts, gpu_cmds, retired_tex_ids);
            }
            gpu_verts.clear();
            gpu_cmds.clear();
            gpu_batch_needs_zb = false;
            retired_tex_ids.clear();
        }
        if (batch.empty()) return;
        if (!hires_enabled) {
            clearBatchState();
            return;
        }
        const uint32_t saved_fbp = state.fbp;
        const uint32_t saved_zbp = state.zbp;
        const uint32_t saved_fbw = state.fbw;
        const uint32_t saved_zbw = state.zbw;
        const uint32_t saved_psm = state.psm;
        state.fbp = batch_fbp;
        state.zbp = batch_zbp;
        state.fbw = batch_fbw;
        state.zbw = batch_zbw;
        state.psm = batch_psm;

        uint32_t fb_stride = 0;
        int fb_w = 0, fb_h = 0;
        uint32_t* fb = getActiveFb32(mem, true, fb_stride, fb_w, fb_h);
        uint32_t zb_stride = 0;
        uint16_t* zb = batch_needs_zb ? getActiveZb16(mem, true, zb_stride) : nullptr;

        state.fbp = saved_fbp;
        state.zbp = saved_zbp;
        state.fbw = saved_fbw;
        state.zbw = saved_zbw;
        state.psm = saved_psm;

        if (!fb || fb_h <= 0) {
            clearBatchState();
            return;
        }

        if (pool.workers.empty() || (!batch_has_large && batch.size() < 24)) {
            rasterizeBatchBand(batch, fb, fb_stride, zb, zb_stride, 0, fb_h - 1);
            clearBatchState();
            return;
        }

        const int band_h = std::max(1, (fb_h + WorkerPool::N_BANDS - 1) / WorkerPool::N_BANDS);
        for (int b = 0; b < WorkerPool::N_BANDS; ++b) {
            pool.band_bins[b].clear();
        }
        const uint32_t n_draws = static_cast<uint32_t>(batch.size());
        for (uint32_t i = 0; i < n_draws; ++i) {
            const QueuedDraw& d = batch[i];
            if (d.miny > d.maxy || d.minx > d.maxx) continue;
            const int b0 = std::clamp(d.miny / band_h, 0, WorkerPool::N_BANDS - 1);
            const int b1 = std::clamp(d.maxy / band_h, 0, WorkerPool::N_BANDS - 1);
            for (int b = b0; b <= b1; ++b) {
                pool.band_bins[b].push_back(i);
            }
        }
        pool.draws = &batch;
        pool.fb = fb;
        pool.zb = zb;
        pool.fb_stride = fb_stride;
        pool.zb_stride = zb_stride;
        pool.fb_h = fb_h;
        pool.band_h = band_h;
        pool.next_band.store(0, std::memory_order_relaxed);
        {
            std::lock_guard<std::mutex> lk(pool.mu);
            pool.active_workers = static_cast<uint32_t>(pool.workers.size());
            pool.job_gen++;
            pool.cv_start.notify_all();
        }
        runWorkerBands();
        {
            std::unique_lock<std::mutex> lk(pool.mu);
            pool.cv_done.wait(lk, [&]() { return pool.active_workers == 0; });
        }
        clearBatchState();
    }

    void enqueueDraw(PspMemory& mem, QueuedDraw&& d) {
        const uint32_t fbp_off = state.fbp & 0x001FFFFFu;
        const uint32_t zbp_off = state.zbp & 0x001FFFFFu;
        if (!batch.empty() &&
            (batch_fbp != fbp_off || batch_zbp != zbp_off || batch_fbw != state.fbw ||
             batch_zbw != state.zbw || batch_psm != state.psm || batch.size() >= 32768)) {
            flushBatch(mem);
        }
        if (batch.empty()) {
            batch_fbp = fbp_off;
            batch_zbp = zbp_off;
            batch_fbw = state.fbw;
            batch_zbw = state.zbw;
            batch_psm = state.psm;
        }
        if (d.do_depth || (d.is_clear && d.clear_z)) batch_needs_zb = true;
        if ((d.maxy - d.miny + 1) >= 48) batch_has_large = true;
        batch.push_back(std::move(d));
    }

    inline void populateAlphaAndBlend(QueuedDraw& d, bool is_clear) const {
        d.do_alpha = !is_clear && state.alpha_test_enable;
        if (d.do_alpha) {
            d.alpha_func = static_cast<uint8_t>(state.alpha_test & 7u);
            const uint32_t aref = (state.alpha_test >> 8) & 0xFFu;
            const uint32_t raw_mask = (state.alpha_test >> 16) & 0xFFu;
            const uint32_t mask = (raw_mask != 0) ? raw_mask : 0xFFu;
            d.alpha_mask = static_cast<uint8_t>(mask);
            d.alpha_rm = static_cast<uint8_t>(aref & mask);
            if (d.alpha_func == 1u) d.do_alpha = false;
        }
        d.blend_kind = is_clear ? 0 : classifyBlend();
        d.blend_mode = state.blend_mode;
        d.blend_fix_a = state.blend_fix_a;
        d.blend_fix_b = state.blend_fix_b;
    }

    inline void toD3DClip(const DecVertex& v, bool through, bool norm_uv, float inv_tw, float inv_th, D3DVertex& out) const {
        if (!through) {
            const float ox = static_cast<float>(state.off_x) / 16.0f;
            const float oy = static_cast<float>(state.off_y) / 16.0f;
            out.x = (v.x * state.vp_xscale + v.w * (state.vp_xpos - ox)) * (2.0f / 480.0f) - v.w;
            out.y = v.w - (v.y * state.vp_yscale + v.w * (state.vp_ypos - oy)) * (2.0f / 272.0f);
            out.z = (v.z * state.vp_zscale + v.w * state.vp_zpos) / 65535.0f;
            out.w = v.w;
        } else {
            out.x = (v.x / 480.0f) * 2.0f - 1.0f;
            out.y = 1.0f - (v.y / 272.0f) * 2.0f;
            out.z = std::clamp(v.z, 0.0f, 65535.0f) / 65535.0f;
            out.w = 1.0f;
        }
        out.u = norm_uv ? v.u : (v.u * inv_tw);
        out.v = norm_uv ? v.v : (v.v * inv_th);
        out.color = v.col;
        out.pad = 0;
    }

    inline GpuDrawCmd makeGpuCmd(bool is_clear, bool textured, bool has_zb, uint8_t cull_mode, const TexSampler& ts) const {
        GpuDrawCmd cmd;
        if (is_clear) {
            cmd.color_write = ((state.clear_mode & 0x100u) != 0) ? 1u : 0u;
            const bool cz = ((state.clear_mode & 0x400u) != 0) && has_zb;
            cmd.depth_enable = cz ? 1u : 0u;
            cmd.depth_write = cz ? 1u : 0u;
            cmd.depth_func = 1u; // ALWAYS
            cmd.blend_enable = 0u;
            cmd.alpha_test_en = 0u;
            cmd.tex_id = 0;
        } else {
            cmd.color_write = 1u;
            const bool do_depth = state.depth_test_enable && has_zb;
            cmd.depth_enable = do_depth ? 1u : 0u;
            cmd.depth_write = (do_depth && !state.depth_write_disable) ? 1u : 0u;
            cmd.depth_func = static_cast<uint8_t>(state.depth_func & 7u);
            cmd.blend_enable = state.blend_enable ? 1u : 0u;
            const uint32_t af = state.alpha_test & 7u;
            cmd.alpha_test_en = (state.alpha_test_enable && af != 1u) ? 1u : 0u;
            cmd.alpha_test = state.alpha_test;
            cmd.tfunc = state.tfunc;
            cmd.blend_mode = state.blend_mode;
            cmd.blend_fix_a = state.blend_fix_a;
            cmd.blend_fix_b = state.blend_fix_b;
            if (textured && ts.valid && ts.tex_id != 0) {
                cmd.tex_id = ts.tex_id;
                cmd.tex_w = ts.gpu_tw ? ts.gpu_tw : ts.tw;
                cmd.tex_h = ts.gpu_th ? ts.gpu_th : ts.th;
                cmd.tex_rgba = ts.owner;
                cmd.clamp_u = ts.clamp_u ? 1u : 0u;
                cmd.clamp_v = ts.clamp_v ? 1u : 0u;
                const bool hd_tex = (ts.gpu_tw > ts.tw || ts.gpu_th > ts.th);
                cmd.filter_linear = (hd_tex || (state.tfilter & 0x101u) != 0) ? 1u : 0u;
            }
        }
        cmd.cull_mode = cull_mode;

        const float sx = static_cast<float>(render_w) / 480.0f;
        const float sy = static_cast<float>(render_h) / 272.0f;
        cmd.sc_left = std::clamp(static_cast<int32_t>(std::floor(static_cast<float>(state.scissor_x1) * sx)), 0, render_w);
        cmd.sc_top = std::clamp(static_cast<int32_t>(std::floor(static_cast<float>(state.scissor_y1) * sy)), 0, render_h);
        cmd.sc_right = std::clamp(static_cast<int32_t>(std::ceil(static_cast<float>(state.scissor_x2 + 1u) * sx)), 0, render_w);
        cmd.sc_bottom = std::clamp(static_cast<int32_t>(std::ceil(static_cast<float>(state.scissor_y2 + 1u) * sy)), 0, render_h);
        return cmd;
    }

    static bool sameGpuCmdState(const GpuDrawCmd& a, const GpuDrawCmd& b) {
        return a.tex_id == b.tex_id &&
               a.clamp_u == b.clamp_u &&
               a.clamp_v == b.clamp_v &&
               a.filter_linear == b.filter_linear &&
               a.cull_mode == b.cull_mode &&
               a.depth_enable == b.depth_enable &&
               a.depth_write == b.depth_write &&
               a.depth_func == b.depth_func &&
               a.color_write == b.color_write &&
               a.blend_enable == b.blend_enable &&
               a.alpha_test_en == b.alpha_test_en &&
               a.tfunc == b.tfunc &&
               a.alpha_test == b.alpha_test &&
               a.blend_mode == b.blend_mode &&
               a.blend_fix_a == b.blend_fix_a &&
               a.blend_fix_b == b.blend_fix_b &&
               a.sc_left == b.sc_left &&
               a.sc_top == b.sc_top &&
               a.sc_right == b.sc_right &&
               a.sc_bottom == b.sc_bottom;
    }

    void enqueueGpuTri(PspMemory& mem, const D3DVertex& v0, const D3DVertex& v1, const D3DVertex& v2, GpuDrawCmd&& cmd) {
        if (cmd.sc_left >= cmd.sc_right || cmd.sc_top >= cmd.sc_bottom) return;
        const uint32_t fbp_off = state.fbp & 0x001FFFFFu;
        const uint32_t zbp_off = state.zbp & 0x001FFFFFu;
        if (!gpu_cmds.empty() &&
            (gpu_batch_fbp != fbp_off || gpu_batch_zbp != zbp_off || gpu_batch_fbw != state.fbw ||
             gpu_batch_zbw != state.zbw || gpu_batch_psm != state.psm || gpu_verts.size() >= 131072u)) {
            flushBatch(mem);
        }
        if (gpu_cmds.empty()) {
            gpu_batch_fbp = fbp_off;
            gpu_batch_zbp = zbp_off;
            gpu_batch_fbw = state.fbw;
            gpu_batch_zbw = state.zbw;
            gpu_batch_psm = state.psm;
        }
        if (cmd.depth_enable || cmd.depth_write) gpu_batch_needs_zb = true;

        const uint32_t first = static_cast<uint32_t>(gpu_verts.size());
        gpu_verts.push_back(v0);
        gpu_verts.push_back(v1);
        gpu_verts.push_back(v2);

        if (!gpu_cmds.empty() && gpu_verts.size() <= 65536u && sameGpuCmdState(gpu_cmds.back(), cmd)) {
            gpu_cmds.back().vert_count += 3u;
        } else {
            cmd.first_vert = first;
            cmd.vert_count = 3u;
            gpu_cmds.push_back(std::move(cmd));
        }
    }

    void emitGpuTriangle(PspMemory& mem, const DecVertex& v0, const DecVertex& v1, const DecVertex& v2,
                         bool through, bool is_clear, const TexSampler& ts) {
        if (!(v0.x == v0.x && v0.y == v0.y && v1.x == v1.x && v1.y == v1.y && v2.x == v2.x && v2.y == v2.y)) return;
        const bool has_zb = (state.zbw == 512u || state.zbw == 480u);
        const bool textured = !is_clear && state.tex_enable && ((state.vertex_type & 3u) != 0) && ts.valid;
        const uint8_t cull_mode = (!through && !is_clear && state.cull_enable)
            ? ((state.cull_mode == 0) ? 1u : 2u) : 0u;
        GpuDrawCmd cmd = makeGpuCmd(is_clear, textured, has_zb, cull_mode, ts);
        if (is_clear && !cmd.color_write && !cmd.depth_write) return;
        if (!is_clear && state.alpha_test_enable && (state.alpha_test & 7u) == 0u) return;

        const bool norm_uv = !textured || (!through) ||
            ((state.vertex_type & 3u) == 3u && std::max({v0.u, v1.u, v2.u, v0.v, v1.v, v2.v}) <= 1.01f);
        const float inv_tw = (textured && ts.tw > 0) ? (1.0f / static_cast<float>(ts.tw)) : 1.0f;
        const float inv_th = (textured && ts.th > 0) ? (1.0f / static_cast<float>(ts.th)) : 1.0f;

        D3DVertex d0{}, d1{}, d2{};
        toD3DClip(v0, through, norm_uv, inv_tw, inv_th, d0);
        toD3DClip(v1, through, norm_uv, inv_tw, inv_th, d1);
        toD3DClip(v2, through, norm_uv, inv_tw, inv_th, d2);
        enqueueGpuTri(mem, d0, d1, d2, std::move(cmd));
    }

    void drawSprite(PspMemory& mem, DecVertex a, DecVertex b, bool through, bool is_clear, const TexSampler& ts) {
        if (isGpuTarget()) {
            if (!through) {
                if (a.w <= 0.01f || b.w <= 0.01f) return;
                clipToScreen(a, 1.0f, 1.0f);
                clipToScreen(b, 1.0f, 1.0f);
            }
            const bool has_zb = (state.zbw == 512u || state.zbw == 480u);
            const bool textured = !is_clear && state.tex_enable && ((state.vertex_type & 3u) != 0) && ts.valid;
            GpuDrawCmd cmd = makeGpuCmd(is_clear, textured, has_zb, 0u, ts);
            if (is_clear && !cmd.color_write && !cmd.depth_write) return;
            if (!is_clear && state.alpha_test_enable && (state.alpha_test & 7u) == 0u) return;

            uint32_t spr_col = b.col;
            if (!textured) {
                spr_col = is_clear ? b.col : ((b.col != 0 && (b.col >> 24) != 0) ? b.col : a.col);
            } else if (((spr_col >> 24) == 0 || spr_col == 0xFFFFFFFFu) && (a.col != 0xFFFFFFFFu && (a.col >> 24) != 0)) {
                spr_col = a.col;
            }
            if (cmd.alpha_test_en && !textured) {
                const uint32_t af = cmd.alpha_test & 7u;
                const uint32_t aref = (cmd.alpha_test >> 8) & 0xFFu;
                const uint32_t raw_mask = (cmd.alpha_test >> 16) & 0xFFu;
                const uint32_t mask = (raw_mask != 0) ? raw_mask : 0xFFu;
                if (!alphaTestPassState((spr_col >> 24) & 0xFFu, static_cast<uint8_t>(af), static_cast<uint8_t>(aref & mask), static_cast<uint8_t>(mask))) {
                    return;
                }
            }

            const bool norm_uv = !textured || (!through) ||
                ((state.vertex_type & 3u) == 3u && (b.u <= 1.01f && b.v <= 1.01f && a.u <= 1.01f && a.v <= 1.01f));
            const float inv_tw = (textured && ts.tw > 0) ? (1.0f / static_cast<float>(ts.tw)) : 1.0f;
            const float inv_th = (textured && ts.th > 0) ? (1.0f / static_cast<float>(ts.th)) : 1.0f;

            DecVertex tl{a.x, a.y, b.z, 1.0f, a.u, a.v, spr_col};
            DecVertex tr{b.x, a.y, b.z, 1.0f, b.u, a.v, spr_col};
            DecVertex br{b.x, b.y, b.z, 1.0f, b.u, b.v, spr_col};
            DecVertex bl{a.x, b.y, b.z, 1.0f, a.u, b.v, spr_col};
            D3DVertex dtl{}, dtr{}, dbr{}, dbl{};
            toD3DClip(tl, true, norm_uv, inv_tw, inv_th, dtl);
            toD3DClip(tr, true, norm_uv, inv_tw, inv_th, dtr);
            toD3DClip(br, true, norm_uv, inv_tw, inv_th, dbr);
            toD3DClip(bl, true, norm_uv, inv_tw, inv_th, dbl);

            GpuDrawCmd cmd2 = cmd;
            enqueueGpuTri(mem, dtl, dtr, dbr, std::move(cmd));
            enqueueGpuTri(mem, dtl, dbr, dbl, std::move(cmd2));
            return;
        }
        const bool hires = isHiResTarget();
        const float sx = hires ? scale_x : 1.0f;
        const float sy = hires ? scale_y : 1.0f;
        if (!through) {
            if (a.w <= 0.01f || b.w <= 0.01f) return;
            clipToScreen(a, sx, sy);
            clipToScreen(b, sx, sy);
        } else if (hires) {
            a.x *= sx; a.y *= sy;
            b.x *= sx; b.y *= sy;
        }

        uint32_t fb_stride = 0, zb_stride = 0;
        int fb_w = 0, fb_h = 0;
        uint32_t* fb = nullptr;
        uint16_t* zb = nullptr;
        bool has_zb = false;
        if (hires) {
            fb_w = render_w;
            fb_h = render_h;
            has_zb = (state.zbw == 512u || state.zbw == 480u);
        } else {
            flushBatch(mem);
            fb = getActiveFb32(mem, false, fb_stride, fb_w, fb_h);
            if (!fb) return;
            zb = getActiveZb16(mem, false, zb_stride);
            has_zb = (zb != nullptr);
        }

        int sc_x1 = 0, sc_y1 = 0, sc_x2 = 0, sc_y2 = 0;
        getScaledScissor(hires, fb_w, fb_h, sc_x1, sc_y1, sc_x2, sc_y2);
        const int x0 = std::max<int>(static_cast<int>(std::floor(std::min(a.x, b.x))), sc_x1);
        const int y0 = std::max<int>(static_cast<int>(std::floor(std::min(a.y, b.y))), sc_y1);
        const int x1 = std::min<int>(static_cast<int>(std::ceil(std::max(a.x, b.x))), sc_x2 + 1);
        const int y1 = std::min<int>(static_cast<int>(std::ceil(std::max(a.y, b.y))), sc_y2 + 1);
        if (x0 >= x1 || y0 >= y1) return;

        QueuedDraw d;
        d.is_sprite = true;
        d.through = through;
        d.is_clear = is_clear;
        d.clear_color = !is_clear || ((state.clear_mode & 0x100u) != 0);
        d.clear_z = is_clear && ((state.clear_mode & 0x400u) != 0) && has_zb;
        d.bz16 = static_cast<uint16_t>(std::clamp(b.z, 0.0f, 65535.0f));
        d.do_depth = !is_clear && state.depth_test_enable && has_zb;
        d.write_depth = d.do_depth && !state.depth_write_disable;
        d.depth_func = static_cast<uint8_t>(state.depth_func & 7u);
        d.textured = !is_clear && state.tex_enable && ((state.vertex_type & 3u) != 0) && ts.valid;
        d.minx = x0; d.miny = y0; d.maxx = x1 - 1; d.maxy = y1 - 1;
        d.tfunc = state.tfunc;
        populateAlphaAndBlend(d, is_clear);
        if (d.do_alpha && d.alpha_func == 0u) return;

        if (!d.textured) {
            d.v0_col = is_clear ? b.col : ((b.col != 0 && (b.col >> 24) != 0) ? b.col : a.col);
        } else {
            const bool norm_uv = (!through) || ((state.vertex_type & 3u) == 3u && (b.u <= 1.01f && b.v <= 1.01f && a.u <= 1.01f && a.v <= 1.01f));
            const float dx = (b.x != a.x) ? (b.x - a.x) : 1.0f;
            const float dy = (b.y != a.y) ? (b.y - a.y) : 1.0f;
            d.du_dx = (b.u - a.u) / dx;
            d.dv_dy = (b.v - a.v) / dy;
            d.u_start = a.u + (static_cast<float>(x0) + 0.5f - a.x) * d.du_dx;
            d.v_start = a.v + (static_cast<float>(y0) + 0.5f - a.y) * d.dv_dy;
            d.u_scale = norm_uv ? static_cast<float>(ts.tw) : 1.0f;
            d.v_scale = norm_uv ? static_cast<float>(ts.th) : 1.0f;
            uint32_t spr_col = b.col;
            if (((spr_col >> 24) == 0 || spr_col == 0xFFFFFFFFu) && (a.col != 0xFFFFFFFFu && (a.col >> 24) != 0)) {
                spr_col = a.col;
            }
            d.v0_col = spr_col;
            d.ts = ts;
        }

        if (hires) enqueueDraw(mem, std::move(d));
        else rasterizeSpriteBand(d, fb, fb_stride, zb, zb_stride, d.miny, d.maxy);
    }

    void drawTriangle(PspMemory& mem, const DecVertex& iv0, const DecVertex& iv1, const DecVertex& iv2, bool through, bool is_clear, const TexSampler& ts) {
        const bool use_gpu = isGpuTarget();
        const bool hires = isHiResTarget();
        const float sx = hires ? scale_x : 1.0f;
        const float sy = hires ? scale_y : 1.0f;
        if (!through) {
            constexpr float NEAR_W = 0.05f;
            if (iv0.w < NEAR_W && iv1.w < NEAR_W && iv2.w < NEAR_W) return;
            if (iv0.w >= NEAR_W && iv1.w >= NEAR_W && iv2.w >= NEAR_W) {
                const float gx0 = 1.5f * iv0.w, gx1 = 1.5f * iv1.w, gx2 = 1.5f * iv2.w;
                if ((iv0.x < -gx0 && iv1.x < -gx1 && iv2.x < -gx2) ||
                    (iv0.x >  gx0 && iv1.x >  gx1 && iv2.x >  gx2) ||
                    (iv0.y < -gx0 && iv1.y < -gx1 && iv2.y < -gx2) ||
                    (iv0.y >  gx0 && iv1.y >  gx1 && iv2.y >  gx2)) return;
                if (use_gpu) {
                    emitGpuTriangle(mem, iv0, iv1, iv2, false, is_clear, ts);
                    return;
                }
                DecVertex v0 = iv0, v1 = iv1, v2 = iv2;
                clipToScreen(v0, sx, sy);
                clipToScreen(v1, sx, sy);
                clipToScreen(v2, sx, sy);
                rasterizeTriangle(mem, v0, v1, v2, false, is_clear, ts);
                return;
            }
            const DecVertex* in_v[3] = {&iv0, &iv1, &iv2};
            DecVertex out_v[4];
            int out_cnt = 0;

            auto lerpVert = [](const DecVertex& a, const DecVertex& b, float t) -> DecVertex {
                DecVertex r;
                r.x = a.x + (b.x - a.x) * t;
                r.y = a.y + (b.y - a.y) * t;
                r.z = a.z + (b.z - a.z) * t;
                r.w = a.w + (b.w - a.w) * t;
                r.u = a.u + (b.u - a.u) * t;
                r.v = a.v + (b.v - a.v) * t;
                auto lc = [&](uint32_t shift) -> uint32_t {
                    float ca = static_cast<float>((a.col >> shift) & 0xFFu);
                    float cb = static_cast<float>((b.col >> shift) & 0xFFu);
                    return static_cast<uint32_t>(std::clamp(ca + (cb - ca) * t, 0.0f, 255.0f));
                };
                r.col = (lc(24) << 24) | (lc(16) << 16) | (lc(8) << 8) | lc(0);
                return r;
            };

            for (int i = 0; i < 3; ++i) {
                const DecVertex& cur = *in_v[i];
                const DecVertex& nxt = *in_v[(i + 1) % 3];
                const bool cur_in = cur.w >= NEAR_W;
                const bool nxt_in = nxt.w >= NEAR_W;
                if (cur_in) out_v[out_cnt++] = cur;
                if (cur_in != nxt_in) {
                    float t = (NEAR_W - cur.w) / (nxt.w - cur.w);
                    out_v[out_cnt++] = lerpVert(cur, nxt, t);
                }
            }
            if (out_cnt < 3) return;
            if (use_gpu) {
                emitGpuTriangle(mem, out_v[0], out_v[1], out_v[2], false, is_clear, ts);
                if (out_cnt == 4) {
                    emitGpuTriangle(mem, out_v[0], out_v[2], out_v[3], false, is_clear, ts);
                }
                return;
            }
            for (int i = 0; i < out_cnt; ++i) clipToScreen(out_v[i], sx, sy);
            rasterizeTriangle(mem, out_v[0], out_v[1], out_v[2], false, is_clear, ts);
            if (out_cnt == 4) {
                rasterizeTriangle(mem, out_v[0], out_v[2], out_v[3], false, is_clear, ts);
            }
            return;
        }
        if (use_gpu) {
            emitGpuTriangle(mem, iv0, iv1, iv2, true, is_clear, ts);
            return;
        }
        DecVertex v0 = iv0, v1 = iv1, v2 = iv2;
        if (hires) {
            v0.x *= sx; v0.y *= sy;
            v1.x *= sx; v1.y *= sy;
            v2.x *= sx; v2.y *= sy;
        }
        rasterizeTriangle(mem, v0, v1, v2, true, is_clear, ts);
    }

    void rasterizeTriangle(PspMemory& mem, const DecVertex& v0, const DecVertex& v1, const DecVertex& v2, bool through, bool is_clear, const TexView& ts) {
        if (!(v0.x == v0.x && v0.y == v0.y && v1.x == v1.x && v1.y == v1.y && v2.x == v2.x && v2.y == v2.y)) return;

        auto edge = [](float ax, float ay, float bx, float by, float cx, float cy) {
            return (cx - ax) * (by - ay) - (cy - ay) * (bx - ax);
        };
        const float area = edge(v0.x, v0.y, v1.x, v1.y, v2.x, v2.y);
        if (std::fabs(area) < 0.2f) return;
        if (!through && !is_clear && state.cull_enable) {
            // PSP GE_CMD_FFACE: 0 = GU_CW (cull screen-space CW, area < 0), 1 = GU_CCW (cull CCW, area > 0)
            if ((state.cull_mode == 0 && area < 0.0f) || (state.cull_mode != 0 && area > 0.0f)) return;
        }

        const bool hires = isHiResTarget();
        uint32_t fb_stride = 0, zb_stride = 0;
        int fb_w = 0, fb_h = 0;
        uint32_t* fb = nullptr;
        uint16_t* zb = nullptr;
        bool has_zb = false;
        if (hires) {
            fb_w = render_w;
            fb_h = render_h;
            has_zb = (state.zbw == 512u || state.zbw == 480u);
        } else {
            flushBatch(mem);
            fb = getActiveFb32(mem, false, fb_stride, fb_w, fb_h);
            if (!fb) return;
            zb = getActiveZb16(mem, false, zb_stride);
            has_zb = (zb != nullptr);
        }

        int sc_x1 = 0, sc_y1 = 0, sc_x2 = 0, sc_y2 = 0;
        getScaledScissor(hires, fb_w, fb_h, sc_x1, sc_y1, sc_x2, sc_y2);
        const int minx = std::max<int>(fastFloorI(std::min({v0.x, v1.x, v2.x})), sc_x1);
        const int miny = std::max<int>(fastFloorI(std::min({v0.y, v1.y, v2.y})), sc_y1);
        const int maxx = std::min<int>(fastCeilI(std::max({v0.x, v1.x, v2.x})), sc_x2);
        const int maxy = std::min<int>(fastCeilI(std::max({v0.y, v1.y, v2.y})), sc_y2);
        if (minx > maxx || miny > maxy) return;

        QueuedDraw d;
        populateAlphaAndBlend(d, is_clear);
        if (d.do_alpha && d.alpha_func == 0u) return;

        const float inv_area = 1.0f / area;
        d.is_sprite = false;
        d.through = through;
        d.is_clear = is_clear;
        d.minx = minx; d.miny = miny; d.maxx = maxx; d.maxy = maxy;
        d.do_depth = !is_clear && state.depth_test_enable && has_zb;
        d.write_depth = d.do_depth && !state.depth_write_disable;
        d.z_safe = d.do_depth && (std::min({v0.z, v1.z, v2.z}) >= 1.0f && std::max({v0.z, v1.z, v2.z}) <= 65534.0f);
        d.depth_func = static_cast<uint8_t>(state.depth_func & 7u);
        d.textured = !is_clear && state.tex_enable && ((state.vertex_type & 3u) != 0) && ts.valid;
        d.const_col = (v0.col == v1.col && v1.col == v2.col);
        d.v0_col = v0.col;
        d.tfunc = state.tfunc;

        d.dw0_dx = (v2.y - v1.y) * inv_area; d.dw0_dy = -(v2.x - v1.x) * inv_area;
        d.dw1_dx = (v0.y - v2.y) * inv_area; d.dw1_dy = -(v0.x - v2.x) * inv_area;
        d.dw2_dx = (v1.y - v0.y) * inv_area; d.dw2_dy = -(v1.x - v0.x) * inv_area;

        const float px0 = static_cast<float>(minx) + 0.5f;
        const float py0 = static_cast<float>(miny) + 0.5f;
        d.w0_row0 = edge(v1.x, v1.y, v2.x, v2.y, px0, py0) * inv_area;
        d.w1_row0 = edge(v2.x, v2.y, v0.x, v0.y, px0, py0) * inv_area;
        d.w2_row0 = edge(v0.x, v0.y, v1.x, v1.y, px0, py0) * inv_area;

        d.dz_dx = d.dw0_dx * v0.z + d.dw1_dx * v1.z + d.dw2_dx * v2.z;
        d.dz_dy = d.dw0_dy * v0.z + d.dw1_dy * v1.z + d.dw2_dy * v2.z;
        d.z_row0 = d.w0_row0 * v0.z + d.w1_row0 * v1.z + d.w2_row0 * v2.z;

        if (!through) {
            d.d_inv_w_dx = d.dw0_dx * v0.w + d.dw1_dx * v1.w + d.dw2_dx * v2.w;
            d.d_inv_w_dy = d.dw0_dy * v0.w + d.dw1_dy * v1.w + d.dw2_dy * v2.w;
            d.inv_w_row0 = d.w0_row0 * v0.w + d.w1_row0 * v1.w + d.w2_row0 * v2.w;
        } else {
            d.d_inv_w_dx = 0.0f; d.d_inv_w_dy = 0.0f; d.inv_w_row0 = 1.0f;
        }

        if (d.textured) {
            const bool norm_uv = (!through) || ((state.vertex_type & 3u) == 3u && std::max({v0.u, v1.u, v2.u, v0.v, v1.v, v2.v}) <= 1.01f);
            float u0 = v0.u, u1 = v1.u, u2 = v2.u;
            float cv0 = v0.v, cv1 = v1.v, cv2 = v2.v;
            if (norm_uv) {
                const float tw_f = static_cast<float>(ts.tw);
                const float th_f = static_cast<float>(ts.th);
                u0 *= tw_f; u1 *= tw_f; u2 *= tw_f;
                cv0 *= th_f; cv1 *= th_f; cv2 *= th_f;
            }
            if (!through) {
                u0 *= v0.w; u1 *= v1.w; u2 *= v2.w;
                cv0 *= v0.w; cv1 *= v1.w; cv2 *= v2.w;
            }
            d.du_dx = d.dw0_dx * u0 + d.dw1_dx * u1 + d.dw2_dx * u2;
            d.du_dy = d.dw0_dy * u0 + d.dw1_dy * u1 + d.dw2_dy * u2;
            d.dv_dx = d.dw0_dx * cv0 + d.dw1_dx * cv1 + d.dw2_dx * cv2;
            d.dv_dy = d.dw0_dy * cv0 + d.dw1_dy * cv1 + d.dw2_dy * cv2;
            d.u_row0 = d.w0_row0 * u0 + d.w1_row0 * u1 + d.w2_row0 * u2;
            d.v_row0 = d.w0_row0 * cv0 + d.w1_row0 * cv1 + d.w2_row0 * cv2;
            d.ts = ts;
        }

        if (!d.const_col) {
            const float r0 = static_cast<float>(v0.col & 0xFFu), g0 = static_cast<float>((v0.col >> 8) & 0xFFu);
            const float b0 = static_cast<float>((v0.col >> 16) & 0xFFu), a0 = static_cast<float>((v0.col >> 24) & 0xFFu);
            const float r1 = static_cast<float>(v1.col & 0xFFu), g1 = static_cast<float>((v1.col >> 8) & 0xFFu);
            const float b1 = static_cast<float>((v1.col >> 16) & 0xFFu), a1 = static_cast<float>((v1.col >> 24) & 0xFFu);
            const float r2 = static_cast<float>(v2.col & 0xFFu), g2 = static_cast<float>((v2.col >> 8) & 0xFFu);
            const float b2 = static_cast<float>((v2.col >> 16) & 0xFFu), a2 = static_cast<float>((v2.col >> 24) & 0xFFu);
            d.dr_dx = d.dw0_dx * r0 + d.dw1_dx * r1 + d.dw2_dx * r2;
            d.dr_dy = d.dw0_dy * r0 + d.dw1_dy * r1 + d.dw2_dy * r2;
            d.dg_dx = d.dw0_dx * g0 + d.dw1_dx * g1 + d.dw2_dx * g2;
            d.dg_dy = d.dw0_dy * g0 + d.dw1_dy * g1 + d.dw2_dy * g2;
            d.db_dx = d.dw0_dx * b0 + d.dw1_dx * b1 + d.dw2_dx * b2;
            d.db_dy = d.dw0_dy * b0 + d.dw1_dy * b1 + d.dw2_dy * b2;
            d.da_dx = d.dw0_dx * a0 + d.dw1_dx * a1 + d.dw2_dx * a2;
            d.da_dy = d.dw0_dy * a0 + d.dw1_dy * a1 + d.dw2_dy * a2;
            d.cr_row0 = d.w0_row0 * r0 + d.w1_row0 * r1 + d.w2_row0 * r2;
            d.cg_row0 = d.w0_row0 * g0 + d.w1_row0 * g1 + d.w2_row0 * g2;
            d.cb_row0 = d.w0_row0 * b0 + d.w1_row0 * b1 + d.w2_row0 * b2;
            d.ca_row0 = d.w0_row0 * a0 + d.w1_row0 * a1 + d.w2_row0 * a2;
        }

        if (hires) enqueueDraw(mem, std::move(d));
        else rasterizeTriangleBand(d, fb, fb_stride, zb, zb_stride, d.miny, d.maxy);
    }

    void handlePrim(PspMemory& mem, uint32_t arg) {
        const uint32_t prim_type = (arg >> 16) & 7u;
        const uint32_t count = arg & 0xFFFFu;
        const VertexLayout vl = VertexLayout::build(state.vertex_type);
        const uint32_t vsz = vl.stride;
        if (vsz == 0 || count == 0) return;

        const bool through = vl.through;
        const bool is_clear = (state.clear_mode & 1u) != 0;
        const uint32_t idx_type = (state.vertex_type >> 11) & 3u;
        if (through && !is_clear && hide_2d_hud.load(std::memory_order_relaxed)) {
            if (idx_type == 0) state.vaddr += count * vsz;
            else if (idx_type == 1) state.iaddr += count;
            else if (idx_type == 2) state.iaddr += count * 2u;
            return;
        }
        if (!through) ensureMatrices();

        const uint8_t* vbase = ((state.vaddr & (vl.align - 1u)) == 0) ? mem.cptr(state.vaddr) : nullptr;
        const size_t v_span = vbase ? addrSpanBytes(state.vaddr) : 0;
        const uint8_t* ibase = (idx_type == 1u || idx_type == 2u) ? mem.cptr(state.iaddr) : nullptr;
        const size_t i_span = ibase ? addrSpanBytes(state.iaddr) : 0;
        const bool fast_idx = (idx_type == 0) ||
                              (idx_type == 1u && ibase && i_span >= count) ||
                              (idx_type == 2u && (state.iaddr & 1u) == 0 && ibase && i_span >= static_cast<size_t>(count) * 2u);
        const bool fast_v_unindexed = (idx_type == 0) && vbase && (v_span >= static_cast<size_t>(count) * vsz);

        auto getIdx = [&](uint32_t idx) -> uint32_t {
            if (fast_idx) {
                if (idx_type == 1u) return ibase[idx];
                if (idx_type == 2u) return rawU16(ibase + idx * 2u);
                return idx;
            }
            if (idx_type == 1u) return mem.read8(state.iaddr + idx);
            if (idx_type == 2u) return mem.read16(state.iaddr + idx * 2u);
            return idx;
        };

        auto getVert = [&](uint32_t idx) -> DecVertex {
            if (fast_v_unindexed) {
                return decodeVertexPtr(vbase + static_cast<size_t>(idx) * vsz, vl);
            }
            const uint32_t vi = getIdx(idx);
            if (vbase && (static_cast<size_t>(vi) + 1u) * vsz <= v_span) {
                return decodeVertexPtr(vbase + static_cast<size_t>(vi) * vsz, vl);
            }
            return decodeVertex(mem, state.vaddr + vi * vsz);
        };

        const bool textured = !is_clear && state.tex_enable && ((state.vertex_type & 3u) != 0);
        const bool gpu_active = isGpuTarget();
        if (textured && ((!gpu_cmds.empty() && (state.tbp[0] & 0x001FFFFFu) == gpu_batch_fbp) ||
                         (hires_enabled && !batch.empty() && (state.tbp[0] & 0x001FFFFFu) == batch_fbp))) {
            flushBatch(mem);
        }
        TexSampler ts = textured ? TexSampler::make(mem, state, *this) : TexSampler{};
        if (!gpu_active && textured && ts.owner && hires_enabled &&
            (batch_tex_owners.empty() || batch_tex_owners.back().get() != ts.owner.get())) {
            batch_tex_owners.push_back(ts.owner);
        }

        if (prim_type == 6u) { // SPRITES
            for (uint32_t i = 0; i + 1 < count; i += 2) {
                drawSprite(mem, getVert(i), getVert(i + 1), through, is_clear, ts);
            }
        } else if (prim_type == 3u) { // TRIANGLES
            for (uint32_t i = 0; i + 2 < count; i += 3) {
                drawTriangle(mem, getVert(i), getVert(i + 1), getVert(i + 2), through, is_clear, ts);
            }
        } else if (prim_type == 4u) { // TRIANGLE_STRIP
            if (count >= 3) {
                static thread_local std::vector<DecVertex> verts;
                verts.resize(count);
                for (uint32_t i = 0; i < count; ++i) {
                    verts[i] = getVert(i);
                }
                for (uint32_t i = 0; i + 2 < count; ++i) {
                    if (idx_type != 0) {
                        uint32_t i0 = getIdx(i), i1 = getIdx(i + 1), i2 = getIdx(i + 2);
                        if (i0 == i1 || i1 == i2 || i0 == i2) continue;
                    }
                    const DecVertex& a = verts[i];
                    const DecVertex& b = verts[i + 1];
                    const DecVertex& c = verts[i + 2];
                    if ((a.x == b.x && a.y == b.y && a.z == b.z) ||
                        (b.x == c.x && b.y == c.y && b.z == c.z) ||
                        (a.x == c.x && a.y == c.y && a.z == c.z)) continue;
                    if ((i & 1u) == 0) drawTriangle(mem, a, b, c, through, is_clear, ts);
                    else drawTriangle(mem, b, a, c, through, is_clear, ts);
                }
            }
        } else if (prim_type == 5u && count >= 3) { // TRIANGLE_FAN
            DecVertex v0 = getVert(0);
            for (uint32_t i = 1; i + 1 < count; ++i) {
                drawTriangle(mem, v0, getVert(i), getVert(i + 1), through, is_clear, ts);
            }
        }

        if (idx_type == 0) state.vaddr += count * vsz;
        else if (idx_type == 1) state.iaddr += count;
        else if (idx_type == 2) state.iaddr += count * 2u;

        if (!gpu_active && textured && ts.owner && hires_enabled && !batch.empty() &&
            (batch_tex_owners.empty() || batch_tex_owners.back().get() != ts.owner.get())) {
            batch_tex_owners.push_back(ts.owner);
        }
    }
};

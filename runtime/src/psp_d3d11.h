#pragma once

#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>
#include <d3d11.h>
#include <dxgi.h>
#include <d3dcompiler.h>

#include <algorithm>
#include <atomic>
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <memory>
#include <mutex>
#include <string>
#include <unordered_map>
#include <vector>

#pragma comment(lib, "d3d11.lib")
#pragma comment(lib, "dxgi.lib")
#pragma comment(lib, "d3dcompiler.lib")
#pragma comment(lib, "gdi32.lib")

struct D3DVertex {
    float x, y, z, w;
    float u, v;
    uint32_t color;
    uint32_t pad;
};
static_assert(sizeof(D3DVertex) == 32, "D3DVertex must be 32 bytes");

struct GpuDrawCmd {
    uint32_t first_vert = 0;
    uint32_t vert_count = 0;
    uint64_t tex_id = 0;
    uint32_t tex_w = 0;
    uint32_t tex_h = 0;
    std::shared_ptr<const std::vector<uint32_t>> tex_rgba;

    uint8_t clamp_u = 0;
    uint8_t clamp_v = 0;
    uint8_t filter_linear = 1;
    uint8_t cull_mode = 0; // 0 = none, 1 = cull CW (front CCW), 2 = cull CCW (front CW)

    uint8_t depth_enable = 0;
    uint8_t depth_write = 0;
    uint8_t depth_func = 7;
    uint8_t color_write = 1;

    uint8_t blend_enable = 0;
    uint8_t alpha_test_en = 0;
    uint8_t pad0 = 0;
    uint8_t pad1 = 0;

    uint32_t tfunc = 0;
    uint32_t alpha_test = 0x00FF0001u;
    uint32_t blend_mode = 0;
    uint32_t blend_fix_a = 0;
    uint32_t blend_fix_b = 0;

    int32_t sc_left = 0;
    int32_t sc_top = 0;
    int32_t sc_right = 480;
    int32_t sc_bottom = 272;
};

class PspD3D11Renderer {
public:
    PspD3D11Renderer() = default;
    ~PspD3D11Renderer() { shutdown(); }

    PspD3D11Renderer(const PspD3D11Renderer&) = delete;
    PspD3D11Renderer& operator=(const PspD3D11Renderer&) = delete;

    bool init() {
        std::lock_guard<std::mutex> lk(d3d_mu_);
        return ensureInitializedLocked();
    }

    bool isReady() const {
        return ready_;
    }

    const char* lastError() const {
        return last_error_;
    }

    void setRenderResolution(int w, int h) {
        std::lock_guard<std::mutex> lk(d3d_mu_);
        w = std::clamp(w, 480, 3840);
        h = std::clamp(h, 272, 2160);
        if (!ensureInitializedLocked()) return;
        if (w == render_w_ && h == render_h_) return;
        releaseRenderTargetsLocked();
        render_w_ = w;
        render_h_ = h;
    }

    void setQualityOptions(int msaa, const std::string& texture_filter, bool vsync, int sharpness) {
        std::lock_guard<std::mutex> lk(d3d_mu_);
        if (!ensureInitializedLocked()) return;

        const int req = (msaa >= 8) ? 8 : (msaa >= 4) ? 4 : (msaa >= 2) ? 2 : 1;
        int chosen = 1;
        for (int s = req; s >= 2; s /= 2) {
            UINT q_col = 0, q_dep = 0;
            if (SUCCEEDED(device_->CheckMultisampleQualityLevels(DXGI_FORMAT_R8G8B8A8_UNORM, static_cast<UINT>(s), &q_col)) &&
                SUCCEEDED(device_->CheckMultisampleQualityLevels(DXGI_FORMAT_D32_FLOAT, static_cast<UINT>(s), &q_dep)) &&
                q_col > 0 && q_dep > 0) {
                chosen = s;
                break;
            }
        }

        const bool msaa_changed = (chosen != msaa_samples_);
        const bool filter_changed = (texture_filter != tex_filter_mode_);
        msaa_samples_ = chosen;
        tex_filter_mode_ = texture_filter;
        vsync_ = vsync;
        sharpness_ = std::clamp(sharpness, 0, 100);

        if (msaa_changed) {
            releaseRenderTargetsLocked();
            rebuildRasterizerStatesLocked();
        }
        if (filter_changed) {
            rebuildSamplersLocked();
        }
    }

    int effectiveMsaa() const { return msaa_samples_; }
    const std::string& textureFilterMode() const { return tex_filter_mode_; }
    bool vsyncEnabled() const { return vsync_; }
    int sharpnessPercent() const { return sharpness_; }

    void setPostProcessOptions(
        bool fxaa,
        bool bloom,
        const std::string& bloom_intensity,
        bool vibrance,
        bool vignette,
        bool debanding,
        bool psp_grid,
        bool chromatic_aberration,
        bool cel_outline) {
        std::lock_guard<std::mutex> lk(d3d_mu_);
        fxaa_ = fxaa;
        bloom_ = bloom;
        bloom_intensity_ = bloom_intensity;
        color_vibrance_ = vibrance;
        vignette_ = vignette;
        debanding_ = debanding;
        psp_grid_ = psp_grid;
        chromatic_aberration_ = chromatic_aberration;
        cel_outline_ = cel_outline;
    }

    void clearTextureCache() {
        std::lock_guard<std::mutex> lk(d3d_mu_);
        for (auto& kv : gpu_textures_) {
            if (kv.second.srv) kv.second.srv->Release();
            if (kv.second.tex) kv.second.tex->Release();
        }
        gpu_textures_.clear();
    }

    void setFpsOverlay(bool enabled, int game_fps, int win_fps) {
        std::lock_guard<std::mutex> lk(d3d_mu_);
        if (fps_overlay_en_ != enabled || hud_game_fps_ != game_fps || hud_win_fps_ != win_fps) {
            fps_overlay_en_ = enabled;
            hud_game_fps_ = game_fps;
            hud_win_fps_ = win_fps;
            hud_dirty_ = true;
        }
    }

    void showHudNotification(const std::string& text, uint32_t duration_ms = 2600) {
        std::lock_guard<std::mutex> lk(d3d_mu_);
        const uint64_t now = GetTickCount64();
        if (text.empty() || duration_ms == 0) {
            if (!toast_text_.empty() && toast_until_ms_ > now) {
                toast_until_ms_ = std::min(toast_until_ms_, now + 150ULL);
            } else {
                toast_until_ms_ = 0;
                toast_text_.clear();
            }
            return;
        }
        const bool already_visible = (!toast_text_.empty() && now < toast_until_ms_);
        if (!already_visible) {
            toast_start_ms_ = now;
        }
        if (toast_text_ != text) {
            toast_text_ = text;
            toast_dirty_ = true;
        }
        toast_until_ms_ = now + static_cast<uint64_t>(duration_ms);
    }

    void setDebugWireframe(bool enabled) {
        debug_wireframe_.store(enabled, std::memory_order_relaxed);
    }

    bool isDebugWireframe() const {
        return debug_wireframe_.load(std::memory_order_relaxed);
    }

    uint32_t lastDrawCalls() const {
        return last_draw_calls_.load(std::memory_order_relaxed);
    }

    uint32_t lastVertexCount() const {
        return last_vertex_count_.load(std::memory_order_relaxed);
    }

    void setDevMenuOverlay(bool visible,
                           const std::string& title,
                           const std::vector<std::string>& lines,
                           int selected_index,
                           const std::string& footer) {
        std::lock_guard<std::mutex> lk(d3d_mu_);
        if (dev_panel_.visible != visible || dev_panel_.title != title ||
            dev_panel_.lines != lines || dev_panel_.selected_index != selected_index ||
            dev_panel_.footer != footer) {
            dev_panel_.visible = visible;
            dev_panel_.title = title;
            dev_panel_.lines = lines;
            dev_panel_.selected_index = selected_index;
            dev_panel_.footer = footer;
            dev_panel_.dirty = true;
        }
    }

    void setDebugTableOverlay(bool visible,
                              const std::string& title,
                              const std::vector<std::string>& lines) {
        std::lock_guard<std::mutex> lk(d3d_mu_);
        if (debug_panel_.visible != visible || debug_panel_.title != title ||
            debug_panel_.lines != lines) {
            debug_panel_.visible = visible;
            debug_panel_.title = title;
            debug_panel_.lines = lines;
            debug_panel_.selected_index = -1;
            debug_panel_.footer.clear();
            debug_panel_.dirty = true;
        }
    }

    bool attachWindow(HWND hwnd, int w, int h) {
        std::lock_guard<std::mutex> lk(d3d_mu_);
        if (!hwnd || !ensureInitializedLocked()) return false;

        if (backbuffer_rtv_) { backbuffer_rtv_->Release(); backbuffer_rtv_ = nullptr; }
        if (swap_chain_) { swap_chain_->Release(); swap_chain_ = nullptr; }

        swap_w_ = std::max(1, w);
        swap_h_ = std::max(1, h);

        IDXGIDevice* dxgi_dev = nullptr;
        IDXGIAdapter* adapter = nullptr;
        IDXGIFactory* factory = nullptr;
        HRESULT hr = device_->QueryInterface(__uuidof(IDXGIDevice), reinterpret_cast<void**>(&dxgi_dev));
        if (SUCCEEDED(hr) && dxgi_dev) {
            hr = dxgi_dev->GetAdapter(&adapter);
        }
        if (SUCCEEDED(hr) && adapter) {
            hr = adapter->GetParent(__uuidof(IDXGIFactory), reinterpret_cast<void**>(&factory));
        }
        if (SUCCEEDED(hr) && factory) {
            DXGI_SWAP_CHAIN_DESC sd{};
            sd.BufferCount = 2;
            sd.BufferDesc.Width = static_cast<UINT>(swap_w_);
            sd.BufferDesc.Height = static_cast<UINT>(swap_h_);
            sd.BufferDesc.Format = DXGI_FORMAT_R8G8B8A8_UNORM;
            sd.BufferDesc.RefreshRate.Numerator = 60;
            sd.BufferDesc.RefreshRate.Denominator = 1;
            sd.BufferUsage = DXGI_USAGE_RENDER_TARGET_OUTPUT;
            sd.OutputWindow = hwnd;
            sd.SampleDesc.Count = 1;
            sd.SampleDesc.Quality = 0;
            sd.Windowed = TRUE;
            sd.SwapEffect = DXGI_SWAP_EFFECT_DISCARD;
            sd.Flags = 0;
            hr = factory->CreateSwapChain(device_, &sd, &swap_chain_);
            if (SUCCEEDED(hr)) {
                factory->MakeWindowAssociation(hwnd, DXGI_MWA_NO_ALT_ENTER);
                hr = recreateBackbufferRtvLocked();
            }
        }
        if (factory) factory->Release();
        if (adapter) adapter->Release();
        if (dxgi_dev) dxgi_dev->Release();
        return SUCCEEDED(hr) && swap_chain_ != nullptr && backbuffer_rtv_ != nullptr;
    }

    void submitBatch(uint32_t fbp_off, uint32_t zbp_off, bool needs_zb,
                     const std::vector<D3DVertex>& verts,
                     const std::vector<GpuDrawCmd>& cmds,
                     const std::vector<uint64_t>& retired_tex_ids) {
        std::lock_guard<std::mutex> lk(d3d_mu_);
        if (!ensureInitializedLocked()) return;

        releaseTexturesLocked(retired_tex_ids);
        if (verts.empty() || cmds.empty()) return;

        frame_draw_calls_ += static_cast<uint32_t>(cmds.size());
        frame_vertex_count_ += static_cast<uint32_t>(verts.size());

        GpuColorTarget* rt = getOrCreateColorTargetLocked(fbp_off);
        if (!rt || !rt->rtv) return;
        GpuDepthTarget* ds = needs_zb ? getOrCreateDepthTargetLocked(zbp_off) : nullptr;
        ID3D11DepthStencilView* dsv = ds ? ds->dsv : nullptr;

        if (!ensureVertexBufferLocked(verts.size())) return;
        D3D11_MAPPED_SUBRESOURCE mapped{};
        if (FAILED(ctx_->Map(vb_, 0, D3D11_MAP_WRITE_DISCARD, 0, &mapped))) return;
        std::memcpy(mapped.pData, verts.data(), verts.size() * sizeof(D3DVertex));
        ctx_->Unmap(vb_, 0);

        ctx_->OMSetRenderTargets(1, &rt->rtv, dsv);

        D3D11_VIEWPORT vp{};
        vp.TopLeftX = 0.0f;
        vp.TopLeftY = 0.0f;
        vp.Width = static_cast<float>(render_w_);
        vp.Height = static_cast<float>(render_h_);
        vp.MinDepth = 0.0f;
        vp.MaxDepth = 1.0f;
        ctx_->RSSetViewports(1, &vp);

        ctx_->IASetPrimitiveTopology(D3D11_PRIMITIVE_TOPOLOGY_TRIANGLELIST);
        ctx_->IASetInputLayout(input_layout_);
        const UINT stride = sizeof(D3DVertex);
        const UINT offset = 0;
        ctx_->IASetVertexBuffers(0, 1, &vb_, &stride, &offset);
        ctx_->VSSetShader(vs_, nullptr, 0);
        ctx_->PSSetShader(ps_, nullptr, 0);
        ctx_->PSSetConstantBuffers(0, 1, &ps_cb_);

        uint64_t cur_tex_id = UINT64_MAX;
        uint8_t cur_smp_key = 0xFFu;
        uint8_t cur_cull = 0xFFu;
        uint8_t cur_wire = 0xFFu;
        uint32_t cur_dss_key = 0xFFFFFFFFu;
        uint64_t cur_bs_key = UINT64_MAX;
        uint32_t cur_bf_a = 0xFFFFFFFFu;
        uint32_t cur_bf_b = 0xFFFFFFFFu;
        PsCbData cur_cb{};
        bool cb_valid = false;
        D3D11_RECT cur_sc{-1, -1, -1, -1};

        for (const GpuDrawCmd& cmd : cmds) {
            if (cmd.vert_count == 0) continue;

            if (cmd.tex_id != 0 && cmd.tex_id != cur_tex_id) {
                ID3D11ShaderResourceView* srv = getOrUploadTextureLocked(cmd);
                ctx_->PSSetShaderResources(0, 1, &srv);
                cur_tex_id = cmd.tex_id;
            } else if (cmd.tex_id == 0 && cur_tex_id != 0) {
                ID3D11ShaderResourceView* null_srv = nullptr;
                ctx_->PSSetShaderResources(0, 1, &null_srv);
                cur_tex_id = 0;
            }

            if (cmd.tex_id != 0) {
                const uint8_t smp_key = static_cast<uint8_t>((cmd.clamp_u ? 1u : 0u) |
                                                             (cmd.clamp_v ? 2u : 0u) |
                                                             (cmd.filter_linear ? 4u : 0u));
                if (smp_key != cur_smp_key) {
                    ctx_->PSSetSamplers(0, 1, &samplers_[smp_key]);
                    cur_smp_key = smp_key;
                }
            }

            const uint8_t cull = (cmd.cull_mode <= 2u) ? cmd.cull_mode : 0u;
            const uint8_t wire_u = (debug_wireframe_.load(std::memory_order_relaxed) && (cmd.depth_enable != 0u)) ? 1u : 0u;
            if (cull != cur_cull || wire_u != cur_wire) {
                ID3D11RasterizerState* rs = (wire_u != 0u && rs_wire_states_[cull]) ? rs_wire_states_[cull] : rs_states_[cull];
                ctx_->RSSetState(rs);
                cur_cull = cull;
                cur_wire = wire_u;
            }

            const uint8_t d_en = (dsv && cmd.depth_enable) ? 1u : 0u;
            const uint8_t d_wr = (dsv && cmd.depth_write) ? 1u : 0u;
            const uint8_t d_fn = cmd.depth_func & 7u;
            const uint32_t dss_key = static_cast<uint32_t>(d_en) |
                                     (static_cast<uint32_t>(d_wr) << 1) |
                                     (static_cast<uint32_t>(d_fn) << 2);
            if (dss_key != cur_dss_key) {
                ID3D11DepthStencilState* dss = getOrCreateDepthStencilStateLocked(d_en != 0, d_wr != 0, d_fn);
                ctx_->OMSetDepthStencilState(dss, 0);
                cur_dss_key = dss_key;
            }

            uint64_t bs_key = 0;
            float blend_factor[4]{1.0f, 1.0f, 1.0f, 1.0f};
            uint32_t bf_a = 0, bf_b = 0;
            ID3D11BlendState* bs = getOrCreateBlendStateLocked(
                cmd.color_write != 0, cmd.blend_enable != 0,
                cmd.blend_mode, cmd.blend_fix_a, cmd.blend_fix_b,
                bs_key, blend_factor, bf_a, bf_b);
            if (bs_key != cur_bs_key || bf_a != cur_bf_a || bf_b != cur_bf_b) {
                ctx_->OMSetBlendState(bs, blend_factor, 0xFFFFFFFFu);
                cur_bs_key = bs_key;
                cur_bf_a = bf_a;
                cur_bf_b = bf_b;
            }

            if (cmd.sc_left != cur_sc.left || cmd.sc_top != cur_sc.top ||
                cmd.sc_right != cur_sc.right || cmd.sc_bottom != cur_sc.bottom) {
                cur_sc.left = cmd.sc_left;
                cur_sc.top = cmd.sc_top;
                cur_sc.right = cmd.sc_right;
                cur_sc.bottom = cmd.sc_bottom;
                ctx_->RSSetScissorRects(1, &cur_sc);
            }

            PsCbData next_cb{};
            next_cb.textured = (cmd.tex_id != 0) ? 1u : 0u;
            next_cb.tfunc_mode = cmd.tfunc & 7u;
            next_cb.tfunc_tca = (cmd.tfunc >> 8) & 1u;
            next_cb.alpha_test_en = cmd.alpha_test_en ? 1u : 0u;
            next_cb.alpha_func = cmd.alpha_test & 7u;
            next_cb.alpha_ref = (cmd.alpha_test >> 8) & 0xFFu;
            const uint32_t raw_mask = (cmd.alpha_test >> 16) & 0xFFu;
            next_cb.alpha_mask = (raw_mask != 0) ? raw_mask : 0xFFu;
            next_cb.pad0 = 0;

            if (!cb_valid || std::memcmp(&cur_cb, &next_cb, sizeof(PsCbData)) != 0) {
                D3D11_MAPPED_SUBRESOURCE cb_map{};
                if (SUCCEEDED(ctx_->Map(ps_cb_, 0, D3D11_MAP_WRITE_DISCARD, 0, &cb_map))) {
                    std::memcpy(cb_map.pData, &next_cb, sizeof(PsCbData));
                    ctx_->Unmap(ps_cb_, 0);
                }
                cur_cb = next_cb;
                cb_valid = true;
            }

            ctx_->Draw(cmd.vert_count, cmd.first_vert);
        }

        ID3D11ShaderResourceView* null_srv = nullptr;
        ctx_->PSSetShaderResources(0, 1, &null_srv);
        ID3D11RenderTargetView* null_rtv = nullptr;
        ctx_->OMSetRenderTargets(1, &null_rtv, nullptr);
        rt->has_draws = true;
    }

    void onDisplaySwap(uint32_t fb_addr) {
        std::lock_guard<std::mutex> lk(d3d_mu_);
        if (!ready_) return;
        const uint32_t off = fb_addr & 0x001FFFFFu;
        auto it = color_targets_.find(off);
        if (it == color_targets_.end() || !it->second.has_draws || !it->second.tex) return;
        if (!ensurePresentedTextureLocked()) return;
        if (msaa_samples_ > 1) {
            ctx_->ResolveSubresource(presented_tex_, 0, it->second.tex, 0, DXGI_FORMAT_R8G8B8A8_UNORM);
        } else {
            ctx_->CopyResource(presented_tex_, it->second.tex);
        }
        presented_valid_ = true;
        last_draw_calls_.store(frame_draw_calls_, std::memory_order_relaxed);
        last_vertex_count_.store(frame_vertex_count_, std::memory_order_relaxed);
        frame_draw_calls_ = 0u;
        frame_vertex_count_ = 0u;
    }

    bool copyPresentedFrame(std::vector<uint32_t>& out_rgba, int& out_w, int& out_h, bool& out_has_nonzero) {
        std::lock_guard<std::mutex> lk(d3d_mu_);
        if (!ready_ || !presented_valid_ || !presented_tex_) return false;
        if (!ensureStagingTextureLocked()) return false;

        ctx_->CopyResource(staging_tex_, presented_tex_);
        D3D11_MAPPED_SUBRESOURCE mapped{};
        if (FAILED(ctx_->Map(staging_tex_, 0, D3D11_MAP_READ, 0, &mapped))) return false;

        out_w = render_w_;
        out_h = render_h_;
        out_rgba.resize(static_cast<size_t>(render_w_) * static_cast<size_t>(render_h_));
        bool nz = false;
        const uint8_t* src_base = static_cast<const uint8_t*>(mapped.pData);
        for (int y = 0; y < render_h_; ++y) {
            const uint32_t* src_row = reinterpret_cast<const uint32_t*>(src_base + static_cast<size_t>(y) * mapped.RowPitch);
            uint32_t* dst_row = &out_rgba[static_cast<size_t>(y) * static_cast<size_t>(render_w_)];
            for (int x = 0; x < render_w_; ++x) {
                const uint32_t px = src_row[x];
                if (px & 0x00FFFFFFu) nz = true;
                dst_row[x] = px | 0xFF000000u;
            }
        }
        ctx_->Unmap(staging_tex_, 0);
        out_has_nonzero = nz;
        return true;
    }

    bool captureBackbufferLocked(std::vector<uint32_t>& out_rgba, int& out_w, int& out_h) {
        if (!swap_chain_ || swap_w_ <= 0 || swap_h_ <= 0) return false;
        ID3D11Texture2D* bb = nullptr;
        if (FAILED(swap_chain_->GetBuffer(0, __uuidof(ID3D11Texture2D), reinterpret_cast<void**>(&bb))) || !bb) {
            return false;
        }
        D3D11_TEXTURE2D_DESC td{};
        bb->GetDesc(&td);
        td.Usage = D3D11_USAGE_STAGING;
        td.BindFlags = 0;
        td.CPUAccessFlags = D3D11_CPU_ACCESS_READ;
        td.MiscFlags = 0;
        ID3D11Texture2D* tmp_staging = nullptr;
        bool ok = false;
        if (SUCCEEDED(device_->CreateTexture2D(&td, nullptr, &tmp_staging)) && tmp_staging) {
            ctx_->CopyResource(tmp_staging, bb);
            D3D11_MAPPED_SUBRESOURCE mapped{};
            if (SUCCEEDED(ctx_->Map(tmp_staging, 0, D3D11_MAP_READ, 0, &mapped))) {
                out_w = static_cast<int>(td.Width);
                out_h = static_cast<int>(td.Height);
                out_rgba.resize(static_cast<size_t>(out_w) * static_cast<size_t>(out_h));
                const uint8_t* src_base = static_cast<const uint8_t*>(mapped.pData);
                for (int y = 0; y < out_h; ++y) {
                    const uint32_t* src_row = reinterpret_cast<const uint32_t*>(src_base + static_cast<size_t>(y) * mapped.RowPitch);
                    uint32_t* dst_row = &out_rgba[static_cast<size_t>(y) * static_cast<size_t>(out_w)];
                    for (int x = 0; x < out_w; ++x) {
                        dst_row[x] = src_row[x] | 0xFF000000u;
                    }
                }
                ctx_->Unmap(tmp_staging, 0);
                ok = true;
            }
            tmp_staging->Release();
        }
        bb->Release();
        return ok;
    }

    void present(int w, int h,
                 std::vector<uint32_t>* capture_rgba = nullptr,
                 int* capture_w = nullptr,
                 int* capture_h = nullptr) {
        std::lock_guard<std::mutex> lk(d3d_mu_);
        if (!ready_ || !swap_chain_ || w <= 0 || h <= 0) return;

        if (w != swap_w_ || h != swap_h_) {
            ID3D11RenderTargetView* null_rtv = nullptr;
            ctx_->OMSetRenderTargets(1, &null_rtv, nullptr);
            if (backbuffer_rtv_) { backbuffer_rtv_->Release(); backbuffer_rtv_ = nullptr; }
            swap_w_ = w;
            swap_h_ = h;
            if (FAILED(swap_chain_->ResizeBuffers(0, static_cast<UINT>(w), static_cast<UINT>(h), DXGI_FORMAT_UNKNOWN, 0))) {
                return;
            }
            if (FAILED(recreateBackbufferRtvLocked())) {
                return;
            }
        }
        if (!backbuffer_rtv_) return;

        const float clear_col[4] = {0.03f, 0.05f, 0.04f, 1.0f};
        ctx_->OMSetRenderTargets(1, &backbuffer_rtv_, nullptr);
        ctx_->ClearRenderTargetView(backbuffer_rtv_, clear_col);

        if (presented_valid_ && presented_srv_) {
            D3D11_VIEWPORT vp{};
            vp.TopLeftX = 0.0f;
            vp.TopLeftY = 0.0f;
            vp.Width = static_cast<float>(swap_w_);
            vp.Height = static_cast<float>(swap_h_);
            vp.MinDepth = 0.0f;
            vp.MaxDepth = 1.0f;
            ctx_->RSSetViewports(1, &vp);
            ctx_->RSSetState(rs_present_);
            ctx_->OMSetDepthStencilState(dss_present_, 0);
            const float bf[4] = {1.0f, 1.0f, 1.0f, 1.0f};
            ctx_->OMSetBlendState(bs_present_, bf, 0xFFFFFFFFu);

            ctx_->IASetPrimitiveTopology(D3D11_PRIMITIVE_TOPOLOGY_TRIANGLELIST);
            ctx_->IASetInputLayout(nullptr);
            ctx_->VSSetShader(present_vs_, nullptr, 0);
            ctx_->PSSetShader(present_ps_, nullptr, 0);
            if (present_cb_) {
                PresentCbData pcb{};
                pcb.sharpness = static_cast<float>(sharpness_) * 0.015f;
                pcb.inv_w = 1.0f / static_cast<float>(std::max(1, render_w_));
                pcb.inv_h = 1.0f / static_cast<float>(std::max(1, render_h_));
                pcb.fxaa_en = fxaa_ ? 1.0f : 0.0f;
                float bloom_val = 0.34f;
                if (bloom_intensity_ == "low") bloom_val = 0.20f;
                else if (bloom_intensity_ == "high") bloom_val = 0.54f;
                pcb.bloom_strength = bloom_ ? bloom_val : 0.0f;
                pcb.vibrance = color_vibrance_ ? 0.28f : 0.0f;
                pcb.vignette = vignette_ ? 0.30f : 0.0f;
                pcb.alpha_mul = 1.0f;
                pcb.debanding = debanding_ ? 1.0f : 0.0f;
                pcb.psp_grid = psp_grid_ ? 1.0f : 0.0f;
                pcb.chromatic = chromatic_aberration_ ? 1.0f : 0.0f;
                pcb.cel_outline = cel_outline_ ? 1.0f : 0.0f;
                D3D11_MAPPED_SUBRESOURCE pcb_map{};
                if (SUCCEEDED(ctx_->Map(present_cb_, 0, D3D11_MAP_WRITE_DISCARD, 0, &pcb_map))) {
                    std::memcpy(pcb_map.pData, &pcb, sizeof(pcb));
                    ctx_->Unmap(present_cb_, 0);
                }
                ctx_->PSSetConstantBuffers(0, 1, &present_cb_);
            }
            ctx_->PSSetShaderResources(0, 1, &presented_srv_);
            ctx_->PSSetSamplers(0, 1, &present_smp_);
            ctx_->Draw(3, 0);

            ID3D11ShaderResourceView* null_srv = nullptr;
            ctx_->PSSetShaderResources(0, 1, &null_srv);
        }

        if (fps_overlay_en_ && bs_hud_) {
            char fps_txt[16];
            std::snprintf(fps_txt, sizeof(fps_txt), "FPS %d", std::clamp(hud_game_fps_, 0, 999));
            if (ensureDynamicPillTextureLocked(hud_tex_, hud_srv_, hud_tex_w_, 86, 140, HUD_H, hud_dirty_, fps_txt)) {
                drawHudQuadLocked(hud_srv_, 14.0f, 14.0f, static_cast<float>(hud_tex_w_), static_cast<float>(HUD_H), 1.0f);
            }
        }

        const uint64_t now_ms = GetTickCount64();
        const bool show_toast = (!toast_text_.empty() && now_ms < toast_until_ms_);
        if (show_toast && bs_hud_) {
            float alpha = 1.0f;
            if (now_ms > toast_start_ms_ && (now_ms - toast_start_ms_) < 180ULL) {
                const float t = static_cast<float>(now_ms - toast_start_ms_) / 180.0f;
                alpha = std::min(alpha, t * t * (3.0f - 2.0f * t));
            }
            if (toast_until_ms_ > now_ms && (toast_until_ms_ - now_ms) < 260ULL) {
                const float t = static_cast<float>(toast_until_ms_ - now_ms) / 260.0f;
                alpha = std::min(alpha, t * t * (3.0f - 2.0f * t));
            }
            const float toast_y = fps_overlay_en_ ? 46.0f : 14.0f;
            if (ensureDynamicPillTextureLocked(toast_tex_, toast_srv_, toast_tex_w_, 140, 620, TOAST_H, toast_dirty_, toast_text_.c_str())) {
                drawHudQuadLocked(toast_srv_, 14.0f, toast_y, static_cast<float>(toast_tex_w_), static_cast<float>(TOAST_H), alpha);
            }
        } else if (!toast_text_.empty() && now_ms >= toast_until_ms_) {
            toast_text_.clear();
        }

        const int half_w = std::clamp(swap_w_ / 2 - 24, 240, 560);
        if (dev_panel_.visible && bs_hud_) {
            const float dev_y = show_toast ? 78.0f : (fps_overlay_en_ ? 46.0f : 16.0f);
            const int max_h = std::max(140, swap_h_ - static_cast<int>(dev_y) - 16);
            if (ensureDynamicPanelTextureLocked(dev_panel_, 340, half_w, max_h)) {
                drawHudQuadLocked(dev_panel_.srv, 16.0f, dev_y,
                                  static_cast<float>(dev_panel_.tex_w), static_cast<float>(dev_panel_.tex_h), 1.0f);
            }
        }
        if (debug_panel_.visible && bs_hud_) {
            const int max_h = std::max(140, swap_h_ - 32);
            if (ensureDynamicPanelTextureLocked(debug_panel_, 280, half_w, max_h)) {
                const float dx = std::max(16.0f, static_cast<float>(swap_w_ - debug_panel_.tex_w - 16));
                drawHudQuadLocked(debug_panel_.srv, dx, 16.0f,
                                  static_cast<float>(debug_panel_.tex_w), static_cast<float>(debug_panel_.tex_h), 1.0f);
            }
        }

        ID3D11RenderTargetView* null_rtv = nullptr;
        ctx_->OMSetRenderTargets(1, &null_rtv, nullptr);
        if (capture_rgba && capture_w && capture_h) {
            captureBackbufferLocked(*capture_rgba, *capture_w, *capture_h);
        }
        swap_chain_->Present(vsync_ ? 1u : 0u, 0);
    }

    void shutdown() {
        std::lock_guard<std::mutex> lk(d3d_mu_);
        releaseRenderTargetsLocked();

        for (auto& kv : gpu_textures_) {
            if (kv.second.srv) kv.second.srv->Release();
            if (kv.second.tex) kv.second.tex->Release();
        }
        gpu_textures_.clear();

        for (auto& kv : dss_cache_) {
            if (kv.second) kv.second->Release();
        }
        dss_cache_.clear();

        for (auto& kv : bs_cache_) {
            if (kv.second) kv.second->Release();
        }
        bs_cache_.clear();

        for (auto*& rs : rs_states_) {
            if (rs) { rs->Release(); rs = nullptr; }
        }
        for (auto*& rs : rs_wire_states_) {
            if (rs) { rs->Release(); rs = nullptr; }
        }
        for (auto*& smp : samplers_) {
            if (smp) { smp->Release(); smp = nullptr; }
        }

        releasePanelLocked(dev_panel_);
        releasePanelLocked(debug_panel_);

        if (rs_present_) { rs_present_->Release(); rs_present_ = nullptr; }
        if (dss_present_) { dss_present_->Release(); dss_present_ = nullptr; }
        if (bs_present_) { bs_present_->Release(); bs_present_ = nullptr; }
        if (bs_hud_) { bs_hud_->Release(); bs_hud_ = nullptr; }
        if (toast_srv_) { toast_srv_->Release(); toast_srv_ = nullptr; }
        if (toast_tex_) { toast_tex_->Release(); toast_tex_ = nullptr; }
        toast_tex_w_ = 0;
        if (hud_srv_) { hud_srv_->Release(); hud_srv_ = nullptr; }
        if (hud_tex_) { hud_tex_->Release(); hud_tex_ = nullptr; }
        hud_tex_w_ = 0;
        if (present_smp_) { present_smp_->Release(); present_smp_ = nullptr; }
        if (present_vs_) { present_vs_->Release(); present_vs_ = nullptr; }
        if (present_ps_) { present_ps_->Release(); present_ps_ = nullptr; }

        if (present_cb_) { present_cb_->Release(); present_cb_ = nullptr; }
        if (ps_cb_) { ps_cb_->Release(); ps_cb_ = nullptr; }
        if (vb_) { vb_->Release(); vb_ = nullptr; }
        vb_cap_ = 0;
        if (input_layout_) { input_layout_->Release(); input_layout_ = nullptr; }
        if (vs_) { vs_->Release(); vs_ = nullptr; }
        if (ps_) { ps_->Release(); ps_ = nullptr; }

        if (backbuffer_rtv_) { backbuffer_rtv_->Release(); backbuffer_rtv_ = nullptr; }
        if (swap_chain_) { swap_chain_->Release(); swap_chain_ = nullptr; }
        if (ctx_) { ctx_->Release(); ctx_ = nullptr; }
        if (device_) { device_->Release(); device_ = nullptr; }

        ready_ = false;
        init_attempted_ = false;
    }

private:
    struct GpuColorTarget {
        ID3D11Texture2D* tex = nullptr;
        ID3D11RenderTargetView* rtv = nullptr;
        bool has_draws = false;
    };
    struct GpuDepthTarget {
        ID3D11Texture2D* tex = nullptr;
        ID3D11DepthStencilView* dsv = nullptr;
    };
    struct GpuTexture {
        ID3D11Texture2D* tex = nullptr;
        ID3D11ShaderResourceView* srv = nullptr;
    };
    struct PsCbData {
        uint32_t textured;
        uint32_t tfunc_mode;
        uint32_t tfunc_tca;
        uint32_t alpha_test_en;
        uint32_t alpha_func;
        uint32_t alpha_ref;
        uint32_t alpha_mask;
        uint32_t pad0;
    };
    struct PresentCbData {
        float sharpness;
        float inv_w;
        float inv_h;
        float fxaa_en;
        float bloom_strength;
        float vibrance;
        float vignette;
        float alpha_mul;
        float debanding;
        float psp_grid;
        float chromatic;
        float cel_outline;
    };
    static_assert(sizeof(PresentCbData) == 48, "PresentCbData must be 48 bytes");

    std::mutex d3d_mu_;
    bool ready_ = false;
    bool init_attempted_ = false;
    char last_error_[512]{};
    int render_w_ = 480;
    int render_h_ = 272;
    int swap_w_ = 1280;
    int swap_h_ = 720;
    int msaa_samples_ = 1;
    std::string tex_filter_mode_ = "linear";
    bool vsync_ = false;
    int sharpness_ = 0;
    bool fxaa_ = false;
    bool bloom_ = false;
    std::string bloom_intensity_ = "medium";
    bool color_vibrance_ = false;
    bool vignette_ = false;
    bool debanding_ = false;
    bool psp_grid_ = false;
    bool chromatic_aberration_ = false;
    bool cel_outline_ = false;

    ID3D11Device* device_ = nullptr;
    ID3D11DeviceContext* ctx_ = nullptr;
    IDXGISwapChain* swap_chain_ = nullptr;
    ID3D11RenderTargetView* backbuffer_rtv_ = nullptr;

    ID3D11VertexShader* vs_ = nullptr;
    ID3D11PixelShader* ps_ = nullptr;
    ID3D11InputLayout* input_layout_ = nullptr;
    ID3D11Buffer* vb_ = nullptr;
    size_t vb_cap_ = 0;
    ID3D11Buffer* ps_cb_ = nullptr;
    ID3D11Buffer* present_cb_ = nullptr;

    ID3D11VertexShader* present_vs_ = nullptr;
    ID3D11PixelShader* present_ps_ = nullptr;
    ID3D11SamplerState* present_smp_ = nullptr;
    ID3D11RasterizerState* rs_present_ = nullptr;
    ID3D11DepthStencilState* dss_present_ = nullptr;
    ID3D11BlendState* bs_present_ = nullptr;
    ID3D11BlendState* bs_hud_ = nullptr;
    ID3D11Texture2D* hud_tex_ = nullptr;
    ID3D11ShaderResourceView* hud_srv_ = nullptr;
    bool fps_overlay_en_ = false;
    bool hud_dirty_ = true;
    int hud_game_fps_ = 0;
    int hud_win_fps_ = 0;
    int hud_tex_w_ = 0;
    static constexpr int HUD_H = 26;

    ID3D11Texture2D* toast_tex_ = nullptr;
    ID3D11ShaderResourceView* toast_srv_ = nullptr;
    std::string toast_text_;
    bool toast_dirty_ = false;
    int toast_tex_w_ = 0;
    uint64_t toast_start_ms_ = 0;
    uint64_t toast_until_ms_ = 0;
    static constexpr int TOAST_H = 26;

    ID3D11RasterizerState* rs_states_[3]{};
    ID3D11RasterizerState* rs_wire_states_[3]{};
    std::atomic<bool> debug_wireframe_{false};
    std::atomic<uint32_t> last_draw_calls_{0};
    std::atomic<uint32_t> last_vertex_count_{0};
    uint32_t frame_draw_calls_ = 0;
    uint32_t frame_vertex_count_ = 0;

    struct OverlayPanel {
        bool visible = false;
        bool dirty = false;
        std::string title;
        std::vector<std::string> lines;
        std::string footer;
        int selected_index = -1;
        ID3D11Texture2D* tex = nullptr;
        ID3D11ShaderResourceView* srv = nullptr;
        int tex_w = 0;
        int tex_h = 0;
    };
    OverlayPanel dev_panel_;
    OverlayPanel debug_panel_;

    ID3D11SamplerState* samplers_[8]{};
    std::unordered_map<uint32_t, ID3D11DepthStencilState*> dss_cache_;
    std::unordered_map<uint64_t, ID3D11BlendState*> bs_cache_;

    std::unordered_map<uint32_t, GpuColorTarget> color_targets_;
    std::unordered_map<uint32_t, GpuDepthTarget> depth_targets_;
    std::unordered_map<uint64_t, GpuTexture> gpu_textures_;

    ID3D11Texture2D* presented_tex_ = nullptr;
    ID3D11ShaderResourceView* presented_srv_ = nullptr;
    ID3D11Texture2D* staging_tex_ = nullptr;
    bool presented_valid_ = false;

    static constexpr const char* HLSL_GE = R"(
cbuffer PsCB : register(b0) {
    uint textured;
    uint tfunc_mode;
    uint tfunc_tca;
    uint alpha_test_en;
    uint alpha_func;
    uint alpha_ref;
    uint alpha_mask;
    uint pad0;
};

struct VSIn {
    float4 pos : POSITION;
    float2 uv  : TEXCOORD0;
    float4 col : COLOR0;
};

struct VSOut {
    float4 pos : SV_POSITION;
    float2 uv  : TEXCOORD0;
    float4 col : COLOR0;
};

VSOut VSMain(VSIn i) {
    VSOut o;
    o.pos = i.pos;
    o.uv  = i.uv;
    o.col = i.col;
    return o;
}

Texture2D tex0 : register(t0);
SamplerState smp0 : register(s0);

float4 PSMain(VSOut i) : SV_TARGET {
    float4 outCol = i.col;
    if (textured != 0u) {
        float4 tex = tex0.Sample(smp0, i.uv);
        if (tfunc_mode == 1u) {
            if (tfunc_tca == 0u) {
                outCol.rgb = tex.rgb;
                outCol.a = i.col.a;
            } else {
                outCol.rgb = lerp(i.col.rgb, tex.rgb, tex.a);
                outCol.a = i.col.a;
            }
        } else if (tfunc_mode == 3u) {
            outCol.rgb = tex.rgb;
            outCol.a = (tfunc_tca != 0u) ? tex.a : i.col.a;
        } else if (tfunc_mode == 4u) {
            outCol.rgb = saturate(tex.rgb + i.col.rgb);
            outCol.a = (tfunc_tca != 0u) ? (tex.a * i.col.a) : i.col.a;
        } else {
            outCol.rgb = tex.rgb * i.col.rgb;
            outCol.a = (tfunc_tca != 0u) ? (tex.a * i.col.a) : i.col.a;
        }
    }
    if (alpha_test_en != 0u) {
        uint a8 = (uint)(saturate(outCol.a) * 255.0f + 0.5f);
        uint am = a8 & alpha_mask;
        uint rm = alpha_ref & alpha_mask;
        bool alpha_ok = true;
        if (alpha_func == 0u) alpha_ok = false;
        else if (alpha_func == 1u) alpha_ok = true;
        else if (alpha_func == 2u) alpha_ok = (am == rm);
        else if (alpha_func == 3u) alpha_ok = (am != rm);
        else if (alpha_func == 4u) alpha_ok = (am < rm);
        else if (alpha_func == 5u) alpha_ok = (am <= rm);
        else if (alpha_func == 6u) alpha_ok = (am > rm);
        else alpha_ok = (am >= rm);
        if (!alpha_ok) discard;
    }
    return outCol;
}
)";

    static constexpr const char* HLSL_PRESENT = R"(
struct PSIn {
    float4 pos : SV_POSITION;
    float2 uv  : TEXCOORD0;
};

PSIn PresentVS(uint id : SV_VertexID) {
    PSIn o;
    o.uv = float2((id << 1) & 2, id & 2);
    o.pos = float4(o.uv.x * 2.0f - 1.0f, 1.0f - o.uv.y * 2.0f, 0.0f, 1.0f);
    return o;
}

cbuffer PresentCB : register(b0) {
    float sharpness;
    float inv_w;
    float inv_h;
    float fxaa_en;
    float bloom_strength;
    float vibrance;
    float vignette;
    float alpha_mul;
    float debanding;
    float psp_grid;
    float chromatic;
    float cel_outline;
};
Texture2D frameTex : register(t0);
SamplerState frameSmp : register(s0);

float fxaaLuma(float3 rgb) {
    return dot(rgb, float3(0.299f, 0.587f, 0.114f));
}

float4 PresentPS(PSIn i) : SV_TARGET {
    float4 smp = frameTex.Sample(frameSmp, i.uv);
    float3 c = smp.rgb;

    if (fxaa_en > 0.5f) {
        float2 px = float2(inv_w, inv_h);
        float3 rgbNW = frameTex.Sample(frameSmp, i.uv + float2(-0.75f, -0.75f) * px).rgb;
        float3 rgbNE = frameTex.Sample(frameSmp, i.uv + float2( 0.75f, -0.75f) * px).rgb;
        float3 rgbSW = frameTex.Sample(frameSmp, i.uv + float2(-0.75f,  0.75f) * px).rgb;
        float3 rgbSE = frameTex.Sample(frameSmp, i.uv + float2( 0.75f,  0.75f) * px).rgb;
        float lumaNW = fxaaLuma(rgbNW);
        float lumaNE = fxaaLuma(rgbNE);
        float lumaSW = fxaaLuma(rgbSW);
        float lumaSE = fxaaLuma(rgbSE);
        float lumaM  = fxaaLuma(c);
        float lumaMin = min(lumaM, min(min(lumaNW, lumaNE), min(lumaSW, lumaSE)));
        float lumaMax = max(lumaM, max(max(lumaNW, lumaNE), max(lumaSW, lumaSE)));
        if ((lumaMax - lumaMin) > max(0.0625f, lumaMax * 0.125f)) {
            float2 dir;
            dir.x = -((lumaNW + lumaNE) - (lumaSW + lumaSE));
            dir.y =  ((lumaNW + lumaSW) - (lumaNE + lumaSE));
            float dirReduce = max((lumaNW + lumaNE + lumaSW + lumaSE) * (0.25f * (1.0f / 8.0f)), (1.0f / 128.0f));
            float rcpDirMin = 1.0f / (min(abs(dir.x), abs(dir.y)) + dirReduce);
            dir = clamp(dir * rcpDirMin, float2(-6.0f, -6.0f), float2(6.0f, 6.0f)) * px;
            float3 rgbA = 0.5f * (
                frameTex.Sample(frameSmp, i.uv + dir * (1.0f / 3.0f - 0.5f)).rgb +
                frameTex.Sample(frameSmp, i.uv + dir * (2.0f / 3.0f - 0.5f)).rgb);
            float3 rgbB = rgbA * 0.5f + 0.25f * (
                frameTex.Sample(frameSmp, i.uv + dir * (-0.5f)).rgb +
                frameTex.Sample(frameSmp, i.uv + dir * ( 0.5f)).rgb);
            float lumaB = fxaaLuma(rgbB);
            c = ((lumaB < lumaMin) || (lumaB > lumaMax)) ? rgbA : rgbB;
        }
    }

    if (sharpness > 0.001f) {
        float3 n = frameTex.Sample(frameSmp, i.uv + float2(0.0f, -inv_h)).rgb;
        float3 s = frameTex.Sample(frameSmp, i.uv + float2(0.0f,  inv_h)).rgb;
        float3 e = frameTex.Sample(frameSmp, i.uv + float2( inv_w, 0.0f)).rgb;
        float3 w = frameTex.Sample(frameSmp, i.uv + float2(-inv_w, 0.0f)).rgb;
        float3 blur = 0.25f * (n + s + e + w);
        c = saturate(c + (c - blur) * sharpness);
    }

    if (debanding > 0.5f) {
        float2 dpx = float2(inv_w, inv_h) * 2.0f;
        float3 s0 = frameTex.Sample(frameSmp, i.uv + float2(-dpx.x, -dpx.y)).rgb;
        float3 s1 = frameTex.Sample(frameSmp, i.uv + float2( dpx.x, -dpx.y)).rgb;
        float3 s2 = frameTex.Sample(frameSmp, i.uv + float2(-dpx.x,  dpx.y)).rgb;
        float3 s3 = frameTex.Sample(frameSmp, i.uv + float2( dpx.x,  dpx.y)).rgb;
        float3 avg = 0.25f * (s0 + s1 + s2 + s3);
        float3 delta = abs(c - avg);
        float maxd = max(delta.r, max(delta.g, delta.b));
        if (maxd < 0.032f) {
            c = lerp(c, avg, 0.45f * (1.0f - maxd / 0.032f));
        }
    }

    if (cel_outline > 0.5f) {
        float2 px = float2(inv_w, inv_h) * max(1.0f, (1.0f / max(inv_h, 0.0001f)) / 540.0f);
        float tl = fxaaLuma(frameTex.Sample(frameSmp, i.uv + float2(-px.x, -px.y)).rgb);
        float tc = fxaaLuma(frameTex.Sample(frameSmp, i.uv + float2( 0.0f, -px.y)).rgb);
        float tr = fxaaLuma(frameTex.Sample(frameSmp, i.uv + float2( px.x, -px.y)).rgb);
        float ml = fxaaLuma(frameTex.Sample(frameSmp, i.uv + float2(-px.x,  0.0f)).rgb);
        float mr = fxaaLuma(frameTex.Sample(frameSmp, i.uv + float2( px.x,  0.0f)).rgb);
        float bl = fxaaLuma(frameTex.Sample(frameSmp, i.uv + float2(-px.x,  px.y)).rgb);
        float bc = fxaaLuma(frameTex.Sample(frameSmp, i.uv + float2( 0.0f,  px.y)).rgb);
        float br = fxaaLuma(frameTex.Sample(frameSmp, i.uv + float2( px.x,  px.y)).rgb);
        float gx = -tl - 2.0f * ml - bl + tr + 2.0f * mr + br;
        float gy = -tl - 2.0f * tc - tr + bl + 2.0f * bc + br;
        float edge = sqrt(gx * gx + gy * gy);
        float outline = smoothstep(0.20f, 0.58f, edge);
        c *= (1.0f - outline * 0.56f);
    }

    if (chromatic > 0.5f) {
        float2 d = i.uv - 0.5f;
        float2 ca_off = d * (dot(d, d) * 0.0085f);
        float r_ca = frameTex.Sample(frameSmp, saturate(i.uv + ca_off)).r;
        float b_ca = frameTex.Sample(frameSmp, saturate(i.uv - ca_off)).b;
        c.r = lerp(c.r, r_ca, 0.85f);
        c.b = lerp(c.b, b_ca, 0.85f);
    }

    if (bloom_strength > 0.001f) {
        float2 px = float2(inv_w, inv_h);
        float3 glow = float3(0.0f, 0.0f, 0.0f);
        static const float2 dirs[8] = {
            float2( 1.0f,  0.0f), float2(-1.0f,  0.0f),
            float2( 0.0f,  1.0f), float2( 0.0f, -1.0f),
            float2( 0.707f,  0.707f), float2(-0.707f,  0.707f),
            float2( 0.707f, -0.707f), float2(-0.707f, -0.707f)
        };
        [unroll]
        for (int k = 0; k < 8; ++k) {
            float3 s1 = frameTex.Sample(frameSmp, i.uv + dirs[k] * (px * 2.5f)).rgb;
            float3 s2 = frameTex.Sample(frameSmp, i.uv + dirs[k] * (px * 6.0f)).rgb;
            float b1 = smoothstep(0.62f, 0.96f, max(s1.r, max(s1.g, s1.b)));
            float b2 = smoothstep(0.66f, 0.98f, max(s2.r, max(s2.g, s2.b)));
            glow += s1 * b1 * 0.65f + s2 * b2 * 0.35f;
        }
        glow *= (1.0f / 8.0f);
        c = 1.0f - (1.0f - c) * (1.0f - saturate(glow * bloom_strength * 1.45f));
    }

    if (vibrance > 0.001f) {
        float mx = max(c.r, max(c.g, c.b));
        float mn = min(c.r, min(c.g, c.b));
        float sat = mx - mn;
        float lum = fxaaLuma(c);
        c = saturate(lerp(float3(lum, lum, lum), c, 1.0f + vibrance * (1.0f - sat)));
        c = saturate((c - 0.5f) * 1.04f + 0.5f);
    }

    if (vignette > 0.001f) {
        float2 d = i.uv - 0.5f;
        float v = 1.0f - vignette * smoothstep(0.28f, 0.85f, dot(d, d) * 2.2f);
        c *= v;
    }

    if (psp_grid > 0.5f) {
        float aspect = inv_h / max(inv_w, 0.0001f);
        float2 cell = frac(i.uv * float2(272.0f * aspect, 272.0f));
        float scan = lerp(0.84f, 1.0f, smoothstep(0.0f, 0.16f, cell.y) * (1.0f - smoothstep(0.84f, 1.0f, cell.y)));
        float colm = lerp(0.93f, 1.0f, smoothstep(0.0f, 0.12f, cell.x) * (1.0f - smoothstep(0.88f, 1.0f, cell.x)));
        c = saturate(c * (scan * colm * 1.07f));
    }

    if (debanding > 0.5f) {
        float ign = frac(52.9829189f * frac(dot(i.pos.xy, float2(0.06711056f, 0.00583715f))));
        c = saturate(c + (ign - 0.5f) * (1.3f / 255.0f));
    }

    return float4(c, smp.a * alpha_mul);
}
)";

    bool compileShader(const char* src, const char* entry, const char* target, ID3DBlob** out_blob) {
        ID3DBlob* err = nullptr;
        HRESULT hr = D3DCompile(src, std::strlen(src), nullptr, nullptr, nullptr,
                                entry, target, D3DCOMPILE_OPTIMIZATION_LEVEL3, 0, out_blob, &err);
        if (FAILED(hr)) {
            std::snprintf(last_error_, sizeof(last_error_), "D3DCompile(%s) hr=0x%08X: %s",
                          entry, static_cast<unsigned>(hr),
                          err ? static_cast<const char*>(err->GetBufferPointer()) : "no msg");
            if (err) {
                std::fprintf(stderr, "[d3d11] Shader %s compile error: %s\n",
                             entry, static_cast<const char*>(err->GetBufferPointer()));
                err->Release();
            }
            return false;
        }
        if (err) err->Release();
        return true;
    }

    void rebuildRasterizerStatesLocked() {
        if (!device_) return;
        for (int i = 0; i < 3; ++i) {
            if (rs_states_[i]) { rs_states_[i]->Release(); rs_states_[i] = nullptr; }
            if (rs_wire_states_[i]) { rs_wire_states_[i]->Release(); rs_wire_states_[i] = nullptr; }
            D3D11_RASTERIZER_DESC rd{};
            rd.FillMode = D3D11_FILL_SOLID;
            rd.ScissorEnable = TRUE;
            rd.DepthClipEnable = FALSE;
            rd.MultisampleEnable = (msaa_samples_ > 1) ? TRUE : FALSE;
            if (i == 0) {
                rd.CullMode = D3D11_CULL_NONE;
                rd.FrontCounterClockwise = FALSE;
            } else if (i == 1) {
                rd.CullMode = D3D11_CULL_BACK;
                rd.FrontCounterClockwise = TRUE;  // culls CW (PSP cull_mode == 0)
            } else {
                rd.CullMode = D3D11_CULL_BACK;
                rd.FrontCounterClockwise = FALSE; // culls CCW (PSP cull_mode == 1)
            }
            device_->CreateRasterizerState(&rd, &rs_states_[i]);
            rd.FillMode = D3D11_FILL_WIREFRAME;
            device_->CreateRasterizerState(&rd, &rs_wire_states_[i]);
        }
    }

    void rebuildSamplersLocked() {
        if (!device_) return;
        const bool force_nearest = (tex_filter_mode_ == "nearest");
        UINT aniso = 1;
        if (tex_filter_mode_ == "aniso4") aniso = 4;
        else if (tex_filter_mode_ == "aniso8") aniso = 8;
        else if (tex_filter_mode_ == "aniso16") aniso = 16;

        for (int i = 0; i < 8; ++i) {
            if (samplers_[i]) { samplers_[i]->Release(); samplers_[i] = nullptr; }
            D3D11_SAMPLER_DESC sd{};
            const bool want_linear = (!force_nearest) && ((i & 4) != 0);
            if (want_linear && aniso > 1) {
                sd.Filter = D3D11_FILTER_ANISOTROPIC;
                sd.MaxAnisotropy = aniso;
            } else {
                sd.Filter = want_linear ? D3D11_FILTER_MIN_MAG_MIP_LINEAR : D3D11_FILTER_MIN_MAG_MIP_POINT;
            }
            sd.AddressU = (i & 1) ? D3D11_TEXTURE_ADDRESS_CLAMP : D3D11_TEXTURE_ADDRESS_WRAP;
            sd.AddressV = (i & 2) ? D3D11_TEXTURE_ADDRESS_CLAMP : D3D11_TEXTURE_ADDRESS_WRAP;
            sd.AddressW = D3D11_TEXTURE_ADDRESS_WRAP;
            sd.MaxLOD = D3D11_FLOAT32_MAX;
            device_->CreateSamplerState(&sd, &samplers_[i]);
        }
    }

    bool ensureInitializedLocked() {
        if (ready_) return true;
        if (init_attempted_) return false;
        init_attempted_ = true;

        const D3D_FEATURE_LEVEL levels[] = {
            D3D_FEATURE_LEVEL_11_0,
            D3D_FEATURE_LEVEL_10_1,
            D3D_FEATURE_LEVEL_10_0
        };
        D3D_FEATURE_LEVEL chosen{};
        HRESULT hr = D3D11CreateDevice(nullptr, D3D_DRIVER_TYPE_HARDWARE, nullptr, 0,
                                       levels, 3, D3D11_SDK_VERSION, &device_, &chosen, &ctx_);
        const char* drv_name = "HARDWARE";
        if (FAILED(hr)) {
            HRESULT hr_hw = hr;
            hr = D3D11CreateDevice(nullptr, D3D_DRIVER_TYPE_WARP, nullptr, 0,
                                   levels, 3, D3D11_SDK_VERSION, &device_, &chosen, &ctx_);
            drv_name = "WARP";
            if (FAILED(hr)) {
                std::snprintf(last_error_, sizeof(last_error_), "D3D11CreateDevice hw=0x%08X warp=0x%08X",
                              static_cast<unsigned>(hr_hw), static_cast<unsigned>(hr));
            }
        }
        if (FAILED(hr) || !device_ || !ctx_) {
            std::fprintf(stderr, "[d3d11] D3D11CreateDevice failed: hr=0x%08X\n", static_cast<unsigned>(hr));
            return false;
        }

        ID3DBlob* vs_blob = nullptr;
        ID3DBlob* ps_blob = nullptr;
        ID3DBlob* pvs_blob = nullptr;
        ID3DBlob* pps_blob = nullptr;
        if (!compileShader(HLSL_GE, "VSMain", "vs_4_0", &vs_blob) ||
            !compileShader(HLSL_GE, "PSMain", "ps_4_0", &ps_blob) ||
            !compileShader(HLSL_PRESENT, "PresentVS", "vs_4_0", &pvs_blob) ||
            !compileShader(HLSL_PRESENT, "PresentPS", "ps_4_0", &pps_blob)) {
            if (vs_blob) vs_blob->Release();
            if (ps_blob) ps_blob->Release();
            if (pvs_blob) pvs_blob->Release();
            if (pps_blob) pps_blob->Release();
            return false;
        }

        device_->CreateVertexShader(vs_blob->GetBufferPointer(), vs_blob->GetBufferSize(), nullptr, &vs_);
        device_->CreatePixelShader(ps_blob->GetBufferPointer(), ps_blob->GetBufferSize(), nullptr, &ps_);
        device_->CreateVertexShader(pvs_blob->GetBufferPointer(), pvs_blob->GetBufferSize(), nullptr, &present_vs_);
        device_->CreatePixelShader(pps_blob->GetBufferPointer(), pps_blob->GetBufferSize(), nullptr, &present_ps_);

        const D3D11_INPUT_ELEMENT_DESC layout_desc[] = {
            {"POSITION", 0, DXGI_FORMAT_R32G32B32A32_FLOAT, 0, 0,  D3D11_INPUT_PER_VERTEX_DATA, 0},
            {"TEXCOORD", 0, DXGI_FORMAT_R32G32_FLOAT,       0, 16, D3D11_INPUT_PER_VERTEX_DATA, 0},
            {"COLOR",    0, DXGI_FORMAT_R8G8B8A8_UNORM,     0, 24, D3D11_INPUT_PER_VERTEX_DATA, 0},
        };
        device_->CreateInputLayout(layout_desc, 3, vs_blob->GetBufferPointer(), vs_blob->GetBufferSize(), &input_layout_);
        vs_blob->Release();
        ps_blob->Release();
        pvs_blob->Release();
        pps_blob->Release();

        D3D11_BUFFER_DESC cbd{};
        cbd.ByteWidth = sizeof(PsCbData);
        cbd.Usage = D3D11_USAGE_DYNAMIC;
        cbd.BindFlags = D3D11_BIND_CONSTANT_BUFFER;
        cbd.CPUAccessFlags = D3D11_CPU_ACCESS_WRITE;
        device_->CreateBuffer(&cbd, nullptr, &ps_cb_);

        D3D11_BUFFER_DESC pcbd{};
        pcbd.ByteWidth = sizeof(PresentCbData);
        pcbd.Usage = D3D11_USAGE_DYNAMIC;
        pcbd.BindFlags = D3D11_BIND_CONSTANT_BUFFER;
        pcbd.CPUAccessFlags = D3D11_CPU_ACCESS_WRITE;
        device_->CreateBuffer(&pcbd, nullptr, &present_cb_);

        ensureVertexBufferLocked(65536);

        rebuildRasterizerStatesLocked();

        {
            D3D11_RASTERIZER_DESC prd{};
            prd.FillMode = D3D11_FILL_SOLID;
            prd.CullMode = D3D11_CULL_NONE;
            prd.ScissorEnable = FALSE;
            prd.DepthClipEnable = FALSE;
            device_->CreateRasterizerState(&prd, &rs_present_);

            D3D11_DEPTH_STENCIL_DESC pdsd{};
            pdsd.DepthEnable = FALSE;
            pdsd.DepthWriteMask = D3D11_DEPTH_WRITE_MASK_ZERO;
            pdsd.DepthFunc = D3D11_COMPARISON_ALWAYS;
            device_->CreateDepthStencilState(&pdsd, &dss_present_);

            D3D11_BLEND_DESC pbd{};
            pbd.RenderTarget[0].BlendEnable = FALSE;
            pbd.RenderTarget[0].RenderTargetWriteMask = D3D11_COLOR_WRITE_ENABLE_ALL;
            device_->CreateBlendState(&pbd, &bs_present_);

            D3D11_BLEND_DESC hbd{};
            hbd.RenderTarget[0].BlendEnable = TRUE;
            hbd.RenderTarget[0].SrcBlend = D3D11_BLEND_SRC_ALPHA;
            hbd.RenderTarget[0].DestBlend = D3D11_BLEND_INV_SRC_ALPHA;
            hbd.RenderTarget[0].BlendOp = D3D11_BLEND_OP_ADD;
            hbd.RenderTarget[0].SrcBlendAlpha = D3D11_BLEND_ONE;
            hbd.RenderTarget[0].DestBlendAlpha = D3D11_BLEND_ZERO;
            hbd.RenderTarget[0].BlendOpAlpha = D3D11_BLEND_OP_ADD;
            hbd.RenderTarget[0].RenderTargetWriteMask = D3D11_COLOR_WRITE_ENABLE_ALL;
            device_->CreateBlendState(&hbd, &bs_hud_);

            D3D11_SAMPLER_DESC psd{};
            psd.Filter = D3D11_FILTER_MIN_MAG_MIP_LINEAR;
            psd.AddressU = D3D11_TEXTURE_ADDRESS_CLAMP;
            psd.AddressV = D3D11_TEXTURE_ADDRESS_CLAMP;
            psd.AddressW = D3D11_TEXTURE_ADDRESS_CLAMP;
            psd.MaxLOD = D3D11_FLOAT32_MAX;
            device_->CreateSamplerState(&psd, &present_smp_);
        }

        rebuildSamplersLocked();

        ready_ = (vs_ && ps_ && present_vs_ && present_ps_ && input_layout_ && vb_ && ps_cb_);
        if (ready_) {
            std::snprintf(last_error_, sizeof(last_error_), "%s FL=0x%x", drv_name, static_cast<unsigned>(chosen));
            std::printf("[d3d11] Initialized Direct3D 11 (%s, FL=0x%x)\n", drv_name, static_cast<unsigned>(chosen));
        } else if (last_error_[0] == '\0') {
            std::snprintf(last_error_, sizeof(last_error_), "incomplete objects vs=%p ps=%p pvs=%p pps=%p il=%p vb=%p cb=%p",
                          (void*)vs_, (void*)ps_, (void*)present_vs_, (void*)present_ps_, (void*)input_layout_, (void*)vb_, (void*)ps_cb_);
        }
        return ready_;
    }

    bool ensureVertexBufferLocked(size_t count) {
        if (vb_ && count <= vb_cap_) return true;
        size_t new_cap = vb_cap_ ? vb_cap_ : 65536;
        while (new_cap < count) new_cap *= 2;
        if (vb_) { vb_->Release(); vb_ = nullptr; }

        D3D11_BUFFER_DESC desc{};
        desc.ByteWidth = static_cast<UINT>(new_cap * sizeof(D3DVertex));
        desc.Usage = D3D11_USAGE_DYNAMIC;
        desc.BindFlags = D3D11_BIND_VERTEX_BUFFER;
        desc.CPUAccessFlags = D3D11_CPU_ACCESS_WRITE;
        if (FAILED(device_->CreateBuffer(&desc, nullptr, &vb_))) {
            vb_cap_ = 0;
            return false;
        }
        vb_cap_ = new_cap;
        return true;
    }

    HRESULT recreateBackbufferRtvLocked() {
        ID3D11Texture2D* bb = nullptr;
        HRESULT hr = swap_chain_->GetBuffer(0, __uuidof(ID3D11Texture2D), reinterpret_cast<void**>(&bb));
        if (FAILED(hr) || !bb) return hr;
        hr = device_->CreateRenderTargetView(bb, nullptr, &backbuffer_rtv_);
        bb->Release();
        return hr;
    }

    void releaseRenderTargetsLocked() {
        for (auto& kv : color_targets_) {
            if (kv.second.rtv) kv.second.rtv->Release();
            if (kv.second.tex) kv.second.tex->Release();
        }
        color_targets_.clear();

        for (auto& kv : depth_targets_) {
            if (kv.second.dsv) kv.second.dsv->Release();
            if (kv.second.tex) kv.second.tex->Release();
        }
        depth_targets_.clear();

        if (presented_srv_) { presented_srv_->Release(); presented_srv_ = nullptr; }
        if (presented_tex_) { presented_tex_->Release(); presented_tex_ = nullptr; }
        if (staging_tex_) { staging_tex_->Release(); staging_tex_ = nullptr; }
        presented_valid_ = false;
    }

    GpuColorTarget* getOrCreateColorTargetLocked(uint32_t fbp_off) {
        auto it = color_targets_.find(fbp_off);
        if (it != color_targets_.end()) return &it->second;

        D3D11_TEXTURE2D_DESC td{};
        td.Width = static_cast<UINT>(render_w_);
        td.Height = static_cast<UINT>(render_h_);
        td.MipLevels = 1;
        td.ArraySize = 1;
        td.Format = DXGI_FORMAT_R8G8B8A8_UNORM;
        td.SampleDesc.Count = static_cast<UINT>(msaa_samples_);
        td.Usage = D3D11_USAGE_DEFAULT;
        td.BindFlags = (msaa_samples_ > 1)
            ? D3D11_BIND_RENDER_TARGET
            : (D3D11_BIND_RENDER_TARGET | D3D11_BIND_SHADER_RESOURCE);

        GpuColorTarget ct{};
        if (FAILED(device_->CreateTexture2D(&td, nullptr, &ct.tex))) return nullptr;
        if (FAILED(device_->CreateRenderTargetView(ct.tex, nullptr, &ct.rtv))) {
            ct.tex->Release();
            return nullptr;
        }
        const float black[4] = {0.0f, 0.0f, 0.0f, 0.0f};
        ctx_->ClearRenderTargetView(ct.rtv, black);
        auto [ins_it, _] = color_targets_.emplace(fbp_off, ct);
        return &ins_it->second;
    }

    GpuDepthTarget* getOrCreateDepthTargetLocked(uint32_t zbp_off) {
        auto it = depth_targets_.find(zbp_off);
        if (it != depth_targets_.end()) return &it->second;

        D3D11_TEXTURE2D_DESC td{};
        td.Width = static_cast<UINT>(render_w_);
        td.Height = static_cast<UINT>(render_h_);
        td.MipLevels = 1;
        td.ArraySize = 1;
        td.Format = DXGI_FORMAT_D32_FLOAT;
        td.SampleDesc.Count = static_cast<UINT>(msaa_samples_);
        td.Usage = D3D11_USAGE_DEFAULT;
        td.BindFlags = D3D11_BIND_DEPTH_STENCIL;

        GpuDepthTarget dt{};
        if (FAILED(device_->CreateTexture2D(&td, nullptr, &dt.tex))) return nullptr;
        if (FAILED(device_->CreateDepthStencilView(dt.tex, nullptr, &dt.dsv))) {
            dt.tex->Release();
            return nullptr;
        }
        ctx_->ClearDepthStencilView(dt.dsv, D3D11_CLEAR_DEPTH, 0.0f, 0);
        auto [ins_it, _] = depth_targets_.emplace(zbp_off, dt);
        return &ins_it->second;
    }

    bool ensurePresentedTextureLocked() {
        if (presented_tex_ && presented_srv_) return true;
        D3D11_TEXTURE2D_DESC td{};
        td.Width = static_cast<UINT>(render_w_);
        td.Height = static_cast<UINT>(render_h_);
        td.MipLevels = 1;
        td.ArraySize = 1;
        td.Format = DXGI_FORMAT_R8G8B8A8_UNORM;
        td.SampleDesc.Count = 1;
        td.Usage = D3D11_USAGE_DEFAULT;
        td.BindFlags = D3D11_BIND_SHADER_RESOURCE;
        if (FAILED(device_->CreateTexture2D(&td, nullptr, &presented_tex_))) return false;
        if (FAILED(device_->CreateShaderResourceView(presented_tex_, nullptr, &presented_srv_))) {
            presented_tex_->Release();
            presented_tex_ = nullptr;
            return false;
        }
        return true;
    }

    bool ensureDynamicPillTextureLocked(
        ID3D11Texture2D*& tex,
        ID3D11ShaderResourceView*& srv,
        int& tex_w,
        int min_w,
        int max_w,
        int h,
        bool& dirty,
        const char* text) {
        if (!dirty && tex && srv && tex_w > 0) return true;

        std::wstring wtxt;
        if (text && text[0] != '\0') {
            int wlen = MultiByteToWideChar(CP_UTF8, 0, text, -1, nullptr, 0);
            if (wlen > 1) {
                wtxt.resize(static_cast<size_t>(wlen - 1));
                MultiByteToWideChar(CP_UTF8, 0, text, -1, wtxt.data(), wlen - 1);
            }
        }

        HDC hdc = CreateCompatibleDC(nullptr);
        HFONT font = CreateFontW(
            -15, 0, 0, 0, FW_SEMIBOLD, FALSE, FALSE, FALSE,
            DEFAULT_CHARSET, OUT_DEFAULT_PRECIS, CLIP_DEFAULT_PRECIS,
            ANTIALIASED_QUALITY, DEFAULT_PITCH | FF_SWISS, L"Segoe UI");
        HFONT old_font = (hdc && font) ? static_cast<HFONT>(SelectObject(hdc, font)) : nullptr;

        SIZE sz{0, 0};
        TEXTMETRICW tm{};
        if (hdc && !wtxt.empty()) {
            GetTextExtentPoint32W(hdc, wtxt.c_str(), static_cast<int>(wtxt.size()), &sz);
            GetTextMetricsW(hdc, &tm);
        }
        const int desired_w = std::clamp(static_cast<int>(sz.cx) + 28, min_w, max_w);

        if (!tex || !srv || tex_w != desired_w) {
            if (srv) { srv->Release(); srv = nullptr; }
            if (tex) { tex->Release(); tex = nullptr; }
            tex_w = 0;

            D3D11_TEXTURE2D_DESC td{};
            td.Width = static_cast<UINT>(desired_w);
            td.Height = static_cast<UINT>(h);
            td.MipLevels = 1;
            td.ArraySize = 1;
            td.Format = DXGI_FORMAT_R8G8B8A8_UNORM;
            td.SampleDesc.Count = 1;
            td.Usage = D3D11_USAGE_DYNAMIC;
            td.BindFlags = D3D11_BIND_SHADER_RESOURCE;
            td.CPUAccessFlags = D3D11_CPU_ACCESS_WRITE;
            if (FAILED(device_->CreateTexture2D(&td, nullptr, &tex))) {
                if (old_font) SelectObject(hdc, old_font);
                if (font) DeleteObject(font);
                if (hdc) DeleteDC(hdc);
                return false;
            }
            if (FAILED(device_->CreateShaderResourceView(tex, nullptr, &srv))) {
                tex->Release();
                tex = nullptr;
                if (old_font) SelectObject(hdc, old_font);
                if (font) DeleteObject(font);
                if (hdc) DeleteDC(hdc);
                return false;
            }
            tex_w = desired_w;
        }

        const int w = desired_w;
        BITMAPINFO bmi{};
        bmi.bmiHeader.biSize = sizeof(BITMAPINFOHEADER);
        bmi.bmiHeader.biWidth = w;
        bmi.bmiHeader.biHeight = -h;
        bmi.bmiHeader.biPlanes = 1;
        bmi.bmiHeader.biBitCount = 32;
        bmi.bmiHeader.biCompression = BI_RGB;

        void* dib_bits = nullptr;
        HBITMAP bmp = hdc ? CreateDIBSection(hdc, &bmi, DIB_RGB_COLORS, &dib_bits, nullptr, 0) : nullptr;
        HBITMAP old_bmp = (hdc && bmp) ? static_cast<HBITMAP>(SelectObject(hdc, bmp)) : nullptr;
        if (bmp && dib_bits && !wtxt.empty()) {
            std::memset(dib_bits, 0, static_cast<size_t>(w) * static_cast<size_t>(h) * 4u);
            SetBkMode(hdc, TRANSPARENT);
            SetTextColor(hdc, RGB(255, 255, 255));
            const int tx = std::max(10, (w - static_cast<int>(sz.cx)) / 2);
            const int ty = (h - static_cast<int>(tm.tmHeight)) / 2;
            RECT rc{2, 1, w - 2, h - 1};
            ExtTextOutW(hdc, tx, ty, ETO_CLIPPED, &rc, wtxt.c_str(), static_cast<UINT>(wtxt.size()), nullptr);
            GdiFlush();
        }

        D3D11_MAPPED_SUBRESOURCE mapped{};
        if (SUCCEEDED(ctx_->Map(tex, 0, D3D11_MAP_WRITE_DISCARD, 0, &mapped))) {
            const uint32_t* mask_px = static_cast<const uint32_t*>(dib_bits);
            const float cx = (static_cast<float>(w) - 1.0f) * 0.5f;
            const float cy = (static_cast<float>(h) - 1.0f) * 0.5f;
            const float hx = cx - 0.5f;
            const float hy = cy - 0.5f;
            const float rad = 7.0f;

            for (int y = 0; y < h; ++y) {
                uint32_t* row = reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(mapped.pData) + static_cast<size_t>(y) * mapped.RowPitch);
                for (int x = 0; x < w; ++x) {
                    const float px = std::fabs(static_cast<float>(x) - cx) - (hx - rad);
                    const float py = std::fabs(static_cast<float>(y) - cy) - (hy - rad);
                    const float qx = std::max(px, 0.0f);
                    const float qy = std::max(py, 0.0f);
                    const float sdf = std::sqrt(qx * qx + qy * qy) + std::min(std::max(px, py), 0.0f) - rad;

                    const float shape_a = std::clamp(0.5f - sdf, 0.0f, 1.0f);
                    if (shape_a <= 0.001f) {
                        row[x] = 0u;
                        continue;
                    }
                    const float border_a = shape_a * std::clamp(1.0f - std::fabs(sdf + 0.5f), 0.0f, 1.0f);

                    float r = 10.0f;
                    float g = 18.0f;
                    float b = 14.0f;
                    float a = 214.0f * shape_a;

                    if (border_a > 0.001f) {
                        const float ba = border_a * 0.65f;
                        r = r * (1.0f - ba) + 116.0f * ba;
                        g = g * (1.0f - ba) + 242.0f * ba;
                        b = b * (1.0f - ba) + 162.0f * ba;
                        a = std::max(a, 180.0f * border_a);
                    }

                    if (mask_px && x > 0 && y > 0) {
                        const float sh_cov = static_cast<float>((mask_px[(y - 1) * w + (x - 1)] >> 8) & 0xFFu) / 255.0f;
                        if (sh_cov > 0.01f) {
                            const float sa = sh_cov * 0.62f;
                            r *= (1.0f - sa);
                            g *= (1.0f - sa);
                            b *= (1.0f - sa);
                        }
                    }

                    if (mask_px) {
                        const float cov = static_cast<float>((mask_px[y * w + x] >> 8) & 0xFFu) / 255.0f;
                        if (cov > 0.005f) {
                            r = r * (1.0f - cov) + 224.0f * cov;
                            g = g * (1.0f - cov) + 255.0f * cov;
                            b = b * (1.0f - cov) + 234.0f * cov;
                            a = std::max(a, 255.0f * cov * shape_a);
                        }
                    }

                    const uint32_t ur = static_cast<uint32_t>(std::clamp(static_cast<int>(r + 0.5f), 0, 255));
                    const uint32_t ug = static_cast<uint32_t>(std::clamp(static_cast<int>(g + 0.5f), 0, 255));
                    const uint32_t ub = static_cast<uint32_t>(std::clamp(static_cast<int>(b + 0.5f), 0, 255));
                    const uint32_t ua = static_cast<uint32_t>(std::clamp(static_cast<int>(a + 0.5f), 0, 255));
                    row[x] = (ua << 24) | (ub << 16) | (ug << 8) | ur;
                }
            }
            ctx_->Unmap(tex, 0);
            dirty = false;
        }

        if (old_bmp) SelectObject(hdc, old_bmp);
        if (bmp) DeleteObject(bmp);
        if (old_font) SelectObject(hdc, old_font);
        if (font) DeleteObject(font);
        if (hdc) DeleteDC(hdc);
        return true;
    }

    static std::wstring utf8ToWide(const std::string& text) {
        if (text.empty()) return {};
        const int wlen = MultiByteToWideChar(CP_UTF8, 0, text.c_str(), -1, nullptr, 0);
        if (wlen <= 1) return {};
        std::wstring out(static_cast<size_t>(wlen - 1), L'\0');
        MultiByteToWideChar(CP_UTF8, 0, text.c_str(), -1, out.data(), wlen - 1);
        return out;
    }

    static void releasePanelLocked(OverlayPanel& p) {
        if (p.srv) { p.srv->Release(); p.srv = nullptr; }
        if (p.tex) { p.tex->Release(); p.tex = nullptr; }
        p.tex_w = 0;
        p.tex_h = 0;
        p.dirty = true;
    }

    bool ensureDynamicPanelTextureLocked(OverlayPanel& p, int min_w, int max_w, int max_h) {
        if (!p.dirty && p.tex && p.srv && p.tex_w > 0 && p.tex_h > 0) return true;

        std::wstring wtitle = utf8ToWide(p.title);
        std::wstring wfooter = utf8ToWide(p.footer);
        std::vector<std::wstring> wlines;
        wlines.reserve(p.lines.size());
        for (const auto& s : p.lines) {
            wlines.push_back(utf8ToWide(s));
        }

        constexpr int pad_x = 14;
        constexpr int pad_top = 11;
        constexpr int title_h = 22;
        constexpr int sep_gap = 7;
        constexpr int row_h = 20;
        constexpr int pad_bot = 10;
        const int footer_h = wfooter.empty() ? 0 : 22;
        const int overhead = pad_top + title_h + sep_gap + footer_h + pad_bot;

        const int total_rows = static_cast<int>(wlines.size());
        const int max_vis_rows = std::max(1, (max_h - overhead) / row_h);
        const int vis_rows = std::min(total_rows, max_vis_rows);
        int start_row = 0;
        if (total_rows > vis_rows && p.selected_index >= 0) {
            start_row = std::clamp(p.selected_index - vis_rows / 2, 0, total_rows - vis_rows);
        }

        HDC hdc = CreateCompatibleDC(nullptr);
        HFONT f_title = CreateFontW(
            -15, 0, 0, 0, FW_BOLD, FALSE, FALSE, FALSE,
            DEFAULT_CHARSET, OUT_DEFAULT_PRECIS, CLIP_DEFAULT_PRECIS,
            ANTIALIASED_QUALITY, DEFAULT_PITCH | FF_SWISS, L"Segoe UI");
        HFONT f_row = CreateFontW(
            -13, 0, 0, 0, FW_SEMIBOLD, FALSE, FALSE, FALSE,
            DEFAULT_CHARSET, OUT_DEFAULT_PRECIS, CLIP_DEFAULT_PRECIS,
            ANTIALIASED_QUALITY, FIXED_PITCH | FF_MODERN, L"Consolas");
        HFONT f_footer = CreateFontW(
            -12, 0, 0, 0, FW_NORMAL, FALSE, FALSE, FALSE,
            DEFAULT_CHARSET, OUT_DEFAULT_PRECIS, CLIP_DEFAULT_PRECIS,
            ANTIALIASED_QUALITY, DEFAULT_PITCH | FF_SWISS, L"Segoe UI");
        HFONT old_font = nullptr;

        int max_text_w = 0;
        if (hdc) {
            if (f_title && !wtitle.empty()) {
                old_font = static_cast<HFONT>(SelectObject(hdc, f_title));
                SIZE sz{};
                GetTextExtentPoint32W(hdc, wtitle.c_str(), static_cast<int>(wtitle.size()), &sz);
                max_text_w = std::max(max_text_w, static_cast<int>(sz.cx) + 18);
            }
            if (f_row) {
                HFONT prev = static_cast<HFONT>(SelectObject(hdc, f_row));
                if (!old_font) old_font = prev;
                for (const auto& wl : wlines) {
                    if (wl.empty()) continue;
                    SIZE sz{};
                    GetTextExtentPoint32W(hdc, wl.c_str(), static_cast<int>(wl.size()), &sz);
                    max_text_w = std::max(max_text_w, static_cast<int>(sz.cx) + 12);
                }
            }
            if (f_footer && !wfooter.empty()) {
                HFONT prev = static_cast<HFONT>(SelectObject(hdc, f_footer));
                if (!old_font) old_font = prev;
                SIZE sz{};
                GetTextExtentPoint32W(hdc, wfooter.c_str(), static_cast<int>(wfooter.size()), &sz);
                max_text_w = std::max(max_text_w, static_cast<int>(sz.cx) + 8);
            }
        }

        const int desired_w = std::clamp(max_text_w + pad_x * 2, min_w, std::max(min_w, max_w));
        const int desired_h = std::clamp(overhead + vis_rows * row_h, 54, std::max(54, max_h));

        if (!p.tex || !p.srv || p.tex_w != desired_w || p.tex_h != desired_h) {
            releasePanelLocked(p);
            D3D11_TEXTURE2D_DESC td{};
            td.Width = static_cast<UINT>(desired_w);
            td.Height = static_cast<UINT>(desired_h);
            td.MipLevels = 1;
            td.ArraySize = 1;
            td.Format = DXGI_FORMAT_R8G8B8A8_UNORM;
            td.SampleDesc.Count = 1;
            td.Usage = D3D11_USAGE_DYNAMIC;
            td.BindFlags = D3D11_BIND_SHADER_RESOURCE;
            td.CPUAccessFlags = D3D11_CPU_ACCESS_WRITE;
            if (FAILED(device_->CreateTexture2D(&td, nullptr, &p.tex))) {
                if (old_font && hdc) SelectObject(hdc, old_font);
                if (f_title) DeleteObject(f_title);
                if (f_row) DeleteObject(f_row);
                if (f_footer) DeleteObject(f_footer);
                if (hdc) DeleteDC(hdc);
                return false;
            }
            if (FAILED(device_->CreateShaderResourceView(p.tex, nullptr, &p.srv))) {
                p.tex->Release();
                p.tex = nullptr;
                if (old_font && hdc) SelectObject(hdc, old_font);
                if (f_title) DeleteObject(f_title);
                if (f_row) DeleteObject(f_row);
                if (f_footer) DeleteObject(f_footer);
                if (hdc) DeleteDC(hdc);
                return false;
            }
            p.tex_w = desired_w;
            p.tex_h = desired_h;
        }

        const int w = desired_w;
        const int h = desired_h;
        BITMAPINFO bmi{};
        bmi.bmiHeader.biSize = sizeof(BITMAPINFOHEADER);
        bmi.bmiHeader.biWidth = w;
        bmi.bmiHeader.biHeight = -h;
        bmi.bmiHeader.biPlanes = 1;
        bmi.bmiHeader.biBitCount = 32;
        bmi.bmiHeader.biCompression = BI_RGB;

        void* dib_bits = nullptr;
        HBITMAP bmp = hdc ? CreateDIBSection(hdc, &bmi, DIB_RGB_COLORS, &dib_bits, nullptr, 0) : nullptr;
        HBITMAP old_bmp = (hdc && bmp) ? static_cast<HBITMAP>(SelectObject(hdc, bmp)) : nullptr;

        const int sep_y = pad_top + title_h + 1;
        const int rows_y0 = pad_top + title_h + sep_gap;
        const int footer_y0 = rows_y0 + vis_rows * row_h + 4;
        int sel_vis_idx = -1;

        if (bmp && dib_bits) {
            std::memset(dib_bits, 0, static_cast<size_t>(w) * static_cast<size_t>(h) * 4u);
            SetBkMode(hdc, TRANSPARENT);
            SetTextColor(hdc, RGB(255, 255, 255));

            if (f_title && !wtitle.empty()) {
                SelectObject(hdc, f_title);
                std::wstring hdr = wtitle;
                if (total_rows > vis_rows) {
                    hdr += L" [" + std::to_wstring(start_row + 1) + L"-" +
                           std::to_wstring(start_row + vis_rows) + L"/" + std::to_wstring(total_rows) + L"]";
                }
                RECT trc{pad_x, pad_top, w - pad_x, pad_top + title_h};
                DrawTextW(hdc, hdr.c_str(), static_cast<int>(hdr.size()), &trc,
                          DT_LEFT | DT_VCENTER | DT_SINGLELINE | DT_END_ELLIPSIS | DT_NOPREFIX);
            }

            if (f_row) {
                SelectObject(hdc, f_row);
                for (int vi = 0; vi < vis_rows; ++vi) {
                    const int idx = start_row + vi;
                    if (idx == p.selected_index) sel_vis_idx = vi;
                    const int ry = rows_y0 + vi * row_h;
                    RECT rrc{pad_x + 4, ry, w - pad_x - 2, ry + row_h};
                    const std::wstring& wl = wlines[static_cast<size_t>(idx)];
                    if (!wl.empty()) {
                        DrawTextW(hdc, wl.c_str(), static_cast<int>(wl.size()), &rrc,
                                  DT_LEFT | DT_VCENTER | DT_SINGLELINE | DT_END_ELLIPSIS | DT_NOPREFIX);
                    }
                }
            }

            if (f_footer && !wfooter.empty()) {
                SelectObject(hdc, f_footer);
                RECT frc{pad_x, footer_y0, w - pad_x, h - pad_bot + 2};
                DrawTextW(hdc, wfooter.c_str(), static_cast<int>(wfooter.size()), &frc,
                          DT_LEFT | DT_VCENTER | DT_SINGLELINE | DT_END_ELLIPSIS | DT_NOPREFIX);
            }
            GdiFlush();
        }

        D3D11_MAPPED_SUBRESOURCE mapped{};
        if (SUCCEEDED(ctx_->Map(p.tex, 0, D3D11_MAP_WRITE_DISCARD, 0, &mapped))) {
            const uint32_t* mask_px = static_cast<const uint32_t*>(dib_bits);
            const float cx = (static_cast<float>(w) - 1.0f) * 0.5f;
            const float cy = (static_cast<float>(h) - 1.0f) * 0.5f;
            const float hx = cx - 0.5f;
            const float hy = cy - 0.5f;
            const float rad = 9.0f;
            const int sel_y0 = rows_y0 + sel_vis_idx * row_h;
            const int sel_y1 = sel_y0 + row_h;

            for (int y = 0; y < h; ++y) {
                uint32_t* row = reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(mapped.pData) + static_cast<size_t>(y) * mapped.RowPitch);
                const bool in_title = (y < sep_y);
                const bool in_sep = (y == sep_y);
                const bool in_sel_y = (sel_vis_idx >= 0 && y >= sel_y0 && y < sel_y1);
                const bool in_footer = (!wfooter.empty() && y >= footer_y0);

                for (int x = 0; x < w; ++x) {
                    const float px = std::fabs(static_cast<float>(x) - cx) - (hx - rad);
                    const float py = std::fabs(static_cast<float>(y) - cy) - (hy - rad);
                    const float qx = std::max(px, 0.0f);
                    const float qy = std::max(py, 0.0f);
                    const float sdf = std::sqrt(qx * qx + qy * qy) + std::min(std::max(px, py), 0.0f) - rad;

                    const float shape_a = std::clamp(0.5f - sdf, 0.0f, 1.0f);
                    if (shape_a <= 0.001f) {
                        row[x] = 0u;
                        continue;
                    }
                    const float border_a = shape_a * std::clamp(1.0f - std::fabs(sdf + 0.5f), 0.0f, 1.0f);

                    float r = 10.0f;
                    float g = 18.0f;
                    float b = 14.0f;
                    float a = 228.0f * shape_a;

                    if (in_sep && x >= pad_x && x < w - pad_x) {
                        r = r * 0.65f + 106.0f * 0.35f;
                        g = g * 0.65f + 235.0f * 0.35f;
                        b = b * 0.65f + 156.0f * 0.35f;
                    } else if (in_sel_y && x >= pad_x - 4 && x < w - pad_x + 4) {
                        const float sa = 0.80f * shape_a;
                        r = r * (1.0f - sa) + 34.0f * sa;
                        g = g * (1.0f - sa) + 152.0f * sa;
                        b = b * (1.0f - sa) + 78.0f * sa;
                        a = std::max(a, 240.0f * shape_a);
                    }

                    if (border_a > 0.001f) {
                        const float ba = border_a * 0.72f;
                        r = r * (1.0f - ba) + 116.0f * ba;
                        g = g * (1.0f - ba) + 242.0f * ba;
                        b = b * (1.0f - ba) + 162.0f * ba;
                        a = std::max(a, 200.0f * border_a);
                    }

                    if (mask_px && x > 0 && y > 0) {
                        const float sh_cov = static_cast<float>((mask_px[(y - 1) * w + (x - 1)] >> 8) & 0xFFu) / 255.0f;
                        if (sh_cov > 0.01f) {
                            const float sa = sh_cov * 0.58f;
                            r *= (1.0f - sa);
                            g *= (1.0f - sa);
                            b *= (1.0f - sa);
                        }
                    }

                    if (mask_px) {
                        const float cov = static_cast<float>((mask_px[y * w + x] >> 8) & 0xFFu) / 255.0f;
                        if (cov > 0.005f) {
                            float tr = 224.0f, tg = 246.0f, tb = 232.0f;
                            if (in_title) {
                                tr = 140.0f; tg = 245.0f; tb = 173.0f;
                            } else if (in_sel_y) {
                                tr = 255.0f; tg = 255.0f; tb = 255.0f;
                            } else if (in_footer) {
                                tr = 152.0f; tg = 192.0f; tb = 168.0f;
                            }
                            r = r * (1.0f - cov) + tr * cov;
                            g = g * (1.0f - cov) + tg * cov;
                            b = b * (1.0f - cov) + tb * cov;
                            a = std::max(a, 255.0f * cov * shape_a);
                        }
                    }

                    const uint32_t ur = static_cast<uint32_t>(std::clamp(static_cast<int>(r + 0.5f), 0, 255));
                    const uint32_t ug = static_cast<uint32_t>(std::clamp(static_cast<int>(g + 0.5f), 0, 255));
                    const uint32_t ub = static_cast<uint32_t>(std::clamp(static_cast<int>(b + 0.5f), 0, 255));
                    const uint32_t ua = static_cast<uint32_t>(std::clamp(static_cast<int>(a + 0.5f), 0, 255));
                    row[x] = (ua << 24) | (ub << 16) | (ug << 8) | ur;
                }
            }
            ctx_->Unmap(p.tex, 0);
            p.dirty = false;
        }

        if (old_bmp) SelectObject(hdc, old_bmp);
        if (bmp) DeleteObject(bmp);
        if (old_font && hdc) SelectObject(hdc, old_font);
        if (f_title) DeleteObject(f_title);
        if (f_row) DeleteObject(f_row);
        if (f_footer) DeleteObject(f_footer);
        if (hdc) DeleteDC(hdc);
        return true;
    }

    void drawHudQuadLocked(ID3D11ShaderResourceView* srv, float x, float y, float qw, float qh, float alpha_mul) {
        if (!srv || !bs_hud_) return;
        D3D11_VIEWPORT hvp{};
        hvp.TopLeftX = x;
        hvp.TopLeftY = y;
        hvp.Width = qw;
        hvp.Height = qh;
        hvp.MinDepth = 0.0f;
        hvp.MaxDepth = 1.0f;
        ctx_->RSSetViewports(1, &hvp);
        ctx_->RSSetState(rs_present_);
        ctx_->OMSetDepthStencilState(dss_present_, 0);
        const float bf[4] = {1.0f, 1.0f, 1.0f, 1.0f};
        ctx_->OMSetBlendState(bs_hud_, bf, 0xFFFFFFFFu);

        ctx_->IASetPrimitiveTopology(D3D11_PRIMITIVE_TOPOLOGY_TRIANGLELIST);
        ctx_->IASetInputLayout(nullptr);
        ctx_->VSSetShader(present_vs_, nullptr, 0);
        ctx_->PSSetShader(present_ps_, nullptr, 0);
        if (present_cb_) {
            PresentCbData hcb{};
            hcb.alpha_mul = std::clamp(alpha_mul, 0.0f, 1.0f);
            D3D11_MAPPED_SUBRESOURCE hcb_map{};
            if (SUCCEEDED(ctx_->Map(present_cb_, 0, D3D11_MAP_WRITE_DISCARD, 0, &hcb_map))) {
                std::memcpy(hcb_map.pData, &hcb, sizeof(hcb));
                ctx_->Unmap(present_cb_, 0);
            }
            ctx_->PSSetConstantBuffers(0, 1, &present_cb_);
        }
        ctx_->PSSetShaderResources(0, 1, &srv);
        ctx_->PSSetSamplers(0, 1, &present_smp_);
        ctx_->Draw(3, 0);

        ID3D11ShaderResourceView* null_srv = nullptr;
        ctx_->PSSetShaderResources(0, 1, &null_srv);
    }

    bool ensureStagingTextureLocked() {
        if (staging_tex_) return true;
        D3D11_TEXTURE2D_DESC td{};
        td.Width = static_cast<UINT>(render_w_);
        td.Height = static_cast<UINT>(render_h_);
        td.MipLevels = 1;
        td.ArraySize = 1;
        td.Format = DXGI_FORMAT_R8G8B8A8_UNORM;
        td.SampleDesc.Count = 1;
        td.Usage = D3D11_USAGE_STAGING;
        td.CPUAccessFlags = D3D11_CPU_ACCESS_READ;
        return SUCCEEDED(device_->CreateTexture2D(&td, nullptr, &staging_tex_));
    }

    void releaseTexturesLocked(const std::vector<uint64_t>& ids) {
        for (uint64_t id : ids) {
            auto it = gpu_textures_.find(id);
            if (it != gpu_textures_.end()) {
                if (it->second.srv) it->second.srv->Release();
                if (it->second.tex) it->second.tex->Release();
                gpu_textures_.erase(it);
            }
        }
    }

    ID3D11ShaderResourceView* getOrUploadTextureLocked(const GpuDrawCmd& cmd) {
        auto it = gpu_textures_.find(cmd.tex_id);
        if (it != gpu_textures_.end()) return it->second.srv;

        if (!cmd.tex_rgba || cmd.tex_w == 0 || cmd.tex_h == 0) return nullptr;
        const size_t need = static_cast<size_t>(cmd.tex_w) * static_cast<size_t>(cmd.tex_h);
        if (cmd.tex_rgba->size() < need) return nullptr;

        D3D11_TEXTURE2D_DESC td{};
        td.Width = cmd.tex_w;
        td.Height = cmd.tex_h;
        td.MipLevels = 1;
        td.ArraySize = 1;
        td.Format = DXGI_FORMAT_R8G8B8A8_UNORM;
        td.SampleDesc.Count = 1;
        td.Usage = D3D11_USAGE_IMMUTABLE;
        td.BindFlags = D3D11_BIND_SHADER_RESOURCE;

        D3D11_SUBRESOURCE_DATA init{};
        init.pSysMem = cmd.tex_rgba->data();
        init.SysMemPitch = cmd.tex_w * 4u;

        GpuTexture gt{};
        if (FAILED(device_->CreateTexture2D(&td, &init, &gt.tex))) return nullptr;
        if (FAILED(device_->CreateShaderResourceView(gt.tex, nullptr, &gt.srv))) {
            gt.tex->Release();
            return nullptr;
        }
        gpu_textures_.emplace(cmd.tex_id, gt);
        return gt.srv;
    }

    ID3D11DepthStencilState* getOrCreateDepthStencilStateLocked(bool depth_enable, bool depth_write, uint8_t depth_func) {
        const uint32_t key = (depth_enable ? 1u : 0u) | ((depth_write ? 1u : 0u) << 1) | ((static_cast<uint32_t>(depth_func) & 7u) << 2);
        auto it = dss_cache_.find(key);
        if (it != dss_cache_.end()) return it->second;

        static constexpr D3D11_COMPARISON_FUNC cmp_map[8] = {
            D3D11_COMPARISON_NEVER,
            D3D11_COMPARISON_ALWAYS,
            D3D11_COMPARISON_EQUAL,
            D3D11_COMPARISON_NOT_EQUAL,
            D3D11_COMPARISON_LESS,
            D3D11_COMPARISON_LESS_EQUAL,
            D3D11_COMPARISON_GREATER,
            D3D11_COMPARISON_GREATER_EQUAL
        };
        D3D11_DEPTH_STENCIL_DESC dsd{};
        dsd.DepthEnable = depth_enable ? TRUE : FALSE;
        dsd.DepthWriteMask = (depth_enable && depth_write) ? D3D11_DEPTH_WRITE_MASK_ALL : D3D11_DEPTH_WRITE_MASK_ZERO;
        dsd.DepthFunc = depth_enable ? cmp_map[depth_func & 7u] : D3D11_COMPARISON_ALWAYS;
        ID3D11DepthStencilState* dss = nullptr;
        device_->CreateDepthStencilState(&dsd, &dss);
        dss_cache_.emplace(key, dss);
        return dss;
    }

    static D3D11_BLEND mapPspBlendFactor(uint32_t func, bool is_src, uint32_t fix, uint32_t custom_ref, bool has_custom_ref) {
        switch (func) {
            case 0:  return is_src ? D3D11_BLEND_DEST_COLOR : D3D11_BLEND_SRC_COLOR;
            case 1:  return is_src ? D3D11_BLEND_INV_DEST_COLOR : D3D11_BLEND_INV_SRC_COLOR;
            case 2:  return D3D11_BLEND_SRC_ALPHA;
            case 3:  return D3D11_BLEND_INV_SRC_ALPHA;
            case 4:  return D3D11_BLEND_DEST_ALPHA;
            case 5:  return D3D11_BLEND_INV_DEST_ALPHA;
            case 6:  return D3D11_BLEND_SRC_ALPHA;
            case 7:  return D3D11_BLEND_INV_SRC_ALPHA;
            case 8:  return D3D11_BLEND_DEST_ALPHA;
            case 9:  return D3D11_BLEND_INV_DEST_ALPHA;
            case 10: {
                const uint32_t rgb = fix & 0x00FFFFFFu;
                if (rgb == 0u) return D3D11_BLEND_ZERO;
                if (rgb == 0x00FFFFFFu) return D3D11_BLEND_ONE;
                if (has_custom_ref && rgb == ((~custom_ref) & 0x00FFFFFFu)) {
                    return D3D11_BLEND_INV_BLEND_FACTOR;
                }
                return D3D11_BLEND_BLEND_FACTOR;
            }
            default: return D3D11_BLEND_ONE;
        }
    }

    ID3D11BlendState* getOrCreateBlendStateLocked(bool color_write, bool blend_enable,
                                                   uint32_t blend_mode, uint32_t fix_a, uint32_t fix_b,
                                                   uint64_t& out_key, float out_factor[4],
                                                   uint32_t& out_bf_a, uint32_t& out_bf_b) {
        const uint8_t write_mask = color_write ? D3D11_COLOR_WRITE_ENABLE_ALL : 0;
        if (!color_write || !blend_enable) {
            out_bf_a = 0;
            out_bf_b = 0;
            out_factor[0] = out_factor[1] = out_factor[2] = out_factor[3] = 1.0f;
            out_key = static_cast<uint64_t>(write_mask) << 20;
            auto it = bs_cache_.find(out_key);
            if (it != bs_cache_.end()) return it->second;

            D3D11_BLEND_DESC bd{};
            bd.RenderTarget[0].BlendEnable = FALSE;
            bd.RenderTarget[0].RenderTargetWriteMask = write_mask;
            ID3D11BlendState* bs = nullptr;
            device_->CreateBlendState(&bd, &bs);
            bs_cache_.emplace(out_key, bs);
            return bs;
        }

        const uint32_t src_func = blend_mode & 0xFu;
        const uint32_t dst_func = (blend_mode >> 4) & 0xFu;
        const uint32_t bop = (blend_mode >> 8) & 0xFu;

        static constexpr D3D11_BLEND_OP op_map[6] = {
            D3D11_BLEND_OP_ADD,
            D3D11_BLEND_OP_SUBTRACT,
            D3D11_BLEND_OP_REV_SUBTRACT,
            D3D11_BLEND_OP_MIN,
            D3D11_BLEND_OP_MAX,
            D3D11_BLEND_OP_SUBTRACT
        };
        const D3D11_BLEND_OP d3d_op = (bop < 6u) ? op_map[bop] : D3D11_BLEND_OP_ADD;

        uint32_t custom_rgb = 0;
        bool has_custom = false;
        if (src_func == 10u && (fix_a & 0xFFFFFFu) != 0u && (fix_a & 0xFFFFFFu) != 0xFFFFFFu) {
            custom_rgb = fix_a & 0xFFFFFFu;
            has_custom = true;
        } else if (dst_func == 10u && (fix_b & 0xFFFFFFu) != 0u && (fix_b & 0xFFFFFFu) != 0xFFFFFFu) {
            custom_rgb = fix_b & 0xFFFFFFu;
            has_custom = true;
        }

        D3D11_BLEND src_b = D3D11_BLEND_ONE;
        D3D11_BLEND dst_b = D3D11_BLEND_ONE;
        if (bop != 3u && bop != 4u) {
            src_b = mapPspBlendFactor(src_func, true, fix_a, custom_rgb, false);
            dst_b = mapPspBlendFactor(dst_func, false, fix_b, custom_rgb, has_custom);
        }

        out_bf_a = has_custom ? custom_rgb : 0u;
        out_bf_b = 0u;
        if (has_custom) {
            out_factor[0] = static_cast<float>(custom_rgb & 0xFFu) / 255.0f;
            out_factor[1] = static_cast<float>((custom_rgb >> 8) & 0xFFu) / 255.0f;
            out_factor[2] = static_cast<float>((custom_rgb >> 16) & 0xFFu) / 255.0f;
            out_factor[3] = 1.0f;
        } else {
            out_factor[0] = out_factor[1] = out_factor[2] = out_factor[3] = 1.0f;
        }

        out_key = 1ULL |
                  (static_cast<uint64_t>(src_b) << 1) |
                  (static_cast<uint64_t>(dst_b) << 7) |
                  (static_cast<uint64_t>(d3d_op) << 13) |
                  (static_cast<uint64_t>(write_mask) << 20);
        auto it = bs_cache_.find(out_key);
        if (it != bs_cache_.end()) return it->second;

        D3D11_BLEND_DESC bd{};
        bd.RenderTarget[0].BlendEnable = TRUE;
        bd.RenderTarget[0].SrcBlend = src_b;
        bd.RenderTarget[0].DestBlend = dst_b;
        bd.RenderTarget[0].BlendOp = d3d_op;
        bd.RenderTarget[0].SrcBlendAlpha = D3D11_BLEND_ZERO;
        bd.RenderTarget[0].DestBlendAlpha = D3D11_BLEND_ONE;
        bd.RenderTarget[0].BlendOpAlpha = D3D11_BLEND_OP_ADD;
        bd.RenderTarget[0].RenderTargetWriteMask = write_mask;
        ID3D11BlendState* bs = nullptr;
        device_->CreateBlendState(&bd, &bs);
        bs_cache_.emplace(out_key, bs);
        return bs;
    }
};

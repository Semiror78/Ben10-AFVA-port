#pragma once

#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>
#include <dwrite.h>

#include <algorithm>
#include <cmath>
#include <cstdint>
#include <filesystem>
#include <memory>
#include <mutex>
#include <unordered_map>
#include <vector>

// Dynamic 4x HD glyph rasterizer using Windows DirectWrite for replacement TTF fonts (e.g. Cyrillic Exo 2 Bold).
class PspHdFontRasterizer {
public:
    static constexpr uint32_t kScale = 4u;

    PspHdFontRasterizer() = default;
    ~PspHdFontRasterizer() { shutdown(); }

    PspHdFontRasterizer(const PspHdFontRasterizer&) = delete;
    PspHdFontRasterizer& operator=(const PspHdFontRasterizer&) = delete;

    bool isReady() const { return ready_; }

    bool initFromFile(const std::filesystem::path& ttf_path) {
        std::lock_guard<std::mutex> lk(mu_);
        shutdownLocked();

        std::error_code ec;
        if (ttf_path.empty() || !std::filesystem::is_regular_file(ttf_path, ec)) {
            return false;
        }

        dwrite_dll_ = LoadLibraryW(L"dwrite.dll");
        if (!dwrite_dll_) return false;

        using PFN_DWriteCreateFactory = HRESULT(WINAPI*)(DWRITE_FACTORY_TYPE, REFIID, IUnknown**);
        auto pfnCreate = reinterpret_cast<PFN_DWriteCreateFactory>(
            GetProcAddress(dwrite_dll_, "DWriteCreateFactory"));
        if (!pfnCreate) {
            shutdownLocked();
            return false;
        }

        HRESULT hr = pfnCreate(
            DWRITE_FACTORY_TYPE_SHARED,
            __uuidof(IDWriteFactory),
            reinterpret_cast<IUnknown**>(&factory_));
        if (FAILED(hr) || !factory_) {
            shutdownLocked();
            return false;
        }

        const std::wstring wpath = ttf_path.wstring();
        hr = factory_->CreateFontFileReference(wpath.c_str(), nullptr, &font_file_);
        if (FAILED(hr) || !font_file_) {
            shutdownLocked();
            return false;
        }

        BOOL is_supported = FALSE;
        DWRITE_FONT_FILE_TYPE file_type = DWRITE_FONT_FILE_TYPE_UNKNOWN;
        DWRITE_FONT_FACE_TYPE face_type = DWRITE_FONT_FACE_TYPE_UNKNOWN;
        UINT32 num_faces = 0;
        hr = font_file_->Analyze(&is_supported, &file_type, &face_type, &num_faces);
        if (FAILED(hr) || !is_supported || num_faces == 0) {
            shutdownLocked();
            return false;
        }

        IDWriteFontFile* files[1] = {font_file_};
        hr = factory_->CreateFontFace(face_type, 1u, files, 0u, DWRITE_FONT_SIMULATIONS_NONE, &font_face_);
        if (FAILED(hr) || !font_face_) {
            shutdownLocked();
            return false;
        }

        ready_ = true;
        return true;
    }

    void shutdown() {
        std::lock_guard<std::mutex> lk(mu_);
        shutdownLocked();
    }

    std::shared_ptr<std::vector<uint32_t>> rasterizeGlyph(
        uint32_t codepoint,
        uint32_t font_px_w,
        uint32_t font_px_h,
        uint32_t tex_w,
        uint32_t tex_h,
        uint32_t bmp_w,
        uint32_t bmp_h,
        uint32_t& out_hd_w,
        uint32_t& out_hd_h) {
        out_hd_w = 0;
        out_hd_h = 0;

        if (!ready_ || codepoint < 32u || font_px_w == 0u || font_px_h == 0u) return nullptr;
        if (tex_w < 8u || tex_h < 8u || tex_w > 128u || tex_h > 128u) return nullptr;
        if (bmp_w == 0u || bmp_h == 0u || bmp_w > tex_w || bmp_h > tex_h) return nullptr;

        std::lock_guard<std::mutex> lk(mu_);
        if (!ready_ || !factory_ || !font_face_) return nullptr;

        const uint64_t key =
            (static_cast<uint64_t>(codepoint & 0xFFFFu) << 48) |
            (static_cast<uint64_t>(font_px_w & 0xFFu) << 40) |
            (static_cast<uint64_t>(font_px_h & 0xFFu) << 32) |
            (static_cast<uint64_t>(tex_w & 0xFFu) << 24) |
            (static_cast<uint64_t>(tex_h & 0xFFu) << 16) |
            (static_cast<uint64_t>(bmp_w & 0xFFu) << 8) |
            static_cast<uint64_t>(bmp_h & 0xFFu);

        auto cit = cache_.find(key);
        if (cit != cache_.end()) {
            out_hd_w = tex_w * kScale;
            out_hd_h = tex_h * kScale;
            return cit->second;
        }

        UINT16 glyph_index = 0;
        const UINT32 cp32 = codepoint;
        if (FAILED(font_face_->GetGlyphIndices(&cp32, 1u, &glyph_index)) || glyph_index == 0u) {
            return nullptr;
        }

        const FLOAT advance = 0.0f;
        const DWRITE_GLYPH_OFFSET offset{0.0f, 0.0f};
        DWRITE_GLYPH_RUN run{};
        run.fontFace = font_face_;
        run.fontEmSize = static_cast<FLOAT>(font_px_h) * static_cast<FLOAT>(kScale);
        run.glyphCount = 1u;
        run.glyphIndices = &glyph_index;
        run.glyphAdvances = &advance;
        run.glyphOffsets = &offset;
        run.isSideways = FALSE;
        run.bidiLevel = 0u;

        DWRITE_MATRIX xform{};
        xform.m11 = static_cast<FLOAT>(font_px_w) / static_cast<FLOAT>(font_px_h);
        xform.m22 = 1.0f;

        IDWriteGlyphRunAnalysis* analysis = nullptr;
        HRESULT hr = factory_->CreateGlyphRunAnalysis(
            &run,
            1.0f,
            &xform,
            DWRITE_RENDERING_MODE_NATURAL_SYMMETRIC,
            DWRITE_MEASURING_MODE_NATURAL,
            0.0f,
            0.0f,
            &analysis);
        if (FAILED(hr) || !analysis) {
            return nullptr;
        }

        RECT bounds{};
        hr = analysis->GetAlphaTextureBounds(DWRITE_TEXTURE_CLEARTYPE_3x1, &bounds);
        if (FAILED(hr) || bounds.right <= bounds.left || bounds.bottom <= bounds.top) {
            analysis->Release();
            return nullptr;
        }

        const uint32_t bw = static_cast<uint32_t>(bounds.right - bounds.left);
        const uint32_t bh = static_cast<uint32_t>(bounds.bottom - bounds.top);
        if (bw > 512u || bh > 512u) {
            analysis->Release();
            return nullptr;
        }

        std::vector<uint8_t> raw(static_cast<size_t>(bw) * static_cast<size_t>(bh) * 3u, 0u);
        hr = analysis->CreateAlphaTexture(
            DWRITE_TEXTURE_CLEARTYPE_3x1,
            &bounds,
            raw.data(),
            static_cast<UINT32>(raw.size()));
        analysis->Release();
        if (FAILED(hr)) {
            return nullptr;
        }

        std::vector<uint8_t> src_alpha(static_cast<size_t>(bw) * static_cast<size_t>(bh), 0u);
        uint32_t min_x = bw, min_y = bh, max_x = 0u, max_y = 0u;
        bool any_ink = false;
        for (uint32_t y = 0; y < bh; ++y) {
            for (uint32_t x = 0; x < bw; ++x) {
                const size_t idx = static_cast<size_t>(y) * bw + x;
                const uint32_t a = (static_cast<uint32_t>(raw[idx * 3u + 0u]) +
                                    static_cast<uint32_t>(raw[idx * 3u + 1u]) +
                                    static_cast<uint32_t>(raw[idx * 3u + 2u]) + 1u) / 3u;
                src_alpha[idx] = static_cast<uint8_t>(a);
                if (a >= 4u) {
                    any_ink = true;
                    if (x < min_x) min_x = x;
                    if (y < min_y) min_y = y;
                    if (x > max_x) max_x = x;
                    if (y > max_y) max_y = y;
                }
            }
        }
        if (!any_ink || max_x < min_x || max_y < min_y) {
            return nullptr;
        }

        const uint32_t hd_w = tex_w * kScale;
        const uint32_t hd_h = tex_h * kScale;
        const uint32_t dst_w = bmp_w * kScale;
        const uint32_t dst_h = bmp_h * kScale;
        const uint32_t sw = max_x - min_x + 1u;
        const uint32_t sh = max_y - min_y + 1u;

        // Fill unused texels with white RGB + zero alpha so bilinear sampling never bleeds dark borders.
        auto out_rgba = std::make_shared<std::vector<uint32_t>>(
            static_cast<size_t>(hd_w) * static_cast<size_t>(hd_h), 0x00FFFFFFu);
        uint32_t* dst = out_rgba->data();

        auto sampleAlpha = [&](int32_t sx, int32_t sy) -> float {
            if (sx < 0 || sy < 0 || sx >= static_cast<int32_t>(sw) || sy >= static_cast<int32_t>(sh)) {
                return 0.0f;
            }
            return static_cast<float>(src_alpha[static_cast<size_t>(min_y + sy) * bw + (min_x + sx)]);
        };

        for (uint32_t dy = 0; dy < dst_h; ++dy) {
            const float fy = (static_cast<float>(dy) + 0.5f) * static_cast<float>(sh) / static_cast<float>(dst_h) - 0.5f;
            const int32_t iy = static_cast<int32_t>(std::floor(fy));
            const float ty = fy - static_cast<float>(iy);
            for (uint32_t dx = 0; dx < dst_w; ++dx) {
                const float fx = (static_cast<float>(dx) + 0.5f) * static_cast<float>(sw) / static_cast<float>(dst_w) - 0.5f;
                const int32_t ix = static_cast<int32_t>(std::floor(fx));
                const float tx = fx - static_cast<float>(ix);

                const float a00 = sampleAlpha(ix, iy);
                const float a10 = sampleAlpha(ix + 1, iy);
                const float a01 = sampleAlpha(ix, iy + 1);
                const float a11 = sampleAlpha(ix + 1, iy + 1);
                const float a0 = a00 + (a10 - a00) * tx;
                const float a1 = a01 + (a11 - a01) * tx;
                const float a_lin = a0 + (a1 - a0) * ty;

                uint32_t a_out = 0u;
                if (a_lin > 0.5f) {
                    const float norm = std::clamp(a_lin / 255.0f, 0.0f, 1.0f);
                    a_out = static_cast<uint32_t>(std::clamp(std::lround(std::pow(norm, 0.88f) * 255.0f), 0L, 255L));
                }
                dst[static_cast<size_t>(dy) * hd_w + dx] = (a_out << 24) | 0x00FFFFFFu;
            }
        }

        if (cache_.size() >= 2048u) {
            cache_.clear();
        }
        cache_.emplace(key, out_rgba);
        out_hd_w = hd_w;
        out_hd_h = hd_h;
        return out_rgba;
    }

private:
    void shutdownLocked() {
        ready_ = false;
        cache_.clear();
        if (font_face_) { font_face_->Release(); font_face_ = nullptr; }
        if (font_file_) { font_file_->Release(); font_file_ = nullptr; }
        if (factory_)   { factory_->Release();   factory_ = nullptr; }
        if (dwrite_dll_) {
            FreeLibrary(dwrite_dll_);
            dwrite_dll_ = nullptr;
        }
    }

    std::mutex mu_;
    bool ready_ = false;
    HMODULE dwrite_dll_ = nullptr;
    IDWriteFactory* factory_ = nullptr;
    IDWriteFontFile* font_file_ = nullptr;
    IDWriteFontFace* font_face_ = nullptr;
    std::unordered_map<uint64_t, std::shared_ptr<std::vector<uint32_t>>> cache_;
};

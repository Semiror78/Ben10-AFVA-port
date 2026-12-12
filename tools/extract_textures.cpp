#define WIN32_LEAN_AND_MEAN
#define NOMINMAX
#include <windows.h>
#include <wincodec.h>

#include <algorithm>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <map>
#include <string>
#include <unordered_set>
#include <vector>

#pragma comment(lib, "ole32.lib")
#pragma comment(lib, "windowscodecs.lib")

namespace {

inline uint32_t readU32Le(const uint8_t* p) {
    uint32_t v = 0;
    std::memcpy(&v, p, 4);
    return v;
}

inline uint16_t readU16Le(const uint8_t* p) {
    uint16_t v = 0;
    std::memcpy(&v, p, 2);
    return v;
}

inline uint32_t bswap32(uint32_t v) {
    return ((v & 0x000000FFu) << 24) |
           ((v & 0x0000FF00u) << 8)  |
           ((v & 0x00FF0000u) >> 8)  |
           ((v & 0xFF000000u) >> 24);
}

// Matches runtime/src/arcv_fs.h::decompressLzss
bool decompressLzss(const uint8_t* src, size_t src_sz, std::vector<uint8_t>& out) {
    out.clear();
    if (!src || src_sz < 16u) return false;
    const uint32_t magic = readU32Le(src);
    bool be_hdr = false;
    if (magic == 0x53535a4cu) {
        be_hdr = true;
    } else if (magic != 0x4c5a5353u) {
        return false;
    }
    uint32_t flag4 = readU32Le(src + 4);
    uint32_t comp_len = readU32Le(src + 8);
    uint32_t raw_len = readU32Le(src + 12);
    if (be_hdr) {
        flag4 = bswap32(flag4);
        comp_len = bswap32(comp_len);
        raw_len = bswap32(raw_len);
    }
    if (flag4 != 0u || raw_len == 0u || raw_len > 32u * 1024u * 1024u) return false;
    if (comp_len == raw_len) {
        if (16u + raw_len > src_sz) return false;
        out.assign(src + 16u, src + 16u + raw_len);
        return true;
    }
    if (comp_len > raw_len) return false;

    uint8_t ring[4096]{};
    uint32_t r = 4078u;
    size_t pos = 16u;
    const size_t end = (comp_len > 0u && 16u + comp_len <= src_sz) ? (16u + comp_len) : src_sz;
    uint32_t flags = 0u;
    out.reserve(raw_len);

    while (out.size() < raw_len) {
        flags >>= 1;
        if ((flags & 0x0100u) == 0u) {
            if (pos >= end) break;
            flags = static_cast<uint32_t>(src[pos++]) | 0xFF00u;
        }
        if ((flags & 1u) != 0u) {
            if (pos >= end) break;
            const uint8_t b = src[pos++];
            out.push_back(b);
            ring[r] = b;
            r = (r + 1u) & 0x0FFFu;
        } else {
            if (pos + 1u >= end) break;
            const uint8_t b0 = src[pos++];
            const uint8_t b1 = src[pos++];
            const uint32_t off = static_cast<uint32_t>(b0) | ((static_cast<uint32_t>(b1) & 0xF0u) << 4);
            const uint32_t len = (static_cast<uint32_t>(b1) & 0x0Fu) + 3u;
            for (uint32_t k = 0; k < len && out.size() < raw_len; ++k) {
                const uint8_t b = ring[(off + k) & 0x0FFFu];
                out.push_back(b);
                ring[r] = b;
                r = (r + 1u) & 0x0FFFu;
            }
        }
    }
    return out.size() == raw_len;
}

// Matches PspModManager::computeTextureHash in runtime/src/psp_mods.h
uint64_t computeTextureHash(const uint32_t* rgba, size_t pixel_count) {
    if (!rgba || pixel_count == 0) return 0;
    const uint8_t* bytes = reinterpret_cast<const uint8_t*>(rgba);
    const size_t len = pixel_count * 4u;
    uint64_t h = 14695981039346656037ULL;
    for (size_t i = 0; i < len; ++i) {
        h ^= static_cast<uint64_t>(bytes[i]);
        h *= 1099511628211ULL;
    }
    return h;
}

bool savePngWic(IWICImagingFactory* factory, const std::wstring& path, uint32_t w, uint32_t h, const uint32_t* rgba) {
    if (!factory || !rgba || w == 0 || h == 0) return false;
    IWICStream* stream = nullptr;
    IWICBitmapEncoder* encoder = nullptr;
    IWICBitmapFrameEncode* frame = nullptr;

    HRESULT hr = factory->CreateStream(&stream);
    if (SUCCEEDED(hr) && stream) hr = stream->InitializeFromFilename(path.c_str(), GENERIC_WRITE);
    if (SUCCEEDED(hr)) hr = factory->CreateEncoder(GUID_ContainerFormatPng, nullptr, &encoder);
    if (SUCCEEDED(hr) && encoder) hr = encoder->Initialize(stream, WICBitmapEncoderNoCache);
    if (SUCCEEDED(hr) && encoder) hr = encoder->CreateNewFrame(&frame, nullptr);
    if (SUCCEEDED(hr) && frame) hr = frame->Initialize(nullptr);
    if (SUCCEEDED(hr) && frame) hr = frame->SetSize(w, h);
    WICPixelFormatGUID fmt = GUID_WICPixelFormat32bppRGBA;
    if (SUCCEEDED(hr) && frame) hr = frame->SetPixelFormat(&fmt);

    if (SUCCEEDED(hr) && frame) {
        if (IsEqualGUID(fmt, GUID_WICPixelFormat32bppBGRA)) {
            std::vector<uint32_t> bgra(static_cast<size_t>(w) * static_cast<size_t>(h));
            for (size_t i = 0; i < bgra.size(); ++i) {
                const uint32_t c = rgba[i];
                bgra[i] = (c & 0xFF00FF00u) | ((c & 0x00FF0000u) >> 16) | ((c & 0x000000FFu) << 16);
            }
            hr = frame->WritePixels(h, w * 4u, static_cast<UINT>(bgra.size() * 4u),
                                    reinterpret_cast<BYTE*>(bgra.data()));
        } else {
            hr = frame->WritePixels(h, w * 4u, w * h * 4u,
                                    reinterpret_cast<BYTE*>(const_cast<uint32_t*>(rgba)));
        }
    }
    if (SUCCEEDED(hr) && frame) hr = frame->Commit();
    if (SUCCEEDED(hr) && encoder) hr = encoder->Commit();

    if (frame) frame->Release();
    if (encoder) encoder->Release();
    if (stream) stream->Release();
    return SUCCEEDED(hr);
}

struct ExtractorStats {
    size_t headers_matched = 0;
    size_t decoded_ok = 0;
    size_t unique_written = 0;
    size_t unsupported_ver = 0;
    std::map<uint32_t, size_t> ver_fmt_counts;
};

void scanAndExtractBuffer(
    const uint8_t* buf,
    size_t buf_sz,
    const std::filesystem::path& out_dir,
    IWICImagingFactory* factory,
    std::unordered_set<uint64_t>& seen_hashes,
    ExtractorStats& stats) {
    if (!buf || buf_sz < 128u) return;

    std::vector<uint32_t> rgba;
    const size_t limit = buf_sz - 128u;
    size_t i = 0;
    while (i <= limit) {
        const uint32_t ver = readU32Le(buf + i);
        if (ver <= 7u && buf[i + 1] == 0u && buf[i + 2] == 0u && buf[i + 3] == 0u) {
            const uint16_t fmt = readU16Le(buf + i + 4);
            const uint16_t w = readU16Le(buf + i + 6);
            const uint16_t h = readU16Le(buf + i + 8);
            const uint8_t lw = buf[i + 10];
            const uint8_t lh = buf[i + 11];
            if (lw >= 3u && lw <= 10u && lh >= 3u && lh <= 10u &&
                w == (1u << lw) && h == (1u << lh)) {
                const uint16_t w2 = readU16Le(buf + i + 40);
                const uint16_t h2 = readU16Le(buf + i + 42);
                if (w2 == w && h2 == h) {
                    bool pad_zero = true;
                    for (size_t z = 64u; z < 128u; ++z) {
                        if (buf[i + z] != 0u) {
                            pad_zero = false;
                            break;
                        }
                    }
                    if (pad_zero) {
                        ++stats.headers_matched;
                        const uint32_t key = (ver << 16) | fmt;
                        ++stats.ver_fmt_counts[key];

                        if (ver != 3u) {
                            ++stats.unsupported_ver;
                            ++i;
                            continue;
                        }

                        const size_t pix_bytes = static_cast<size_t>(w) * static_cast<size_t>(h);
                        const size_t need = 128u + pix_bytes + 1024u;
                        if (i + need <= buf_sz) {
                            const uint8_t* pix = buf + i + 128u;
                            const uint8_t* clut_bytes = pix + pix_bytes;
                            uint32_t clut[256];
                            std::memcpy(clut, clut_bytes, sizeof(clut));

                            // All ver=3 PSP textures >=16px wide are stored swizzled regardless of fmt bits.
                            const bool swizzled = (w >= 16u);
                            rgba.resize(pix_bytes);
                            if (swizzled) {
                                const uint32_t blocks_per_row = w >> 4;
                                for (uint32_t y = 0; y < h; ++y) {
                                    const uint32_t by = y >> 3;
                                    const uint32_t iy = (y & 7u) << 4;
                                    uint32_t* dst = &rgba[static_cast<size_t>(y) * w];
                                    for (uint32_t bx = 0; bx < blocks_per_row; ++bx) {
                                        const uint8_t* src_blk = pix + ((by * blocks_per_row + bx) * 128u) + iy;
                                        uint32_t* d = dst + (bx << 4);
                                        for (uint32_t ix = 0; ix < 16u; ++ix) {
                                            d[ix] = clut[src_blk[ix]];
                                        }
                                    }
                                }
                            } else {
                                for (size_t k = 0; k < pix_bytes; ++k) {
                                    rgba[k] = clut[pix[k]];
                                }
                            }

                            ++stats.decoded_ok;
                            const uint64_t thash = computeTextureHash(rgba.data(), rgba.size());
                            if (thash != 0 && seen_hashes.insert(thash).second) {
                                wchar_t fname[96]{};
                                std::swprintf(fname, 96, L"%016llx_%ux%u.png",
                                              static_cast<unsigned long long>(thash),
                                              static_cast<unsigned>(w),
                                              static_cast<unsigned>(h));
                                const std::filesystem::path out_path = out_dir / fname;
                                if (savePngWic(factory, out_path.wstring(), w, h, rgba.data())) {
                                    ++stats.unique_written;
                                }
                            }
                            i += need;
                            continue;
                        }
                    }
                }
            }
        }
        ++i;
    }
}

bool readEntryBytes(FILE* fp, uint32_t offset, uint32_t size, std::vector<uint8_t>& out) {
    out.resize(size);
    if (size == 0) return true;
    if (_fseeki64(fp, static_cast<int64_t>(offset), SEEK_SET) != 0) return false;
    return std::fread(out.data(), 1, size, fp) == size;
}

} // namespace

int wmain(int argc, wchar_t** argv) {
    if (argc < 3) {
        std::fwprintf(stderr, L"Usage: extract_textures <psp_ben10.bin> <out_textures_dir>\n");
        return 1;
    }
    const std::filesystem::path bin_path(argv[1]);
    const std::filesystem::path out_dir(argv[2]);

    std::error_code ec;
    std::filesystem::create_directories(out_dir, ec);
    if (ec) {
        std::fwprintf(stderr, L"Failed to create output dir: %ls\n", out_dir.c_str());
        return 1;
    }

    HRESULT hr = CoInitializeEx(nullptr, COINIT_MULTITHREADED);
    if (FAILED(hr) && hr != RPC_E_CHANGED_MODE) {
        std::fwprintf(stderr, L"CoInitializeEx failed: 0x%08X\n", static_cast<unsigned>(hr));
        return 1;
    }
    IWICImagingFactory* factory = nullptr;
    hr = CoCreateInstance(CLSID_WICImagingFactory, nullptr, CLSCTX_INPROC_SERVER, IID_PPV_ARGS(&factory));
    if (FAILED(hr) || !factory) {
        std::fwprintf(stderr, L"Failed to create WIC factory: 0x%08X\n", static_cast<unsigned>(hr));
        CoUninitialize();
        return 1;
    }

    FILE* fp = nullptr;
    _wfopen_s(&fp, bin_path.c_str(), L"rb");
    if (!fp) {
        std::fwprintf(stderr, L"Failed to open archive: %ls\n", bin_path.c_str());
        factory->Release();
        CoUninitialize();
        return 1;
    }

    uint8_t hdr[12]{};
    if (std::fread(hdr, 1, 12, fp) != 12 || std::memcmp(hdr, "ARCV", 4) != 0) {
        std::fwprintf(stderr, L"Invalid ARCV header\n");
        std::fclose(fp);
        factory->Release();
        CoUninitialize();
        return 1;
    }
    const uint32_t entry_count = readU32Le(hdr + 4);
    struct ArcvEntry { uint32_t offset, size, hash; };
    std::vector<ArcvEntry> entries(entry_count);
    if (std::fread(entries.data(), sizeof(ArcvEntry), entry_count, fp) != entry_count) {
        std::fwprintf(stderr, L"Failed to read ARCV entries\n");
        std::fclose(fp);
        factory->Release();
        CoUninitialize();
        return 1;
    }

    std::unordered_set<uint64_t> seen_hashes;
    ExtractorStats stats;
    std::vector<uint8_t> entry_buf;
    std::vector<uint8_t> decomp_buf;
    std::vector<uint8_t> stream_buf;
    size_t carc_count = 0;
    size_t raw_entries_scanned = 0;

    for (uint32_t idx = 0; idx < entry_count; ++idx) {
        const ArcvEntry& e = entries[idx];
        if (e.size < 16u) continue;
        uint8_t magic4[4]{};
        if (_fseeki64(fp, static_cast<int64_t>(e.offset), SEEK_SET) != 0) continue;
        if (std::fread(magic4, 1, 4, fp) != 4) continue;

        if (std::memcmp(magic4, "FSB4", 4) == 0 ||
            std::memcmp(magic4, "RIFF", 4) == 0 ||
            std::memcmp(magic4, "FEV1", 4) == 0) {
            continue;
        }

        if (!readEntryBytes(fp, e.offset, e.size, entry_buf)) continue;

        if (std::memcmp(magic4, "CARC", 4) == 0 && entry_buf.size() >= 16u) {
            ++carc_count;
            const uint32_t ec2 = readU32Le(entry_buf.data() + 8);
            uint32_t active_hash = 0;
            bool has_active = false;
            stream_buf.clear();

            for (uint32_t j = 0; j < ec2; ++j) {
                const size_t epos = 16u + static_cast<size_t>(j) * 24u;
                if (epos + 24u > entry_buf.size()) break;
                const uint32_t sh = readU32Le(entry_buf.data() + epos + 0);
                const uint32_t soff = readU32Le(entry_buf.data() + epos + 8);
                const uint32_t ssz = readU32Le(entry_buf.data() + epos + 12);
                if (ssz == 0u || static_cast<uint64_t>(soff) + ssz > entry_buf.size()) continue;

                const uint8_t* chunk_ptr = entry_buf.data() + soff;
                size_t chunk_sz = ssz;
                if (ssz >= 16u &&
                    (std::memcmp(chunk_ptr, "SSZL", 4) == 0 || std::memcmp(chunk_ptr, "LZSS", 4) == 0)) {
                    if (decompressLzss(chunk_ptr, ssz, decomp_buf)) {
                        chunk_ptr = decomp_buf.data();
                        chunk_sz = decomp_buf.size();
                    }
                }

                if (!has_active || sh != active_hash) {
                    if (has_active && !stream_buf.empty()) {
                        scanAndExtractBuffer(stream_buf.data(), stream_buf.size(), out_dir, factory, seen_hashes, stats);
                    }
                    stream_buf.assign(chunk_ptr, chunk_ptr + chunk_sz);
                    active_hash = sh;
                    has_active = true;
                } else {
                    stream_buf.insert(stream_buf.end(), chunk_ptr, chunk_ptr + chunk_sz);
                }
            }
            if (has_active && !stream_buf.empty()) {
                scanAndExtractBuffer(stream_buf.data(), stream_buf.size(), out_dir, factory, seen_hashes, stats);
            }
        } else {
            ++raw_entries_scanned;
            scanAndExtractBuffer(entry_buf.data(), entry_buf.size(), out_dir, factory, seen_hashes, stats);
        }
    }

    std::fclose(fp);
    factory->Release();
    CoUninitialize();

    std::printf("ARCV entries=%u (CARC=%zu, raw=%zu)\n", entry_count, carc_count, raw_entries_scanned);
    std::printf("Headers=%zu, Decoded=%zu, UniquePNGs=%zu, UnsupportedVer=%zu\n",
                stats.headers_matched, stats.decoded_ok, stats.unique_written, stats.unsupported_ver);
    for (const auto& kv : stats.ver_fmt_counts) {
        std::printf("  ver=%u fmt=0x%04X -> %zu\n", kv.first >> 16, kv.first & 0xFFFFu, kv.second);
    }
    return 0;
}

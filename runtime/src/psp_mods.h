#pragma once

#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>
#include <objbase.h>
#include <wincodec.h>

#include <algorithm>
#include <atomic>
#include <cctype>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <mutex>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <vector>

#pragma comment(lib, "ole32.lib")
#pragma comment(lib, "windowscodecs.lib")

class PspModManager {
public:
    using LogCallback = void (*)(void* user, const char* msg);

    void setLogCallback(LogCallback cb, void* user) {
        log_cb_ = cb;
        log_user_ = user;
    }

    void init(const std::string& mods_dir,
              const std::vector<std::string>& enabled_mods,
              bool dump_textures,
              const std::string& dump_dir = "textures_dump") {
        std::lock_guard<std::mutex> lk(cache_mu_);
        mods_dir_ = mods_dir.empty() ? "mods" : mods_dir;
        enabled_mods_ = enabled_mods;
        dump_dir_ = dump_dir.empty() ? "textures_dump" : dump_dir;
        dump_textures_ = dump_textures;
        decoded_cache_.clear();
        {
            std::lock_guard<std::mutex> dlk(dump_mu_);
            dumped_hashes_.clear();
        }
        scanModsLocked();
    }

    size_t reload() {
        std::lock_guard<std::mutex> lk(cache_mu_);
        ++reload_gen_;
        override_log_cnt_.store(0, std::memory_order_relaxed);
        file_log_cnt_.store(0, std::memory_order_relaxed);
        decoded_cache_.clear();
        scanModsLocked();
        return tex_overrides_.size();
    }

    bool isActive() const {
        return dump_textures_ || has_overrides_.load(std::memory_order_relaxed);
    }

    bool dumpEnabled() const { return dump_textures_; }
    size_t loadedModCount() const {
        std::lock_guard<std::mutex> lk(cache_mu_);
        return loaded_mods_.size();
    }
    size_t textureOverrideCount() const {
        std::lock_guard<std::mutex> lk(cache_mu_);
        return tex_overrides_.size();
    }
    size_t fileRootCount() const {
        std::lock_guard<std::mutex> lk(cache_mu_);
        return file_roots_.size();
    }
    size_t arcvOverrideCount() const {
        std::lock_guard<std::mutex> lk(cache_mu_);
        return arcv_overrides_.size();
    }
    size_t stringPatchCount() const {
        std::lock_guard<std::mutex> lk(cache_mu_);
        size_t total = 0;
        for (const auto& kv : string_patches_) total += kv.second.size();
        return total;
    }
    bool isCp1251Mode() const {
        return cp1251_mode_.load(std::memory_order_relaxed);
    }
    std::vector<std::string> loadedMods() const {
        std::lock_guard<std::mutex> lk(cache_mu_);
        return loaded_mods_;
    }
    std::vector<std::filesystem::path> collectVoBanks() const {
        std::lock_guard<std::mutex> lk(cache_mu_);
        return vo_banks_;
    }

    static uint32_t crc32(const std::string& s) {
        uint32_t crc = 0xFFFFFFFFu;
        for (uint8_t c : s) {
            crc ^= c;
            for (int b = 0; b < 8; ++b) {
                crc = (crc >> 1) ^ (0xEDB88320u & (0u - (crc & 1u)));
            }
        }
        return ~crc;
    }

    static std::string normalizeRelPath(const std::string& in) {
        std::string norm;
        norm.reserve(in.size());
        for (char c : in) {
            if (c == '\\') c = '/';
            norm.push_back(static_cast<char>(std::tolower(static_cast<unsigned char>(c))));
        }
        for (const char* pfx : {"disc0:/", "umd0:/", "ms0:/", "host0:/"}) {
            const size_t plen = std::strlen(pfx);
            if (norm.rfind(pfx, 0) == 0) {
                norm.erase(0, plen);
                break;
            }
        }
        while (!norm.empty() && norm.front() == '/') norm.erase(norm.begin());
        if (norm.rfind("psp_game/usrdir/", 0) == 0) {
            norm.erase(0, 16);
        }
        return norm;
    }

    uint32_t mapFontCharCode(uint8_t ch) const {
        if (!cp1251_mode_.load(std::memory_order_relaxed) || ch < 0x80u) {
            return static_cast<uint32_t>(ch);
        }
        if (ch >= 0xC0u) {
            return 0x0410u + static_cast<uint32_t>(ch - 0xC0u);
        }
        switch (ch) {
            case 0xA8u: return 0x0401u; // Yo
            case 0xB8u: return 0x0451u; // yo
            case 0xAAu: return 0x0404u;
            case 0xBAu: return 0x0454u;
            case 0xB2u: return 0x0406u;
            case 0xB3u: return 0x0456u;
            case 0xAFu: return 0x0407u;
            case 0xBFu: return 0x0457u;
            case 0xA5u: return 0x0490u;
            case 0xB4u: return 0x0491u;
            case 0x85u: return 0x2026u; // ellipsis
            case 0x96u: return 0x2013u; // en-dash
            case 0x97u: return 0x2014u; // em-dash
            case 0x99u: return 0x2122u; // TM
            case 0xB9u: return 0x2116u; // No.
            case 0xABu: return 0x00ABu; // <<
            case 0xBBu: return 0x00BBu; // >>
            case 0xAEu: return 0x00AEu; // (R)
            case 0xA9u: return 0x00A9u; // (C)
            default:    return static_cast<uint32_t>(ch);
        }
    }

    bool hasArcvOverride(uint32_t hash, std::filesystem::path& out_path) const {
        std::lock_guard<std::mutex> lk(cache_mu_);
        auto it = arcv_overrides_.find(hash);
        if (it == arcv_overrides_.end()) return false;
        out_path = it->second;
        return true;
    }

    bool hasStringPatches(uint32_t target_hash) const {
        std::lock_guard<std::mutex> lk(cache_mu_);
        auto it = string_patches_.find(target_hash);
        return it != string_patches_.end() && !it->second.empty();
    }

    bool buildPatchedStringTable(uint32_t target_hash,
                                 const std::vector<uint8_t>& orig_buf,
                                 std::vector<uint8_t>& out_buf,
                                 size_t& out_patched_count) const {
        out_patched_count = 0;
        if (orig_buf.size() < 4 ||
            orig_buf[0] != 0xBEu || orig_buf[1] != 0xBAu ||
            orig_buf[2] != 0xADu || orig_buf[3] != 0x1Bu) {
            return false;
        }
        std::unordered_map<uint32_t, std::string> patches;
        bool use_cp1251 = false;
        {
            std::lock_guard<std::mutex> lk(cache_mu_);
            auto it = string_patches_.find(target_hash);
            if (it == string_patches_.end() || it->second.empty()) return false;
            patches = it->second;
            use_cp1251 = cp1251_mode_.load(std::memory_order_relaxed);
        }

        out_buf.clear();
        out_buf.reserve(orig_buf.size() + patches.size() * 16u);
        out_buf.insert(out_buf.end(), orig_buf.begin(), orig_buf.begin() + 4);

        size_t pos = 4;
        while (pos + 8 <= orig_buf.size()) {
            uint32_t sh = 0;
            uint32_t slen = 0;
            std::memcpy(&sh, orig_buf.data() + pos, 4);
            std::memcpy(&slen, orig_buf.data() + pos + 4, 4);
            pos += 8;
            if (pos + slen > orig_buf.size()) {
                return false;
            }
            auto pit = patches.find(sh);
            if (pit != patches.end()) {
                const std::string enc = encodeGameString(pit->second, use_cp1251);
                const uint32_t nlen = static_cast<uint32_t>(enc.size() + 1u);
                const uint8_t* hbytes = reinterpret_cast<const uint8_t*>(&sh);
                const uint8_t* lbytes = reinterpret_cast<const uint8_t*>(&nlen);
                out_buf.insert(out_buf.end(), hbytes, hbytes + 4);
                out_buf.insert(out_buf.end(), lbytes, lbytes + 4);
                out_buf.insert(out_buf.end(),
                               reinterpret_cast<const uint8_t*>(enc.data()),
                               reinterpret_cast<const uint8_t*>(enc.data()) + enc.size());
                out_buf.push_back(0u);
                ++out_patched_count;
            } else {
                const uint8_t* hbytes = reinterpret_cast<const uint8_t*>(&sh);
                const uint8_t* lbytes = reinterpret_cast<const uint8_t*>(&slen);
                out_buf.insert(out_buf.end(), hbytes, hbytes + 4);
                out_buf.insert(out_buf.end(), lbytes, lbytes + 4);
                out_buf.insert(out_buf.end(), orig_buf.begin() + pos, orig_buf.begin() + pos + slen);
            }
            pos += slen;
        }
        return out_patched_count > 0 && pos == orig_buf.size();
    }

    static uint64_t computeTextureHash(const uint32_t* rgba, size_t pixel_count) {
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

    bool loadTextureOverride(uint64_t hash, std::vector<uint32_t>& out_rgba, uint32_t& out_w, uint32_t& out_h) const {
        std::wstring tex_path;
        uint64_t gen = 0;
        {
            std::lock_guard<std::mutex> lk(cache_mu_);
            auto cit = decoded_cache_.find(hash);
            if (cit != decoded_cache_.end()) {
                out_rgba = cit->second.rgba;
                out_w = cit->second.w;
                out_h = cit->second.h;
                return !out_rgba.empty();
            }
            auto it = tex_overrides_.find(hash);
            if (it == tex_overrides_.end()) return false;
            tex_path = it->second;
            gen = reload_gen_;
        }

        DecodedTex decoded;
        if (!loadImageWic(tex_path, decoded.rgba, decoded.w, decoded.h)) {
            return false;
        }

        {
            std::lock_guard<std::mutex> lk(cache_mu_);
            if (gen == reload_gen_) {
                decoded_cache_.emplace(hash, decoded);
            }
        }
        if (log_cb_ && override_log_cnt_.fetch_add(1, std::memory_order_relaxed) < 16u) {
            char msg[160]{};
            std::snprintf(msg, sizeof(msg), "[mods] Texture override applied: %016llx (%ux%u)",
                          static_cast<unsigned long long>(hash), decoded.w, decoded.h);
            log_cb_(log_user_, msg);
        }
        out_rgba = std::move(decoded.rgba);
        out_w = decoded.w;
        out_h = decoded.h;
        return true;
    }

    void dumpTextureIfNeeded(uint64_t hash, uint32_t tw, uint32_t th, const uint32_t* rgba) const {
        if (!dump_textures_ || !rgba || tw == 0 || th == 0) return;
        {
            std::lock_guard<std::mutex> dlk(dump_mu_);
            if (!dumped_hashes_.insert(hash).second) return;
        }
        std::error_code ec;
        std::filesystem::create_directories(std::filesystem::u8path(dump_dir_), ec);

        wchar_t fname[96]{};
        std::swprintf(fname, 96, L"%016llx_%ux%u.png", static_cast<unsigned long long>(hash), tw, th);
        const std::filesystem::path out_path = std::filesystem::u8path(dump_dir_) / fname;
        savePngWic(out_path.wstring(), tw, th, rgba);
    }

    std::string resolveFileOverride(const std::string& rel_psp_path) const {
        if (file_roots_.empty()) return {};
        std::string rel = rel_psp_path;
        for (char& c : rel) {
            if (c == '\\') c = '/';
        }
        while (!rel.empty() && rel.front() == '/') rel.erase(rel.begin());

        std::string rel_lower = rel;
        for (char& c : rel_lower) c = static_cast<char>(std::tolower(static_cast<unsigned char>(c)));
        std::string rel_stripped = rel;
        if (rel_lower.rfind("psp_game/usrdir/", 0) == 0) {
            rel_stripped = rel.substr(16);
        }

        std::error_code ec;
        for (const auto& root : file_roots_) {
            const std::filesystem::path c1 = root / std::filesystem::u8path(rel);
            if (std::filesystem::exists(c1, ec) && std::filesystem::is_regular_file(c1, ec)) {
                logFileHit(rel_psp_path, c1);
                return c1.string();
            }
            const std::filesystem::path c2 = root / "PSP_GAME" / "USRDIR" / std::filesystem::u8path(rel_stripped);
            if (std::filesystem::exists(c2, ec) && std::filesystem::is_regular_file(c2, ec)) {
                logFileHit(rel_psp_path, c2);
                return c2.string();
            }
            if (rel_stripped != rel) {
                const std::filesystem::path c3 = root / std::filesystem::u8path(rel_stripped);
                if (std::filesystem::exists(c3, ec) && std::filesystem::is_regular_file(c3, ec)) {
                    logFileHit(rel_psp_path, c3);
                    return c3.string();
                }
            }
        }
        return {};
    }

private:
    struct DecodedTex {
        uint32_t w = 0;
        uint32_t h = 0;
        std::vector<uint32_t> rgba;
    };

    LogCallback log_cb_ = nullptr;
    void* log_user_ = nullptr;
    mutable std::atomic<uint32_t> override_log_cnt_{0};
    mutable std::atomic<uint32_t> file_log_cnt_{0};

    void logFileHit(const std::string& psp_rel, const std::filesystem::path& host) const {
        if (log_cb_ && file_log_cnt_.fetch_add(1, std::memory_order_relaxed) < 16u) {
            std::string s = "[mods] File override: " + psp_rel + " -> " + host.string();
            log_cb_(log_user_, s.c_str());
        }
    }

    std::string mods_dir_ = "mods";
    std::string dump_dir_ = "textures_dump";
    std::vector<std::string> enabled_mods_;
    bool dump_textures_ = false;
    std::atomic<bool> has_overrides_{false};
    std::atomic<bool> cp1251_mode_{false};
    uint64_t reload_gen_ = 0;
    std::vector<std::string> loaded_mods_;
    std::unordered_map<uint64_t, std::wstring> tex_overrides_;
    std::vector<std::filesystem::path> file_roots_;
    std::vector<std::filesystem::path> vo_banks_;
    std::unordered_map<uint32_t, std::filesystem::path> arcv_overrides_;
    std::unordered_map<uint32_t, std::unordered_map<uint32_t, std::string>> string_patches_;
    mutable std::mutex cache_mu_;
    mutable std::unordered_map<uint64_t, DecodedTex> decoded_cache_;
    mutable std::mutex dump_mu_;
    mutable std::unordered_set<uint64_t> dumped_hashes_;

    void scanModsLocked() {
        loaded_mods_.clear();
        tex_overrides_.clear();
        file_roots_.clear();
        vo_banks_.clear();
        arcv_overrides_.clear();
        string_patches_.clear();
        has_overrides_.store(false, std::memory_order_relaxed);
        cp1251_mode_.store(false, std::memory_order_relaxed);

        std::error_code ec;
        const std::filesystem::path base_mods = std::filesystem::u8path(mods_dir_);
        if (!std::filesystem::exists(base_mods, ec) || !std::filesystem::is_directory(base_mods, ec)) {
            return;
        }

        for (const std::string& mod_name : enabled_mods_) {
            if (mod_name.empty()) continue;
            const std::filesystem::path mod_root = base_mods / std::filesystem::u8path(mod_name);
            if (!std::filesystem::exists(mod_root, ec) || !std::filesystem::is_directory(mod_root, ec)) {
                continue;
            }
            loaded_mods_.push_back(mod_name);

            const std::filesystem::path meta_path = mod_root / "mod.json";
            if (std::filesystem::exists(meta_path, ec) && std::filesystem::is_regular_file(meta_path, ec)) {
                if (fileHasCp1251EncodingHint(meta_path)) {
                    cp1251_mode_.store(true, std::memory_order_relaxed);
                }
            }

            const std::filesystem::path tex_dir = mod_root / "textures";
            if (std::filesystem::exists(tex_dir, ec) && std::filesystem::is_directory(tex_dir, ec)) {
                for (const auto& entry : std::filesystem::recursive_directory_iterator(tex_dir, ec)) {
                    if (ec) break;
                    if (!entry.is_regular_file(ec)) continue;
                    std::string ext = entry.path().extension().string();
                    for (char& c : ext) c = static_cast<char>(std::tolower(static_cast<unsigned char>(c)));
                    if (ext != ".png" && ext != ".bmp" && ext != ".jpg" && ext != ".jpeg") continue;

                    uint64_t hash = 0;
                    if (parseHashStem(entry.path().stem().string(), hash)) {
                        tex_overrides_.emplace(hash, entry.path().wstring());
                    }
                }
            }

            const std::filesystem::path arcv_dir = mod_root / "arcv";
            if (std::filesystem::exists(arcv_dir, ec) && std::filesystem::is_directory(arcv_dir, ec)) {
                for (const auto& entry : std::filesystem::recursive_directory_iterator(arcv_dir, ec)) {
                    if (ec) break;
                    if (!entry.is_regular_file(ec)) continue;
                    uint32_t ahash = 0;
                    if (!parseHex32Stem(entry.path().stem().string(), ahash)) {
                        const std::filesystem::path rel = std::filesystem::relative(entry.path(), arcv_dir, ec);
                        if (ec) {
                            ec.clear();
                            continue;
                        }
                        const std::string norm = normalizeRelPath(rel.generic_u8string());
                        if (norm.empty()) continue;
                        ahash = crc32(norm);
                    }
                    arcv_overrides_.emplace(ahash, entry.path());
                }
            }

            const std::filesystem::path files_dir = mod_root / "files";
            if (std::filesystem::exists(files_dir, ec) && std::filesystem::is_directory(files_dir, ec)) {
                file_roots_.push_back(files_dir);
                std::vector<std::filesystem::path> mod_vo_banks;
                for (const auto& entry : std::filesystem::recursive_directory_iterator(files_dir, ec)) {
                    if (ec) break;
                    if (!entry.is_regular_file(ec)) continue;
                    const std::filesystem::path rel = std::filesystem::relative(entry.path(), files_dir, ec);
                    if (ec) {
                        ec.clear();
                        continue;
                    }
                    const std::string norm = normalizeRelPath(rel.generic_u8string());
                    if (norm.empty() || norm == "psp_ben10.bin") continue;
                    if (norm.rfind("vo/", 0) == 0 && norm.size() > 4 && norm.rfind(".fsb") == norm.size() - 4) {
                        mod_vo_banks.push_back(entry.path());
                        continue;
                    }
                    arcv_overrides_.emplace(crc32(norm), entry.path());
                }
                std::sort(mod_vo_banks.begin(), mod_vo_banks.end());
                vo_banks_.insert(vo_banks_.end(), mod_vo_banks.begin(), mod_vo_banks.end());
            }

            const std::filesystem::path str_dir = mod_root / "strings";
            if (std::filesystem::exists(str_dir, ec) && std::filesystem::is_directory(str_dir, ec)) {
                std::vector<std::filesystem::path> json_files;
                for (const auto& entry : std::filesystem::recursive_directory_iterator(str_dir, ec)) {
                    if (ec) break;
                    if (!entry.is_regular_file(ec)) continue;
                    std::string fn = entry.path().filename().generic_u8string();
                    for (char& c : fn) c = static_cast<char>(std::tolower(static_cast<unsigned char>(c)));
                    if (fn.size() < 5 || fn.rfind(".json") != fn.size() - 5) continue;
                    if (fn.size() >= 13 && fn.rfind(".example.json") == fn.size() - 13) continue;
                    json_files.push_back(entry.path());
                }
                std::sort(json_files.begin(), json_files.end());
                for (const auto& jpath : json_files) {
                    loadStringPatchFileLocked(jpath);
                }
            }
        }
        has_overrides_.store(
            !tex_overrides_.empty() || !arcv_overrides_.empty() || !string_patches_.empty() || !vo_banks_.empty(),
            std::memory_order_relaxed);
    }

    static bool parseHex32Token(const std::string& tok, uint32_t& out_hash) {
        std::string s = tok;
        if (s.size() >= 2 && s[0] == '0' && (s[1] == 'x' || s[1] == 'X')) {
            s.erase(0, 2);
        }
        if (s.empty() || s.size() > 8) return false;
        uint32_t h = 0;
        for (char ch : s) {
            const unsigned char c = static_cast<unsigned char>(ch);
            uint32_t nib = 0;
            if (c >= '0' && c <= '9') nib = c - '0';
            else if (c >= 'a' && c <= 'f') nib = 10u + (c - 'a');
            else if (c >= 'A' && c <= 'F') nib = 10u + (c - 'A');
            else return false;
            h = (h << 4) | nib;
        }
        out_hash = h;
        return true;
    }

    static bool parseHex32Stem(const std::string& stem_in, uint32_t& out_hash) {
        std::string s = stem_in;
        if (s.size() >= 2 && s[0] == '0' && (s[1] == 'x' || s[1] == 'X')) {
            s.erase(0, 2);
        }
        if (s.size() < 8) return false;
        if (s.size() > 8) {
            const char sep = s[8];
            if (sep != '_' && sep != '-' && sep != ' ' && sep != '.') return false;
        }
        return parseHex32Token(s.substr(0, 8), out_hash);
    }

    static bool containsCyrillicUtf8(const std::string& s) {
        for (size_t i = 0; i + 1 < s.size(); ++i) {
            const uint8_t b0 = static_cast<uint8_t>(s[i]);
            const uint8_t b1 = static_cast<uint8_t>(s[i + 1]);
            if ((b0 == 0xD0u && b1 >= 0x80u && b1 <= 0xBFu) ||
                (b0 == 0xD1u && b1 >= 0x80u && b1 <= 0xBFu) ||
                (b0 == 0xD2u && (b1 == 0x90u || b1 == 0x91u))) {
                return true;
            }
        }
        return false;
    }

    static std::string encodeGameString(const std::string& utf8, bool cp1251) {
        std::string out;
        out.reserve(utf8.size());
        size_t i = 0;
        const size_t n = utf8.size();
        while (i < n) {
            const uint8_t b0 = static_cast<uint8_t>(utf8[i]);
            uint32_t cp = '?';
            if (b0 < 0x80u) {
                cp = b0;
                ++i;
            } else if ((b0 & 0xE0u) == 0xC0u && i + 1 < n) {
                cp = ((static_cast<uint32_t>(b0 & 0x1Fu)) << 6) |
                     (static_cast<uint32_t>(static_cast<uint8_t>(utf8[i + 1]) & 0x3Fu));
                i += 2;
            } else if ((b0 & 0xF0u) == 0xE0u && i + 2 < n) {
                cp = ((static_cast<uint32_t>(b0 & 0x0Fu)) << 12) |
                     ((static_cast<uint32_t>(static_cast<uint8_t>(utf8[i + 1]) & 0x3Fu)) << 6) |
                     (static_cast<uint32_t>(static_cast<uint8_t>(utf8[i + 2]) & 0x3Fu));
                i += 3;
            } else if ((b0 & 0xF8u) == 0xF0u && i + 3 < n) {
                cp = ((static_cast<uint32_t>(b0 & 0x07u)) << 18) |
                     ((static_cast<uint32_t>(static_cast<uint8_t>(utf8[i + 1]) & 0x3Fu)) << 12) |
                     ((static_cast<uint32_t>(static_cast<uint8_t>(utf8[i + 2]) & 0x3Fu)) << 6) |
                     (static_cast<uint32_t>(static_cast<uint8_t>(utf8[i + 3]) & 0x3Fu));
                i += 4;
            } else {
                ++i;
            }

            if (cp == 0u) continue;
            if (cp < 0x80u) {
                out.push_back(static_cast<char>(cp));
                continue;
            }
            if (cp1251) {
                uint8_t c = '?';
                if (cp >= 0x0410u && cp <= 0x044Fu) c = static_cast<uint8_t>(0xC0u + (cp - 0x0410u));
                else if (cp == 0x0401u) c = 0xA8u;
                else if (cp == 0x0451u) c = 0xB8u;
                else if (cp == 0x0404u) c = 0xAAu;
                else if (cp == 0x0454u) c = 0xBAu;
                else if (cp == 0x0406u) c = 0xB2u;
                else if (cp == 0x0456u) c = 0xB3u;
                else if (cp == 0x0407u) c = 0xAFu;
                else if (cp == 0x0457u) c = 0xBFu;
                else if (cp == 0x0490u) c = 0xA5u;
                else if (cp == 0x0491u) c = 0xB4u;
                else if (cp == 0x2122u) c = 0x99u;
                else if (cp == 0x00AEu) c = 0xAEu;
                else if (cp == 0x00A9u) c = 0xA9u;
                else if (cp == 0x00ABu) c = 0xABu;
                else if (cp == 0x00BBu) c = 0xBBu;
                else if (cp == 0x2116u) c = 0xB9u;
                else if (cp == 0x2014u) c = 0x97u;
                else if (cp == 0x2013u) c = 0x96u;
                else if (cp == 0x2026u) c = 0x85u;
                else if (cp == 0x2018u || cp == 0x2019u) c = '\'';
                else if (cp == 0x201Cu || cp == 0x201Du) c = '"';
                else if (cp == 0x201Eu) c = 0x84u;
                else if (cp == 0x201Au) c = 0x82u;
                else if (cp == 0x2039u) c = 0x8Bu;
                else if (cp == 0x203Au) c = 0x9Bu;
                else if (cp == 0x00A0u) c = ' ';
                else if (cp == 0x00B0u) c = 0xB0u;
                else if (cp == 0x20ACu) c = 0x88u;
                else if (cp == 0x00F1u) c = 'n';
                else if (cp == 0x00E7u) c = 'c';
                out.push_back(static_cast<char>(c));
            } else {
                uint8_t c = '?';
                if (cp <= 0xFFu) c = static_cast<uint8_t>(cp);
                else if (cp == 0x2122u) c = 0x99u;
                else if (cp == 0x2013u) c = 0x96u;
                else if (cp == 0x2014u) c = 0x97u;
                else if (cp == 0x2026u) c = 0x85u;
                else if (cp == 0x2018u) c = 0x91u;
                else if (cp == 0x2019u) c = 0x92u;
                else if (cp == 0x201Cu) c = 0x93u;
                else if (cp == 0x201Du) c = 0x94u;
                else if (cp == 0x0152u) c = 0x8Cu;
                else if (cp == 0x0153u) c = 0x9Cu;
                else if (cp == 0x20ACu) c = 0x80u;
                out.push_back(static_cast<char>(c));
            }
        }
        return out;
    }

    static void appendUtf8Codepoint(std::string& dst, uint32_t cp) {
        if (cp <= 0x7Fu) {
            dst.push_back(static_cast<char>(cp));
        } else if (cp <= 0x7FFu) {
            dst.push_back(static_cast<char>(0xC0u | (cp >> 6)));
            dst.push_back(static_cast<char>(0x80u | (cp & 0x3Fu)));
        } else if (cp <= 0xFFFFu) {
            dst.push_back(static_cast<char>(0xE0u | (cp >> 12)));
            dst.push_back(static_cast<char>(0x80u | ((cp >> 6) & 0x3Fu)));
            dst.push_back(static_cast<char>(0x80u | (cp & 0x3Fu)));
        } else {
            dst.push_back(static_cast<char>(0xF0u | (cp >> 18)));
            dst.push_back(static_cast<char>(0x80u | ((cp >> 12) & 0x3Fu)));
            dst.push_back(static_cast<char>(0x80u | ((cp >> 6) & 0x3Fu)));
            dst.push_back(static_cast<char>(0x80u | (cp & 0x3Fu)));
        }
    }

    static void skipJsonWs(const std::string& src, size_t& p) {
        while (p < src.size() &&
               (src[p] == ' ' || src[p] == '\t' || src[p] == '\r' || src[p] == '\n')) {
            ++p;
        }
    }

    static bool parseJsonString(const std::string& src, size_t& p, std::string& out) {
        out.clear();
        if (p >= src.size() || src[p] != '"') return false;
        ++p;
        while (p < src.size()) {
            const char ch = src[p++];
            if (ch == '"') return true;
            if (ch == '\\') {
                if (p >= src.size()) return false;
                const char esc = src[p++];
                switch (esc) {
                    case '"':  out.push_back('"'); break;
                    case '\\': out.push_back('\\'); break;
                    case '/':  out.push_back('/'); break;
                    case 'b':  out.push_back('\b'); break;
                    case 'f':  out.push_back('\f'); break;
                    case 'n':  out.push_back('\n'); break;
                    case 'r':  out.push_back('\r'); break;
                    case 't':  out.push_back('\t'); break;
                    case 'u': {
                        if (p + 4 > src.size()) return false;
                        uint32_t u = 0;
                        for (int k = 0; k < 4; ++k) {
                            const char hc = src[p++];
                            uint32_t nib = 0;
                            if (hc >= '0' && hc <= '9') nib = hc - '0';
                            else if (hc >= 'a' && hc <= 'f') nib = 10u + (hc - 'a');
                            else if (hc >= 'A' && hc <= 'F') nib = 10u + (hc - 'A');
                            else return false;
                            u = (u << 4) | nib;
                        }
                        appendUtf8Codepoint(out, u);
                        break;
                    }
                    default: out.push_back(esc); break;
                }
            } else {
                out.push_back(ch);
            }
        }
        return false;
    }

    static bool skipJsonValue(const std::string& src, size_t& p) {
        skipJsonWs(src, p);
        if (p >= src.size()) return false;
        const char ch = src[p];
        if (ch == '"') {
            std::string dummy;
            return parseJsonString(src, p, dummy);
        }
        if (ch == '{') {
            ++p;
            skipJsonWs(src, p);
            if (p < src.size() && src[p] == '}') { ++p; return true; }
            while (p < src.size()) {
                skipJsonWs(src, p);
                std::string k;
                if (!parseJsonString(src, p, k)) return false;
                skipJsonWs(src, p);
                if (p >= src.size() || src[p] != ':') return false;
                ++p;
                if (!skipJsonValue(src, p)) return false;
                skipJsonWs(src, p);
                if (p < src.size() && src[p] == ',') { ++p; continue; }
                if (p < src.size() && src[p] == '}') { ++p; return true; }
                return false;
            }
            return false;
        }
        if (ch == '[') {
            ++p;
            skipJsonWs(src, p);
            if (p < src.size() && src[p] == ']') { ++p; return true; }
            while (p < src.size()) {
                if (!skipJsonValue(src, p)) return false;
                skipJsonWs(src, p);
                if (p < src.size() && src[p] == ',') { ++p; continue; }
                if (p < src.size() && src[p] == ']') { ++p; return true; }
                return false;
            }
            return false;
        }
        while (p < src.size() && src[p] != ',' && src[p] != '}' && src[p] != ']' &&
               src[p] != ' ' && src[p] != '\t' && src[p] != '\r' && src[p] != '\n') {
            ++p;
        }
        return true;
    }

    static bool readUtf8FileText(const std::filesystem::path& path, std::string& out) {
        std::ifstream f(path, std::ios::binary | std::ios::ate);
        if (!f) return false;
        const auto sz = f.tellg();
        if (sz <= 0 || sz > 32 * 1024 * 1024) return false;
        out.resize(static_cast<size_t>(sz));
        f.seekg(0);
        f.read(&out[0], sz);
        if (!f) return false;
        if (out.size() >= 3 &&
            static_cast<uint8_t>(out[0]) == 0xEFu &&
            static_cast<uint8_t>(out[1]) == 0xBBu &&
            static_cast<uint8_t>(out[2]) == 0xBFu) {
            out.erase(0, 3);
        }
        return true;
    }

    static bool fileHasCp1251EncodingHint(const std::filesystem::path& path) {
        std::string text;
        if (!readUtf8FileText(path, text)) return false;
        size_t p = 0;
        skipJsonWs(text, p);
        if (p >= text.size() || text[p] != '{') return false;
        ++p;
        while (p < text.size()) {
            skipJsonWs(text, p);
            if (p < text.size() && text[p] == '}') break;
            std::string key;
            if (!parseJsonString(text, p, key)) break;
            skipJsonWs(text, p);
            if (p >= text.size() || text[p] != ':') break;
            ++p;
            skipJsonWs(text, p);
            if (key == "encoding" && p < text.size() && text[p] == '"') {
                std::string val;
                if (parseJsonString(text, p, val)) {
                    for (char& c : val) c = static_cast<char>(std::tolower(static_cast<unsigned char>(c)));
                    if (val == "cp1251" || val == "windows-1251" || val == "win1251") return true;
                }
            } else {
                if (!skipJsonValue(text, p)) break;
            }
            skipJsonWs(text, p);
            if (p < text.size() && text[p] == ',') ++p;
        }
        return false;
    }

    void loadStringPatchFileLocked(const std::filesystem::path& path) {
        std::string text;
        if (!readUtf8FileText(path, text)) return;

        size_t p = 0;
        skipJsonWs(text, p);
        if (p >= text.size() || text[p] != '{') return;
        ++p;

        std::string target = "global/scripts/struspsp.txt";
        std::string encoding;
        std::vector<std::pair<uint32_t, std::string>> entries;
        bool saw_cyrillic = false;

        while (p < text.size()) {
            skipJsonWs(text, p);
            if (p < text.size() && text[p] == '}') { ++p; break; }
            std::string key;
            if (!parseJsonString(text, p, key)) return;
            skipJsonWs(text, p);
            if (p >= text.size() || text[p] != ':') return;
            ++p;
            skipJsonWs(text, p);

            if (key == "target" && p < text.size() && text[p] == '"') {
                parseJsonString(text, p, target);
            } else if (key == "encoding" && p < text.size() && text[p] == '"') {
                parseJsonString(text, p, encoding);
            } else if (key == "strings" && p < text.size() && text[p] == '{') {
                ++p;
                while (p < text.size()) {
                    skipJsonWs(text, p);
                    if (p < text.size() && text[p] == '}') { ++p; break; }
                    std::string skey;
                    if (!parseJsonString(text, p, skey)) return;
                    skipJsonWs(text, p);
                    if (p >= text.size() || text[p] != ':') return;
                    ++p;
                    skipJsonWs(text, p);
                    if (p < text.size() && text[p] == '"') {
                        std::string sval;
                        if (!parseJsonString(text, p, sval)) return;
                        uint32_t sh = 0;
                        if (parseHex32Token(skey, sh)) {
                            if (containsCyrillicUtf8(sval)) saw_cyrillic = true;
                            entries.emplace_back(sh, std::move(sval));
                        }
                    } else {
                        if (!skipJsonValue(text, p)) return;
                    }
                    skipJsonWs(text, p);
                    if (p < text.size() && text[p] == ',') { ++p; continue; }
                }
            } else {
                if (!skipJsonValue(text, p)) return;
            }
            skipJsonWs(text, p);
            if (p < text.size() && text[p] == ',') { ++p; continue; }
        }

        if (entries.empty()) return;
        for (char& c : encoding) c = static_cast<char>(std::tolower(static_cast<unsigned char>(c)));
        if (encoding == "cp1251" || encoding == "windows-1251" || encoding == "win1251" ||
            (encoding.empty() && saw_cyrillic)) {
            cp1251_mode_.store(true, std::memory_order_relaxed);
        }
        const std::string norm_target = normalizeRelPath(target);
        if (norm_target.empty()) return;
        const uint32_t target_hash = crc32(norm_target);
        auto& map = string_patches_[target_hash];
        for (auto& kv : entries) {
            map.emplace(kv.first, std::move(kv.second));
        }
    }

    static bool parseHashStem(const std::string& stem_in, uint64_t& out_hash) {
        std::string s = stem_in;
        if (s.size() >= 2 && s[0] == '0' && (s[1] == 'x' || s[1] == 'X')) {
            s.erase(0, 2);
        }
        if (s.size() < 16) return false;
        if (s.size() > 16) {
            const char sep = s[16];
            if (sep != '_' && sep != '-' && sep != ' ' && sep != '.') return false;
        }
        uint64_t h = 0;
        for (int i = 0; i < 16; ++i) {
            const unsigned char c = static_cast<unsigned char>(s[i]);
            uint64_t nib = 0;
            if (c >= '0' && c <= '9') nib = c - '0';
            else if (c >= 'a' && c <= 'f') nib = 10 + (c - 'a');
            else if (c >= 'A' && c <= 'F') nib = 10 + (c - 'A');
            else return false;
            h = (h << 4) | nib;
        }
        out_hash = h;
        return true;
    }

    static void ensureCom() {
        thread_local bool s_com_init = false;
        if (!s_com_init) {
            HRESULT hr = CoInitializeEx(nullptr, COINIT_MULTITHREADED);
            if (SUCCEEDED(hr) || hr == RPC_E_CHANGED_MODE) {
                s_com_init = true;
            }
        }
    }

    static bool loadImageWic(const std::wstring& path, std::vector<uint32_t>& out_rgba, uint32_t& out_w, uint32_t& out_h) {
        ensureCom();
        IWICImagingFactory* factory = nullptr;
        IWICBitmapDecoder* decoder = nullptr;
        IWICBitmapFrameDecode* frame = nullptr;
        IWICFormatConverter* conv = nullptr;

        HRESULT hr = CoCreateInstance(CLSID_WICImagingFactory, nullptr, CLSCTX_INPROC_SERVER,
                                      IID_PPV_ARGS(&factory));
        if (SUCCEEDED(hr) && factory) {
            hr = factory->CreateDecoderFromFilename(path.c_str(), nullptr, GENERIC_READ,
                                                    WICDecodeMetadataCacheOnDemand, &decoder);
        }
        if (SUCCEEDED(hr) && decoder) {
            hr = decoder->GetFrame(0, &frame);
        }
        UINT w = 0, h = 0;
        if (SUCCEEDED(hr) && frame) {
            hr = frame->GetSize(&w, &h);
        }
        if (SUCCEEDED(hr) && w > 0 && h > 0 && w <= 4096 && h <= 4096) {
            hr = factory->CreateFormatConverter(&conv);
            if (SUCCEEDED(hr) && conv) {
                hr = conv->Initialize(frame, GUID_WICPixelFormat32bppRGBA,
                                      WICBitmapDitherTypeNone, nullptr, 0.0, WICBitmapPaletteTypeCustom);
            }
            if (SUCCEEDED(hr) && conv) {
                out_rgba.resize(static_cast<size_t>(w) * static_cast<size_t>(h));
                hr = conv->CopyPixels(nullptr, w * 4u, static_cast<UINT>(out_rgba.size() * 4u),
                                      reinterpret_cast<BYTE*>(out_rgba.data()));
                if (SUCCEEDED(hr)) {
                    out_w = w;
                    out_h = h;
                } else {
                    out_rgba.clear();
                }
            }
        } else {
            hr = E_FAIL;
        }

        if (conv) conv->Release();
        if (frame) frame->Release();
        if (decoder) decoder->Release();
        if (factory) factory->Release();
        return SUCCEEDED(hr) && !out_rgba.empty();
    }

    static bool savePngWic(const std::wstring& path, uint32_t w, uint32_t h, const uint32_t* rgba) {
        ensureCom();
        IWICImagingFactory* factory = nullptr;
        IWICStream* stream = nullptr;
        IWICBitmapEncoder* encoder = nullptr;
        IWICBitmapFrameEncode* frame = nullptr;

        HRESULT hr = CoCreateInstance(CLSID_WICImagingFactory, nullptr, CLSCTX_INPROC_SERVER,
                                      IID_PPV_ARGS(&factory));
        if (SUCCEEDED(hr) && factory) hr = factory->CreateStream(&stream);
        if (SUCCEEDED(hr) && stream) hr = stream->InitializeFromFilename(path.c_str(), GENERIC_WRITE);
        if (SUCCEEDED(hr) && factory) hr = factory->CreateEncoder(GUID_ContainerFormatPng, nullptr, &encoder);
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
        if (factory) factory->Release();
        return SUCCEEDED(hr);
    }
};

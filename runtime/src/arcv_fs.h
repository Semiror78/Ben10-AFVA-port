#pragma once

#include "psp_mods.h"

#include <algorithm>
#include <cctype>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <vector>

// Parser/lookup for Papaya Studio 'ARCV' archive (psp_ben10.bin) with non-destructive Virtual ARCV mod overlay.
struct ArcvEntry {
    uint32_t offset = 0;
    uint32_t size = 0;
    uint32_t hash = 0;
};

class ArcvArchive {
public:
    bool open(const std::string& path) {
        close();
        fopen_s(&fp_, path.c_str(), "rb");
        if (!fp_) return false;

        uint8_t hdr[12]{};
        if (std::fread(hdr, 1, 12, fp_) != 12) {
            close();
            return false;
        }
        if (std::memcmp(hdr, "ARCV", 4) != 0) {
            close();
            return false;
        }
        std::memcpy(&entry_count_, hdr + 4, 4);
        std::memcpy(&total_size_, hdr + 8, 4);
        orig_total_size_ = total_size_;
        virtual_total_size_ = total_size_;
        archive_path_ = path;

        orig_entries_.reserve(entry_count_);
        by_hash_.reserve(entry_count_);
        uint64_t min_off = UINT64_MAX;
        for (uint32_t i = 0; i < entry_count_; ++i) {
            ArcvEntry e{};
            if (std::fread(&e, sizeof(ArcvEntry), 1, fp_) != 1) break;
            if (e.offset > 0 && static_cast<uint64_t>(e.offset) < min_off) {
                min_off = static_cast<uint64_t>(e.offset);
            }
            orig_entries_.push_back(e);
            by_hash_[e.hash] = e;
        }
        const uint64_t raw_hdr_end = 12ULL + static_cast<uint64_t>(orig_entries_.size()) * 12ULL;
        header_pad_end_ = (min_off != UINT64_MAX && min_off >= raw_hdr_end) ? min_off : raw_hdr_end;
        return true;
    }

    void close() {
        if (fp_) {
            std::fclose(fp_);
            fp_ = nullptr;
        }
        entry_count_ = 0;
        total_size_ = 0;
        orig_total_size_ = 0;
        virtual_total_size_ = 0;
        header_pad_end_ = 0;
        archive_path_.clear();
        orig_entries_.clear();
        by_hash_.clear();
        patched_header_.clear();
        virtual_chunks_.clear();
        carc_patched_count_ = 0;
    }

    ~ArcvArchive() { close(); }

    bool isOpen() const { return fp_ != nullptr; }
    uint32_t entryCount() const { return entry_count_; }
    uint32_t totalSize() const { return total_size_; }
    uint64_t origTotalSize() const { return orig_total_size_; }
    uint64_t virtualTotalSize() const { return hasVirtualOverrides() ? virtual_total_size_ : orig_total_size_; }
    bool hasVirtualOverrides() const { return !virtual_chunks_.empty() && !patched_header_.empty(); }
    size_t carcPatchedCount() const { return carc_patched_count_; }
    const std::string& path() const { return archive_path_; }

    size_t applyModOverrides(const PspModManager& mods, size_t& out_patched_strings) {
        out_patched_strings = 0;
        carc_patched_count_ = 0;
        patched_header_.clear();
        virtual_chunks_.clear();
        total_size_ = static_cast<uint32_t>(orig_total_size_);
        virtual_total_size_ = orig_total_size_;
        by_hash_.clear();
        for (const auto& e : orig_entries_) {
            by_hash_[e.hash] = e;
        }

        if (!fp_ || orig_entries_.empty() || (mods.arcvOverrideCount() == 0 && mods.stringPatchCount() == 0)) {
            return 0;
        }

        patched_header_.resize(static_cast<size_t>(header_pad_end_));
        _fseeki64(fp_, 0, SEEK_SET);
        if (std::fread(patched_header_.data(), 1, patched_header_.size(), fp_) != patched_header_.size()) {
            patched_header_.clear();
            return 0;
        }

        uint64_t next_voff = (orig_total_size_ + 2047ULL) & ~2047ULL;
        std::unordered_set<uint32_t> counted_string_hashes;
        std::error_code ec;

        for (size_t i = 0; i < orig_entries_.size(); ++i) {
            const ArcvEntry& orig = orig_entries_[i];
            VirtualChunk chunk{};
            bool replaced = false;

            std::filesystem::path ov_path;
            if (mods.hasArcvOverride(orig.hash, ov_path)) {
                const uint64_t fsz = std::filesystem::file_size(ov_path, ec);
                if (!ec && fsz > 0 && next_voff + fsz <= 0xFFFFFFFFULL) {
                    if (fsz <= 8ULL * 1024ULL * 1024ULL) {
                        std::ifstream inf(ov_path, std::ios::binary);
                        if (inf) {
                            chunk.mem.resize(static_cast<size_t>(fsz));
                            inf.read(reinterpret_cast<char*>(chunk.mem.data()), static_cast<std::streamsize>(fsz));
                            if (inf) {
                                chunk.size = fsz;
                                replaced = true;
                            } else {
                                chunk.mem.clear();
                            }
                        }
                    } else {
                        chunk.host_file = ov_path;
                        chunk.size = fsz;
                        replaced = true;
                    }
                }
                ec.clear();
            } else if (mods.hasStringPatches(orig.hash) && orig.size >= 4 && orig.size <= 16u * 1024u * 1024u) {
                std::vector<uint8_t> orig_buf(orig.size);
                _fseeki64(fp_, static_cast<int64_t>(orig.offset), SEEK_SET);
                if (std::fread(orig_buf.data(), 1, orig.size, fp_) == orig.size) {
                    size_t cnt_here = 0;
                    if (mods.buildPatchedStringTable(orig.hash, orig_buf, chunk.mem, cnt_here) &&
                        !chunk.mem.empty() &&
                        next_voff + chunk.mem.size() <= 0xFFFFFFFFULL) {
                        chunk.size = static_cast<uint64_t>(chunk.mem.size());
                        if (counted_string_hashes.insert(orig.hash).second) {
                            out_patched_strings += cnt_here;
                        }
                        replaced = true;
                    }
                }
            } else if (orig.size >= 40u && orig.size <= 32u * 1024u * 1024u) {
                uint8_t carc_hdr[16]{};
                _fseeki64(fp_, static_cast<int64_t>(orig.offset), SEEK_SET);
                if (std::fread(carc_hdr, 1, 16, fp_) == 16 && std::memcmp(carc_hdr, "CARC", 4) == 0) {
                    const uint32_t ec1 = readU32Le(carc_hdr + 4);
                    const uint32_t ec2 = readU32Le(carc_hdr + 8);
                    if (ec1 > 0u && ec1 == ec2 && ec1 <= 4096u &&
                        (16ULL + static_cast<uint64_t>(ec1) * 24ULL) <= orig.size) {
                        std::vector<uint8_t> tbl(static_cast<size_t>(ec1) * 24u);
                        if (std::fread(tbl.data(), 1, tbl.size(), fp_) == tbl.size()) {
                            bool any_match = false;
                            std::filesystem::path tmp_ov;
                            for (uint32_t j = 0; j < ec1; ++j) {
                                const uint32_t sub_hash = readU32Le(tbl.data() + static_cast<size_t>(j) * 24u);
                                if (mods.hasArcvOverride(sub_hash, tmp_ov) || mods.hasStringPatches(sub_hash)) {
                                    any_match = true;
                                    break;
                                }
                            }
                            if (any_match) {
                                chunk.mem.resize(orig.size);
                                _fseeki64(fp_, static_cast<int64_t>(orig.offset), SEEK_SET);
                                if (std::fread(chunk.mem.data(), 1, orig.size, fp_) == orig.size) {
                                    size_t sub_patched = 0;
                                    for (uint32_t j = 0; j < ec1; ++j) {
                                        const size_t epos = 16u + static_cast<size_t>(j) * 24u;
                                        const uint32_t sub_hash = readU32Le(chunk.mem.data() + epos + 0);
                                        const uint32_t sub_flags = readU32Le(chunk.mem.data() + epos + 4);
                                        const uint32_t sub_off = readU32Le(chunk.mem.data() + epos + 8);
                                        const uint32_t sub_csz = readU32Le(chunk.mem.data() + epos + 12);

                                        std::vector<uint8_t> new_payload;
                                        std::filesystem::path sub_ov_path;
                                        if (mods.hasArcvOverride(sub_hash, sub_ov_path)) {
                                            const uint64_t sub_fsz = std::filesystem::file_size(sub_ov_path, ec);
                                            if (!ec && sub_fsz > 0u && sub_fsz <= 16ULL * 1024ULL * 1024ULL) {
                                                std::ifstream inf(sub_ov_path, std::ios::binary);
                                                if (inf) {
                                                    new_payload.resize(static_cast<size_t>(sub_fsz));
                                                    inf.read(reinterpret_cast<char*>(new_payload.data()),
                                                             static_cast<std::streamsize>(sub_fsz));
                                                    if (!inf) new_payload.clear();
                                                }
                                            }
                                            ec.clear();
                                        } else if (mods.hasStringPatches(sub_hash)) {
                                            std::vector<uint8_t> orig_sub;
                                            if (sub_csz > 0u &&
                                                static_cast<uint64_t>(sub_off) + static_cast<uint64_t>(sub_csz) <= orig.size) {
                                                if ((sub_flags & 1u) != 0u) {
                                                    decompressLzss(chunk.mem.data() + sub_off, sub_csz, orig_sub);
                                                } else {
                                                    orig_sub.assign(chunk.mem.data() + sub_off,
                                                                    chunk.mem.data() + sub_off + sub_csz);
                                                }
                                            }
                                            if (orig_sub.empty()) {
                                                auto it_st = by_hash_.find(sub_hash);
                                                if (it_st != by_hash_.end() &&
                                                    it_st->second.size >= 4u &&
                                                    it_st->second.size <= 16u * 1024u * 1024u &&
                                                    it_st->second.offset < orig_total_size_) {
                                                    orig_sub.resize(it_st->second.size);
                                                    _fseeki64(fp_, static_cast<int64_t>(it_st->second.offset), SEEK_SET);
                                                    if (std::fread(orig_sub.data(), 1, it_st->second.size, fp_) != it_st->second.size) {
                                                        orig_sub.clear();
                                                    }
                                                }
                                            }
                                            if (!orig_sub.empty()) {
                                                size_t cnt_here = 0;
                                                if (mods.buildPatchedStringTable(sub_hash, orig_sub, new_payload, cnt_here) &&
                                                    !new_payload.empty()) {
                                                    if (counted_string_hashes.insert(sub_hash).second) {
                                                        out_patched_strings += cnt_here;
                                                    }
                                                } else {
                                                    new_payload.clear();
                                                }
                                            }
                                        }

                                        if (!new_payload.empty()) {
                                            while ((chunk.mem.size() & 63u) != 0u) chunk.mem.push_back(0u);
                                            const uint32_t new_sub_off = static_cast<uint32_t>(chunk.mem.size());
                                            const uint32_t new_sub_sz = static_cast<uint32_t>(new_payload.size());
                                            chunk.mem.insert(chunk.mem.end(), new_payload.begin(), new_payload.end());
                                            while ((chunk.mem.size() & 63u) != 0u) chunk.mem.push_back(0u);

                                            const uint32_t zero_u32 = 0u;
                                            std::memcpy(chunk.mem.data() + epos + 4, &zero_u32, 4);
                                            std::memcpy(chunk.mem.data() + epos + 8, &new_sub_off, 4);
                                            std::memcpy(chunk.mem.data() + epos + 12, &new_sub_sz, 4);
                                            std::memcpy(chunk.mem.data() + epos + 16, &zero_u32, 4);
                                            std::memcpy(chunk.mem.data() + epos + 20, &new_sub_sz, 4);
                                            ++sub_patched;
                                        }
                                    }
                                    if (sub_patched > 0u && next_voff + chunk.mem.size() <= 0xFFFFFFFFULL) {
                                        const uint32_t new_carc_total = static_cast<uint32_t>(chunk.mem.size());
                                        std::memcpy(chunk.mem.data() + 12, &new_carc_total, 4);
                                        chunk.size = static_cast<uint64_t>(chunk.mem.size());
                                        replaced = true;
                                        ++carc_patched_count_;
                                    } else {
                                        chunk.mem.clear();
                                    }
                                } else {
                                    chunk.mem.clear();
                                }
                            }
                        }
                    }
                }
            }

            if (!replaced) continue;

            chunk.voff = next_voff;
            chunk.aligned_end = (next_voff + chunk.size + 2047ULL) & ~2047ULL;
            next_voff = chunk.aligned_end;

            const size_t hdr_pos = 12u + i * 12u;
            const uint32_t new_off32 = static_cast<uint32_t>(chunk.voff);
            const uint32_t new_sz32 = static_cast<uint32_t>(chunk.size);
            std::memcpy(patched_header_.data() + hdr_pos + 0, &new_off32, 4);
            std::memcpy(patched_header_.data() + hdr_pos + 4, &new_sz32, 4);

            by_hash_[orig.hash] = ArcvEntry{new_off32, new_sz32, orig.hash};
            virtual_chunks_.push_back(std::move(chunk));
        }

        if (virtual_chunks_.empty()) {
            patched_header_.clear();
            return 0;
        }

        const uint32_t new_total32 = static_cast<uint32_t>(next_voff);
        std::memcpy(patched_header_.data() + 8, &new_total32, 4);
        total_size_ = new_total32;
        virtual_total_size_ = next_voff;
        return virtual_chunks_.size();
    }

    uint32_t readVirtual(FILE* base_fp, int64_t pos, uint8_t* dst, uint32_t len) const {
        if (!dst || len == 0 || pos < 0) return 0;
        const uint64_t total_end = virtualTotalSize();
        uint64_t cur = static_cast<uint64_t>(pos);
        if (cur >= total_end) return 0;

        uint32_t total_read = 0;
        uint32_t rem = static_cast<uint32_t>(std::min<uint64_t>(len, total_end - cur));

        while (rem > 0) {
            if (!patched_header_.empty() && cur < patched_header_.size()) {
                const size_t avail = patched_header_.size() - static_cast<size_t>(cur);
                const uint32_t take = static_cast<uint32_t>(std::min<size_t>(rem, avail));
                std::memcpy(dst + total_read, patched_header_.data() + cur, take);
                cur += take;
                total_read += take;
                rem -= take;
            } else if (cur < orig_total_size_) {
                if (!base_fp) break;
                const uint64_t avail = orig_total_size_ - cur;
                const uint32_t want = static_cast<uint32_t>(std::min<uint64_t>(rem, avail));
                _fseeki64(base_fp, static_cast<int64_t>(cur), SEEK_SET);
                const uint32_t got = static_cast<uint32_t>(std::fread(dst + total_read, 1, want, base_fp));
                cur += got;
                total_read += got;
                rem -= got;
                if (got < want) break;
            } else {
                auto it = std::upper_bound(
                    virtual_chunks_.begin(), virtual_chunks_.end(), cur,
                    [](uint64_t v, const VirtualChunk& c) { return v < c.aligned_end; });
                if (it == virtual_chunks_.end()) break;
                const VirtualChunk& ch = *it;
                if (cur < ch.voff) {
                    const uint32_t z = static_cast<uint32_t>(std::min<uint64_t>(rem, ch.voff - cur));
                    std::memset(dst + total_read, 0, z);
                    cur += z;
                    total_read += z;
                    rem -= z;
                } else if (cur < ch.voff + ch.size) {
                    const uint64_t rel = cur - ch.voff;
                    const uint32_t take = static_cast<uint32_t>(std::min<uint64_t>(rem, ch.size - rel));
                    if (!ch.mem.empty()) {
                        std::memcpy(dst + total_read, ch.mem.data() + rel, take);
                    } else if (!ch.host_file.empty()) {
                        std::ifstream inf(ch.host_file, std::ios::binary);
                        if (inf) {
                            inf.seekg(static_cast<std::streamoff>(rel));
                            inf.read(reinterpret_cast<char*>(dst + total_read), take);
                        } else {
                            std::memset(dst + total_read, 0, take);
                        }
                    } else {
                        std::memset(dst + total_read, 0, take);
                    }
                    cur += take;
                    total_read += take;
                    rem -= take;
                } else {
                    const uint32_t z = static_cast<uint32_t>(std::min<uint64_t>(rem, ch.aligned_end - cur));
                    std::memset(dst + total_read, 0, z);
                    cur += z;
                    total_read += z;
                    rem -= z;
                }
            }
        }
        return total_read;
    }

    static uint32_t crc32(const std::string& s) {
        return PspModManager::crc32(s);
    }

    bool findByPath(const std::string& psp_path, ArcvEntry& out) const {
        if (by_hash_.empty()) return false;
        const std::string norm = PspModManager::normalizeRelPath(psp_path);
        const uint32_t h = crc32(norm);
        auto it = by_hash_.find(h);
        if (it == by_hash_.end()) return false;
        out = it->second;
        return true;
    }

private:
    static uint32_t readU32Le(const uint8_t* p) {
        uint32_t v = 0;
        std::memcpy(&v, p, 4);
        return v;
    }

    static uint32_t bswap32(uint32_t v) {
        return ((v & 0x000000FFu) << 24) |
               ((v & 0x0000FF00u) << 8)  |
               ((v & 0x00FF0000u) >> 8)  |
               ((v & 0xFF000000u) >> 24);
    }

    static bool decompressLzss(const uint8_t* src, size_t src_sz, std::vector<uint8_t>& out) {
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

    struct VirtualChunk {
        uint64_t voff = 0;
        uint64_t size = 0;
        uint64_t aligned_end = 0;
        std::vector<uint8_t> mem;
        std::filesystem::path host_file;
    };

    FILE* fp_ = nullptr;
    uint32_t entry_count_ = 0;
    uint32_t total_size_ = 0;
    uint64_t orig_total_size_ = 0;
    uint64_t virtual_total_size_ = 0;
    uint64_t header_pad_end_ = 0;
    size_t carc_patched_count_ = 0;
    std::string archive_path_;
    std::vector<ArcvEntry> orig_entries_;
    std::unordered_map<uint32_t, ArcvEntry> by_hash_;
    std::vector<uint8_t> patched_header_;
    std::vector<VirtualChunk> virtual_chunks_;
};

#pragma once

// Windowless setup: ben10_pc.exe --prepare --game=<.iso or .cso> --eboot=<decrypted EBOOT.BIN>
//
// Extracts the player's disc image into game_data/ and copies their decrypted EBOOT.BIN to
// EBOOT.BIN.dec, both under `root`. Prints "progress <0-1> <text>" lines, and
// "wrong-input <game|eboot> <reason>" for a file that can't be used. Without --game or --eboot it
// checks what an earlier run left there.

#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>

#include <algorithm>
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <iterator>
#include <string>
#include <vector>

#include <setjmp.h>
namespace puff_inflate {
#include "puff/puff.c"
}
#undef local
#undef MAXBITS
#undef MAXLCODES
#undef MAXDCODES
#undef MAXCODES
#undef FIXLCODES
#undef NIL

namespace prepare {

namespace fs = std::filesystem;

constexpr const char* kDiscId = "ULUS10488";
constexpr const char* kSetupVersion = "1"; // bump when what the setup writes changes
constexpr uint32_t kSector = 2048;

inline uint16_t rd16(const uint8_t* p) { uint16_t v; std::memcpy(&v, p, 2); return v; }
inline uint32_t rd32(const uint8_t* p) { uint32_t v; std::memcpy(&v, p, 4); return v; }
inline uint64_t rd64(const uint8_t* p) { uint64_t v; std::memcpy(&v, p, 8); return v; }

inline void progress(double done, const std::string& text) {
    std::printf("progress %.2f %s\n", done, text.c_str());
    std::fflush(stdout);
}

inline int fail(const std::string& reason) {
    std::printf("%s\n", reason.c_str());
    std::fflush(stdout);
    return 1;
}

inline int wrongInput(const char* id, const std::string& reason) {
    return fail(std::string("wrong-input ") + id + " " + reason);
}

// Plain .iso, or .cso version 1 (raw deflate blocks).
class DiscImage {
public:
    // Returns an empty string, or why the file can't be read.
    std::string open(const fs::path& path) {
        std::error_code ec;
        file_size_ = fs::file_size(path, ec);
        in_.open(path, std::ios::binary);
        if (ec || !in_) return "This file can't be opened. Pick your .iso or .cso again.";
        uint8_t h[24]{};
        if (file_size_ < sizeof(h) || !readFile(0, h, sizeof(h))) return "This file is too small to be a disc image.";
        if (std::memcmp(h, "MComprHD", 8) == 0) return "This is a .chd file, which this game can't read. Convert it to .iso first.";
        if (std::memcmp(h, "ZISO", 4) == 0 || std::memcmp(h, "JISO", 4) == 0) {
            return "This kind of compressed disc image can't be read. Convert it to .iso first.";
        }
        if (std::memcmp(h, "CISO", 4) != 0) {
            size_ = file_size_;
            return {};
        }
        size_ = rd64(h + 8);
        block_ = rd32(h + 16);
        align_ = h[21];
        if (h[20] > 1) return "This is a version 2 .cso, which this game can't read. Convert it to .iso first.";
        if (block_ < kSector || block_ > (1u << 20) || align_ > 16 || size_ == 0 || size_ > (4ull << 30)) {
            return "This .cso file is damaged.";
        }
        index_.resize(static_cast<size_t>((size_ + block_ - 1) / block_) + 1);
        if (!readFile(24, reinterpret_cast<uint8_t*>(index_.data()), index_.size() * 4)) return "This .cso file is damaged or incomplete.";
        return {};
    }

    bool read(uint64_t off, uint8_t* dst, size_t len) {
        if (len == 0) return true;
        if (off > size_ || len > size_ - off) return false;
        if (index_.empty()) return readFile(off, dst, len);

        const size_t first = static_cast<size_t>(off / block_);
        const size_t last = static_cast<size_t>((off + len - 1) / block_);
        const uint64_t start = blockPos(first);
        const uint64_t end = blockPos(last + 1);
        if (end <= start || end - start > (last - first + 1) * (static_cast<uint64_t>(block_) * 2 + (1ull << align_))) return false;
        packed_.resize(static_cast<size_t>(end - start));
        if (!readFile(start, packed_.data(), packed_.size())) return false;
        plain_.resize(block_);
        for (size_t b = first; b <= last; ++b) {
            const uint64_t p0 = blockPos(b);
            const uint64_t p1 = blockPos(b + 1);
            if (p0 < start || p1 <= p0 || p1 > end) return false;
            const uint8_t* src = packed_.data() + (p0 - start);
            const uint64_t block_start = static_cast<uint64_t>(b) * block_;
            const size_t want = static_cast<size_t>(std::min<uint64_t>(block_, size_ - block_start));
            if (index_[b] & 0x80000000u) {
                if (p1 - p0 < want) return false;
                std::memcpy(plain_.data(), src, want);
            } else {
                unsigned long out_len = block_;
                unsigned long in_len = static_cast<unsigned long>(p1 - p0);
                if (puff_inflate::puff(plain_.data(), &out_len, src, &in_len) != 0 || out_len < want) return false;
            }
            const uint64_t from = std::max(off, block_start);
            const uint64_t to = std::min(off + len, block_start + want);
            std::memcpy(dst + (from - off), plain_.data() + (from - block_start), static_cast<size_t>(to - from));
        }
        return true;
    }

private:
    uint64_t blockPos(size_t i) const { return static_cast<uint64_t>(index_[i] & 0x7FFFFFFFu) << align_; }

    bool readFile(uint64_t off, uint8_t* dst, size_t len) {
        if (off > file_size_ || len > file_size_ - off) return false;
        in_.clear();
        in_.seekg(static_cast<std::streamoff>(off));
        in_.read(reinterpret_cast<char*>(dst), static_cast<std::streamsize>(len));
        return in_.good();
    }

    std::ifstream in_;
    uint64_t file_size_ = 0;
    uint64_t size_ = 0;
    uint32_t block_ = 0;
    uint32_t align_ = 0;
    std::vector<uint32_t> index_;
    std::vector<uint8_t> packed_;
    std::vector<uint8_t> plain_;
};

struct DiscFile {
    std::string path; // with '/', as on the disc
    uint64_t offset = 0;
    uint32_t size = 0;
};

inline bool listDir(DiscImage& disc, const std::string& prefix, uint32_t lba, uint32_t size, int depth, std::vector<DiscFile>& out) {
    if (depth > 8 || size > (4u << 20)) return false;
    std::vector<uint8_t> buf(size);
    if (!disc.read(static_cast<uint64_t>(lba) * kSector, buf.data(), buf.size())) return false;
    size_t pos = 0;
    while (pos < buf.size()) {
        const size_t rec = buf[pos];
        if (rec == 0) {
            pos = (pos / kSector + 1) * kSector;
            continue;
        }
        if (rec < 34 || pos + rec > buf.size() || 33u + buf[pos + 32] > rec) return false;
        const uint8_t* r = &buf[pos];
        pos += rec;
        std::string name(reinterpret_cast<const char*>(r + 33), r[32]);
        if (name.size() == 1 && static_cast<uint8_t>(name[0]) <= 1) continue; // "." and ".."
        name = name.substr(0, name.find(';'));
        if (name.empty() || name == "." || name == ".." || name.find_first_of("/\\:") != std::string::npos) return false;
        const std::string path = prefix + name;
        if (r[25] & 2) {
            if (path == "PSP_GAME/SYSDIR/UPDATE") continue; // the console's own system update
            if (!listDir(disc, path + "/", rd32(r + 2), rd32(r + 10), depth + 1, out)) return false;
        } else {
            out.push_back({path, static_cast<uint64_t>(rd32(r + 2)) * kSector, rd32(r + 10)});
        }
    }
    return true;
}

inline const DiscFile* findFile(const std::vector<DiscFile>& files, const char* path) {
    for (const DiscFile& f : files) {
        if (f.path == path) return &f;
    }
    return nullptr;
}

inline std::string sfoString(const std::vector<uint8_t>& sfo, const char* key) {
    if (sfo.size() < 20 || std::memcmp(sfo.data(), "\0PSF", 4) != 0) return {};
    const uint64_t keys = rd32(&sfo[8]);
    const uint64_t data = rd32(&sfo[12]);
    const uint64_t count = rd32(&sfo[16]);
    for (uint64_t i = 0; i < count && 36 + i * 16 <= sfo.size(); ++i) {
        const uint8_t* e = &sfo[static_cast<size_t>(20 + i * 16)];
        const uint64_t k = keys + rd16(e);
        const uint64_t len = rd32(e + 4);
        const uint64_t v = data + rd32(e + 12);
        const size_t klen = std::strlen(key) + 1;
        if (k + klen > sfo.size() || v + len > sfo.size()) continue;
        if (std::memcmp(&sfo[static_cast<size_t>(k)], key, klen) != 0) continue;
        std::string s(reinterpret_cast<const char*>(sfo.data() + v), static_cast<size_t>(len));
        s = s.substr(0, s.find('\0'));
        for (char& c : s) {
            if (static_cast<uint8_t>(c) < 0x20) c = ' ';
        }
        return s;
    }
    return {};
}

inline bool readAll(const fs::path& path, std::vector<uint8_t>& out, uint64_t max_size) {
    std::error_code ec;
    const uint64_t size = fs::file_size(path, ec);
    if (ec || size > max_size) return false;
    std::ifstream f(path, std::ios::binary);
    if (!f) return false;
    out.assign(std::istreambuf_iterator<char>(f), std::istreambuf_iterator<char>());
    return out.size() == size;
}

// Checks the player's decrypted EBOOT.BIN. `disc_eboot` is the start of the one on their disc
// (empty when unknown). Returns an empty string, or why the file can't be used.
inline std::string checkEboot(const std::vector<uint8_t>& elf, const std::vector<uint8_t>& disc_eboot) {
    if (elf.size() >= 4 && std::memcmp(elf.data(), "~PSP", 4) == 0) {
        return "This EBOOT.BIN is still encrypted, as it is on the disc. Decrypt it once with pspdecrypt or PPSSPP, then pick the decrypted file.";
    }
    if (elf.size() >= 4 && std::memcmp(elf.data(), "\0PBP", 4) == 0) {
        return "This is an EBOOT.PBP. Pick the decrypted copy of PSP_GAME/SYSDIR/EBOOT.BIN from your disc image.";
    }
    if (elf.size() < 52 || std::memcmp(elf.data(), "\x7f" "ELF", 4) != 0 || rd16(&elf[18]) != 8) {
        return "This isn't a decrypted EBOOT.BIN. Pick the file that pspdecrypt or PPSSPP made from PSP_GAME/SYSDIR/EBOOT.BIN.";
    }

    const std::string damaged = "This decrypted EBOOT.BIN is damaged or incomplete. Decrypt it again.";
    const uint64_t phoff = rd32(&elf[28]), shoff = rd32(&elf[32]);
    const uint64_t phsize = rd16(&elf[42]), phnum = rd16(&elf[44]);
    const uint64_t shsize = rd16(&elf[46]), shnum = rd16(&elf[48]);
    if (phnum == 0 || phsize < 32 || phoff + phsize * phnum > elf.size()) return damaged;
    if (shnum != 0 && (shsize < 40 || shoff + shsize * shnum > elf.size())) return damaged;
    for (uint64_t i = 0; i < phnum; ++i) {
        const uint8_t* ph = &elf[static_cast<size_t>(phoff + i * phsize)];
        if (rd32(ph) == 1 && static_cast<uint64_t>(rd32(ph + 4)) + rd32(ph + 16) > elf.size()) return damaged;
    }
    for (uint64_t i = 0; i < shnum; ++i) {
        const uint8_t* sh = &elf[static_cast<size_t>(shoff + i * shsize)];
        if (rd32(sh + 4) == 0x700000a0u && static_cast<uint64_t>(rd32(sh + 16)) + rd32(sh + 20) > elf.size()) return damaged;
    }

    // An encrypted EBOOT.BIN says how big the program inside is and where it starts. Another
    // game's program has neither in common with the one on this disc.
    if (disc_eboot.size() >= 0x34 && std::memcmp(disc_eboot.data(), "~PSP", 4) == 0 &&
        rd32(&disc_eboot[0x28]) != elf.size() && rd32(&disc_eboot[0x30]) != rd32(&elf[24])) {
        return "This decrypted EBOOT.BIN isn't from the disc image you picked. Decrypt the one inside that disc image.";
    }

    // The camera values the game also checks at start (verifyAndInitGuestWidescreen in psp_hle.cpp).
    struct { uint32_t addr; float value; } const known[] = {
        {0x08c02f24u, 16.0f / 9.0f}, {0x08c02f48u, 16.0f / 9.0f}, {0x08c02c00u, 16.0f / 9.0f}, {0x08c0200cu, 4.0f / 3.0f}};
    for (const auto& k : known) {
        const uint64_t vaddr = k.addr - 0x08804000u; // PspMemory::USER_LOAD_BASE
        float v = 0.0f;
        for (uint64_t i = 0; i < phnum; ++i) {
            const uint8_t* ph = &elf[static_cast<size_t>(phoff + i * phsize)];
            const uint64_t seg = rd32(ph + 8), filesz = rd32(ph + 16);
            if (rd32(ph) == 1 && vaddr >= seg && vaddr + 4 <= seg + filesz) {
                std::memcpy(&v, &elf[static_cast<size_t>(rd32(ph + 4) + (vaddr - seg))], 4);
            }
        }
        if (!(std::fabs(v - k.value) < 1e-3f)) {
            return "This is the program of another game or version. This port needs the EBOOT.BIN of the USA release (ULUS-10488).";
        }
    }
    return {};
}

inline bool writeFile(const fs::path& path, const void* data, size_t len) {
    std::ofstream f(path, std::ios::binary | std::ios::trunc);
    f.write(static_cast<const char*>(data), static_cast<std::streamsize>(len));
    f.close();
    return f.good();
}

inline std::string extractFiles(DiscImage& disc, const std::vector<DiscFile>& files, const fs::path& out_dir) {
    uint64_t total = 1, done = 0;
    for (const DiscFile& f : files) total += f.size;
    ULARGE_INTEGER avail{};
    if (GetDiskFreeSpaceExW(out_dir.c_str(), &avail, nullptr, nullptr) && avail.QuadPart < total + (64ull << 20)) {
        return "Not enough free space on this drive: the game needs about " + std::to_string((total >> 20) + 64) + " MB. Free some up, then set up again.";
    }
    std::vector<uint8_t> buf(1u << 20);
    int shown = -1;
    for (const DiscFile& f : files) {
        const fs::path dst = out_dir / fs::u8path(f.path);
        std::error_code ec;
        fs::create_directories(dst.parent_path(), ec);
        std::ofstream out(dst, std::ios::binary | std::ios::trunc);
        if (!out) return "Couldn't write " + f.path + " in the game's folder.";
        for (uint64_t pos = 0; pos < f.size;) {
            const size_t n = static_cast<size_t>(std::min<uint64_t>(buf.size(), f.size - pos));
            if (!disc.read(f.offset + pos, buf.data(), n)) return "wrong-input game This disc image is damaged or incomplete (" + f.path + " can't be read).";
            out.write(reinterpret_cast<const char*>(buf.data()), static_cast<std::streamsize>(n));
            pos += n;
            done += n;
            const int pct = static_cast<int>(done * 97 / total);
            if (pct != shown) {
                shown = pct;
                progress(0.02 + pct / 100.0, "Extracting your disc image");
            }
        }
        out.close();
        if (!out) return "Couldn't write " + f.path + " in the game's folder. Is the drive full?";
    }
    return {};
}

inline int run(const fs::path& root, const fs::path& game, const fs::path& eboot) {
    std::error_code ec;
    fs::create_directories(root, ec);

    // Held by Windows and gone with this process, however it ends.
    const HANDLE lock = CreateFileW((root / "setup.lock").c_str(), GENERIC_WRITE, 0, nullptr, CREATE_ALWAYS,
                                    FILE_ATTRIBUTE_NORMAL | FILE_FLAG_DELETE_ON_CLOSE, nullptr);
    if (lock == INVALID_HANDLE_VALUE) {
        return fail(GetLastError() == ERROR_SHARING_VIOLATION ? "The setup is already running." : "Can't write to the game's folder.");
    }

    const fs::path data_dir = root / "game_data";
    const fs::path elf_path = root / "EBOOT.BIN.dec";
    const fs::path marker_path = data_dir / "setup.done"; // written last, so it's only there after a full run
    std::vector<uint8_t> marker_bytes;
    readAll(marker_path, marker_bytes, 256);
    const std::string old_marker(marker_bytes.begin(), marker_bytes.end());
    const std::string version_line = std::string("setup ") + kSetupVersion + "\n";
    const bool extracted = old_marker.rfind(version_line, 0) == 0 &&
                           fs::is_regular_file(data_dir / "PSP_GAME" / "USRDIR" / "psp_ben10.bin", ec);

    progress(0.0, "Checking your files");

    DiscImage disc;
    std::vector<DiscFile> files;
    std::vector<uint8_t> disc_eboot;
    std::string marker = old_marker;
    if (!game.empty()) {
        const std::string err = disc.open(game);
        if (!err.empty()) return wrongInput("game", err);
        uint8_t pvd[190]{};
        if (!disc.read(16ull * kSector, pvd, sizeof(pvd)) || std::memcmp(pvd + 1, "CD001", 5) != 0) {
            return wrongInput("game", "This isn't a PSP disc image. Pick your .iso or .cso of the game.");
        }
        if (!listDir(disc, "", rd32(pvd + 158), rd32(pvd + 166), 0, files)) {
            return wrongInput("game", "This disc image is damaged or incomplete.");
        }
        const DiscFile* sfo = findFile(files, "PSP_GAME/PARAM.SFO");
        std::vector<uint8_t> sfo_data(sfo ? std::min<uint32_t>(sfo->size, 65536) : 0);
        if (!sfo || !disc.read(sfo->offset, sfo_data.data(), sfo_data.size())) {
            return wrongInput("game", "This isn't a PSP disc image. Pick your .iso or .cso of the game.");
        }
        const std::string id = sfoString(sfo_data, "DISC_ID");
        if (id != kDiscId) {
            return wrongInput("game", "This is " + sfoString(sfo_data, "TITLE") + " (" + id + "). This port needs the USA release of Ben 10: Alien Force - Vilgax Attacks (ULUS-10488).");
        }
        const DiscFile* boot = findFile(files, "PSP_GAME/SYSDIR/EBOOT.BIN");
        if (!boot || !findFile(files, "PSP_GAME/USRDIR/psp_ben10.bin")) {
            return wrongInput("game", "This disc image is missing some of the game's files.");
        }
        disc_eboot.resize(std::min<uint32_t>(boot->size, 0x150));
        if (!disc.read(boot->offset, disc_eboot.data(), disc_eboot.size())) {
            return wrongInput("game", "This disc image is damaged or incomplete.");
        }
        marker = version_line + std::to_string(fs::file_size(game, ec)) + " " +
                 std::to_string(fs::last_write_time(game, ec).time_since_epoch().count()) + "\n";
    } else {
        if (!extracted) return fail("The game's files aren't set up yet. Pick your .iso or .cso.");
        std::ifstream f(data_dir / "PSP_GAME" / "SYSDIR" / "EBOOT.BIN", std::ios::binary);
        disc_eboot.resize(0x150);
        f.read(reinterpret_cast<char*>(disc_eboot.data()), static_cast<std::streamsize>(disc_eboot.size()));
        disc_eboot.resize(static_cast<size_t>(f.gcount()));
    }

    constexpr uint64_t kMaxElf = 64ull << 20;
    std::vector<uint8_t> old_elf, elf;
    readAll(elf_path, old_elf, kMaxElf);
    if (!eboot.empty()) {
        if (!readAll(eboot, elf, kMaxElf)) return wrongInput("eboot", "This file can't be read, or is too big to be a decrypted EBOOT.BIN.");
        const std::string err = checkEboot(elf, disc_eboot);
        if (!err.empty()) return wrongInput("eboot", err);
    } else {
        elf = old_elf;
        if (elf.empty() || !checkEboot(elf, disc_eboot).empty()) {
            return fail("The decrypted EBOOT.BIN isn't set up yet. Pick your decrypted EBOOT.BIN.");
        }
    }

    const bool need_files = !extracted || marker != old_marker;
    if (!need_files && elf == old_elf) {
        progress(1.0, "Already set up");
        return 0;
    }

    fs::create_directories(data_dir, ec);
    fs::remove(marker_path, ec);
    if (fs::exists(marker_path, ec)) return fail("Can't write to the game's folder.");
    if (need_files) {
        const std::string err = extractFiles(disc, files, data_dir);
        if (!err.empty()) return fail(err);
    }
    if (elf != old_elf && !writeFile(elf_path, elf.data(), elf.size())) return fail("Couldn't write EBOOT.BIN.dec in the game's folder.");
    if (!writeFile(marker_path, marker.data(), marker.size())) return fail("Couldn't write to the game's folder.");
    progress(1.0, "Ready to play");
    return 0;
}

} // namespace prepare

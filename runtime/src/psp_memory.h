#pragma once

#include <cstdint>
#include <cstring>
#include <string>
#include <vector>

// PSP Allegrex CPU context + flat guest memory model
struct PspCpuContext {
    uint32_t r[32]{};     // GPRs ($zero..$ra)
    uint32_t lo = 0;
    uint32_t hi = 0;
    uint32_t pc = 0;

    float f[32]{};        // FPU FPRs ($f0..$f31)
    uint32_t fcr31 = 0;   // FPU control/status (CC bit 23)

    // VFPU 128 registers (8 matrices of 4x4 floats)
    float v[128]{};
    uint32_t vfpu_cc = 0;
    uint32_t vfpu_pfxs = 0;
    uint32_t vfpu_pfxt = 0;
    uint32_t vfpu_pfxd = 0;
    uint32_t vfpu_pfx_mask = 0;
};

struct PspMemory {
    // 16 KB scratchpad: 0x00010000 .. 0x00014000
    static constexpr uint32_t SCRATCH_BASE = 0x00010000;
    static constexpr uint32_t SCRATCH_SIZE = 0x00004000;

    // 2 MB VRAM (EDRAM): 0x04000000 .. 0x04200000
    static constexpr uint32_t VRAM_BASE = 0x04000000;
    static constexpr uint32_t VRAM_SIZE = 0x00200000;

    // 64 MB main RAM (PSP-2000/3000 space): 0x08000000 .. 0x0C000000
    static constexpr uint32_t RAM_BASE = 0x08000000;
    static constexpr uint32_t RAM_SIZE = 0x04000000;

    // Default user PRX load base
    static constexpr uint32_t USER_LOAD_BASE = 0x08804000;

    std::vector<uint8_t> scratch;
    std::vector<uint8_t> vram;
    std::vector<uint8_t> ram;

    PspMemory()
        : scratch(SCRATCH_SIZE + 0x10000, 0),
          vram(VRAM_SIZE + 0x10000, 0),
          ram(RAM_SIZE + 0x10000, 0) {}

    inline uint8_t* ptr(uint32_t guest_addr) {
        const uint32_t a = guest_addr & 0x3FFFFFFFu; // strip uncached/kernel mirror bits
        if (a >= RAM_BASE && a < RAM_BASE + RAM_SIZE) {
            return &ram[a - RAM_BASE];
        }
        if (a >= VRAM_BASE && a < VRAM_BASE + VRAM_SIZE * 4) {
            return &vram[(a - VRAM_BASE) & (VRAM_SIZE - 1)];
        }
        if (a >= SCRATCH_BASE && a < SCRATCH_BASE + SCRATCH_SIZE) {
            return &scratch[a - SCRATCH_BASE];
        }
        return nullptr;
    }

    inline const uint8_t* cptr(uint32_t guest_addr) const {
        return const_cast<PspMemory*>(this)->ptr(guest_addr);
    }

    inline uint8_t read8(uint32_t addr) const {
        const uint8_t* p = cptr(addr);
        return p ? *p : 0;
    }

    inline uint16_t read16(uint32_t addr) const {
        const uint8_t* p = cptr(addr);
        if (!p) return 0;
        uint16_t v = 0;
        std::memcpy(&v, p, sizeof(v));
        return v;
    }

    inline uint32_t read32(uint32_t addr) const {
        const uint8_t* p = cptr(addr);
        if (!p) return 0;
        uint32_t v = 0;
        std::memcpy(&v, p, sizeof(v));
        return v;
    }

    inline float readf32(uint32_t addr) const {
        uint32_t u = read32(addr);
        float f = 0.0f;
        std::memcpy(&f, &u, sizeof(f));
        return f;
    }

    inline void write8(uint32_t addr, uint8_t val) {
        uint8_t* p = ptr(addr);
        if (p) *p = val;
    }

    inline void write16(uint32_t addr, uint16_t val) {
        uint8_t* p = ptr(addr);
        if (p) std::memcpy(p, &val, sizeof(val));
    }

    inline void write32(uint32_t addr, uint32_t val) {
        uint8_t* p = ptr(addr);
        if (p) std::memcpy(p, &val, sizeof(val));
    }

    inline void writef32(uint32_t addr, float val) {
        uint32_t u = 0;
        std::memcpy(&u, &val, sizeof(u));
        write32(addr, u);
    }

    inline std::string readString(uint32_t addr, size_t max_len = 512) const {
        std::string out;
        for (size_t i = 0; i < max_len; ++i) {
            uint8_t c = read8(addr + static_cast<uint32_t>(i));
            if (c == 0) break;
            out.push_back(static_cast<char>(c));
        }
        return out;
    }
};

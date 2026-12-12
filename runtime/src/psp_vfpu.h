#pragma once

#include "psp_memory.h"
#include <algorithm>
#include <climits>
#include <cmath>
#include <cstdint>

// Unaligned MIPS load/store helpers
inline uint32_t mips_lwl(const PspMemory& mem, uint32_t addr, uint32_t rt_val) {
    const uint32_t shift = (addr & 3u) * 8u;
    const uint32_t aligned = mem.read32(addr & ~3u);
    const uint32_t mask = (1u << (24u - shift)) - 1u;
    return (rt_val & mask) | (aligned << (24u - shift));
}

inline uint32_t mips_lwr(const PspMemory& mem, uint32_t addr, uint32_t rt_val) {
    const uint32_t shift = (addr & 3u) * 8u;
    const uint32_t aligned = mem.read32(addr & ~3u);
    if (shift == 0) return aligned;
    const uint32_t mask = 0xFFFFFFFFu << (32u - shift);
    return (rt_val & mask) | (aligned >> shift);
}

inline void mips_swl(PspMemory& mem, uint32_t addr, uint32_t rt_val) {
    const uint32_t shift = (addr & 3u) * 8u;
    const uint32_t aligned_addr = addr & ~3u;
    const uint32_t cur = mem.read32(aligned_addr);
    const uint32_t mask = (shift == 24u) ? 0u : (0xFFFFFFFFu << (shift + 8u));
    const uint32_t val = (cur & mask) | (rt_val >> (24u - shift));
    mem.write32(aligned_addr, val);
}

inline void mips_swr(PspMemory& mem, uint32_t addr, uint32_t rt_val) {
    const uint32_t shift = (addr & 3u) * 8u;
    const uint32_t aligned_addr = addr & ~3u;
    if (shift == 0) {
        mem.write32(aligned_addr, rt_val);
        return;
    }
    const uint32_t cur = mem.read32(aligned_addr);
    const uint32_t mask = (1u << shift) - 1u;
    const uint32_t val = (cur & mask) | (rt_val << shift);
    mem.write32(aligned_addr, val);
}

inline uint32_t mips_rotr(uint32_t v, uint32_t sa) {
    sa &= 31u;
    return sa ? ((v >> sa) | (v << (32u - sa))) : v;
}

inline uint32_t mips_clz(uint32_t v) {
    if (v == 0) return 32u;
    uint32_t n = 0;
    while ((v & 0x80000000u) == 0) {
        ++n;
        v <<= 1;
    }
    return n;
}

inline uint32_t mips_bitrev(uint32_t v) {
    uint32_t r = 0;
    for (int i = 0; i < 32; ++i) {
        r = (r << 1) | (v & 1u);
        v >>= 1;
    }
    return r;
}

inline uint32_t mips_wsbh(uint32_t v) {
    return ((v & 0x00FF00FFu) << 8) | ((v & 0xFF00FF00u) >> 8);
}

inline uint32_t mips_wsbw(uint32_t v) {
    return ((v & 0x000000FFu) << 24) | ((v & 0x0000FF00u) << 8) |
           ((v & 0x00FF0000u) >> 8)  | ((v & 0xFF000000u) >> 24);
}

inline float u32_to_f32(uint32_t u) {
    float f = 0.0f;
    std::memcpy(&f, &u, sizeof(f));
    return f;
}

inline uint32_t f32_to_u32(float f) {
    uint32_t u = 0;
    std::memcpy(&u, &f, sizeof(u));
    return u;
}

// Placeholder VFPU interpreter hook (Stage 3 will expand full VFPU matrix/vector ops)
inline uint32_t vfpu_vec_elem_idx(uint32_t reg, uint32_t n, uint32_t i) {
    if (n <= 1u) {
        return reg & 127u;
    }
    const uint32_t mtx = (reg >> 2) & 7u;
    const uint32_t idx = reg & 3u;
    const uint32_t transpose = (reg >> 5) & 1u;
    const uint32_t sub = (reg >> 6) & 1u;
    const uint32_t start = (n == 2u) ? (sub * 2u) : (n == 3u ? sub : 0u);
    const uint32_t pos = (start + i) & 3u;
    return transpose ? ((idx << 5) | (mtx << 2) | pos)
                     : ((pos << 5) | (mtx << 2) | idx);
}

inline void vfpu_read_vec(const PspCpuContext& ctx, uint32_t reg, uint32_t n, float out[4],
                          uint32_t pfx_bits, bool use_pfx) {
    float raw[4]{};
    for (uint32_t i = 0; i < n; ++i) {
        raw[i] = ctx.v[vfpu_vec_elem_idx(reg, n, i)];
    }
    if (!use_pfx) {
        for (uint32_t i = 0; i < n; ++i) out[i] = raw[i];
        return;
    }
    static constexpr float kConst[8] = {0.0f, 1.0f, 2.0f, 0.5f, 3.0f, 1.0f / 3.0f, 0.25f, 1.0f / 6.0f};
    for (uint32_t i = 0; i < n; ++i) {
        const uint32_t swz = (pfx_bits >> (i * 2u)) & 3u;
        const bool is_abs = ((pfx_bits >> (8u + i)) & 1u) != 0;
        const bool is_cst = ((pfx_bits >> (12u + i)) & 1u) != 0;
        const bool is_neg = ((pfx_bits >> (16u + i)) & 1u) != 0;
        float val = is_cst ? kConst[(is_abs ? 4u : 0u) | swz] : (is_abs ? std::fabs(raw[swz < n ? swz : i]) : raw[swz < n ? swz : i]);
        out[i] = is_neg ? -val : val;
    }
}

inline void vfpu_write_vec(PspCpuContext& ctx, uint32_t reg, uint32_t n, const float in[4]) {
    const bool use_d = (ctx.vfpu_pfx_mask & 4u) != 0;
    const uint32_t pfxd = ctx.vfpu_pfxd;
    for (uint32_t i = 0; i < n; ++i) {
        if (use_d && (((pfxd >> (8u + i)) & 1u) != 0)) {
            continue;
        }
        float val = in[i];
        if (use_d) {
            const uint32_t sat = (pfxd >> (i * 2u)) & 3u;
            if (sat == 1u) val = std::clamp(val, 0.0f, 1.0f);
            else if (sat == 3u) val = std::clamp(val, -1.0f, 1.0f);
        }
        ctx.v[vfpu_vec_elem_idx(reg, n, i)] = val;
    }
}

inline uint32_t vfpu_mat_elem_idx(uint32_t reg, uint32_t n, uint32_t c, uint32_t r) {
    const uint32_t vec_reg = (reg & ~3u) | ((reg + c) & 3u);
    return vfpu_vec_elem_idx(vec_reg, n, r);
}

inline void vfpu_read_mat(const PspCpuContext& ctx, uint32_t reg, uint32_t n, float m[4][4]) {
    // reg selects matrix M = (reg>>2)&7, starting col/row = reg&3, sub = (reg>>6)&1, transpose = (reg>>5)&1
    for (uint32_t c = 0; c < n; ++c) {
        for (uint32_t r = 0; r < n; ++r) {
            m[c][r] = ctx.v[vfpu_mat_elem_idx(reg, n, c, r)];
        }
    }
}

inline void vfpu_write_mat(PspCpuContext& ctx, uint32_t reg, uint32_t n, const float m[4][4]) {
    for (uint32_t c = 0; c < n; ++c) {
        for (uint32_t r = 0; r < n; ++r) {
            ctx.v[vfpu_mat_elem_idx(reg, n, c, r)] = m[c][r];
        }
    }
}

inline float vfpu_fp16_to_f32(uint16_t h) {
    const uint32_t sign = (static_cast<uint32_t>(h) & 0x8000u) << 16;
    const uint32_t exp = (h >> 10) & 0x1Fu;
    const uint32_t mant = h & 0x03FFu;
    uint32_t bits = 0;
    if (exp == 0u) {
        if (mant == 0u) {
            bits = sign;
        } else {
            uint32_t m = mant;
            int e = -14;
            while ((m & 0x0400u) == 0u) {
                m <<= 1;
                --e;
            }
            m &= 0x03FFu;
            bits = sign | (static_cast<uint32_t>(e + 127) << 23) | (m << 13);
        }
    } else if (exp == 31u) {
        bits = sign | 0x7F800000u | (mant << 13);
    } else {
        bits = sign | ((exp + 112u) << 23) | (mant << 13);
    }
    return u32_to_f32(bits);
}

inline void psp_vfpu_exec(PspCpuContext& ctx, PspMemory& mem, uint32_t insn) {
    const uint32_t op = (insn >> 26) & 0x3Fu;
    const uint32_t rs = (insn >> 21) & 0x1Fu;
    const uint32_t rt = (insn >> 16) & 0x1Fu;
    const int32_t simm = static_cast<int16_t>(insn & 0xFFFFu);

    if (op == 0x37) { // vpfxs / vpfxt / vpfxd / viim / vfim
        const uint32_t sel = (insn >> 24) & 3u;
        if (sel == 0u) {
            ctx.vfpu_pfxs = insn & 0xFFFFFu;
            ctx.vfpu_pfx_mask |= 1u;
        } else if (sel == 1u) {
            ctx.vfpu_pfxt = insn & 0xFFFFFu;
            ctx.vfpu_pfx_mask |= 2u;
        } else if (sel == 2u) {
            ctx.vfpu_pfxd = insn & 0xFFFFFu;
            ctx.vfpu_pfx_mask |= 4u;
        } else if (sel == 3u) {
            const uint32_t vt = (insn >> 16) & 0x7Fu;
            const float val = ((insn >> 23) & 1u)
                ? vfpu_fp16_to_f32(static_cast<uint16_t>(insn & 0xFFFFu))
                : static_cast<float>(simm);
            float d1[4]{val, 0.0f, 0.0f, 0.0f};
            vfpu_write_vec(ctx, vt, 1u, d1);
            ctx.vfpu_pfx_mask = 0u;
        }
        return;
    }

    if (op == 0x32) { // lv.s
        const uint32_t vt = rt | ((insn & 3u) << 5);
        const uint32_t addr = ctx.r[rs] + (simm & ~3);
        ctx.v[vt & 127u] = mem.readf32(addr);
        return;
    }
    if (op == 0x3A) { // sv.s
        const uint32_t vt = rt | ((insn & 3u) << 5);
        const uint32_t addr = ctx.r[rs] + (simm & ~3);
        mem.writef32(addr, ctx.v[vt & 127u]);
        return;
    }
    if (op == 0x36) { // lv.q
        const uint32_t vt = rt | ((insn & 1u) << 5);
        const uint32_t addr = ctx.r[rs] + (simm & ~3);
        for (uint32_t i = 0; i < 4; ++i) {
            ctx.v[vfpu_vec_elem_idx(vt, 4u, i)] = mem.readf32(addr + i * 4u);
        }
        return;
    }
    if (op == 0x3E) { // sv.q
        const uint32_t vt = rt | ((insn & 1u) << 5);
        const uint32_t addr = ctx.r[rs] + (simm & ~3);
        for (uint32_t i = 0; i < 4; ++i) {
            mem.writef32(addr + i * 4u, ctx.v[vfpu_vec_elem_idx(vt, 4u, i)]);
        }
        return;
    }
    if (op == 0x12) { // COP2 mfv / mtv / mfvc / mtvc (branches handled in recompiler)
        const uint32_t vs = insn & 0xFFu;
        if (rs == 0x03u) {
            if (rt != 0u) {
                if (vs < 128u) {
                    ctx.r[rt] = f32_to_u32(ctx.v[vs]);
                } else {
                    switch (vs) {
                        case 128u: ctx.r[rt] = ctx.vfpu_pfxs; break;
                        case 129u: ctx.r[rt] = ctx.vfpu_pfxt; break;
                        case 130u: ctx.r[rt] = ctx.vfpu_pfxd; break;
                        case 131u: ctx.r[rt] = ctx.vfpu_cc; break;
                        default: ctx.r[rt] = 0u; break;
                    }
                }
            }
        } else if (rs == 0x07u) {
            if (vs < 128u) {
                ctx.v[vs] = u32_to_f32(ctx.r[rt]);
            } else {
                switch (vs) {
                    case 128u: ctx.vfpu_pfxs = ctx.r[rt] & 0xFFFFFu; break;
                    case 129u: ctx.vfpu_pfxt = ctx.r[rt] & 0xFFFFFu; break;
                    case 130u: ctx.vfpu_pfxd = ctx.r[rt] & 0xFFFFFu; break;
                    case 131u: ctx.vfpu_cc = ctx.r[rt]; break;
                    default: break;
                }
            }
        }
        return;
    }
    if (op == 0x3F) { // vnop / vsync / vflush
        return;
    }

    const uint32_t n = 1u + (((insn >> 15) & 1u) * 2u) + ((insn >> 7) & 1u);
    const uint32_t vd = insn & 0x7Fu;
    const uint32_t vs = (insn >> 8) & 0x7Fu;
    const uint32_t vt = (insn >> 16) & 0x7Fu;
    const bool use_s = (ctx.vfpu_pfx_mask & 1u) != 0;
    const bool use_t = (ctx.vfpu_pfx_mask & 2u) != 0;

    float s[4]{}, t[4]{}, d[4]{};
    bool handled = true;

    if (op == 0x18) { // vadd / vsub / vsbn / vdiv
        const uint32_t sub = (insn >> 23) & 7u;
        vfpu_read_vec(ctx, vs, n, s, ctx.vfpu_pfxs, use_s);
        vfpu_read_vec(ctx, vt, n, t, ctx.vfpu_pfxt, use_t);
        for (uint32_t i = 0; i < n; ++i) {
            if (sub == 0u) d[i] = s[i] + t[i];
            else if (sub == 1u) d[i] = s[i] - t[i];
            else if (sub == 7u) d[i] = s[i] / t[i];
            else d[i] = s[i];
        }
        vfpu_write_vec(ctx, vd, n, d);
    } else if (op == 0x19) { // vmul / vdot / vscl
        const uint32_t sub = (insn >> 23) & 7u;
        vfpu_read_vec(ctx, vs, n, s, ctx.vfpu_pfxs, use_s);
        if (sub == 0u) { // vmul
            vfpu_read_vec(ctx, vt, n, t, ctx.vfpu_pfxt, use_t);
            for (uint32_t i = 0; i < n; ++i) d[i] = s[i] * t[i];
            vfpu_write_vec(ctx, vd, n, d);
        } else if (sub == 1u) { // vdot (scalar out)
            vfpu_read_vec(ctx, vt, n, t, ctx.vfpu_pfxt, use_t);
            float sum = 0.0f;
            for (uint32_t i = 0; i < n; ++i) sum += s[i] * t[i];
            d[0] = sum;
            vfpu_write_vec(ctx, vd, 1u, d);
        } else if (sub == 2u) { // vscl
            float sc[4]{};
            vfpu_read_vec(ctx, vt, 1u, sc, ctx.vfpu_pfxt, use_t);
            for (uint32_t i = 0; i < n; ++i) d[i] = s[i] * sc[0];
            vfpu_write_vec(ctx, vd, n, d);
        }
    } else if (op == 0x1B) { // vcmp / vmin / vmax
        const uint32_t sub = (insn >> 23) & 7u;
        if (sub == 0u) { // vcmp
            const uint32_t cond = insn & 0xFu;
            vfpu_read_vec(ctx, vs, n, s, ctx.vfpu_pfxs, use_s);
            vfpu_read_vec(ctx, vt, n, t, ctx.vfpu_pfxt, use_t);
            uint32_t mask = 0u;
            bool any_true = false;
            bool all_true = true;
            for (uint32_t i = 0; i < n; ++i) {
                bool res = false;
                const float a = s[i];
                const float b = t[i];
                switch (cond & 7u) {
                    case 0u: res = false; break;
                    case 1u: res = (a == b); break;
                    case 2u: res = (a < b); break;
                    case 3u: res = (a <= b); break;
                    case 4u: res = true; break;
                    case 5u: res = (a != b); break;
                    case 6u: res = (a >= b); break;
                    case 7u: res = (a > b); break;
                }
                if (cond >= 8u) {
                    if (cond == 8u) res = (a == 0.0f);                        // EZ
                    else if (cond == 9u) res = std::isnan(a);                 // EN
                    else if (cond == 10u) res = std::isinf(a);                // EI
                    else if (cond == 11u) res = std::isnan(a) || std::isinf(a); // ES
                    else if (cond == 12u) res = (a != 0.0f);                  // NZ
                    else if (cond == 13u) res = !std::isnan(a);               // NN
                    else if (cond == 14u) res = !std::isinf(a);               // NI
                    else if (cond == 15u) res = std::isfinite(a);             // NS
                }
                if (res) {
                    mask |= (1u << i);
                    any_true = true;
                } else {
                    all_true = false;
                }
            }
            if (any_true) mask |= (1u << 4);
            if (all_true) mask |= (1u << 5);
            ctx.vfpu_cc = mask;
        } else if (sub == 2u) { // vmin
            vfpu_read_vec(ctx, vs, n, s, ctx.vfpu_pfxs, use_s);
            vfpu_read_vec(ctx, vt, n, t, ctx.vfpu_pfxt, use_t);
            for (uint32_t i = 0; i < n; ++i) d[i] = (s[i] < t[i]) ? s[i] : t[i];
            vfpu_write_vec(ctx, vd, n, d);
        } else if (sub == 3u) { // vmax
            vfpu_read_vec(ctx, vs, n, s, ctx.vfpu_pfxs, use_s);
            vfpu_read_vec(ctx, vt, n, t, ctx.vfpu_pfxt, use_t);
            for (uint32_t i = 0; i < n; ++i) d[i] = (s[i] > t[i]) ? s[i] : t[i];
            vfpu_write_vec(ctx, vd, n, d);
        }
    } else if (op == 0x34) {
        const uint32_t sub = (insn >> 16) & 0x3FFu;
        constexpr float kPiOver2 = 1.5707963267948966f;
        if (sub <= 0x01Fu) {
            if (sub != 3u && sub != 6u && sub != 7u) {
                vfpu_read_vec(ctx, vs, n, s, ctx.vfpu_pfxs, use_s);
            }
            for (uint32_t i = 0; i < n; ++i) {
                switch (sub) {
                    case 0x00u: d[i] = s[i]; break; // vmov
                    case 0x01u: d[i] = std::fabs(s[i]); break; // vabs
                    case 0x02u: d[i] = -s[i]; break; // vneg
                    case 0x03u: d[i] = (i == (vd & 3u)) ? 1.0f : 0.0f; break; // vidt
                    case 0x04u: d[i] = std::clamp(s[i], 0.0f, 1.0f); break; // vsat0
                    case 0x05u: d[i] = std::clamp(s[i], -1.0f, 1.0f); break; // vsat1
                    case 0x06u: d[i] = 0.0f; break; // vzero
                    case 0x07u: d[i] = 1.0f; break; // vone
                    case 0x10u: d[i] = 1.0f / s[i]; break; // vrcp
                    case 0x11u: d[i] = 1.0f / std::sqrt(s[i]); break; // vrsq
                    case 0x12u: d[i] = std::sin(s[i] * kPiOver2); break; // vsin
                    case 0x13u: d[i] = std::cos(s[i] * kPiOver2); break; // vcos
                    case 0x14u: d[i] = std::exp2(s[i]); break; // vexp2
                    case 0x15u: d[i] = std::log2(s[i]); break; // vlog2
                    case 0x16u: d[i] = std::sqrt(s[i]); break; // vsqrt
                    case 0x17u: d[i] = std::asin(std::clamp(s[i], -1.0f, 1.0f)) / kPiOver2; break; // vasin
                    default: d[i] = s[i]; break;
                }
            }
            vfpu_write_vec(ctx, vd, n, d);
        } else if (sub == 0x038u || sub == 0x03Au || sub == 0x03Bu) { // vuc2i / vus2i / vs2i
            if (sub == 0x038u) {
                vfpu_read_vec(ctx, vs, 1u, s, ctx.vfpu_pfxs, use_s);
                const uint32_t bits = f32_to_u32(s[0]);
                for (uint32_t i = 0; i < 4; ++i) {
                    const uint32_t b = (bits >> (i * 8u)) & 0xFFu;
                    const uint32_t v = (b == 0u) ? 0u : ((b << 23) | (b << 15) | (b << 7) | (b >> 1));
                    d[i] = u32_to_f32(v >> 1);
                }
                vfpu_write_vec(ctx, vd, 4u, d);
            } else {
                const uint32_t words = (n >= 2u) ? 2u : 1u;
                vfpu_read_vec(ctx, vs, words, s, ctx.vfpu_pfxs, use_s);
                for (uint32_t i = 0; i < words; ++i) {
                    const uint32_t bits = f32_to_u32(s[i]);
                    const uint32_t b0 = bits & 0xFFFFu;
                    const uint32_t b1 = (bits >> 16) & 0xFFFFu;
                    d[i * 2u + 0u] = u32_to_f32((sub == 0x03Au) ? (b0 << 15) : (b0 << 16));
                    d[i * 2u + 1u] = u32_to_f32((sub == 0x03Au) ? (b1 << 15) : (b1 << 16));
                }
                vfpu_write_vec(ctx, vd, words * 2u, d);
            }
        } else if (sub == 0x03Cu || sub == 0x03Fu) { // vi2uc / vi2s
            vfpu_read_vec(ctx, vs, n, s, ctx.vfpu_pfxs, use_s);
            if (sub == 0x03Cu) {
                uint32_t packed = 0;
                for (uint32_t i = 0; i < 4; ++i) {
                    const uint32_t v = (f32_to_u32(s[i]) >> 23) & 0xFFu;
                    packed |= (v << (i * 8u));
                }
                d[0] = u32_to_f32(packed);
                vfpu_write_vec(ctx, vd, 1u, d);
            } else {
                const uint32_t pairs = std::max<uint32_t>(1u, n / 2u);
                for (uint32_t i = 0; i < pairs; ++i) {
                    const uint32_t a = (f32_to_u32(s[i * 2u + 0u]) >> 16) & 0xFFFFu;
                    const uint32_t b = (i * 2u + 1u < n) ? ((f32_to_u32(s[i * 2u + 1u]) >> 16) & 0xFFFFu) : 0u;
                    d[i] = u32_to_f32((b << 16) | a);
                }
                vfpu_write_vec(ctx, vd, pairs, d);
            }
        } else if (sub == 0x042u) { // vbfy1
            vfpu_read_vec(ctx, vs, n, s, ctx.vfpu_pfxs, use_s);
            if (n >= 2u) { d[0] = s[0] + s[1]; d[1] = s[0] - s[1]; }
            if (n >= 4u) { d[2] = s[2] + s[3]; d[3] = s[2] - s[3]; }
            vfpu_write_vec(ctx, vd, n, d);
        } else if (sub == 0x043u) { // vbfy2
            vfpu_read_vec(ctx, vs, n, s, ctx.vfpu_pfxs, use_s);
            if (n >= 4u) {
                d[0] = s[0] + s[2]; d[1] = s[1] + s[3];
                d[2] = s[0] - s[2]; d[3] = s[1] - s[3];
            }
            vfpu_write_vec(ctx, vd, n, d);
        } else if (sub == 0x044u) { // vocp
            vfpu_read_vec(ctx, vs, n, s, ctx.vfpu_pfxs, use_s);
            for (uint32_t i = 0; i < n; ++i) {
                d[i] = std::isnan(s[i]) ? std::fabs(s[i]) : (1.0f - s[i]);
            }
            vfpu_write_vec(ctx, vd, n, d);
        } else if (sub == 0x045u) { // vsocp
            vfpu_read_vec(ctx, vs, n, s, ctx.vfpu_pfxs, use_s);
            const uint32_t pairs = std::min<uint32_t>(n, 2u);
            for (uint32_t i = 0; i < pairs; ++i) {
                d[i * 2u + 0u] = std::clamp(1.0f - s[i], 0.0f, 1.0f);
                d[i * 2u + 1u] = std::clamp(s[i], 0.0f, 1.0f);
            }
            vfpu_write_vec(ctx, vd, pairs * 2u, d);
        } else if (sub == 0x04Au) { // vsgn
            vfpu_read_vec(ctx, vs, n, s, ctx.vfpu_pfxs, use_s);
            for (uint32_t i = 0; i < n; ++i) {
                d[i] = (s[i] > 0.0f) ? 1.0f : ((s[i] < 0.0f) ? -1.0f : 0.0f);
            }
            vfpu_write_vec(ctx, vd, n, d);
        } else if (sub == 0x046u || sub == 0x047u) { // vfad / vavg
            vfpu_read_vec(ctx, vs, n, s, ctx.vfpu_pfxs, use_s);
            float sum = 0.0f;
            for (uint32_t i = 0; i < n; ++i) sum += s[i];
            d[0] = (sub == 0x047u) ? (sum / static_cast<float>(n)) : sum;
            vfpu_write_vec(ctx, vd, 1u, d);
        } else if (sub >= 0x060u && sub <= 0x07Fu) { // vcst
            static constexpr float kVfpuCst[32] = {
                0.0f,             // 0: undef
                3.402823466e+38f, // 1: VFPU_HUGE
                1.414213562f,     // 2: VFPU_SQRT2
                0.707106781f,     // 3: VFPU_SQRT1_2
                1.128379167f,     // 4: VFPU_2_SQRTPI (2/sqrt(pi))
                0.636619772f,     // 5: VFPU_2_PI (2/pi)
                0.318309886f,     // 6: VFPU_1_PI (1/pi)
                0.785398163f,     // 7: VFPU_PI_4 (pi/4)
                1.570796327f,     // 8: VFPU_PI_2 (pi/2)
                3.141592654f,     // 9: VFPU_PI (pi)
                2.718281828f,     // 10: VFPU_E (e)
                1.442695041f,     // 11: VFPU_LOG2E
                0.434294482f,     // 12: VFPU_LOG10E
                0.693147181f,     // 13: VFPU_LN2
                2.302585093f,     // 14: VFPU_LN10
                6.283185307f,     // 15: VFPU_2PI (2*pi)
                0.523598776f,     // 16: VFPU_PI_6 (pi/6)
                0.301029996f,     // 17: VFPU_LOG10TWO
                3.321928095f,     // 18: VFPU_LOG2TEN
                0.866025404f,     // 19: VFPU_SQRT3_2
                0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f
            };
            const float val = kVfpuCst[sub & 0x1Fu];
            for (uint32_t i = 0; i < n; ++i) d[i] = val;
            vfpu_write_vec(ctx, vd, n, d);
        } else if (sub >= 0x200u && sub <= 0x29Fu) { // vf2in / vf2iz / vf2iu / vf2id / vi2f
            const uint32_t mode = (sub >> 5) & 7u;
            const int scale = static_cast<int>(sub & 0x1Fu);
            vfpu_read_vec(ctx, vs, n, s, ctx.vfpu_pfxs, use_s);
            for (uint32_t i = 0; i < n; ++i) {
                if (mode == 4u) {
                    const int32_t iv = static_cast<int32_t>(f32_to_u32(s[i]));
                    d[i] = std::ldexp(static_cast<float>(iv), -scale);
                } else {
                    const double sc = std::ldexp(static_cast<double>(s[i]), scale);
                    double r = 0.0;
                    if (mode == 0u) r = std::nearbyint(sc);
                    else if (mode == 1u) r = std::trunc(sc);
                    else if (mode == 2u) r = std::ceil(sc);
                    else r = std::floor(sc);
                    int32_t iv = 0;
                    if (std::isnan(r)) iv = 0;
                    else if (r >= 2147483647.0) iv = INT32_MAX;
                    else if (r <= -2147483648.0) iv = INT32_MIN;
                    else iv = static_cast<int32_t>(r);
                    d[i] = u32_to_f32(static_cast<uint32_t>(iv));
                }
            }
            vfpu_write_vec(ctx, vd, n, d);
        } else if (sub >= 0x2A0u && sub <= 0x2AFu) { // vcmovt / vcmovf
            const uint32_t imm = sub & 0xFu;
            const uint32_t cc_bit = imm & 7u;
            const bool is_false = (imm & 8u) != 0;
            const bool bit_val = ((ctx.vfpu_cc >> cc_bit) & 1u) != 0;
            if (cc_bit < 6u) {
                if (bit_val != is_false) {
                    vfpu_read_vec(ctx, vs, n, s, ctx.vfpu_pfxs, use_s);
                    vfpu_write_vec(ctx, vd, n, s);
                }
            } else {
                vfpu_read_vec(ctx, vs, n, s, ctx.vfpu_pfxs, use_s);
                for (uint32_t i = 0; i < n; ++i) {
                    const bool lane_val = ((ctx.vfpu_cc >> i) & 1u) != 0;
                    if (lane_val != is_false) {
                        ctx.v[vfpu_vec_elem_idx(vd, n, i)] = s[i];
                    }
                }
            }
        } else {
            handled = false;
        }
    } else if (op == 0x3C) { // Matrix / transform / cross / quat / rot ops
        const uint32_t sub = (insn >> 16) & 0x3FFu;
        if (sub < 0x080u) { // vmmul
            float ms[4][4]{}, mt[4][4]{}, md[4][4]{};
            vfpu_read_mat(ctx, vs ^ 0x20u, n, ms);
            vfpu_read_mat(ctx, vt, n, mt);
            for (uint32_t c = 0; c < n; ++c) {
                for (uint32_t r = 0; r < n; ++r) {
                    float sum = 0.0f;
                    for (uint32_t k = 0; k < n; ++k) sum += ms[k][r] * mt[c][k];
                    md[c][r] = sum;
                }
            }
            vfpu_write_mat(ctx, vd, n, md);
        } else if (sub < 0x200u) { // vtfm2 / vtfm3 / vtfm4 / vhtfm
            const uint32_t mn = ((sub >> 7) & 3u) + 1u; // 1=>2, 2=>3, 3=>4
            float ms[4][4]{};
            vfpu_read_mat(ctx, vs ^ 0x20u, mn, ms);
            const bool hom = (n < mn);
            vfpu_read_vec(ctx, vt, hom ? n : mn, t, ctx.vfpu_pfxt, use_t);
            if (hom) t[mn - 1u] = 1.0f;
            for (uint32_t r = 0; r < mn; ++r) {
                float sum = 0.0f;
                for (uint32_t k = 0; k < mn; ++k) sum += ms[k][r] * t[k];
                d[r] = sum;
            }
            vfpu_write_vec(ctx, vd, mn, d);
        } else if (sub >= 0x200u && sub < 0x280u) { // vmscl
            float ms[4][4]{}, md[4][4]{}, sc[4]{};
            vfpu_read_mat(ctx, vs, n, ms);
            vfpu_read_vec(ctx, vt, 1u, sc, ctx.vfpu_pfxt, use_t);
            for (uint32_t c = 0; c < n; ++c) {
                for (uint32_t r = 0; r < n; ++r) {
                    md[c][r] = ms[c][r] * sc[0];
                }
            }
            vfpu_write_mat(ctx, vd, n, md);
        } else if (sub >= 0x280u && sub < 0x300u) { // vcrsp / vqmul
            vfpu_read_vec(ctx, vs, n, s, ctx.vfpu_pfxs, use_s);
            vfpu_read_vec(ctx, vt, n, t, ctx.vfpu_pfxt, use_t);
            if (n == 3u) { // vcrsp
                d[0] = s[1] * t[2] - s[2] * t[1];
                d[1] = s[2] * t[0] - s[0] * t[2];
                d[2] = s[0] * t[1] - s[1] * t[0];
                vfpu_write_vec(ctx, vd, 3u, d);
            } else if (n == 4u) { // vqmul
                d[0] = s[3] * t[0] + s[0] * t[3] + s[1] * t[2] - s[2] * t[1];
                d[1] = s[3] * t[1] + s[1] * t[3] + s[2] * t[0] - s[0] * t[2];
                d[2] = s[3] * t[2] + s[2] * t[3] + s[0] * t[1] - s[1] * t[0];
                d[3] = s[3] * t[3] - s[0] * t[0] - s[1] * t[1] - s[2] * t[2];
                vfpu_write_vec(ctx, vd, 4u, d);
            }
        } else if (sub >= 0x3A0u && sub < 0x3C0u) { // vrot
            constexpr float kPiOver2 = 1.5707963267948966f;
            vfpu_read_vec(ctx, vs, 1u, s, ctx.vfpu_pfxs, use_s);
            const float ang = s[0] * kPiOver2;
            const float sv = std::sin(ang);
            const float cv = std::cos(ang);
            const uint32_t imm = (insn >> 16) & 0x1Fu;
            const uint32_t cidx = imm & 3u;
            const uint32_t sidx = (imm >> 2) & 3u;
            const float sign_sin = (imm & 16u) ? -sv : sv;
            for (uint32_t i = 0; i < n; ++i) {
                if (i == cidx) d[i] = cv;
                else if (i == sidx || sidx == cidx) d[i] = sign_sin;
                else d[i] = 0.0f;
            }
            vfpu_write_vec(ctx, vd, n, d);
        } else if (sub >= 0x380u && sub < 0x390u) { // vmmov / vmidt / vmzero / vmone
            const uint32_t mop = sub & 0xFu;
            float md[4][4]{};
            if (mop == 0u) {
                vfpu_read_mat(ctx, vs, n, md);
            } else {
                for (uint32_t c = 0; c < n; ++c) {
                    for (uint32_t r = 0; r < n; ++r) {
                        if (mop == 3u) md[c][r] = (c == r) ? 1.0f : 0.0f; // vmidt
                        else if (mop == 6u) md[c][r] = 0.0f; // vmzero
                        else if (mop == 7u) md[c][r] = 1.0f; // vmone
                    }
                }
            }
            vfpu_write_mat(ctx, vd, n, md);
        } else {
            handled = false;
        }
    } else {
        handled = false;
    }

    if (!handled) {
        static int s_unhandled_vfpu = 0;
        if (s_unhandled_vfpu < 20) {
            ++s_unhandled_vfpu;
            FILE* lf = std::fopen("ben10_boot.log", "a");
            if (lf) {
                std::fprintf(lf, "[vfpu_unhandled] insn=0x%08x op=0x%02x sub=0x%03x n=%u\n",
                    insn, op, (insn >> 16) & 0x3FFu, n);
                std::fclose(lf);
            }
        }
    }

    ctx.vfpu_pfx_mask = 0u;
}

#include "recomp_funcs.h"
#include "psp_vfpu.h"
#include <cmath>
#include <cstdint>

void sub_088593e8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31944);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(36)));
    ctx.r[2] = (ctx.r[2] & ~0x8u) | ((0u & 0x1u) << 3);
    g_mem->write16(ctx.r[3] + uint32_t(36), uint16_t(ctx.r[2]));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(48));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0885942c; } }
    { /* nop */ ctx.r[31] = 0x08859428u; sub_0884e644(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(48), 0u);
L_0885942c:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08859434u; sub_08855bb4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08859448(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(48));
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[29] + uint32_t(8), 0u); if (_take) { goto L_088594c0; } }
    { /* nop */ ctx.r[31] = 0x08859484u; sub_08b58f04(ctx); }
    if (ctx.r[2] == 0u) { ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(16)); goto L_088594a0; }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(48)); ctx.r[31] = 0x08859494u; sub_0884e704(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    { ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0)); goto L_088594cc; }
L_088594a0:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    g_mem->writef32(ctx.r[16] + uint32_t(40), ctx.f[0]);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(36)));
    ctx.r[2] = ctx.r[2] | 0x0008u;
    g_mem->write16(ctx.r[3] + uint32_t(36), uint16_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write8(ctx.r[16] + uint32_t(44), uint8_t(ctx.r[2])); goto L_08859650; }
L_088594c0:;
    ctx.r[2] = ctx.r[16] + uint32_t(52);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(52));
L_088594cc:;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]);
    ctx.r[18] = 0u + uint32_t(10001);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[1]);
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(24));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    { g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]); ctx.r[31] = 0x088594f4u; sub_08b490cc(ctx); }
    ctx.r[3] = 0xd1b10000u;
    ctx.r[17] = ctx.r[3] | 0xb919u;
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[17])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[5] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.r[4] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[4] + uint32_t(7720));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(28));
    ctx.r[3] = ctx.hi;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 13);
    ctx.lo = ctx.r[2];
    ctx.r[3] = ctx.r[3] - ctx.r[5];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[18])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.f[2] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[2])));
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4)); goto L_0885961c; }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(32));
    ctx.f[21] = g_mem->readf32(ctx.r[16] + uint32_t(36));
    { ctx.f[21] = ctx.f[21] - ctx.f[0]; ctx.r[31] = 0x08859558u; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[17])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(32));
    ctx.r[3] = ctx.hi;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 13);
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[18])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.f[2] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[2])));
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.f[21] = ctx.f[21] * ctx.f[0];
    { ctx.f[21] = ctx.f[21] + ctx.f[1]; ctx.r[31] = 0x08859598u; sub_08b490cc(ctx); }
    ctx.r[3] = 0x288d0000u;
    ctx.r[3] = ctx.r[3] | 0xf0cbu;
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.r[3] = ctx.hi;
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 4);
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.lo = ctx.r[2];
    ctx.r[4] = 0u + uint32_t(101);
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[4])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7724));
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = ctx.f[20] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7728));
    ctx.f[20] = ctx.f[20] * ctx.f[0];
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x088595f0u; sub_08b3f404(ctx); }
    ctx.f[0] = ctx.f[21] * ctx.f[0];
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[12] = ctx.f[20];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    { g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[1]); ctx.r[31] = 0x08859608u; sub_08b3f5e0(ctx); }
    ctx.f[21] = ctx.f[21] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[0] = ctx.f[0] + ctx.f[21];
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
L_0885961c:;
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(20));
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8)); ctx.r[31] = 0x0885962cu; sub_08821844(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28)); if (_take) { goto L_08859654; } }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    g_mem->writef32(ctx.r[16] + uint32_t(40), ctx.f[0]);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(36)));
    ctx.r[2] = ctx.r[2] | 0x0008u;
    g_mem->write16(ctx.r[3] + uint32_t(36), uint16_t(ctx.r[2]));
    g_mem->write8(ctx.r[16] + uint32_t(44), uint8_t(0u));
L_08859650:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
L_08859654:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08859670(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[23]);
    ctx.f[23] = ctx.f[15];
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[25]);
    ctx.f[25] = ctx.f[17];
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[24]);
    ctx.f[24] = ctx.f[16];
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[22]);
    ctx.f[22] = ctx.f[13];
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    ctx.f[21] = ctx.f[12];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.f[20] = ctx.f[14]; ctx.r[31] = 0x088596bcu; sub_08855b7c(ctx); }
    ctx.f[0] = u32_to_f32(0u);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31944);
    ctx.fcr31 = (ctx.f[23] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(16), ctx.f[20]);
    g_mem->writef32(ctx.r[16] + uint32_t(20), ctx.f[21]);
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); g_mem->writef32(ctx.r[16] + uint32_t(24), ctx.f[22]); if (_take) { goto L_088596f8; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7732));
    ctx.fcr31 = (ctx.f[0] < ctx.f[23]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08859700; } }
L_088596f8:;
    ctx.f[23] = ctx.f[0];
    ctx.r[2] = 0u + uint32_t(2);
L_08859700:;
    g_mem->writef32(ctx.r[16] + uint32_t(28), ctx.f[23]);
    g_mem->writef32(ctx.r[16] + uint32_t(32), ctx.f[24]);
    g_mem->writef32(ctx.r[16] + uint32_t(36), ctx.f[25]);
    g_mem->write8(ctx.r[16] + uint32_t(44), uint8_t(ctx.r[2]));
    g_mem->write32(ctx.r[16] + uint32_t(48), ctx.r[17]);
    g_mem->write8(ctx.r[16] + uint32_t(45), uint8_t(0u));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(12)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write8(ctx.r[17] + uint32_t(12), uint8_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08859750(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08859764u; sub_08857be4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31872);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08859780(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08859794u; sub_08857be4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31872);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088597b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x088597ccu; sub_08857200(ctx); }
    ctx.r[2] = ctx.r[16] + uint32_t(4);
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = ctx.r[3] + uint32_t(40);
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(40));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = ctx.f[0] - ctx.f[4];
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    ctx.f[2] = ctx.f[2] - ctx.f[5];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7736));
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08859854; } }
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(7744));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(188));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7740));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.fcr31 = (ctx.f[1] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[1] = ctx.f[2]; goto L_08859850; }
L_08859850:;
    g_mem->writef32(ctx.r[17] + uint32_t(188), ctx.f[1]);
L_08859854:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08859868(PspCpuContext& ctx) {
    { /* nop */ sub_08856c9c(ctx); return; }
}

void sub_08859870(PspCpuContext& ctx) {
    { /* nop */ sub_08856f60(ctx); return; }
}

void sub_08859878(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x08859894u; sub_08855b7c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31792);
    g_mem->write32(ctx.r[17] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088598b8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x088598d4u; sub_08855b7c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31792);
    g_mem->write32(ctx.r[17] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088598f8(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(340));
    ctx.r[2] = ctx.r[2] | 0x0004u;
    { g_mem->write32(ctx.r[3] + uint32_t(340), ctx.r[2]); return; }
}

void sub_0885990c(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(1); return; }
}

void sub_08859914(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08859930u; sub_08855b7c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31720);
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08859958(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08859974u; sub_08855b7c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31720);
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0885999c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088599b0u; sub_0888dd4c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_088599bc; } }
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[2]);
L_088599bc:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(20)); ctx.r[31] = 0x088599c4u; sub_088cad70(ctx); }
    ctx.r[5] = 0x21f50000u;
    ctx.r[5] = ctx.r[5] | 0xa0eau;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088599d4u; sub_088c9844(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(24)))));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(4); if (_take) { goto L_088599f8; } }
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_088599f8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[6] = g_mem->read32(ctx.r[5] + uint32_t(124));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0882d30c(ctx); return; }
}

void sub_08859a14(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[2] = 0u + uint32_t(7);
    { bool _take = (ctx.r[3] == ctx.r[2]); /* nop */ if (_take) { goto L_08859a34; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[2]);
L_08859a34:;
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16)); return; }
}

void sub_08859a3c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08859a58u; sub_08855b7c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31648);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[17]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089295e4(ctx); return; }
}

void sub_08859a80(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08859a9cu; sub_08855b7c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31648);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[17]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089295e4(ctx); return; }
}

void sub_08859ac4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31648);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(16));
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08859ae8u; sub_08929910(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08855bb4(ctx); return; }
}

void sub_08859b00(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31648);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(16));
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08859b24u; sub_08929910(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08855bb4(ctx); return; }
}

void sub_08859b3c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31648);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(16));
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08859b60u; sub_08929910(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(16), 0u); ctx.r[31] = 0x08859b6cu; sub_08855bb4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08859b80(PspCpuContext& ctx) {
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + 0u; sub_0892c2b0(ctx); return; }
}

void sub_08859b90(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(1); return; }
}

void sub_08859b98(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    ctx.f[21] = ctx.f[13];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x08859bc4u; sub_08855b7c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31584);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = ctx.r[16] + uint32_t(20);
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
    ctx.r[2] = 0u + uint32_t(2);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->writef32(ctx.r[16] + uint32_t(20), ctx.f[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(32), ctx.f[20]);
    g_mem->writef32(ctx.r[16] + uint32_t(36), ctx.f[21]);
    g_mem->write32(ctx.r[16] + uint32_t(40), ctx.r[2]);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(36)));
    ctx.r[2] = ctx.r[2] | 0x0200u;
    g_mem->write16(ctx.r[3] + uint32_t(36), uint16_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08859c30(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31584);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(36)));
    ctx.r[2] = (ctx.r[2] & ~0x200u) | ((0u & 0x1u) << 9);
    g_mem->write16(ctx.r[3] + uint32_t(36), uint16_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08859c74; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(20)); ctx.r[31] = 0x08859c70u; sub_0884e644(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(20), 0u);
L_08859c74:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08859c7cu; sub_08855bb4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08859c90(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[22]);
    ctx.f[22] = ctx.f[14];
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    ctx.f[21] = ctx.f[13];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x08859cbcu; sub_08855b7c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7748));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31584);
    ctx.fcr31 = (ctx.f[0] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08859cec; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7752));
    { ctx.f[20] = ctx.f[20] - ctx.f[0]; goto L_08859d0c; }
L_08859cec:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7756));
    ctx.fcr31 = (ctx.f[20] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08859d0c; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7752));
    ctx.f[20] = ctx.f[20] + ctx.f[0];
L_08859d0c:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->writef32(ctx.r[16] + uint32_t(20), ctx.f[20]);
    g_mem->writef32(ctx.r[16] + uint32_t(32), ctx.f[21]);
    g_mem->writef32(ctx.r[16] + uint32_t(36), ctx.f[22]);
    g_mem->write32(ctx.r[16] + uint32_t(40), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(36)));
    ctx.r[2] = ctx.r[2] | 0x0200u;
    g_mem->write16(ctx.r[3] + uint32_t(36), uint16_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08859d50(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[22]);
    ctx.f[22] = ctx.f[14];
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    ctx.f[21] = ctx.f[13];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x08859d7cu; sub_08855b7c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7760));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31584);
    ctx.fcr31 = (ctx.f[0] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08859dac; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7764));
    { ctx.f[20] = ctx.f[20] - ctx.f[0]; goto L_08859dcc; }
L_08859dac:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7768));
    ctx.fcr31 = (ctx.f[20] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08859dcc; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7764));
    ctx.f[20] = ctx.f[20] + ctx.f[0];
L_08859dcc:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->writef32(ctx.r[16] + uint32_t(20), ctx.f[20]);
    g_mem->writef32(ctx.r[16] + uint32_t(32), ctx.f[21]);
    g_mem->writef32(ctx.r[16] + uint32_t(36), ctx.f[22]);
    g_mem->write32(ctx.r[16] + uint32_t(40), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(36)));
    ctx.r[2] = ctx.r[2] | 0x0200u;
    g_mem->write16(ctx.r[3] + uint32_t(36), uint16_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08859e10(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    ctx.f[21] = ctx.f[13];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x08859e3cu; sub_08855b7c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31584);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[17]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(12)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write8(ctx.r[17] + uint32_t(12), uint8_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(32), ctx.f[20]);
    g_mem->writef32(ctx.r[16] + uint32_t(36), ctx.f[21]);
    g_mem->write32(ctx.r[16] + uint32_t(40), 0u);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(36)));
    ctx.r[2] = ctx.r[2] | 0x0200u;
    g_mem->write16(ctx.r[3] + uint32_t(36), uint16_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08859e98(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    ctx.f[21] = ctx.f[13];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x08859ec4u; sub_08855b7c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31584);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = ctx.r[16] + uint32_t(20);
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
    ctx.r[2] = 0u + uint32_t(2);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->writef32(ctx.r[16] + uint32_t(20), ctx.f[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(32), ctx.f[20]);
    g_mem->writef32(ctx.r[16] + uint32_t(36), ctx.f[21]);
    g_mem->write32(ctx.r[16] + uint32_t(40), ctx.r[2]);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(36)));
    ctx.r[2] = ctx.r[2] | 0x0200u;
    g_mem->write16(ctx.r[3] + uint32_t(36), uint16_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08859f30(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = ctx.r[2] + uint32_t(-3);
    ctx.r[2] = (ctx.r[2] < uint32_t(3)) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_0885a0bc; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(16));
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.f[20] = g_mem->readf32(ctx.r[4] + uint32_t(76)); if (_take) { goto L_08859f88; } }
    ctx.r[2] = 0u + uint32_t(2);
    if (ctx.r[3] == ctx.r[2]) { ctx.r[4] = ctx.r[4] + uint32_t(40); goto L_08859ffc; }
    { bool _take = (ctx.r[3] != 0u); ctx.f[1] = u32_to_f32(0u); if (_take) { goto L_0885a00c; } }
    { ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(20)); goto L_0885a00c; }
L_08859f88:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(20)); ctx.r[31] = 0x08859f90u; sub_08b58f04(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(3); if (_take) { goto L_0885a0c0; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(20)); ctx.r[31] = 0x08859fa0u; sub_0884e704(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(40));
    ctx.r[4] = ctx.r[2] + uint32_t(40);
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    ctx.f[2] = u32_to_f32(0u);
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7772));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[3] = 0u + 0u; if (_take) { goto L_0885a0c0; } }
    { /* nop */ goto L_0885a000; }
L_08859ffc:;
    ctx.r[5] = ctx.r[16] + uint32_t(20);
L_0885a000:;
    { /* nop */ ctx.r[31] = 0x0885a008u; sub_08857da0(ctx); }
    ctx.f[1] = ctx.f[0];
L_0885a00c:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(36));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(32));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(44));
    { bool _take = (ctx.r[2] != 0u); ctx.f[0] = ctx.f[1] + ctx.f[0]; if (_take) { goto L_0885a02c; } }
    g_mem->writef32(ctx.r[3] + uint32_t(48), ctx.f[2]);
    g_mem->writef32(ctx.r[3] + uint32_t(52), ctx.f[0]);
L_0885a02c:;
    ctx.f[1] = ctx.f[0] - ctx.f[20];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7776));
    ctx.f[2] = std::fabs(ctx.f[1]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(40)); goto L_0885a084; }
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0885a068; } }
    { ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7780)); goto L_0885a070; }
L_0885a068:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7784));
L_0885a070:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7788));
    ctx.f[0] = ctx.f[2] - ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(40));
L_0885a084:;
    { bool _take = (ctx.r[2] == 0u); ctx.f[0] = std::fabs(ctx.f[1]); if (_take) { goto L_0885a0ac; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7792));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4)); goto L_0885a0b0; }
    { ctx.r[3] = 0u + uint32_t(1); goto L_0885a0c0; }
L_0885a0ac:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
L_0885a0b0:;
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8)); ctx.r[31] = 0x0885a0bcu; sub_08b58f74(ctx); }
L_0885a0bc:;
    ctx.r[3] = 0u + 0u;
L_0885a0c0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0885a0d8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31584);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(36)));
    ctx.r[2] = (ctx.r[2] & ~0x200u) | ((0u & 0x1u) << 9);
    g_mem->write16(ctx.r[3] + uint32_t(36), uint16_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_0885a11c; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(20)); ctx.r[31] = 0x0885a118u; sub_0884e644(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(20), 0u);
L_0885a11c:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08855bb4(ctx); return; }
}

void sub_0885a130(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31584);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(36)));
    ctx.r[2] = (ctx.r[2] & ~0x200u) | ((0u & 0x1u) << 9);
    g_mem->write16(ctx.r[3] + uint32_t(36), uint16_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_0885a174; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(20)); ctx.r[31] = 0x0885a170u; sub_0884e644(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(20), 0u);
L_0885a174:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08855bb4(ctx); return; }
}

void sub_0885a188(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    ctx.f[21] = ctx.f[13];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x0885a1b4u; sub_08855b7c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31584);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[17]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(12)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write8(ctx.r[17] + uint32_t(12), uint8_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(32), ctx.f[20]);
    g_mem->writef32(ctx.r[16] + uint32_t(36), ctx.f[21]);
    g_mem->write32(ctx.r[16] + uint32_t(40), 0u);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(36)));
    ctx.r[2] = ctx.r[2] | 0x0200u;
    g_mem->write16(ctx.r[3] + uint32_t(36), uint16_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0885a210(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0885a234u; sub_08855b7c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31520);
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[18]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0885a260(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0885a284u; sub_08855b7c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31520);
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[18]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0885a2b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_0885a2e0; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { ctx.r[4] = ctx.r[4] + uint32_t(40); ctx.r[31] = 0x0885a2d4u; sub_08843368(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_0885a2e0; } }
    ctx.r[3] = 0u + uint32_t(1);
L_0885a2e0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0885a2f0(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[8] = 0u + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(132));
    ctx.r[9] = 0u + uint32_t(1);
    ctx.r[5] = ctx.r[4] + 0u;
    { ctx.r[4] = ctx.r[4] + uint32_t(40); sub_088437ac(ctx); return; }
}

void sub_0885a314(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x0885a330u; sub_08855b7c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31456);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(16), ctx.r[16]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(12)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(12), uint8_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0885a360(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0885a37cu; sub_08855b7c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31456);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = ctx.r[16] + uint32_t(20);
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(20), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0885a3bc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0885a3d8u; sub_08855b7c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31456);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = ctx.r[16] + uint32_t(20);
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(20), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0885a418(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-31456);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_0885a44c; } }
    { /* nop */ ctx.r[31] = 0x0885a448u; sub_0884e644(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
L_0885a44c:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08855bb4(ctx); return; }
}

void sub_0885a460(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-31456);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_0885a494; } }
    { /* nop */ ctx.r[31] = 0x0885a490u; sub_0884e644(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
L_0885a494:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08855bb4(ctx); return; }
}

void sub_0885a4a8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-31456);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_0885a4dc; } }
    { /* nop */ ctx.r[31] = 0x0885a4d8u; sub_0884e644(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
L_0885a4dc:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0885a4e4u; sub_08855bb4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_0885a4f8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0885a51c; } }
    { /* nop */ ctx.r[31] = 0x0885a514u; sub_08b58f04(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(4); if (_take) { goto L_0885a520; } }
L_0885a51c:;
    ctx.r[3] = 0u + uint32_t(1);
L_0885a520:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0885a530(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[3] = ctx.r[4] + uint32_t(20);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[5] + uint32_t(4);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    g_mem->write32(ctx.r[17] + uint32_t(16), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0885a5a4; } }
    { ctx.r[18] = ctx.r[5] + 0u; ctx.r[31] = 0x0885a578u; sub_08b58f04(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_0885a5c0; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(16)); ctx.r[31] = 0x0885a588u; sub_0884e704(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    g_mem->writef32(ctx.r[18] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[1]);
    { g_mem->writef32(ctx.r[18] + uint32_t(4), ctx.f[2]); goto L_0885a5bc; }
L_0885a5a4:;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(20));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[5] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[2]);
L_0885a5bc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
L_0885a5c0:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0885a5d4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x0885a5f0u; sub_08855b7c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31456);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(16), ctx.r[16]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(12)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(12), uint8_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0885a620(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x0885a644u; sub_08855b7c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31384);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(100), ctx.r[17]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(12)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write8(ctx.r[17] + uint32_t(12), uint8_t(ctx.r[2]));
    g_mem->writef32(ctx.r[16] + uint32_t(96), ctx.f[20]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0885a67c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31384);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(100));
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x0885a6a0u; sub_0884e644(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(100), 0u);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08855bb4(ctx); return; }
}

void sub_0885a6b8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31384);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(100));
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x0885a6dcu; sub_0884e644(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(100), 0u);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08855bb4(ctx); return; }
}

void sub_0885a6f4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31384);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(100));
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x0885a718u; sub_0884e644(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(100), 0u); ctx.r[31] = 0x0885a724u; sub_08855bb4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_0885a738(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0885a740(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = ctx.r[4] + uint32_t(104);
    ctx.r[3] = ctx.r[5] + uint32_t(4);
    g_mem->write32(ctx.r[5] + uint32_t(16), 0u);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(104));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[1]);
    { g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[2]); return; }
}

void sub_0885a770(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-160);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(92), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(88), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(152), ctx.f[30]);
    g_mem->writef32(ctx.r[29] + uint32_t(148), ctx.f[29]);
    g_mem->writef32(ctx.r[29] + uint32_t(144), ctx.f[28]);
    g_mem->writef32(ctx.r[29] + uint32_t(140), ctx.f[27]);
    g_mem->writef32(ctx.r[29] + uint32_t(136), ctx.f[26]);
    g_mem->writef32(ctx.r[29] + uint32_t(132), ctx.f[25]);
    g_mem->writef32(ctx.r[29] + uint32_t(128), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(124), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(120), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(116), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(112), ctx.f[20]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(100)); ctx.r[31] = 0x0885a7d4u; sub_08b58f04(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(2); if (_take) { goto L_0885ad3c; } }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(100)); ctx.r[31] = 0x0885a7e4u; sub_0884e704(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(4);
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[21] = ctx.r[2] + 0u; ctx.r[31] = 0x0885a7fcu; sub_08850c84(ctx); }
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[21] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[21] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[21] + uint32_t(8));
    ctx.r[3] = ctx.r[2] + uint32_t(40);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(40));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[23] = ctx.f[0] - ctx.f[4];
    ctx.f[26] = ctx.f[1] - ctx.f[5];
    ctx.f[25] = ctx.f[2] - ctx.f[3];
    ctx.f[0] = ctx.f[23] * ctx.f[23];
    ctx.f[1] = ctx.f[26] * ctx.f[26];
    ctx.f[2] = ctx.f[25] * ctx.f[25];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[20] = ctx.f[0] + ctx.f[2];
    ctx.f[1] = std::sqrt(ctx.f[20]);
    ctx.fcr31 = (ctx.f[1] == ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(96)); goto L_0885a868; }
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x0885a860u; sub_08b408d4(ctx); }
    ctx.f[1] = ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(96));
L_0885a868:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(7796));
    ctx.f[21] = ctx.f[0] - ctx.f[1];
    ctx.fcr31 = (ctx.f[21] <= ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0885ad38; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7800));
    ctx.fcr31 = (ctx.f[0] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[0] = u32_to_f32(0u); if (_take) { goto L_0885a8cc; } }
    ctx.f[12] = ctx.f[12] / ctx.f[20];
    ctx.f[0] = std::sqrt(ctx.f[12]);
    ctx.fcr31 = (ctx.f[0] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[25] = ctx.f[25] * ctx.f[0]; goto L_0885a8bc; }
    { /* nop */ ctx.r[31] = 0x0885a8b8u; sub_08b408d4(ctx); }
    ctx.f[25] = ctx.f[25] * ctx.f[0];
L_0885a8bc:;
    ctx.f[23] = ctx.f[23] * ctx.f[0];
    ctx.f[26] = ctx.f[26] * ctx.f[0];
    ctx.f[0] = u32_to_f32(0u);
    ctx.r[2] = 0x08c00000u;
L_0885a8cc:;
    ctx.f[1] = ctx.f[26] * ctx.f[0];
    ctx.f[2] = ctx.f[25] * ctx.f[0];
    ctx.f[0] = ctx.f[23] * ctx.f[0];
    ctx.f[27] = ctx.f[25] - ctx.f[1];
    ctx.f[29] = ctx.f[1] - ctx.f[23];
    ctx.f[28] = ctx.f[0] - ctx.f[2];
    ctx.f[24] = ctx.f[23] + ctx.f[27];
    ctx.f[22] = ctx.f[25] + ctx.f[29];
    ctx.f[20] = ctx.f[26] + ctx.f[28];
    ctx.f[0] = ctx.f[24] * ctx.f[24];
    ctx.f[2] = ctx.f[22] * ctx.f[22];
    ctx.f[1] = ctx.f[20] * ctx.f[20];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[12] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7800));
    ctx.fcr31 = (ctx.f[0] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4)); goto L_0885a950; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7796));
    ctx.f[12] = ctx.f[0] / ctx.f[12];
    ctx.f[0] = std::sqrt(ctx.f[12]);
    ctx.fcr31 = (ctx.f[0] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[22] = ctx.f[22] * ctx.f[0]; goto L_0885a944; }
    { /* nop */ ctx.r[31] = 0x0885a940u; sub_08b408d4(ctx); }
    ctx.f[22] = ctx.f[22] * ctx.f[0];
L_0885a944:;
    ctx.f[24] = ctx.f[24] * ctx.f[0];
    ctx.f[20] = ctx.f[20] * ctx.f[0];
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
L_0885a950:;
    ctx.f[5] = ctx.f[28] * ctx.f[21];
    ctx.f[3] = ctx.f[29] * ctx.f[21];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.f[4] = ctx.f[27] * ctx.f[21];
    ctx.r[4] = ctx.r[17] + uint32_t(16);
    ctx.r[2] = ctx.r[3] + uint32_t(40);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(40));
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[1] = ctx.f[1] + ctx.f[5];
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[30] = -ctx.f[27];
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]);
    ctx.f[28] = -ctx.f[28];
    ctx.f[5] = ctx.f[20] * ctx.f[21];
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]);
    ctx.f[1] = ctx.f[22] * ctx.f[21];
    ctx.f[4] = ctx.f[24] * ctx.f[21];
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    g_mem->writef32(ctx.r[17] + uint32_t(16), ctx.f[2]);
    ctx.f[27] = -ctx.f[29];
    ctx.f[24] = ctx.f[23] + ctx.f[30];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.f[20] = ctx.f[26] + ctx.f[28];
    ctx.f[22] = ctx.f[25] + ctx.f[27];
    ctx.r[2] = ctx.r[3] + uint32_t(40);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(40));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[2] = ctx.f[2] + ctx.f[5];
    ctx.f[3] = ctx.f[3] + ctx.f[4];
    ctx.r[2] = ctx.r[17] + uint32_t(28);
    ctx.f[4] = ctx.f[20] * ctx.f[20];
    ctx.f[1] = ctx.f[24] * ctx.f[24];
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    ctx.f[0] = ctx.f[22] * ctx.f[22];
    ctx.f[5] = ctx.f[23] * ctx.f[21];
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]);
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    ctx.f[4] = ctx.f[26] * ctx.f[21];
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    g_mem->writef32(ctx.r[17] + uint32_t(28), ctx.f[3]);
    ctx.f[12] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = ctx.f[25] * ctx.f[21];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[3] = ctx.r[2] + uint32_t(40);
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(40));
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7800));
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.fcr31 = (ctx.f[0] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.r[2] = ctx.r[17] + uint32_t(40);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[17] + uint32_t(40), ctx.f[3]);
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]); if (_take) { goto L_0885aa7c; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7796));
    ctx.f[12] = ctx.f[0] / ctx.f[12];
    ctx.f[0] = std::sqrt(ctx.f[12]);
    ctx.fcr31 = (ctx.f[0] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[22] = ctx.f[22] * ctx.f[0]; goto L_0885aa74; }
    { /* nop */ ctx.r[31] = 0x0885aa70u; sub_08b408d4(ctx); }
    ctx.f[22] = ctx.f[22] * ctx.f[0];
L_0885aa74:;
    ctx.f[24] = ctx.f[24] * ctx.f[0];
    ctx.f[20] = ctx.f[20] * ctx.f[0];
L_0885aa7c:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.f[5] = ctx.f[20] * ctx.f[21];
    ctx.f[3] = ctx.f[22] * ctx.f[21];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.f[4] = ctx.f[24] * ctx.f[21];
    ctx.r[4] = ctx.r[17] + uint32_t(52);
    ctx.r[2] = ctx.r[3] + uint32_t(40);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(40));
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[1] = ctx.f[1] + ctx.f[5];
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[5] = ctx.f[27] * ctx.f[21];
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]);
    ctx.f[3] = ctx.f[30] * ctx.f[21];
    ctx.f[4] = ctx.f[28] * ctx.f[21];
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]);
    ctx.r[4] = ctx.r[17] + uint32_t(64);
    ctx.r[16] = ctx.r[17] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    g_mem->writef32(ctx.r[17] + uint32_t(52), ctx.f[2]);
    ctx.r[30] = 0u + 0u;
    ctx.r[23] = 0u + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[22] = 0u + 0u;
    ctx.r[20] = ctx.r[17] + uint32_t(16);
    ctx.r[2] = ctx.r[3] + uint32_t(40);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(40));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[1] = ctx.f[1] + ctx.f[5];
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    g_mem->writef32(ctx.r[17] + uint32_t(64), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[2]);
L_0885ab10:;
    ctx.r[2] = 0u + uint32_t(2);
    if (ctx.r[22] != ctx.r[2]) { g_mem->write32(ctx.r[16] + uint32_t(76), 0u); goto L_0885ab24; }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[17] + uint32_t(84), ctx.r[2]);
L_0885ab24:;
    ctx.r[4] = ctx.r[20] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(12);
    ctx.r[6] = ctx.r[29] + uint32_t(8);
    { ctx.r[7] = 0u + uint32_t(1); ctx.r[31] = 0x0885ab38u; sub_08850c84(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(12));
    if (ctx.r[2] == 0u) { ctx.r[22] = ctx.r[22] + uint32_t(1); goto L_0885ac78; }
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x0885ab54u; sub_08850370(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    if (ctx.r[18] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4)); goto L_0885ab90; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(76));
    { ctx.r[2] = ctx.r[2] + uint32_t(4); goto L_0885ac64; }
L_0885ab70:;
    ctx.r[30] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write32(ctx.r[16] + uint32_t(76), ctx.r[2]); goto L_0885abf8; }
L_0885ab80:;
    ctx.r[23] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write32(ctx.r[16] + uint32_t(76), ctx.r[2]); goto L_0885ac50; }
L_0885ab90:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(48)); if (_take) { goto L_0885ac68; } }
    { bool _take = (ctx.r[18] != ctx.r[2]); ctx.r[19] = 0u + 0u; if (_take) { goto L_0885abd8; } }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(76)); goto L_0885ac6c; }
L_0885aba8:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[2] = ctx.r[4] + ctx.r[2];
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(0)));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(40));
    ctx.r[4] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[4] = ctx.r[4] - ctx.r[2];
    { ctx.r[4] = ctx.r[3] + ctx.r[4]; ctx.r[31] = 0x0885abd0u; sub_0885065c(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(76)); goto L_0885ab70; }
L_0885abd8:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[4] = ctx.r[19] << 1;
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(22)));
    ctx.r[6] = ctx.r[21] + 0u;
    ctx.r[2] = (int32_t(ctx.r[19]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = ctx.r[19] + uint32_t(1); if (_take) { goto L_0885aba8; } }
L_0885abf8:;
    { ctx.r[18] = 0u + 0u; goto L_0885ac30; }
L_0885ac00:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + ctx.r[2];
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(0)));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(40));
    ctx.r[4] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[4] = ctx.r[4] - ctx.r[2];
    { ctx.r[4] = ctx.r[3] + ctx.r[4]; ctx.r[31] = 0x0885ac28u; sub_0885065c(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(76)); goto L_0885ab80; }
L_0885ac30:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[4] = ctx.r[18] << 1;
    ctx.r[5] = ctx.r[21] + 0u;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(22)));
    ctx.r[6] = ctx.r[20] + 0u;
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_0885ac00; } }
L_0885ac50:;
    { bool _take = (ctx.r[30] == 0u); ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(76)); if (_take) { goto L_0885ac60; } }
    { bool _take = (ctx.r[23] != 0u); /* nop */ if (_take) { goto L_0885ac6c; } }
L_0885ac60:;
    ctx.r[2] = ctx.r[2] + uint32_t(-100);
L_0885ac64:;
    g_mem->write32(ctx.r[16] + uint32_t(76), ctx.r[2]);
L_0885ac68:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(76));
L_0885ac6c:;
    ctx.r[2] = ctx.r[2] + uint32_t(4);
    g_mem->write32(ctx.r[16] + uint32_t(76), ctx.r[2]);
    ctx.r[22] = ctx.r[22] + uint32_t(1);
L_0885ac78:;
    ctx.r[2] = 0u + uint32_t(5);
    ctx.r[20] = ctx.r[20] + uint32_t(12);
    { bool _take = (ctx.r[22] != ctx.r[2]); ctx.r[16] = ctx.r[16] + uint32_t(4); if (_take) { goto L_0885ab10; } }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[16] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(5);
L_0885ac9c:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(76));
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0885acb4; } }
    { ctx.r[16] = 0u + 0u; goto L_0885acbc; }
L_0885acb4:;
    if (ctx.r[3] != ctx.r[5]) { ctx.r[6] = ctx.r[6] + uint32_t(1); goto L_0885acd4; }
L_0885acbc:;
    ctx.r[2] = ctx.r[16] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[29];
    ctx.r[5] = ctx.r[3] + 0u;
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(16), ctx.r[6]);
    ctx.r[6] = ctx.r[6] + uint32_t(1);
L_0885acd4:;
    { bool _take = (ctx.r[6] != ctx.r[7]); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_0885ac9c; } }
    if (ctx.r[16] == 0u) { ctx.r[5] = 0u + uint32_t(2); goto L_0885ad3c; }
    { /* nop */ ctx.r[31] = 0x0885acecu; sub_08b490cc(ctx); }
    { int32_t d = int32_t(ctx.r[16]); if (d) { ctx.lo = uint32_t(int32_t(ctx.r[2]) / d); ctx.hi = uint32_t(int32_t(ctx.r[2]) % d); } }
    ctx.r[4] = ctx.r[17] + uint32_t(104);
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[2] = ctx.hi;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[29];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(16));
    ctx.r[2] = ctx.r[3] << 4;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[2] + uint32_t(16);
    ctx.r[2] = ctx.r[17] + ctx.r[2];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[17] + uint32_t(104), ctx.f[1]);
    { g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[2]); goto L_0885ad3c; }
L_0885ad38:;
    ctx.r[5] = 0u + uint32_t(2);
L_0885ad3c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(96));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(92));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(88));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(76));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.f[30] = g_mem->readf32(ctx.r[29] + uint32_t(152));
    ctx.f[29] = g_mem->readf32(ctx.r[29] + uint32_t(148));
    ctx.f[28] = g_mem->readf32(ctx.r[29] + uint32_t(144));
    ctx.f[27] = g_mem->readf32(ctx.r[29] + uint32_t(140));
    ctx.f[26] = g_mem->readf32(ctx.r[29] + uint32_t(136));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(132));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(128));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(124));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(120));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(116));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(112));
    ctx.r[2] = ctx.r[5] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(160); return; }
}

void sub_0885ad9c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x0885adc0u; sub_08855b7c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31384);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(100), ctx.r[17]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(12)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write8(ctx.r[17] + uint32_t(12), uint8_t(ctx.r[2]));
    g_mem->writef32(ctx.r[16] + uint32_t(96), ctx.f[20]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0885adf8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0885ae1cu; sub_08855b7c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31312);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = ctx.r[16] + uint32_t(24);
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[17]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(12)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write8(ctx.r[17] + uint32_t(12), uint8_t(ctx.r[2]));
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    g_mem->write16(ctx.r[16] + uint32_t(18), uint16_t(ctx.r[18]));
    g_mem->write16(ctx.r[16] + uint32_t(16), uint16_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0885ae68(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0885ae8cu; sub_08855b7c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31312);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = ctx.r[16] + uint32_t(24);
    g_mem->write32(ctx.r[16] + uint32_t(20), 0u);
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write16(ctx.r[16] + uint32_t(18), uint16_t(ctx.r[18]));
    g_mem->writef32(ctx.r[16] + uint32_t(24), ctx.f[2]);
    g_mem->write16(ctx.r[16] + uint32_t(16), uint16_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0885aedc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0885af00u; sub_08855b7c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31312);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = ctx.r[16] + uint32_t(24);
    g_mem->write32(ctx.r[16] + uint32_t(20), 0u);
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write16(ctx.r[16] + uint32_t(18), uint16_t(ctx.r[18]));
    g_mem->writef32(ctx.r[16] + uint32_t(24), ctx.f[2]);
    g_mem->write16(ctx.r[16] + uint32_t(16), uint16_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0885af50(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-31312);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(20));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_0885af84; } }
    { /* nop */ ctx.r[31] = 0x0885af80u; sub_0884e644(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(20), 0u);
L_0885af84:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08855bb4(ctx); return; }
}

void sub_0885af98(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-31312);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(20));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_0885afcc; } }
    { /* nop */ ctx.r[31] = 0x0885afc8u; sub_0884e644(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(20), 0u);
L_0885afcc:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08855bb4(ctx); return; }
}

void sub_0885afe0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-31312);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(20));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_0885b014; } }
    { /* nop */ ctx.r[31] = 0x0885b010u; sub_0884e644(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(20), 0u);
L_0885b014:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0885b01cu; sub_08855bb4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_0885b030(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = ctx.r[4] + uint32_t(36);
    ctx.r[6] = ctx.r[5] + uint32_t(4);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    g_mem->write32(ctx.r[5] + uint32_t(16), ctx.r[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(36));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[1]);
    { g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[2]); return; }
}

void sub_0885b064(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-96);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[20]);
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(16)))));
    { bool _take = (ctx.r[3] == 0u); ctx.r[18] = ctx.r[4] + 0u; if (_take) { goto L_0885b0a4; } }
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[16] = 0u + 0u; if (_take) { goto L_0885b0c0; } }
    { ctx.r[16] = ctx.r[4] + uint32_t(24); goto L_0885b0c0; }
L_0885b0a4:;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(20)); ctx.r[31] = 0x0885b0acu; sub_08b58f04(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(2); if (_take) { goto L_0885b280; } }
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(20)); ctx.r[31] = 0x0885b0bcu; sub_0884e704(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
L_0885b0c0:;
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[18] + uint32_t(18)))));
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.r[19] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.r[17] = ctx.r[19] + uint32_t(40);
    ctx.f[2] = g_mem->readf32(ctx.r[19] + uint32_t(40));
    { bool _take = (ctx.r[2] == 0u); ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(8)); if (_take) { goto L_0885b160; } }
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(12));
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.f[21] = ctx.f[4] - ctx.f[2];
    { ctx.f[20] = ctx.f[5] - ctx.f[3]; ctx.r[31] = 0x0885b0fcu; sub_088509dc(ctx); }
    ctx.f[1] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[4] = ctx.f[0]; if (_take) { goto L_0885b27c; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7804));
    ctx.fcr31 = (ctx.f[4] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_0885b280; } }
    ctx.f[5] = ctx.f[20] * ctx.f[4];
    ctx.f[3] = ctx.f[21] * ctx.f[4];
    ctx.f[4] = ctx.f[4] * ctx.f[1];
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(40));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[1] = ctx.f[1] + ctx.f[5];
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.r[2] = ctx.r[18] + uint32_t(36);
    g_mem->writef32(ctx.r[18] + uint32_t(36), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
    { g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]); goto L_0885b280; }
L_0885b160:;
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[2] = ctx.f[2] - ctx.f[4];
    ctx.f[3] = ctx.f[3] - ctx.f[5];
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.r[4] = ctx.r[29] + uint32_t(8);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[3]);
    { g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[0]); ctx.r[31] = 0x0885b188u; sub_0891b584(ctx); }
    ctx.f[20] = ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[0]);
    ctx.r[2] = 0u + uint32_t(-1);
    ctx.r[4] = ctx.r[29] + uint32_t(20);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = ctx.r[29] + uint32_t(4);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[0]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    { g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[20]); ctx.r[31] = 0x0885b1d8u; sub_08850878(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_0885b1f8; } }
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[3] = 0u + uint32_t(2); if (_take) { goto L_0885b280; } }
    { ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4)); goto L_0885b21c; }
L_0885b1f8:;
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = ctx.r[18] + uint32_t(36);
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->writef32(ctx.r[18] + uint32_t(36), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[2]);
    { g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]); goto L_0885b280; }
L_0885b21c:;
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[4] = ctx.f[4] + ctx.f[3];
    ctx.f[5] = ctx.f[5] + ctx.f[1];
    ctx.r[2] = ctx.r[18] + uint32_t(36);
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[4]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[5]);
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(20));
    { bool _take = (ctx.r[4] == 0u); g_mem->writef32(ctx.r[18] + uint32_t(36), ctx.f[0]); if (_take) { goto L_0885b27c; } }
    { /* nop */ ctx.r[31] = 0x0885b270u; sub_0884e644(ctx); }
    ctx.r[3] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[18] + uint32_t(20), 0u); goto L_0885b280; }
L_0885b27c:;
    ctx.r[3] = 0u + uint32_t(1);
L_0885b280:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(60));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(84));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(80));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(96); return; }
}

void sub_0885b2a8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0885b2ccu; sub_08855b7c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31312);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = ctx.r[16] + uint32_t(24);
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[17]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(12)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write8(ctx.r[17] + uint32_t(12), uint8_t(ctx.r[2]));
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    g_mem->write16(ctx.r[16] + uint32_t(18), uint16_t(ctx.r[18]));
    g_mem->write16(ctx.r[16] + uint32_t(16), uint16_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0885b318(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x0885b334u; sub_08855b7c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31240);
    g_mem->write32(ctx.r[17] + uint32_t(20), ctx.r[16]);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0885b358(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x0885b374u; sub_08855b7c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31240);
    g_mem->write32(ctx.r[17] + uint32_t(20), ctx.r[16]);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0885b398(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0885b3acu; sub_0888dd4c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_0885b3f0; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(20)); ctx.r[31] = 0x0885b3bcu; sub_088cad70(ctx); }
    ctx.r[5] = 0x21f50000u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[5] | 0xa0eau; ctx.r[31] = 0x0885b3ccu; sub_088c9844(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + uint32_t(24);
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[29] + 0u; if (_take) { goto L_0885b3ec; } }
    { /* nop */ ctx.r[31] = 0x0885b3e4u; sub_08873510(ctx); }
    { ctx.r[2] = 0u + uint32_t(1); goto L_0885b3f0; }
L_0885b3ec:;
    ctx.r[2] = 0u + uint32_t(2);
L_0885b3f0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0885b400(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = ctx.r[4] + uint32_t(24);
    ctx.r[3] = ctx.r[5] + uint32_t(4);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(24));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[2]);
    { g_mem->write32(ctx.r[5] + uint32_t(16), 0u); return; }
}

void sub_0885b430(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x0885b44cu; sub_08855b7c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31160);
    g_mem->write32(ctx.r[17] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0885b470(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x0885b48cu; sub_08855b7c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31160);
    g_mem->write32(ctx.r[17] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0885b4b0(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4)); if (_take) { goto L_0885b4c8; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(36)));
    { ctx.r[2] = ctx.r[2] | 0x0040u; goto L_0885b4d0; }
L_0885b4c8:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(36)));
    ctx.r[2] = (ctx.r[2] & ~0x40u) | ((0u & 0x1u) << 6);
L_0885b4d0:;
    { g_mem->write16(ctx.r[3] + uint32_t(36), uint16_t(ctx.r[2])); return; }
}

void sub_0885b4d8(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(1); return; }
}

void sub_0885b4e0(PspCpuContext& ctx) {
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(36)));
    ctx.r[2] = ctx.r[2] & 0x0040u;
    g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(36))); if (_take) { goto L_0885b504; } }
    { ctx.r[2] = ctx.r[2] | 0x0040u; goto L_0885b508; }
L_0885b504:;
    ctx.r[2] = (ctx.r[2] & ~0x40u) | ((0u & 0x1u) << 6);
L_0885b508:;
    { g_mem->write16(ctx.r[5] + uint32_t(36), uint16_t(ctx.r[2])); return; }
}

void sub_0885b510(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(64));
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.r[2] = (int32_t(ctx.r[3]) < 2) ? 1u : 0u; if (_take) { goto L_0885b548; } }
    if (ctx.r[2] != 0u) { g_mem->write32(ctx.r[4] + uint32_t(60), ctx.r[3]); goto L_0885b548; }
    ctx.r[2] = 0u + uint32_t(2);
    if (ctx.r[3] != ctx.r[2]) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(56)); goto L_0885b54c; }
    g_mem->write32(ctx.r[4] + uint32_t(60), 0u);
L_0885b548:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(56));
L_0885b54c:;
    { ctx.r[16] = ctx.r[17] + uint32_t(28); ctx.r[31] = 0x0885b554u; sub_0884e704(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[0]);
    ctx.r[4] = ctx.r[17] + uint32_t(16);
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[1]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    g_mem->writef32(ctx.r[17] + uint32_t(28), ctx.f[2]);
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[2] = ctx.r[3] + uint32_t(176);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(72));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(176));
    g_mem->write32(ctx.r[17] + uint32_t(120), 0u);
    g_mem->writef32(ctx.r[17] + uint32_t(44), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7808));
    g_mem->writef32(ctx.r[17] + uint32_t(16), ctx.f[2]);
    g_mem->writef32(ctx.r[17] + uint32_t(52), ctx.f[0]);
    g_mem->write32(ctx.r[17] + uint32_t(116), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0885b5c4(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(60));
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_0885b5d8; } }
    { g_mem->write32(ctx.r[4] + uint32_t(60), ctx.r[2]); goto L_0885b5e0; }
L_0885b5d8:;
    if (ctx.r[3] == ctx.r[2]) { g_mem->write32(ctx.r[4] + uint32_t(60), 0u); goto L_0885b5e0; }
L_0885b5e0:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(60));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { g_mem->write32(ctx.r[2] + uint32_t(164), ctx.r[3]); return; }
}

void sub_0885b5f0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8)); ctx.r[31] = 0x0885b614u; sub_0882b6dc(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0885b620(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[22]);
    ctx.f[22] = ctx.f[12];
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    ctx.f[21] = ctx.f[14];
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    { ctx.f[20] = ctx.f[13]; ctx.r[31] = 0x0885b664u; sub_08855b7c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31096);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = ctx.r[16] + uint32_t(96);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7812));
    g_mem->write32(ctx.r[16] + uint32_t(64), ctx.r[18]);
    ctx.r[4] = ctx.r[16] + uint32_t(84);
    g_mem->writef32(ctx.r[16] + uint32_t(80), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(68), ctx.f[20]);
    g_mem->writef32(ctx.r[16] + uint32_t(72), ctx.f[21]);
    g_mem->writef32(ctx.r[16] + uint32_t(76), ctx.f[22]);
    g_mem->write32(ctx.r[16] + uint32_t(56), ctx.r[17]);
    g_mem->write32(ctx.r[16] + uint32_t(120), 0u);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(12)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write8(ctx.r[17] + uint32_t(12), uint8_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[16] + uint32_t(60), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7816));
    g_mem->write32(ctx.r[16] + uint32_t(96), 0u);
    g_mem->writef32(ctx.r[16] + uint32_t(108), ctx.f[0]);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(112), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(8));
    ctx.r[3] = ctx.r[2] + uint32_t(40);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(40));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    g_mem->writef32(ctx.r[16] + uint32_t(84), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_0885b714(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-31096);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(56));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_0885b748; } }
    { /* nop */ ctx.r[31] = 0x0885b744u; sub_0884e644(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(56), 0u);
L_0885b748:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(36)));
    ctx.r[2] = (ctx.r[2] & ~0x8u) | ((0u & 0x1u) << 3);
    g_mem->write16(ctx.r[3] + uint32_t(36), uint16_t(ctx.r[2]));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(36)));
    ctx.r[2] = (ctx.r[2] & ~0x200u) | ((0u & 0x1u) << 9);
    g_mem->write16(ctx.r[3] + uint32_t(36), uint16_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08855bb4(ctx); return; }
}

void sub_0885b77c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-31096);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(56));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_0885b7b0; } }
    { /* nop */ ctx.r[31] = 0x0885b7acu; sub_0884e644(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(56), 0u);
L_0885b7b0:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(36)));
    ctx.r[2] = (ctx.r[2] & ~0x8u) | ((0u & 0x1u) << 3);
    g_mem->write16(ctx.r[3] + uint32_t(36), uint16_t(ctx.r[2]));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(36)));
    ctx.r[2] = (ctx.r[2] & ~0x200u) | ((0u & 0x1u) << 9);
    g_mem->write16(ctx.r[3] + uint32_t(36), uint16_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08855bb4(ctx); return; }
}

void sub_0885b7e4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-31096);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(56));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_0885b818; } }
    { /* nop */ ctx.r[31] = 0x0885b814u; sub_0884e644(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(56), 0u);
L_0885b818:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(36)));
    ctx.r[2] = (ctx.r[2] & ~0x8u) | ((0u & 0x1u) << 3);
    g_mem->write16(ctx.r[3] + uint32_t(36), uint16_t(ctx.r[2]));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(36)));
    ctx.r[2] = (ctx.r[2] & ~0x200u) | ((0u & 0x1u) << 9);
    { g_mem->write16(ctx.r[3] + uint32_t(36), uint16_t(ctx.r[2])); ctx.r[31] = 0x0885b840u; sub_08855bb4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_0885b854(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-112);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(100), ctx.f[29]);
    g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[28]);
    g_mem->writef32(ctx.r[29] + uint32_t(92), ctx.f[27]);
    g_mem->writef32(ctx.r[29] + uint32_t(88), ctx.f[26]);
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[25]);
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(76), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[20]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(56)); ctx.r[31] = 0x0885b898u; sub_08b58f04(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(3); if (_take) { goto L_0885bc84; } }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(56)); ctx.r[31] = 0x0885b8a8u; sub_0884e704(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[2] = ctx.r[3] + uint32_t(40);
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(40));
    ctx.f[5] = ctx.f[5] - ctx.f[3];
    ctx.f[0] = ctx.f[0] - ctx.f[4];
    ctx.f[1] = ctx.f[1] - ctx.f[2];
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]); ctx.r[31] = 0x0885b8ecu; sub_0891b584(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[7] = g_mem->readf32(ctx.r[17] + uint32_t(76));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7820));
    ctx.f[8] = ctx.f[0];
    ctx.f[2] = u32_to_f32(0u);
    ctx.f[1] = ctx.f[7] + ctx.f[1];
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[6] = ctx.f[4] * ctx.f[2];
    ctx.f[5] = ctx.f[3] * ctx.f[2];
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.fcr31 = (ctx.f[1] < ctx.f[8]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[25] = ctx.f[5] - ctx.f[6];
    ctx.f[23] = ctx.f[0] - ctx.f[3];
    ctx.f[22] = ctx.f[4] - ctx.f[0];
    ctx.f[27] = ctx.f[0] - ctx.f[4];
    ctx.f[28] = ctx.f[6] - ctx.f[5];
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[29] = ctx.f[3] - ctx.f[0]; if (_take) { goto L_0885b94c; } }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(72));
    g_mem->write32(ctx.r[17] + uint32_t(116), 0u);
    { g_mem->writef32(ctx.r[17] + uint32_t(44), ctx.f[0]); goto L_0885b984; }
L_0885b94c:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.fcr31 = (ctx.f[8] <= ctx.f[7]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(24));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(28));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7824));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[17] + uint32_t(44), ctx.f[0]); if (_take) { goto L_0885b984; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[17] + uint32_t(116), ctx.r[2]);
L_0885b984:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(116));
    if (ctx.r[3] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4)); goto L_0885b9a4; }
    ctx.r[2] = 0u + uint32_t(1);
    if (ctx.r[3] != ctx.r[2]) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(4)); goto L_0885bba4; }
    { ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4)); goto L_0885b9d4; }
L_0885b9a4:;
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = ctx.r[17] + uint32_t(16);
    ctx.r[3] = ctx.r[2] + uint32_t(152);
    g_mem->writef32(ctx.r[2] + uint32_t(152), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[0]);
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(4)); ctx.r[31] = 0x0885b9ccu; sub_08857f7c(ctx); }
    { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(4)); goto L_0885bba4; }
L_0885b9d4:;
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(76));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.f[21] = g_mem->readf32(ctx.r[16] + uint32_t(108));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(24));
    ctx.f[12] = ctx.f[20] * ctx.f[21];
    { ctx.f[12] = ctx.f[12] / ctx.f[0]; ctx.r[31] = 0x0885b9f4u; sub_08b3f128(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(7828));
    { ctx.f[12] = ctx.f[0] * ctx.f[12]; ctx.r[31] = 0x0885ba04u; sub_08b3f6c0(ctx); }
    ctx.f[20] = ctx.f[20] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(68));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = ctx.f[20] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(64));
    ctx.r[2] = 0u + uint32_t(2);
    ctx.f[2] = ctx.f[2] * ctx.f[20];
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.f[1] = ctx.f[1] * ctx.f[20];
    ctx.f[26] = ctx.f[23] + ctx.f[2];
    ctx.f[25] = ctx.f[25] + ctx.f[0];
    ctx.f[24] = ctx.f[22] + ctx.f[1];
    ctx.f[20] = ctx.f[27] + ctx.f[1];
    ctx.f[22] = ctx.f[28] + ctx.f[0];
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.f[23] = ctx.f[29] + ctx.f[2]; if (_take) { goto L_0885bb28; } }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(108));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(60));
    ctx.f[0] = ctx.f[0] - ctx.f[21];
    g_mem->writef32(ctx.r[17] + uint32_t(108), ctx.f[0]);
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8)); if (_take) { goto L_0885ba84; } }
    ctx.r[2] = ctx.r[3] + uint32_t(40);
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(40));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = ctx.f[1] + ctx.f[20];
    ctx.f[2] = ctx.f[2] + ctx.f[23];
    { ctx.f[0] = ctx.f[0] + ctx.f[22]; goto L_0885baa0; }
L_0885ba84:;
    ctx.r[2] = ctx.r[3] + uint32_t(40);
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(40));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = ctx.f[1] + ctx.f[24];
    ctx.f[2] = ctx.f[2] + ctx.f[26];
    ctx.f[0] = ctx.f[0] + ctx.f[25];
L_0885baa0:;
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[2]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(60));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(164));
    if (ctx.r[4] == ctx.r[3]) { ctx.r[4] = ctx.r[29] + uint32_t(24); goto L_0885badc; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(120));
    if (ctx.r[2] != 0u) { ctx.r[4] = ctx.r[29] + uint32_t(24); goto L_0885badc; }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[17] + uint32_t(60), ctx.r[4]);
    { g_mem->write32(ctx.r[17] + uint32_t(120), ctx.r[2]); goto L_0885bb28; }
L_0885badc:;
    { ctx.r[5] = ctx.r[17] + uint32_t(112); ctx.r[31] = 0x0885bae4u; sub_08b5667c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.f[0] = u32_to_f32(0u); if (_take) { goto L_0885bb20; } }
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(108));
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(60)); goto L_0885bb2c; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7832));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[5] = ctx.r[17] + uint32_t(96);
    { g_mem->writef32(ctx.r[17] + uint32_t(108), ctx.f[0]); ctx.r[31] = 0x0885bb18u; sub_08858328(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(60)); goto L_0885bb2c; }
L_0885bb20:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0885bb28u; sub_0885b5c4(ctx); }
L_0885bb28:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(60));
L_0885bb2c:;
    if (ctx.r[2] != 0u) { g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[24]); goto L_0885bb44; }
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[20]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[22]);
    { g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[23]); goto L_0885bb4c; }
L_0885bb44:;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[25]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[26]);
L_0885bb4c:;
    ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(68));
    ctx.r[16] = ctx.r[29] + uint32_t(12);
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x0885bb60u; sub_0891b5f8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[3] = ctx.r[2] + uint32_t(152);
    g_mem->writef32(ctx.r[2] + uint32_t(152), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8)); ctx.r[31] = 0x0885bb90u; sub_08b58f74(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8)); ctx.r[31] = 0x0885bba0u; sub_0882b6dc(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(4));
L_0885bba4:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(36)));
    ctx.r[2] = ctx.r[2] | 0x0200u;
    g_mem->write16(ctx.r[3] + uint32_t(36), uint16_t(ctx.r[2]));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(56));
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(8)); ctx.r[31] = 0x0885bbc0u; sub_0884e704(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[16] = ctx.r[16] + uint32_t(40);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0885bbd0u; sub_08857da0(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(44));
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4)); goto L_0885bbf4; }
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[3] + uint32_t(52), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7836));
    g_mem->writef32(ctx.r[3] + uint32_t(48), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
L_0885bbf4:;
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(80));
    ctx.r[3] = 0u + 0u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(108));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[1] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[17] + uint32_t(80), ctx.f[0]); if (_take) { goto L_0885bc84; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[4] = ctx.r[17] + uint32_t(84);
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(84));
    ctx.r[3] = ctx.r[2] + uint32_t(40);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(40));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[3] = ctx.f[3] - ctx.f[0];
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = ctx.f[1] - ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[2] = ctx.f[3] * ctx.f[3];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[3]);
    ctx.f[0] = ctx.f[0] - ctx.f[4];
    ctx.f[4] = ctx.f[1] * ctx.f[1];
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]);
    ctx.f[3] = ctx.f[0] * ctx.f[0];
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]);
    ctx.f[2] = ctx.f[2] + ctx.f[3];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7840));
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_0885bc84; } }
    ctx.r[3] = 0u + uint32_t(2);
L_0885bc84:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.f[29] = g_mem->readf32(ctx.r[29] + uint32_t(100));
    ctx.f[28] = g_mem->readf32(ctx.r[29] + uint32_t(96));
    ctx.f[27] = g_mem->readf32(ctx.r[29] + uint32_t(92));
    ctx.f[26] = g_mem->readf32(ctx.r[29] + uint32_t(88));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(84));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(80));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(76));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(72));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(68));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(112); return; }
}

void sub_0885bcc4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[22]);
    ctx.f[22] = ctx.f[12];
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    ctx.f[21] = ctx.f[14];
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    { ctx.f[20] = ctx.f[13]; ctx.r[31] = 0x0885bd08u; sub_08855b7c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31096);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = ctx.r[16] + uint32_t(96);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7844));
    g_mem->write32(ctx.r[16] + uint32_t(64), ctx.r[18]);
    ctx.r[4] = ctx.r[16] + uint32_t(84);
    g_mem->writef32(ctx.r[16] + uint32_t(80), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(68), ctx.f[20]);
    g_mem->writef32(ctx.r[16] + uint32_t(72), ctx.f[21]);
    g_mem->writef32(ctx.r[16] + uint32_t(76), ctx.f[22]);
    g_mem->write32(ctx.r[16] + uint32_t(56), ctx.r[17]);
    g_mem->write32(ctx.r[16] + uint32_t(120), 0u);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(12)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write8(ctx.r[17] + uint32_t(12), uint8_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[16] + uint32_t(60), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7848));
    g_mem->write32(ctx.r[16] + uint32_t(96), 0u);
    g_mem->writef32(ctx.r[16] + uint32_t(108), ctx.f[0]);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(112), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(8));
    ctx.r[3] = ctx.r[2] + uint32_t(40);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(40));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    g_mem->writef32(ctx.r[16] + uint32_t(84), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_0885bdb8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0885bddcu; sub_08855b7c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] + uint32_t(-31024);
    g_mem->write16(ctx.r[16] + uint32_t(26), uint16_t(ctx.r[3]));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[17]);
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[18]);
    g_mem->write16(ctx.r[16] + uint32_t(24), uint16_t(ctx.r[3]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0885be14(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0885be38u; sub_08855b7c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] + uint32_t(-31024);
    g_mem->write16(ctx.r[16] + uint32_t(26), uint16_t(ctx.r[3]));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[17]);
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[18]);
    g_mem->write16(ctx.r[16] + uint32_t(24), uint16_t(ctx.r[3]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0885be70(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31024);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(16));
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x0885be94u; sub_088565c4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(20));
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
    { g_mem->write16(ctx.r[16] + uint32_t(24), uint16_t(0u)); ctx.r[31] = 0x0885bea4u; sub_088565c4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(20), 0u);
    g_mem->write16(ctx.r[16] + uint32_t(26), uint16_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08855bb4(ctx); return; }
}

void sub_0885bec0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31024);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(16));
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x0885bee4u; sub_088565c4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(20));
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
    { g_mem->write16(ctx.r[16] + uint32_t(24), uint16_t(0u)); ctx.r[31] = 0x0885bef4u; sub_088565c4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(20), 0u);
    g_mem->write16(ctx.r[16] + uint32_t(26), uint16_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08855bb4(ctx); return; }
}

void sub_0885bf10(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31024);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(16));
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x0885bf34u; sub_088565c4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(20));
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
    { g_mem->write16(ctx.r[16] + uint32_t(24), uint16_t(0u)); ctx.r[31] = 0x0885bf44u; sub_088565c4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(20), 0u);
    { g_mem->write16(ctx.r[16] + uint32_t(26), uint16_t(0u)); ctx.r[31] = 0x0885bf54u; sub_08855bb4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_0885bf68(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[17] = ctx.r[5] + 0u; ctx.r[31] = 0x0885bf90u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[25]; ctx.r[29] = ctx.r[29] + uint32_t(16); g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_0885bfb4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; ctx.r[17] = ctx.r[5] + 0u; ctx.r[31] = 0x0885bfdcu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { uint32_t _tgt = ctx.r[25]; ctx.r[29] = ctx.r[29] + uint32_t(16); g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_0885c000(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0885c024u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(16));
    { uint32_t _tgt = ctx.r[25]; ctx.r[29] = ctx.r[29] + uint32_t(16); g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_0885c040(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(24)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_0885c07c; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0885c078u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[17] = ctx.r[2] + 0u;
L_0885c07c:;
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[16] + uint32_t(26)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_0885c0a0; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0885c09cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = ctx.r[2] + 0u;
L_0885c0a0:;
    if (ctx.r[17] != 0u) { g_mem->write16(ctx.r[16] + uint32_t(24), uint16_t(0u)); goto L_0885c0a8; }
L_0885c0a8:;
    if (ctx.r[3] != 0u) { g_mem->write16(ctx.r[16] + uint32_t(26), uint16_t(0u)); goto L_0885c0b0; }
L_0885c0b0:;
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0885c0c8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(24)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_0885c0f8; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0885c0f8u; g_hle->dispatchCall(ctx, _tgt); }
L_0885c0f8:;
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[16] + uint32_t(26)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_0885c11c; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { uint32_t _tgt = ctx.r[25]; ctx.r[29] = ctx.r[29] + uint32_t(16); g_hle->dispatchCall(ctx, _tgt); return; }
L_0885c11c:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0885c128(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(24824); return; }
}

void sub_0885c134(PspCpuContext& ctx) {
    ctx.r[2] = 0x08bd0000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-21584); return; }
}

void sub_0885c140(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x0885c158u; sub_0891e03c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = 0u + uint32_t(32);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0891e0ec(ctx); return; }
}

void sub_0885c174(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x0885c18cu; sub_0891e03c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = 0u + uint32_t(32);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0891e0ec(ctx); return; }
}

void sub_0885c1a8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); goto L_0885c1f0; }
L_0885c1c8:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(26372));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x0885c1d4u; sub_0891dff4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0885c1f0; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0885c1f0u; g_hle->dispatchCall(ctx, _tgt); }
L_0885c1f0:;
    ctx.r[17] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(26372));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x0885c200u; sub_0891e02c(ctx); }
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(1); if (_take) { goto L_0885c1c8; } }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0891e0c4(ctx); return; }
}

void sub_0885c22c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); goto L_0885c274; }
L_0885c24c:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(26372));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x0885c258u; sub_0891dff4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0885c274; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0885c274u; g_hle->dispatchCall(ctx, _tgt); }
L_0885c274:;
    ctx.r[17] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(26372));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x0885c284u; sub_0891e02c(ctx); }
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(1); if (_take) { goto L_0885c24c; } }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0891e0c4(ctx); return; }
}

void sub_0885c2b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c30000u;
    ctx.r[4] = 0u + uint32_t(4);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(26372));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_0885c2e8; } }
    { /* nop */ ctx.r[31] = 0x0885c2d8u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0885c2e4u; sub_0885c174(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(26372), ctx.r[16]);
L_0885c2e8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0885c2fc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(26372));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0885c330; } }
    { /* nop */ ctx.r[31] = 0x0885c324u; sub_0885c22c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0885c32cu; sub_08921044(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(26372), 0u);
L_0885c330:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0885c344(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(26372));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x0885c364u; sub_0891e02c(ctx); }
    { ctx.r[17] = ctx.r[2] + uint32_t(-1); goto L_0885c3a8; }
L_0885c36c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(26372));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x0885c378u; sub_0891dff4(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(26372));
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { ctx.r[17] = ctx.r[17] + uint32_t(-1); ctx.r[31] = 0x0885c390u; sub_0891e2e0(ctx); }
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0885c3a8; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0885c3a8u; g_hle->dispatchCall(ctx, _tgt); }
L_0885c3a8:;
    ctx.r[16] = 0x08c30000u;
    { bool _take = (int32_t(ctx.r[17]) >= 0); ctx.r[5] = ctx.r[17] + 0u; if (_take) { goto L_0885c36c; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0885c3c8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[2] = 0x08c30000u;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(26372));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[4]);
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x0885c3e8u; sub_0891e188(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0885c3f4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(26372));
    ctx.r[6] = 0x08860000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-15340);
    ctx.r[4] = 0u + uint32_t(8);
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; sub_0889a254(ctx); return; }
}

void sub_0885c414(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0u + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]); goto L_0885c440; }
L_0885c430:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0)); ctx.r[31] = 0x0885c438u; sub_0891dff4(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x0885c440u; sub_0885e0ec(ctx); }
L_0885c440:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0)); ctx.r[31] = 0x0885c448u; sub_0891e02c(ctx); }
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(1); if (_take) { goto L_0885c430; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0885c46c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); goto L_0885c4c8; }
L_0885c490:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(26372));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x0885c49cu; sub_0891dff4(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0885c4a8u; sub_0885cb1c(ctx); }
    ctx.f[12] = ctx.f[20];
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0885c4c0; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = 0x08c30000u; if (_take) { goto L_0885c4cc; } }
L_0885c4c0:;
    { /* nop */ ctx.r[31] = 0x0885c4c8u; sub_0885d4cc(ctx); }
L_0885c4c8:;
    ctx.r[16] = 0x08c30000u;
L_0885c4cc:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(26372));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x0885c4d8u; sub_0891e02c(ctx); }
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_0885c490; } }
    { ctx.r[18] = 0u + 0u; goto L_0885c53c; }
L_0885c4f0:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(26372));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x0885c4fcu; sub_0891dff4(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0885c508u; sub_0885cb1c(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[18] = ctx.r[18] + uint32_t(1); goto L_0885c53c; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[18] + 0u; if (_take) { goto L_0885c538; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(26372));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x0885c528u; sub_0891e2e0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0885c538u; g_hle->dispatchCall(ctx, _tgt); }
L_0885c538:;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
L_0885c53c:;
    ctx.r[17] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(26372));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x0885c54cu; sub_0891e02c(ctx); }
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[18] + 0u; if (_take) { goto L_0885c4f0; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0885c574(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(12), 0u); return; }
}

void sub_0885c594(PspCpuContext& ctx) {
L_0885c594:;
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = 0x96160000u;
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    ctx.r[5] = ctx.r[5] | 0x99b1u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[7] = 0u + uint32_t(10);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[31]);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0885c5ccu; sub_088c98e8(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = 0u + 0u;
    { ctx.r[3] = ctx.r[29] + 0u; goto L_0885c5e4; }
L_0885c5dc:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-4));
    g_mem->writef32(ctx.r[2] + uint32_t(128), ctx.f[20]);
L_0885c5e4:;
    ctx.r[2] = (int32_t(ctx.r[4]) < int32_t(ctx.r[5])) ? 1u : 0u;
    ctx.r[3] = ctx.r[3] + uint32_t(4);
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[4] + uint32_t(1); if (_take) { goto L_0885c5dc; } }
    { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(176)); goto L_0885c608; }
L_0885c5fc:;
    { /* nop */ ctx.r[31] = 0x0885c604u; goto L_0885c594; }
L_0885c604:;
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(172));
L_0885c608:;
    ctx.f[12] = ctx.f[20];
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[16] != 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_0885c5fc; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); switch (ctx.r[31]) { case 0x0885c604u: goto L_0885c604; default: return; } }
}

void sub_0885c630(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(172));
    { bool _take = (ctx.r[3] == 0u); /* nop */ if (_take) { goto L_0885c668; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(44));
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_0885c660; } }
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(52));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(1076));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write32(ctx.r[3] + uint32_t(1076), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
L_0885c660:;
    g_mem->write16(ctx.r[4] + uint32_t(24), uint16_t(ctx.r[2]));
    g_mem->write32(ctx.r[4] + uint32_t(172), 0u);
L_0885c668:;
    { /* nop */ return; }
}

void sub_0885c670(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-30952);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(164));
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); if (_take) { goto L_0885c6a8; } }
    { /* nop */ ctx.r[31] = 0x0885c6a4u; sub_088cb644(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(164), 0u);
L_0885c6a8:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(168));
    if (ctx.r[4] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(172)); goto L_0885c6c4; }
    { /* nop */ ctx.r[31] = 0x0885c6bcu; sub_088a7b3c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(168), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(172));
L_0885c6c4:;
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(176)); goto L_0885c6d8; }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0885c6d4u; sub_0885c630(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(176));
L_0885c6d8:;
    if (ctx.r[4] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(160)); goto L_0885c6f0; }
    { /* nop */ ctx.r[31] = 0x0885c6e8u; sub_088cb644(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(176), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(160));
L_0885c6f0:;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(156)); goto L_0885c71c; }
    { /* nop */ ctx.r[31] = 0x0885c700u; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(160));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0885c70cu; sub_089ba904(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(160)); ctx.r[31] = 0x0885c714u; sub_08a62084(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(160), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(156));
L_0885c71c:;
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(152)); goto L_0885c748; }
    { /* nop */ ctx.r[31] = 0x0885c72cu; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(156));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0885c738u; sub_089bad14(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(156)); ctx.r[31] = 0x0885c740u; sub_08a62084(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(156), 0u);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(152));
L_0885c748:;
    { bool _take = (ctx.r[4] == 0u); ctx.r[18] = 0u + 0u; if (_take) { goto L_0885c75c; } }
    { /* nop */ ctx.r[31] = 0x0885c758u; sub_08a62084(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(152), 0u);
L_0885c75c:;
    { ctx.r[17] = 0u + 0u; goto L_0885c7ac; }
L_0885c764:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(204)); goto L_0885c790; }
    { /* nop */ ctx.r[31] = 0x0885c778u; sub_088a6354(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(204));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[3] = ctx.r[3] + ctx.r[17];
    { ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(0)); ctx.r[31] = 0x0885c78cu; sub_089ba3a0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(204));
L_0885c790:;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x0885c79cu; sub_08a62084(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(204));
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
    ctx.r[17] = ctx.r[17] + uint32_t(12);
L_0885c7ac:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(204));
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[3] = ctx.r[4] + ctx.r[17];
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_0885c764; } }
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[16] + uint32_t(180), 0u); if (_take) { goto L_0885c7d8; } }
    { /* nop */ ctx.r[31] = 0x0885c7d4u; sub_08921044(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(204), 0u);
L_0885c7d8:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(192)); ctx.r[31] = 0x0885c7e0u; sub_0891e0c4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0892b6f4(ctx); return; }
}

void sub_0885c7fc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-30952);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(164));
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); if (_take) { goto L_0885c834; } }
    { /* nop */ ctx.r[31] = 0x0885c830u; sub_088cb644(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(164), 0u);
L_0885c834:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(168));
    if (ctx.r[4] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(172)); goto L_0885c850; }
    { /* nop */ ctx.r[31] = 0x0885c848u; sub_088a7b3c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(168), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(172));
L_0885c850:;
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(176)); goto L_0885c864; }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0885c860u; sub_0885c630(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(176));
L_0885c864:;
    if (ctx.r[4] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(160)); goto L_0885c87c; }
    { /* nop */ ctx.r[31] = 0x0885c874u; sub_088cb644(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(176), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(160));
L_0885c87c:;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(156)); goto L_0885c8a8; }
    { /* nop */ ctx.r[31] = 0x0885c88cu; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(160));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0885c898u; sub_089ba904(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(160)); ctx.r[31] = 0x0885c8a0u; sub_08a62084(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(160), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(156));
L_0885c8a8:;
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(152)); goto L_0885c8d4; }
    { /* nop */ ctx.r[31] = 0x0885c8b8u; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(156));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0885c8c4u; sub_089bad14(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(156)); ctx.r[31] = 0x0885c8ccu; sub_08a62084(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(156), 0u);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(152));
L_0885c8d4:;
    { bool _take = (ctx.r[4] == 0u); ctx.r[18] = 0u + 0u; if (_take) { goto L_0885c8e8; } }
    { /* nop */ ctx.r[31] = 0x0885c8e4u; sub_08a62084(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(152), 0u);
L_0885c8e8:;
    { ctx.r[17] = 0u + 0u; goto L_0885c938; }
L_0885c8f0:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(204)); goto L_0885c91c; }
    { /* nop */ ctx.r[31] = 0x0885c904u; sub_088a6354(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(204));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[3] = ctx.r[3] + ctx.r[17];
    { ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(0)); ctx.r[31] = 0x0885c918u; sub_089ba3a0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(204));
L_0885c91c:;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x0885c928u; sub_08a62084(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(204));
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
    ctx.r[17] = ctx.r[17] + uint32_t(12);
L_0885c938:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(204));
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[3] = ctx.r[4] + ctx.r[17];
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_0885c8f0; } }
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[16] + uint32_t(180), 0u); if (_take) { goto L_0885c964; } }
    { /* nop */ ctx.r[31] = 0x0885c960u; sub_08921044(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(204), 0u);
L_0885c964:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(192)); ctx.r[31] = 0x0885c96cu; sub_0891e0c4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0892b6f4(ctx); return; }
}

void sub_0885c988(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-30952);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(164));
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); if (_take) { goto L_0885c9c0; } }
    { /* nop */ ctx.r[31] = 0x0885c9bcu; sub_088cb644(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(164), 0u);
L_0885c9c0:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(168));
    if (ctx.r[4] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(172)); goto L_0885c9dc; }
    { /* nop */ ctx.r[31] = 0x0885c9d4u; sub_088a7b3c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(168), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(172));
L_0885c9dc:;
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(176)); goto L_0885c9f0; }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0885c9ecu; sub_0885c630(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(176));
L_0885c9f0:;
    if (ctx.r[4] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(160)); goto L_0885ca08; }
    { /* nop */ ctx.r[31] = 0x0885ca00u; sub_088cb644(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(176), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(160));
L_0885ca08:;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(156)); goto L_0885ca34; }
    { /* nop */ ctx.r[31] = 0x0885ca18u; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(160));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0885ca24u; sub_089ba904(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(160)); ctx.r[31] = 0x0885ca2cu; sub_08a62084(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(160), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(156));
L_0885ca34:;
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(152)); goto L_0885ca60; }
    { /* nop */ ctx.r[31] = 0x0885ca44u; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(156));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0885ca50u; sub_089bad14(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(156)); ctx.r[31] = 0x0885ca58u; sub_08a62084(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(156), 0u);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(152));
L_0885ca60:;
    { bool _take = (ctx.r[4] == 0u); ctx.r[18] = 0u + 0u; if (_take) { goto L_0885ca74; } }
    { /* nop */ ctx.r[31] = 0x0885ca70u; sub_08a62084(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(152), 0u);
L_0885ca74:;
    { ctx.r[17] = 0u + 0u; goto L_0885cac4; }
L_0885ca7c:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(204)); goto L_0885caa8; }
    { /* nop */ ctx.r[31] = 0x0885ca90u; sub_088a6354(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(204));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[3] = ctx.r[3] + ctx.r[17];
    { ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(0)); ctx.r[31] = 0x0885caa4u; sub_089ba3a0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(204));
L_0885caa8:;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x0885cab4u; sub_08a62084(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(204));
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
    ctx.r[17] = ctx.r[17] + uint32_t(12);
L_0885cac4:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(204));
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[3] = ctx.r[4] + ctx.r[17];
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_0885ca7c; } }
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[16] + uint32_t(180), 0u); if (_take) { goto L_0885caf0; } }
    { /* nop */ ctx.r[31] = 0x0885caecu; sub_08921044(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(204), 0u);
L_0885caf0:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(192)); ctx.r[31] = 0x0885caf8u; sub_0891e0c4(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0885cb00u; sub_0892b6f4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_0885cb1c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { ctx.r[2] = ctx.r[2] & 0x0001u; return; }
    { ctx.r[4] = ctx.r[4] + uint32_t(64); sub_08919c84(ctx); return; }
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(64);
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[4] + uint32_t(48), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    g_mem->writef32(ctx.r[4] + uint32_t(52), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7856));
    g_mem->writef32(ctx.r[4] + uint32_t(56), ctx.f[1]);
    { g_mem->writef32(ctx.r[4] + uint32_t(60), ctx.f[0]); return; }
}

void sub_0885cb5c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(164));
    if (ctx.r[4] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(176)); goto L_0885cb9c; }
    if (ctx.r[5] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(176)); goto L_0885cb9c; }
    ctx.r[5] = 0xb9560000u;
    ctx.r[5] = ctx.r[5] | 0x16b6u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x0885cb98u; sub_088cbbc0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(176));
L_0885cb9c:;
    if (ctx.r[4] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8)); goto L_0885cbb8; }
    ctx.r[5] = 0xb9560000u;
    ctx.r[5] = ctx.r[5] | 0x16b6u;
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x0885cbb4u; sub_088cbbc0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
L_0885cbb8:;
    ctx.r[18] = 0u + 0u;
    ctx.r[17] = 0u + 0u;
    ctx.r[2] = ctx.r[2] | 0x0002u;
    { g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]); goto L_0885cc0c; }
L_0885cbcc:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(204));
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    if (ctx.r[2] == 0u) { ctx.r[17] = ctx.r[17] + uint32_t(12); goto L_0885cc0c; }
    { /* nop */ ctx.r[31] = 0x0885cbe8u; sub_088a6354(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(204));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[3] = ctx.r[3] + ctx.r[17];
    { ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(0)); ctx.r[31] = 0x0885cbfcu; sub_089ba3a0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(204));
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    ctx.r[17] = ctx.r[17] + uint32_t(12);
L_0885cc0c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_0885cbcc; } }
    g_mem->write32(ctx.r[16] + uint32_t(200), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0885cc38(PspCpuContext& ctx) {
L_0885cc38:;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = ctx.r[3] & 0x0004u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_0885ccc8; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(188));
    ctx.r[3] = ctx.r[3] | 0x0004u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(72));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_0885ccc8; } }
    { g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[3]); ctx.r[31] = 0x0885cc70u; sub_0885cb5c(ctx); }
    ctx.r[4] = ctx.r[16] + uint32_t(64);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(188));
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(80));
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_0885ccc8; } }
    { /* nop */ ctx.r[31] = 0x0885cc9cu; sub_088ccb64(ctx); }
    ctx.r[5] = 0x9f790000u;
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[5] | 0x558fu;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x0885ccb4u; sub_088cbbc0(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088cb644(ctx); return; }
L_0885ccc8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(188));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(72));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0885ccf0; } }
    { /* nop */ goto L_0885cc38; }
L_0885ccf0:;
    { /* nop */ return; }
}

void sub_0885ccf8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0885cd10u; sub_0885cb5c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[2] = ctx.r[2] | 0x0001u;
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0885cd2c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[3] = ctx.r[2] | 0x0010u;
    ctx.r[2] = ctx.r[2] & 0x0010u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_0885cd78; } }
    { g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[3]); ctx.r[31] = 0x0885cd58u; sub_0885cb5c(ctx); }
    ctx.r[5] = 0x4a550000u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(176));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = ctx.r[5] | 0xeda0u;
    ctx.r[6] = 0u + uint32_t(1);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088cbbc0(ctx); return; }
L_0885cd78:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0885cd88(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(172));
    { bool _take = (ctx.r[4] != ctx.r[2]); /* nop */ if (_take) { goto L_0885cd9c; } }
    { ctx.r[4] = ctx.r[5] + 0u; sub_0885c630(ctx); return; }
L_0885cd9c:;
    { /* nop */ return; }
}

void sub_0885cda4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0u + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]); goto L_0885cdf0; }
L_0885cdc8:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(192)); ctx.r[31] = 0x0885cdd0u; sub_0891dff4(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] != ctx.r[18]); /* nop */ if (_take) { goto L_0885cdf0; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(4)));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    { g_mem->write16(ctx.r[3] + uint32_t(4), uint16_t(ctx.r[2])); goto L_0885ce08; }
L_0885cdf0:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(192)); ctx.r[31] = 0x0885cdf8u; sub_0891e02c(ctx); }
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(1); if (_take) { goto L_0885cdc8; } }
L_0885ce08:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0885ce20(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]); goto L_0885ceac; }
L_0885ce4c:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(192)); ctx.r[31] = 0x0885ce54u; sub_0891dff4(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] != ctx.r[17]); /* nop */ if (_take) { goto L_0885ceac; } }
    if (ctx.r[19] == 0u) { ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(4))); goto L_0885cea0; }
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[3] + uint32_t(6)))));
    if (ctx.r[2] != 0u) { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32)); goto L_0885cf18; }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write16(ctx.r[3] + uint32_t(6), uint16_t(ctx.r[2]));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(188));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(28));
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(88));
    { ctx.f[12] = ctx.f[12] + ctx.f[0]; ctx.r[31] = 0x0885ce98u; sub_0882c180(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32)); goto L_0885cf18; }
L_0885cea0:;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write16(ctx.r[3] + uint32_t(4), uint16_t(ctx.r[2])); goto L_0885cf14; }
L_0885ceac:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(192)); ctx.r[31] = 0x0885ceb4u; sub_0891e02c(ctx); }
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_0885ce4c; } }
    { bool _take = (ctx.r[19] == 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[17]); if (_take) { goto L_0885cedc; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write16(ctx.r[29] + uint32_t(6), uint16_t(ctx.r[2]));
    { g_mem->write16(ctx.r[29] + uint32_t(4), uint16_t(0u)); goto L_0885cee8; }
L_0885cedc:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write16(ctx.r[29] + uint32_t(4), uint16_t(ctx.r[2]));
    g_mem->write16(ctx.r[29] + uint32_t(6), uint16_t(0u));
L_0885cee8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(188));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(28));
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(84));
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]);
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(88));
    { ctx.f[12] = ctx.f[12] + ctx.f[1]; ctx.r[31] = 0x0885cf08u; sub_0882c180(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(192));
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x0885cf14u; sub_0891e188(ctx); }
L_0885cf14:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
L_0885cf18:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_0885cf30(PspCpuContext& ctx) {
    ctx.r[4] = 0x836d0000u;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[9] = 0x08c20000u;
    ctx.r[4] = ctx.r[4] | 0x8bd9u;
    ctx.r[5] = ctx.r[5] + uint32_t(-27040);
    ctx.r[9] = ctx.r[9] + uint32_t(24952);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(104);
    ctx.r[10] = 0u + uint32_t(25);
    { ctx.r[11] = 0u + 0u; sub_088ce4cc(ctx); return; }
}

void sub_0885cf60(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[31]);
    ctx.r[2] = ctx.r[4] + uint32_t(140);
    ctx.r[3] = ctx.r[4] + uint32_t(112);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[17] = ctx.r[29] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[20]);
    ctx.f[20] = g_mem->readf32(ctx.r[4] + uint32_t(128));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(132));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(136));
    ctx.f[20] = ctx.f[20] * ctx.f[20];
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(112));
    ctx.f[20] = ctx.f[20] + ctx.f[0];
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(140));
    ctx.f[20] = ctx.f[20] + ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = ctx.f[2] - ctx.f[4];
    ctx.f[3] = ctx.f[3] - ctx.f[5];
    ctx.f[20] = std::sqrt(ctx.f[20]);
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[2]);
    { g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]); ctx.r[31] = 0x0885cfe0u; sub_0891b584(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.f[2] = ctx.f[2] * ctx.f[20];
    ctx.f[1] = ctx.f[1] * ctx.f[20];
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]); ctx.r[31] = 0x0885d010u; sub_0885c574(ctx); }
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(156)); ctx.r[31] = 0x0885d01cu; sub_08b55f50(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[2] = ctx.r[2] | 0x0008u;
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_0885d040(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-128);
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[29] + uint32_t(112), ctx.f[20]);
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(7860));
    g_mem->write32(ctx.r[29] + uint32_t(92), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(32);
    g_mem->write32(ctx.r[29] + uint32_t(104), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[21]);
    ctx.r[21] = ctx.r[19] + uint32_t(112);
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(88), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(32), 0u);
    { g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[20]); ctx.r[31] = 0x0885d090u; sub_08b55d70(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(188));
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(52)); ctx.r[31] = 0x0885d0a4u; sub_08a27ec8(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(7864));
    ctx.r[2] = 0x08c00000u;
    ctx.f[15] = g_mem->readf32(ctx.r[2] + uint32_t(7868));
    ctx.f[13] = ctx.f[20];
    ctx.r[2] = 0x08c00000u;
    ctx.f[16] = g_mem->readf32(ctx.r[2] + uint32_t(7872));
    ctx.f[14] = u32_to_f32(0u);
    ctx.r[7] = 0u + uint32_t(17);
    ctx.r[8] = 0u + uint32_t(1);
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[6] = ctx.r[29] + uint32_t(24);
    ctx.r[5] = ctx.r[21] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0885d0e4u; sub_088a6740(ctx); }
    g_mem->write32(ctx.r[19] + uint32_t(156), ctx.r[2]);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0885d0f0u; sub_08a62084(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(156));
    ctx.r[5] = 0x836d0000u;
    ctx.r[5] = ctx.r[5] | 0x8bd9u;
    { ctx.r[6] = ctx.r[19] + 0u; ctx.r[31] = 0x0885d104u; sub_088a6f8c(ctx); }
    { /* nop */ ctx.r[31] = 0x0885d10cu; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(156));
    ctx.r[6] = 0u + uint32_t(1);
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0885d11cu; sub_089bb4f0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(156));
    { ctx.r[5] = ctx.r[4] + 0u; ctx.r[31] = 0x0885d128u; sub_088a6f24(ctx); }
    { ctx.r[4] = 0u + uint32_t(48); ctx.r[31] = 0x0885d130u; sub_08b59240(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(156));
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0885d140u; sub_08b592c0(ctx); }
    { g_mem->write32(ctx.r[19] + uint32_t(160), ctx.r[16]); ctx.r[31] = 0x0885d148u; sub_088a6354(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(160)); ctx.r[31] = 0x0885d154u; sub_089ba950(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(188));
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(160));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(36));
    g_mem->writef32(ctx.r[3] + uint32_t(44), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(188));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(4));
    if (ctx.r[5] == 0u) { ctx.f[2] = g_mem->readf32(ctx.r[20] + uint32_t(8)); goto L_0885d1a8; }
    ctx.r[4] = ctx.r[19] + uint32_t(64);
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + 0u;
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0885d18cu; sub_088ccb64(ctx); }
    ctx.r[5] = 0x9f790000u;
    g_mem->write32(ctx.r[19] + uint32_t(164), ctx.r[2]);
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[5] | 0x558fu;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x0885d1a4u; sub_088cbbc0(ctx); }
    ctx.f[2] = g_mem->readf32(ctx.r[20] + uint32_t(8));
L_0885d1a8:;
    ctx.f[3] = g_mem->readf32(ctx.r[20] + uint32_t(4));
    ctx.r[16] = ctx.r[19] + uint32_t(128);
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[2]);
    ctx.r[17] = ctx.r[29] + uint32_t(48);
    ctx.r[18] = ctx.r[29] + uint32_t(64);
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[3]);
    ctx.f[1] = g_mem->readf32(ctx.r[20] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(188));
    g_mem->writef32(ctx.r[19] + uint32_t(128), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(36));
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[3]);
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(156));
    { g_mem->writef32(ctx.r[19] + uint32_t(128), ctx.f[1]); ctx.r[31] = 0x0885d1f0u; sub_08b565ac(ctx); }
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(128));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[5] = g_mem->readf32(ctx.r[21] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(112));
    ctx.f[4] = g_mem->readf32(ctx.r[21] + uint32_t(4));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[4]);
    { g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[5]); ctx.r[31] = 0x0885d238u; sub_0885c574(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = ctx.r[29] + uint32_t(12); ctx.r[31] = 0x0885d244u; sub_0885c574(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(156));
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[6] = ctx.r[18] + 0u; ctx.r[31] = 0x0885d254u; sub_08b56730(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(188));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(100));
    g_mem->write32(ctx.r[19] + uint32_t(20), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(104));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(96));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(92));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(88));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(112));
    { ctx.r[29] = ctx.r[29] + uint32_t(128); return; }
}

void sub_0885d288(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + uint32_t(112);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(168));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0885d30c; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(188));
    { ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(32)); ctx.r[31] = 0x0885d2b8u; sub_08b585b8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(168));
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x0885d2c4u; sub_08b552e0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(172));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + uint32_t(24); if (_take) { goto L_0885d30c; } }
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(24));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(112));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = ctx.f[2] - ctx.f[3];
    ctx.f[0] = ctx.f[0] - ctx.f[4];
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    g_mem->writef32(ctx.r[16] + uint32_t(44), ctx.f[0]);
L_0885d30c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0885d320(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    { g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]); return; }
}

void sub_0885d33c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + uint32_t(128);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(156));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0885d4b8; } }
    { /* nop */ ctx.r[31] = 0x0885d368u; sub_08b575e0(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x0885d374u; sub_0885d320(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(156)); ctx.r[31] = 0x0885d37cu; sub_08b55eac(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0885d388u; sub_0885d320(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(7884));
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[29] + uint32_t(12); ctx.r[31] = 0x0885d39cu; sub_0891b5f8(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = std::fabs(ctx.f[0]);
    ctx.f[3] = -ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7888));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_0885d3d0; } }
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[3]);
    { g_mem->write32(ctx.r[29] + uint32_t(28), 0u); goto L_0885d3e4; }
L_0885d3d0:;
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[2]);
    ctx.f[0] = -ctx.f[0];
    g_mem->write32(ctx.r[29] + uint32_t(24), 0u);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[0]);
L_0885d3e4:;
    { ctx.r[4] = ctx.r[29] + uint32_t(24); ctx.r[31] = 0x0885d3ecu; sub_0891b584(ctx); }
    ctx.f[7] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[5] = ctx.f[3] * ctx.f[7];
    ctx.f[3] = ctx.f[3] * ctx.f[1];
    ctx.f[2] = ctx.f[0] * ctx.f[6];
    ctx.f[1] = ctx.f[4] * ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[7];
    ctx.f[4] = ctx.f[4] * ctx.f[6];
    ctx.f[2] = ctx.f[2] - ctx.f[3];
    ctx.r[4] = ctx.r[29] + uint32_t(36);
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    ctx.f[5] = ctx.f[5] - ctx.f[4];
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[5]);
    { g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[1]); ctx.r[31] = 0x0885d43cu; sub_0891b584(ctx); }
    ctx.r[3] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[7] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[8] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[9] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[10] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[11] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    g_mem->writef32(ctx.r[17] + uint32_t(64), ctx.f[0]);
    ctx.r[2] = ctx.r[17] + uint32_t(64);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(7884));
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(60), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(16), ctx.f[3]);
    g_mem->writef32(ctx.r[2] + uint32_t(20), ctx.f[4]);
    g_mem->writef32(ctx.r[2] + uint32_t(24), ctx.f[5]);
    g_mem->writef32(ctx.r[2] + uint32_t(32), ctx.f[6]);
    g_mem->writef32(ctx.r[2] + uint32_t(36), ctx.f[7]);
    g_mem->writef32(ctx.r[2] + uint32_t(40), ctx.f[8]);
    g_mem->writef32(ctx.r[2] + uint32_t(48), ctx.f[9]);
    g_mem->writef32(ctx.r[2] + uint32_t(52), ctx.f[10]);
    g_mem->writef32(ctx.r[2] + uint32_t(56), ctx.f[11]);
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(44), 0u);
L_0885d4b8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_0885d4cc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-128);
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(112), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(108), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(104), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(120), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(116), ctx.f[21]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(40));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(180));
    ctx.f[0] = ctx.f[0] + ctx.f[12];
    { bool _take = (ctx.r[2] == 0u); g_mem->writef32(ctx.r[4] + uint32_t(40), ctx.f[0]); if (_take) { goto L_0885d52c; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(136));
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = 0u + 0u; if (_take) { goto L_0885d5a4; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(188));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(72));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0885d5a4; } }
    { /* nop */ ctx.r[31] = 0x0885d52cu; sub_0885cc38(ctx); }
L_0885d52c:;
    { ctx.r[18] = 0u + 0u; goto L_0885d5a4; }
L_0885d534:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(192)); ctx.r[31] = 0x0885d53cu; sub_0891dff4(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = u32_to_f32(0u);
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.f[0] = ctx.f[0] - ctx.f[20];
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]); if (_take) { goto L_0885d5a0; } }
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[2] + uint32_t(4)))));
    ctx.r[5] = ctx.r[18] + 0u;
    { bool _take = (int32_t(ctx.r[2]) <= 0); g_mem->write16(ctx.r[16] + uint32_t(6), uint16_t(0u)); if (_take) { goto L_0885d594; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(188));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(28));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(88));
    { ctx.f[12] = ctx.f[12] + ctx.f[0]; ctx.r[31] = 0x0885d584u; sub_0882c180(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(188));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(84));
    { g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[0]); goto L_0885d5a0; }
L_0885d594:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(192));
    { ctx.r[18] = ctx.r[18] + uint32_t(-1); ctx.r[31] = 0x0885d5a0u; sub_0891e2e0(ctx); }
L_0885d5a0:;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
L_0885d5a4:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(192)); ctx.r[31] = 0x0885d5acu; sub_0891e02c(ctx); }
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[18] + 0u; if (_take) { goto L_0885d534; } }
    ctx.r[18] = 0u + 0u;
    { ctx.r[16] = 0u + 0u; goto L_0885d67c; }
L_0885d5c4:;
    ctx.r[3] = ctx.r[2] + ctx.r[16];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    if (ctx.r[2] == 0u) { ctx.r[18] = ctx.r[18] + uint32_t(1); goto L_0885d678; }
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = 0x08c00000u;
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(7892));
    ctx.f[0] = ctx.f[0] + ctx.f[20];
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(188));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(204));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(52));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(56));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(36));
    ctx.f[1] = ctx.f[1] + ctx.f[1];
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.r[3] = ctx.r[3] + ctx.r[16];
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[0] = ctx.f[0] / ctx.f[3];
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[18] = ctx.r[18] + uint32_t(1); goto L_0885d678; }
    { /* nop */ ctx.r[31] = 0x0885d630u; sub_088a6354(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(204));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[3] = ctx.r[3] + ctx.r[16];
    { ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(0)); ctx.r[31] = 0x0885d644u; sub_089ba3a0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(204));
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(200));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(204));
    ctx.r[2] = ctx.r[3] << 4;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    if (ctx.r[2] != 0u) { g_mem->write32(ctx.r[17] + uint32_t(200), ctx.r[18]); goto L_0885d674; }
L_0885d674:;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
L_0885d678:;
    ctx.r[16] = ctx.r[16] + uint32_t(12);
L_0885d67c:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(188));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(56));
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(204)); goto L_0885d5c4; }
    ctx.r[16] = ctx.r[17] + uint32_t(140);
    ctx.r[18] = ctx.r[17] + uint32_t(112);
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(112));
    ctx.f[4] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(140));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[3] = ctx.f[3] - ctx.f[4];
    ctx.f[4] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(44));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[2] = ctx.f[2] - ctx.f[4];
    ctx.f[3] = ctx.f[3] * ctx.f[3];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(60)); goto L_0885d704; }
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(40));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(48));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8)); goto L_0885d770; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(60));
L_0885d704:;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(76)); goto L_0885d71c; }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0885d714u; sub_0885c630(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8)); goto L_0885d770; }
L_0885d71c:;
    if (ctx.r[2] == 0u) { ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(48)); goto L_0885d734; }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0885d72cu; sub_0885cd2c(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8)); goto L_0885d770; }
L_0885d734:;
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[1] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(72)); goto L_0885d75c; }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x0885d754u; sub_0885cb5c(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8)); goto L_0885d770; }
L_0885d75c:;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8)); goto L_0885d770; }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0885d76cu; sub_0885cc38(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
L_0885d770:;
    ctx.r[2] = ctx.r[2] & 0x0002u;
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(156)); goto L_0885d7c4; }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(164));
    if (ctx.r[4] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(176)); goto L_0885d79c; }
    { /* nop */ ctx.r[31] = 0x0885d790u; sub_088c99c0(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(164)); goto L_0885dd54; }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(176));
L_0885d79c:;
    if (ctx.r[4] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8)); goto L_0885d7b8; }
    { /* nop */ ctx.r[31] = 0x0885d7acu; sub_088c99c0(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(164)); goto L_0885dd54; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
L_0885d7b8:;
    ctx.r[2] = ctx.r[2] | 0x0001u;
    { g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[2]); goto L_0885dd50; }
L_0885d7c4:;
    { bool _take = (ctx.r[4] == 0u); /* nop */ if (_take) { goto L_0885da8c; } }
    { /* nop */ ctx.r[31] = 0x0885d7d4u; sub_089a5ee0(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(36));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(188));
    ctx.f[1] = ctx.f[1] + ctx.f[20];
    g_mem->writef32(ctx.r[17] + uint32_t(36), ctx.f[1]);
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(20));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7892));
    ctx.f[0] = ctx.f[2] * ctx.f[0];
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0885d810; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7896));
    ctx.f[0] = ctx.f[2] * ctx.f[0];
    g_mem->writef32(ctx.r[17] + uint32_t(36), ctx.f[0]);
L_0885d810:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0885d818u; sub_0885d33c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(172));
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = ctx.r[3] + uint32_t(24); if (_take) { goto L_0885d910; } }
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(24));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[4] = ctx.f[4] - ctx.f[3];
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[3] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[4]);
    ctx.f[2] = ctx.f[2] - ctx.f[3];
    ctx.f[1] = ctx.f[0] * ctx.f[0];
    ctx.f[3] = ctx.f[4] * ctx.f[4];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    ctx.f[0] = ctx.f[2] * ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[3];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7900));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[2]); if (_take) { goto L_0885d8bc; } }
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(12));
    ctx.r[5] = 0xba440000u;
    { ctx.r[5] = ctx.r[5] | 0xe6f8u; ctx.r[31] = 0x0885d88cu; sub_088c9844(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(188)); goto L_0885d8c0; }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(24));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7904));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(188)); goto L_0885d8c0; }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x0885d8bcu; sub_0885cb5c(ctx); }
L_0885d8bc:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(188));
L_0885d8c0:;
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(36)); ctx.r[31] = 0x0885d8d0u; sub_0891b5f8(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(128));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[17] + uint32_t(128);
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[3] = ctx.f[3] - ctx.f[0];
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(188));
    ctx.f[2] = ctx.f[2] - ctx.f[1];
    ctx.f[0] = ctx.f[0] - ctx.f[4];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(96));
    ctx.f[20] = ctx.f[0] * ctx.f[1];
    ctx.f[21] = ctx.f[3] * ctx.f[1];
    { ctx.f[4] = ctx.f[2] * ctx.f[1]; goto L_0885d994; }
L_0885d910:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(188));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(60));
    { bool _take = (ctx.r[2] != 0u); ctx.f[20] = u32_to_f32(0u); if (_take) { goto L_0885d92c; } }
    ctx.f[4] = ctx.f[20];
    { ctx.f[21] = ctx.f[20]; goto L_0885d998; }
L_0885d92c:;
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[4] = ctx.f[4] - ctx.f[3];
    ctx.f[0] = ctx.f[0] - ctx.f[5];
    ctx.f[1] = ctx.f[1] - ctx.f[2];
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[4]);
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    { ctx.f[12] = g_mem->readf32(ctx.r[3] + uint32_t(36)); ctx.r[31] = 0x0885d96cu; sub_0891b5f8(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(128));
    ctx.r[2] = ctx.r[17] + uint32_t(128);
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[21] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[4] = ctx.f[0] - ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[20] = ctx.f[0] - ctx.f[3];
L_0885d994:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(188));
L_0885d998:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7908));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(40));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(20));
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[2] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[22] = ctx.f[4] + ctx.f[1]; if (_take) { goto L_0885da78; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(172));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[17] + uint32_t(128); if (_take) { goto L_0885d9ec; } }
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(24));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(44));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(160)); goto L_0885da7c; }
    ctx.r[2] = ctx.r[17] + uint32_t(128);
L_0885d9ec:;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(128));
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[2]);
    { g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]); ctx.r[31] = 0x0885da0cu; sub_0891b584(ctx); }
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(36));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(188));
    ctx.f[2] = ctx.f[2] + ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(20));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[0] = ctx.f[2] / ctx.f[0];
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(16));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    ctx.f[21] = ctx.f[21] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(20));
    ctx.f[0] = ctx.f[2] / ctx.f[0];
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    ctx.f[22] = ctx.f[22] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(20));
    ctx.f[2] = ctx.f[2] / ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[4] = ctx.f[4] * ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[4];
    ctx.f[20] = ctx.f[20] + ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]);
L_0885da78:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(160));
L_0885da7c:;
    ctx.r[3] = ctx.r[2] + uint32_t(28);
    g_mem->writef32(ctx.r[2] + uint32_t(28), ctx.f[21]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[20]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[22]);
L_0885da8c:;
    { /* nop */ ctx.r[31] = 0x0885da94u; sub_0883f2d8(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(188)); goto L_0885dadc; }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(164));
    { bool _take = (ctx.r[4] == 0u); ctx.r[5] = 0xb9560000u; if (_take) { goto L_0885dab4; } }
    ctx.r[5] = ctx.r[5] | 0x16b6u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x0885dab4u; sub_088cbbc0(ctx); }
L_0885dab4:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(176));
    { bool _take = (ctx.r[4] == 0u); ctx.r[5] = 0xb9560000u; if (_take) { goto L_0885dacc; } }
    ctx.r[5] = ctx.r[5] | 0x16b6u;
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x0885daccu; sub_088cbbc0(ctx); }
L_0885dacc:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[2] = ctx.r[2] | 0x0001u;
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(188));
L_0885dadc:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(64));
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8)); goto L_0885db64; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(168));
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8)); goto L_0885db64; }
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(28));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(40));
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8)); goto L_0885db64; }
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[5] = 0x08860000u;
    ctx.r[6] = 0x08860000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-8488);
    ctx.r[6] = ctx.r[6] + uint32_t(-12920);
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x0885db38u; sub_088a7b80(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(20));
    g_mem->write32(ctx.r[17] + uint32_t(168), ctx.r[2]);
    ctx.r[3] = ctx.r[3] | 0x0004u;
    g_mem->write32(ctx.r[2] + uint32_t(44), ctx.r[3]);
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(168)); ctx.r[31] = 0x0885db50u; sub_08b55310(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0885db58u; sub_0885d288(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(168)); ctx.r[31] = 0x0885db60u; sub_088a7984(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
L_0885db64:;
    ctx.r[2] = ctx.r[2] & 0x0008u;
    if (ctx.r[2] == 0u) { ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[17] + uint32_t(24))))); goto L_0885dbb0; }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(168));
    if (ctx.r[3] == 0u) { ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[17] + uint32_t(24))))); goto L_0885dbb0; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(20));
    ctx.r[2] = ctx.r[2] | 0x0004u;
    g_mem->write32(ctx.r[3] + uint32_t(44), ctx.r[2]);
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(168)); ctx.r[31] = 0x0885db90u; sub_08b55310(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0885db98u; sub_0885d288(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write16(ctx.r[17] + uint32_t(24), uint16_t(ctx.r[3]));
    ctx.r[2] = (ctx.r[2] & ~0x8u) | ((0u & 0x1u) << 3);
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[17] + uint32_t(24)))));
L_0885dbb0:;
    if (ctx.r[2] == 0u) { ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(40)); goto L_0885dbdc; }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(168));
    if (ctx.r[4] == 0u) { ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(40)); goto L_0885dbdc; }
    { /* nop */ ctx.r[31] = 0x0885dbccu; sub_088a7a24(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(168)); ctx.r[31] = 0x0885dbd4u; sub_088a7984(ctx); }
    g_mem->write16(ctx.r[17] + uint32_t(24), uint16_t(0u));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(40));
L_0885dbdc:;
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(196));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(164)); goto L_0885dd54; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(188));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(56));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(164)); goto L_0885dd54; }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(200));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(204));
    ctx.r[2] = ctx.r[3] << 4;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_0885dc50; } }
    { /* nop */ ctx.r[31] = 0x0885dc2cu; sub_088a6354(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(200));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(204));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = ctx.r[3] << 4;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    { ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x0885dc50u; sub_089ba520(ctx); }
L_0885dc50:;
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x0885dc58u; sub_08b59368(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(188));
    ctx.f[3] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(52));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    ctx.f[2] = ctx.f[3] - ctx.f[0];
    ctx.f[5] = ctx.f[1] - ctx.f[0];
    ctx.f[0] = ctx.f[4] - ctx.f[0];
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(200));
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[2]);
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[3] = ctx.r[2] << 4;
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[5]);
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(52));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(204));
    g_mem->write32(ctx.r[29] + uint32_t(28), 0u);
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    ctx.f[4] = ctx.f[4] + ctx.f[0];
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[4]);
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(0)); ctx.r[31] = 0x0885dcccu; sub_089aefc0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(200));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(204));
    ctx.r[3] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[3] = ctx.r[3] + ctx.r[4];
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(200));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(204));
    ctx.r[2] = ctx.r[3] << 4;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(200));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(188));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[17] + uint32_t(200), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(56));
    if (ctx.r[2] == ctx.r[3]) { g_mem->write32(ctx.r[17] + uint32_t(200), 0u); goto L_0885dd24; }
L_0885dd24:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(188));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(196));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(52));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(36));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[0] + ctx.f[0];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7892));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] / ctx.f[3];
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    g_mem->writef32(ctx.r[17] + uint32_t(196), ctx.f[2]);
L_0885dd50:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(164));
L_0885dd54:;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8)); goto L_0885dd7c; }
    ctx.r[16] = ctx.r[29] + uint32_t(32);
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[17] + uint32_t(64); ctx.r[31] = 0x0885dd6cu; sub_08919c84(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(164));
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x0885dd78u; sub_08b56530(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
L_0885dd7c:;
    ctx.r[2] = ctx.r[2] & 0x0002u;
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(172)); goto L_0885ddb0; }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0885dd90u; sub_0885d288(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(176));
    ctx.r[16] = ctx.r[17] + uint32_t(64);
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x0885dda0u; sub_08b5659c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(176));
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x0885ddacu; sub_08b56530(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(172));
L_0885ddb0:;
    { bool _take = (ctx.r[4] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(108)); if (_take) { goto L_0885de64; } }
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[17] + uint32_t(26)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(184)); if (_take) { goto L_0885ddd0; } }
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(40));
    { ctx.r[2] = ctx.r[3] + uint32_t(40); goto L_0885ddd8; }
L_0885ddd0:;
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(64));
    ctx.r[2] = ctx.r[3] + uint32_t(64);
L_0885ddd8:;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[6] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.r[2] = ctx.r[4] + uint32_t(24);
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(24));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.f[5] = ctx.f[5] - ctx.f[2];
    ctx.f[4] = ctx.f[4] - ctx.f[2];
    ctx.f[3] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[3] = ctx.f[3] - ctx.f[6];
    ctx.f[2] = ctx.f[2] - ctx.f[6];
    ctx.f[4] = ctx.f[4] * ctx.f[4];
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[5] = ctx.f[5] * ctx.f[5];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    ctx.f[3] = ctx.f[3] * ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[5];
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[1] = std::sqrt(ctx.f[1]);
    ctx.f[0] = std::sqrt(ctx.f[0]);
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(108)); if (_take) { goto L_0885de64; } }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(168)); ctx.r[31] = 0x0885de5cu; sub_088a7b3c(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(168), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(108));
L_0885de64:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(104));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(96));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(120));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(116));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(112));
    { ctx.r[29] = ctx.r[29] + uint32_t(128); return; }
}

void sub_0885de84(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0885dea0u; sub_0885c630(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(172), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(44));
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_0885dec8; } }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(52));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(1076));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(1076), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_0885dec8:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0885ded8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[2] = ctx.r[4] + uint32_t(24);
    ctx.r[3] = ctx.r[5] + uint32_t(112);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[25]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[24]);
    ctx.f[24] = u32_to_f32(0u);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[22]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(24));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(112));
    ctx.r[4] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[5] + uint32_t(26)))));
    ctx.f[23] = ctx.f[1] - ctx.f[0];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = ctx.f[23] * ctx.f[23];
    ctx.f[22] = ctx.f[1] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[3] = ctx.f[2] + ctx.f[24];
    ctx.f[4] = ctx.f[22] * ctx.f[22];
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(184));
    ctx.f[12] = ctx.f[3] + ctx.f[4];
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.r[3] = ctx.r[2] + uint32_t(80);
    ctx.r[2] = ctx.r[2] + uint32_t(144);
    ctx.f[5] = std::sqrt(ctx.f[12]);
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    if (ctx.r[4] == 0) { ctx.r[2] = ctx.r[3]; }
    ctx.f[21] = g_mem->readf32(ctx.r[2] + uint32_t(40));
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(32));
    ctx.fcr31 = (ctx.f[5] == ctx.f[5]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[25] = ctx.f[2] + ctx.f[4]; if (_take) { goto L_0885df90; } }
    { /* nop */ ctx.r[31] = 0x0885df8cu; sub_08b408d4(ctx); }
    ctx.f[5] = ctx.f[0];
L_0885df90:;
    ctx.f[0] = ctx.f[20] * ctx.f[20];
    ctx.f[3] = ctx.f[21] * ctx.f[21];
    ctx.f[1] = ctx.f[20] * ctx.f[23];
    ctx.f[2] = ctx.f[21] * ctx.f[22];
    ctx.f[0] = ctx.f[0] + ctx.f[24];
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(32));
    ctx.f[1] = ctx.f[1] + ctx.f[24];
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[0] = std::sqrt(ctx.f[0]);
    ctx.f[0] = ctx.f[5] * ctx.f[0];
    ctx.f[1] = ctx.f[1] / ctx.f[0];
    ctx.fcr31 = (ctx.f[4] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_0885e0c0; } }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[5] = 0xba440000u;
    { ctx.r[5] = ctx.r[5] | 0xe6f8u; ctx.r[31] = 0x0885dfe0u; sub_088c9844(ctx); }
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(24));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7912));
    ctx.fcr31 = (ctx.f[0] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); /* nop */ if (_take) { goto L_0885e004; } }
    { ctx.f[20] = ctx.f[0]; goto L_0885e01c; }
L_0885e004:;
    ctx.fcr31 = (ctx.f[20] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[3] = 0u + uint32_t(1); goto L_0885e020; }
    { ctx.r[3] = 0u + 0u; goto L_0885e020; }
L_0885e01c:;
    ctx.r[3] = 0u + uint32_t(1);
L_0885e020:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(172));
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = (0u < ctx.r[3]) ? 1u : 0u; if (_take) { goto L_0885e07c; } }
    { bool _take = (ctx.r[17] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_0885e0c0; } }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[5] = 0xba440000u;
    { ctx.r[5] = ctx.r[5] | 0xe6f8u; ctx.r[31] = 0x0885e044u; sub_088c9844(ctx); }
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(24));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7912));
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[2] = ctx.f[0]; goto L_0885e060; }
L_0885e060:;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(44));
    ctx.f[1] = ctx.f[25] / ctx.f[20];
    ctx.f[0] = ctx.f[0] / ctx.f[2];
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_0885e0c0; } }
L_0885e07c:;
    { bool _take = (ctx.r[17] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0885e0bc; } }
    g_mem->writef32(ctx.r[16] + uint32_t(44), ctx.f[25]);
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); sub_0885de84(ctx); return; }
L_0885e0bc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
L_0885e0c0:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_0885e0ec(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0885e0f4(PspCpuContext& ctx) {
L_0885e0f4:;
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    ctx.r[5] = 0x96160000u;
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[22]);
    ctx.r[5] = ctx.r[5] | 0x99b1u;
    ctx.r[22] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[21]);
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[21] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[20]);
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[20] = ctx.r[7] + 0u;
    ctx.r[7] = 0u + uint32_t(10);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[31]);
    { ctx.r[16] = ctx.r[29] + 0u; ctx.r[31] = 0x0885e148u; sub_088c98e8(ctx); }
    { ctx.r[18] = ctx.r[2] + 0u; goto L_0885e158; }
L_0885e150:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-4)); ctx.r[31] = 0x0885e158u; sub_0886ada4(ctx); }
L_0885e158:;
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[18])) ? 1u : 0u;
    ctx.r[5] = ctx.r[21] + 0u;
    ctx.r[6] = ctx.r[20] + 0u;
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(4); if (_take) { goto L_0885e150; } }
    { ctx.r[16] = g_mem->read32(ctx.r[19] + uint32_t(176)); goto L_0885e184; }
L_0885e178:;
    { /* nop */ ctx.r[31] = 0x0885e180u; goto L_0885e0f4; }
L_0885e180:;
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(172));
L_0885e184:;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[22] + 0u;
    ctx.r[6] = ctx.r[21] + 0u;
    { bool _take = (ctx.r[16] != 0u); ctx.r[7] = ctx.r[20] + 0u; if (_take) { goto L_0885e178; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(76));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(60));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); switch (ctx.r[31]) { case 0x0885e180u: goto L_0885e180; default: return; } }
}

void sub_0885e1c0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-176);
    g_mem->write32(ctx.r[29] + uint32_t(148), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[8]);
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[6]);
    g_mem->write32(ctx.r[29] + uint32_t(144), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(128), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(124), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    ctx.r[30] = ctx.r[19] + uint32_t(64);
    g_mem->write32(ctx.r[29] + uint32_t(120), ctx.r[18]);
    ctx.r[18] = ctx.r[9] + 0u;
    ctx.r[20] = ctx.r[19] + uint32_t(112);
    g_mem->write32(ctx.r[29] + uint32_t(116), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(112), ctx.r[16]);
    ctx.r[16] = ctx.r[7] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(160), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(140), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(136), ctx.r[22]);
    { g_mem->write32(ctx.r[29] + uint32_t(132), ctx.r[21]); ctx.r[31] = 0x0885e218u; sub_0892b208(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-30952);
    g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[30] + 0u;
    g_mem->write32(ctx.r[19] + uint32_t(188), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(100));
    g_mem->write32(ctx.r[19] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(20), ctx.r[2]);
    g_mem->write32(ctx.r[19] + uint32_t(12), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(56));
    g_mem->write32(ctx.r[19] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(16), ctx.r[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(92));
    g_mem->writef32(ctx.r[19] + uint32_t(48), ctx.f[20]);
    g_mem->writef32(ctx.r[19] + uint32_t(32), ctx.f[0]);
    g_mem->write32(ctx.r[19] + uint32_t(44), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(172), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(168), 0u);
    g_mem->write16(ctx.r[19] + uint32_t(24), uint16_t(0u));
    g_mem->write32(ctx.r[19] + uint32_t(164), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(40), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(196), 0u);
    { g_mem->write32(ctx.r[19] + uint32_t(180), 0u); ctx.r[31] = 0x0885e27cu; sub_08919c84(ctx); }
    ctx.r[3] = ctx.r[19] + uint32_t(128);
    ctx.f[2] = g_mem->readf32(ctx.r[20] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(112));
    ctx.r[2] = ctx.r[19] + uint32_t(140);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[19] + uint32_t(140), ctx.f[1]);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    { g_mem->write32(ctx.r[19] + uint32_t(128), 0u); ctx.r[31] = 0x0885e2acu; sub_08b490cc(ctx); }
    ctx.r[3] = 0x288d0000u;
    ctx.r[3] = ctx.r[3] | 0xf0cbu;
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.r[3] = ctx.hi;
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 4);
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.lo = ctx.r[2];
    ctx.r[4] = 0u + uint32_t(101);
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[4])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(188));
    ctx.r[4] = 0u + uint32_t(12);
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(20));
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7916));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    g_mem->write16(ctx.r[19] + uint32_t(26), uint16_t(ctx.r[18]));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    g_mem->write32(ctx.r[19] + uint32_t(176), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    g_mem->write32(ctx.r[19] + uint32_t(184), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7920));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    { g_mem->writef32(ctx.r[19] + uint32_t(36), ctx.f[0]); ctx.r[31] = 0x0885e324u; sub_0891e03c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[19] + uint32_t(192), ctx.r[2]);
    { ctx.r[5] = 0u + uint32_t(8); ctx.r[31] = 0x0885e334u; sub_0891e0ec(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(188));
    g_mem->write32(ctx.r[19] + uint32_t(204), 0u);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(56));
    if (ctx.r[4] == 0u) { ctx.r[21] = 0u + 0u; goto L_0885e360; }
    ctx.r[2] = ctx.r[4] << 4;
    ctx.r[4] = ctx.r[4] << 2;
    { ctx.r[4] = ctx.r[2] - ctx.r[4]; ctx.r[31] = 0x0885e358u; sub_089209e8(ctx); }
    g_mem->write32(ctx.r[19] + uint32_t(204), ctx.r[2]);
    ctx.r[21] = 0u + 0u;
L_0885e360:;
    ctx.r[18] = 0u + 0u;
    { g_mem->write32(ctx.r[19] + uint32_t(200), 0u); goto L_0885e424; }
L_0885e36c:;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(52));
    ctx.f[1] = g_mem->readf32(ctx.r[20] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[20] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[20] + uint32_t(8));
    ctx.f[0] = ctx.f[1] - ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(52));
    ctx.f[0] = ctx.f[2] - ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(52));
    ctx.f[0] = ctx.f[3] - ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(52));
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(52));
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(52));
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    { g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[3]); ctx.r[31] = 0x0885e3c4u; sub_0885c574(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = ctx.r[29] + uint32_t(12); ctx.r[31] = 0x0885e3d0u; sub_0885c574(ctx); }
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[22] + 0u;
    ctx.r[16] = g_mem->read32(ctx.r[19] + uint32_t(204));
    { ctx.r[4] = ctx.r[23] + 0u; ctx.r[31] = 0x0885e3e4u; sub_08b593c0(ctx); }
    { ctx.r[4] = 0u + uint32_t(208); ctx.r[31] = 0x0885e3ecu; sub_08b562ec(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[16] = ctx.r[16] + ctx.r[18];
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[23] + 0u;
    { ctx.r[6] = 0u + uint32_t(22); ctx.r[31] = 0x0885e404u; sub_089af6bc(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(204));
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(204));
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    ctx.r[18] = ctx.r[18] + uint32_t(12);
L_0885e424:;
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(188));
    ctx.r[22] = ctx.r[29] + uint32_t(32);
    ctx.r[4] = ctx.r[22] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(56));
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[17] = ctx.r[29] + uint32_t(48);
    ctx.r[2] = (int32_t(ctx.r[21]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[23] = ctx.r[29] + uint32_t(64);
    { bool _take = (ctx.r[2] != 0u); ctx.r[21] = ctx.r[21] + uint32_t(1); if (_take) { goto L_0885e36c; } }
    g_mem->write32(ctx.r[19] + uint32_t(152), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(156), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(160), 0u);
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[4] == 0u); ctx.r[6] = 0u + 0u; if (_take) { goto L_0885e500; } }
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x0885e46cu; sub_0888c8f4(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[8] = 0u + 0u;
    ctx.r[4] = ctx.r[30] + 0u;
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[7] = 0u + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0885e488u; sub_088cc54c(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.r[7] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[19] + uint32_t(26)))));
    ctx.r[5] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[19] + uint32_t(176), ctx.r[2]);
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x0885e4a0u; sub_0885e0f4(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[19] + uint32_t(48));
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(176));
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x0885e4b0u; sub_0885c594(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + 0u; ctx.r[31] = 0x0885e4c4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(176));
    ctx.r[5] = 0x9f790000u;
    ctx.r[5] = ctx.r[5] | 0x558fu;
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x0885e4d8u; sub_088cbbc0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(176));
    ctx.r[5] = 0x96160000u;
    { ctx.r[5] = ctx.r[5] | 0x99b1u; ctx.r[31] = 0x0885e4e8u; sub_088c9844(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0x836d0000u; if (_take) { goto L_0885e500; } }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(136));
    ctx.r[5] = ctx.r[5] | 0x8bd9u;
    { ctx.r[6] = ctx.r[19] + 0u; ctx.r[31] = 0x0885e500u; sub_088a6f8c(ctx); }
L_0885e500:;
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x0885e508u; sub_0885c3c8(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(96));
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x0885e514u; sub_0885d040(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(148));
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(144));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(140));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(136));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(132));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(128));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(124));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(120));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(116));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(112));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(160));
    { ctx.r[29] = ctx.r[29] + uint32_t(176); return; }
}

void sub_0885e548(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-176);
    g_mem->write32(ctx.r[29] + uint32_t(148), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[8]);
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[6]);
    g_mem->write32(ctx.r[29] + uint32_t(144), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(128), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(124), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    ctx.r[30] = ctx.r[19] + uint32_t(64);
    g_mem->write32(ctx.r[29] + uint32_t(120), ctx.r[18]);
    ctx.r[18] = ctx.r[9] + 0u;
    ctx.r[20] = ctx.r[19] + uint32_t(112);
    g_mem->write32(ctx.r[29] + uint32_t(116), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(112), ctx.r[16]);
    ctx.r[16] = ctx.r[7] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(160), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(140), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(136), ctx.r[22]);
    { g_mem->write32(ctx.r[29] + uint32_t(132), ctx.r[21]); ctx.r[31] = 0x0885e5a0u; sub_0892b208(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-30952);
    g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[30] + 0u;
    g_mem->write32(ctx.r[19] + uint32_t(188), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(100));
    g_mem->write32(ctx.r[19] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(20), ctx.r[2]);
    g_mem->write32(ctx.r[19] + uint32_t(12), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(56));
    g_mem->write32(ctx.r[19] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(16), ctx.r[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(92));
    g_mem->writef32(ctx.r[19] + uint32_t(48), ctx.f[20]);
    g_mem->writef32(ctx.r[19] + uint32_t(32), ctx.f[0]);
    g_mem->write32(ctx.r[19] + uint32_t(44), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(172), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(168), 0u);
    g_mem->write16(ctx.r[19] + uint32_t(24), uint16_t(0u));
    g_mem->write32(ctx.r[19] + uint32_t(164), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(40), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(196), 0u);
    { g_mem->write32(ctx.r[19] + uint32_t(180), 0u); ctx.r[31] = 0x0885e604u; sub_08919c84(ctx); }
    ctx.r[3] = ctx.r[19] + uint32_t(128);
    ctx.f[2] = g_mem->readf32(ctx.r[20] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(112));
    ctx.r[2] = ctx.r[19] + uint32_t(140);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[19] + uint32_t(140), ctx.f[1]);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    { g_mem->write32(ctx.r[19] + uint32_t(128), 0u); ctx.r[31] = 0x0885e634u; sub_08b490cc(ctx); }
    ctx.r[3] = 0x288d0000u;
    ctx.r[3] = ctx.r[3] | 0xf0cbu;
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.r[3] = ctx.hi;
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 4);
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.lo = ctx.r[2];
    ctx.r[4] = 0u + uint32_t(101);
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[4])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(188));
    ctx.r[4] = 0u + uint32_t(12);
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(20));
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7924));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    g_mem->write16(ctx.r[19] + uint32_t(26), uint16_t(ctx.r[18]));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    g_mem->write32(ctx.r[19] + uint32_t(176), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    g_mem->write32(ctx.r[19] + uint32_t(184), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7928));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    { g_mem->writef32(ctx.r[19] + uint32_t(36), ctx.f[0]); ctx.r[31] = 0x0885e6acu; sub_0891e03c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[19] + uint32_t(192), ctx.r[2]);
    { ctx.r[5] = 0u + uint32_t(8); ctx.r[31] = 0x0885e6bcu; sub_0891e0ec(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(188));
    g_mem->write32(ctx.r[19] + uint32_t(204), 0u);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(56));
    if (ctx.r[4] == 0u) { ctx.r[21] = 0u + 0u; goto L_0885e6e8; }
    ctx.r[2] = ctx.r[4] << 4;
    ctx.r[4] = ctx.r[4] << 2;
    { ctx.r[4] = ctx.r[2] - ctx.r[4]; ctx.r[31] = 0x0885e6e0u; sub_089209e8(ctx); }
    g_mem->write32(ctx.r[19] + uint32_t(204), ctx.r[2]);
    ctx.r[21] = 0u + 0u;
L_0885e6e8:;
    ctx.r[18] = 0u + 0u;
    { g_mem->write32(ctx.r[19] + uint32_t(200), 0u); goto L_0885e7ac; }
L_0885e6f4:;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(52));
    ctx.f[1] = g_mem->readf32(ctx.r[20] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[20] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[20] + uint32_t(8));
    ctx.f[0] = ctx.f[1] - ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(52));
    ctx.f[0] = ctx.f[2] - ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(52));
    ctx.f[0] = ctx.f[3] - ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(52));
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(52));
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(52));
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    { g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[3]); ctx.r[31] = 0x0885e74cu; sub_0885c574(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = ctx.r[29] + uint32_t(12); ctx.r[31] = 0x0885e758u; sub_0885c574(ctx); }
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[22] + 0u;
    ctx.r[16] = g_mem->read32(ctx.r[19] + uint32_t(204));
    { ctx.r[4] = ctx.r[23] + 0u; ctx.r[31] = 0x0885e76cu; sub_08b593c0(ctx); }
    { ctx.r[4] = 0u + uint32_t(208); ctx.r[31] = 0x0885e774u; sub_08b562ec(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[16] = ctx.r[16] + ctx.r[18];
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[23] + 0u;
    { ctx.r[6] = 0u + uint32_t(22); ctx.r[31] = 0x0885e78cu; sub_089af6bc(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(204));
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(204));
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    ctx.r[18] = ctx.r[18] + uint32_t(12);
L_0885e7ac:;
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(188));
    ctx.r[22] = ctx.r[29] + uint32_t(32);
    ctx.r[4] = ctx.r[22] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(56));
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[17] = ctx.r[29] + uint32_t(48);
    ctx.r[2] = (int32_t(ctx.r[21]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[23] = ctx.r[29] + uint32_t(64);
    { bool _take = (ctx.r[2] != 0u); ctx.r[21] = ctx.r[21] + uint32_t(1); if (_take) { goto L_0885e6f4; } }
    g_mem->write32(ctx.r[19] + uint32_t(152), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(156), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(160), 0u);
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[4] == 0u); ctx.r[6] = 0u + 0u; if (_take) { goto L_0885e888; } }
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x0885e7f4u; sub_0888c8f4(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[8] = 0u + 0u;
    ctx.r[4] = ctx.r[30] + 0u;
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[7] = 0u + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0885e810u; sub_088cc54c(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.r[7] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[19] + uint32_t(26)))));
    ctx.r[5] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[19] + uint32_t(176), ctx.r[2]);
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x0885e828u; sub_0885e0f4(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[19] + uint32_t(48));
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(176));
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x0885e838u; sub_0885c594(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + 0u; ctx.r[31] = 0x0885e84cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(176));
    ctx.r[5] = 0x9f790000u;
    ctx.r[5] = ctx.r[5] | 0x558fu;
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x0885e860u; sub_088cbbc0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(176));
    ctx.r[5] = 0x96160000u;
    { ctx.r[5] = ctx.r[5] | 0x99b1u; ctx.r[31] = 0x0885e870u; sub_088c9844(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0x836d0000u; if (_take) { goto L_0885e888; } }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(136));
    ctx.r[5] = ctx.r[5] | 0x8bd9u;
    { ctx.r[6] = ctx.r[19] + 0u; ctx.r[31] = 0x0885e888u; sub_088a6f8c(ctx); }
L_0885e888:;
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x0885e890u; sub_0885c3c8(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(96));
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x0885e89cu; sub_0885d040(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(148));
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(144));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(140));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(136));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(132));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(128));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(124));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(120));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(116));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(112));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(160));
    { ctx.r[29] = ctx.r[29] + uint32_t(176); return; }
}

void sub_0885e8d0(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[7] = ctx.r[5] + 0u;
    ctx.r[2] = ctx.r[3] & 0x0004u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_0885e93c; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[7] + uint32_t(708)))));
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.r[5] = ctx.r[3] & 0x0008u; if (_take) { goto L_0885e908; } }
    if (ctx.r[5] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(184)); goto L_0885e920; }
    { ctx.r[5] = 0u + uint32_t(1); goto L_0885e93c; }
L_0885e908:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(184));
    { bool _take = (ctx.r[2] != ctx.r[7]); ctx.r[3] = ctx.r[3] & 0x0008u; if (_take) { goto L_0885e920; } }
    { bool _take = (ctx.r[3] == 0u); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_0885e93c; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(184));
L_0885e920:;
    { bool _take = (ctx.r[2] != ctx.r[7]); ctx.r[5] = ctx.r[7] + 0u; if (_take) { goto L_0885e930; } }
    { ctx.r[5] = 0u + uint32_t(1); goto L_0885e93c; }
L_0885e930:;
    { /* nop */ ctx.r[31] = 0x0885e938u; sub_0885ce20(ctx); }
    ctx.r[5] = 0u + 0u;
L_0885e93c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[5] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0885e94c(PspCpuContext& ctx) {
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0)); sub_088a9018(ctx); return; }
}

void sub_0885e954(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0885e970u; sub_0892b208(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(29688);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = 0u + uint32_t(-1); ctx.r[31] = 0x0885e988u; sub_088cd404(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[17]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0885e9a4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0885e9c0u; sub_0892b208(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(29688);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = 0u + uint32_t(-1); ctx.r[31] = 0x0885e9d8u; sub_088cd404(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[17]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0885e9f4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0885ea18u; sub_088cd404(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[16]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0885ea34(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); sub_088a9018(ctx); return; }
}

void sub_0885ea40(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4)); sub_088a9018(ctx); return; }
}

void sub_0885ea4c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8)); sub_088a9018(ctx); return; }
}

void sub_0885ea58(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(16)); sub_088a9018(ctx); return; }
}

void sub_0885ea64(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = ctx.r[5] << 4;
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[5];
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(60)); return; }
}

void sub_0885ea80(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = ctx.r[5] << 4;
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[5];
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(64)); return; }
}

void sub_0885ea9c(PspCpuContext& ctx) {
    ctx.r[6] = 0x08c30000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-21164);
    { ctx.r[7] = 0u + uint32_t(32); sub_0891df50(ctx); return; }
}

void sub_0885eaac(PspCpuContext& ctx) {
    ctx.r[4] = 0x70970000u;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[9] = 0x08c20000u;
    ctx.r[4] = ctx.r[4] | 0x3f23u;
    ctx.r[5] = ctx.r[5] + uint32_t(-26488);
    ctx.r[9] = ctx.r[9] + uint32_t(27052);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(228);
    ctx.r[10] = 0u + uint32_t(52);
    { ctx.r[11] = 0u + 0u; sub_088ce4cc(ctx); return; }
}

void sub_0885eadc(PspCpuContext& ctx) {
    ctx.r[5] = 0x08c30000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-21164);
    { ctx.r[6] = 0u + uint32_t(32); sub_0891de18(ctx); return; }
}

void sub_0885eaec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[3] = ctx.r[6] + 0u;
    ctx.r[16] = ctx.r[4] + uint32_t(368);
    ctx.r[2] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[6] = 0u + 0u;
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[5]);
    ctx.r[7] = 0u + uint32_t(-1);
    ctx.r[5] = ctx.r[29] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[31]);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0885eb30; } }
    { /* nop */ ctx.r[31] = 0x0885eb2cu; sub_08b59648(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
L_0885eb30:;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[3] + 0u; ctx.r[31] = 0x0885eb3cu; sub_08b5968c(ctx); }
    ctx.r[2] = ctx.r[17] + uint32_t(16);
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(364));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(16));
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[3] + 0u; ctx.r[31] = 0x0885eb68u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_0885eb7c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(368);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[5]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + uint32_t(16); ctx.r[31] = 0x0885eb9cu; sub_08b598f8(ctx); }
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(364));
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[3] + 0u; ctx.r[31] = 0x0885ebc8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_0885ebd8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]); goto L_0885ec68; }
L_0885ec08:;
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(0));
    { ctx.r[5] = ctx.r[5] + ctx.r[17]; ctx.r[31] = 0x0885ec14u; sub_08b59648(ctx); }
    ctx.r[3] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0885ec34; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[20] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    { ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x0885ec34u; sub_0885eb7c(ctx); }
L_0885ec34:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(364));
    ctx.r[3] = ctx.r[16] + uint32_t(16);
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[3]);
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[6] + 0u; ctx.r[31] = 0x0885ec68u; g_hle->dispatchCall(ctx, _tgt); }
L_0885ec68:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[17] = ctx.r[19] << 2;
    ctx.r[4] = ctx.r[16] + uint32_t(368);
    ctx.r[2] = (int32_t(ctx.r[19]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = ctx.r[19] + uint32_t(1); if (_take) { goto L_0885ec08; } }
    { ctx.r[17] = 0u + 0u; goto L_0885ecc0; }
L_0885ec90:;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(368));
    { ctx.r[5] = ctx.r[5] + ctx.r[19]; ctx.r[31] = 0x0885ec9cu; sub_08b59648(ctx); }
    ctx.r[3] = 0u + uint32_t(-1);
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_0885ecc0; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(368));
    ctx.r[2] = ctx.r[2] + ctx.r[19];
    { ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x0885ecc0u; sub_0885eaec(ctx); }
L_0885ecc0:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(372));
    ctx.r[19] = ctx.r[17] << 2;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[6] = 0u + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[7] = 0u + uint32_t(-1); if (_take) { goto L_0885ec90; } }
    ctx.r[2] = ctx.r[20] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_0885ed00(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x0885ed18u; sub_08b5983c(ctx); }
    ctx.r[6] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(72));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0885ed30u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[29] + uint32_t(8); ctx.r[31] = 0x0885ed3cu; sub_0885ebd8(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x0885ed48u; sub_08b59804(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_0885ed5c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    ctx.r[21] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
L_0885ed88:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0885ed9c; } }
    { ctx.r[4] = ctx.r[2] + 0u; goto L_0885ed88; }
L_0885ed9c:;
    { /* nop */ ctx.r[31] = 0x0885eda4u; sub_08b562e0(ctx); }
    ctx.r[20] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[18] + 0u;
L_0885edac:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0885edc0; } }
    { ctx.r[4] = ctx.r[2] + 0u; goto L_0885edac; }
L_0885edc0:;
    { ctx.r[17] = 0xcf600000u; ctx.r[31] = 0x0885edc8u; sub_08b562e0(ctx); }
    ctx.r[19] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[20] + 0u;
    { ctx.r[5] = ctx.r[17] | 0xe67cu; ctx.r[31] = 0x0885edd8u; sub_088a6aa4(ctx); }
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[5] = ctx.r[17] | 0xe67cu;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0885ede8u; sub_088a6aa4(ctx); }
    { bool _take = (ctx.r[16] == ctx.r[2]); ctx.r[16] = 0xab600000u; if (_take) { goto L_0885ee30; } }
    ctx.r[4] = ctx.r[20] + 0u;
    { ctx.r[5] = ctx.r[16] | 0x3d96u; ctx.r[31] = 0x0885edfcu; sub_088a6aa4(ctx); }
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[5] = ctx.r[16] | 0x3d96u;
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x0885ee0cu; sub_088a6aa4(ctx); }
    { bool _take = (ctx.r[17] == ctx.r[2]); ctx.r[4] = ctx.r[21] + uint32_t(8); if (_take) { goto L_0885ee30; } }
L_0885ee14:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(12));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[29] + 0u; if (_take) { goto L_0885ee28; } }
    { ctx.r[18] = ctx.r[2] + 0u; goto L_0885ee14; }
L_0885ee28:;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[18]); ctx.r[31] = 0x0885ee30u; sub_08b598f8(ctx); }
L_0885ee30:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_0885ee54(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(12), 0u); return; }
}

void sub_0885ee74(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(132));
    ctx.r[18] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = ctx.r[18] << 3;
    ctx.r[2] = ctx.r[4] + ctx.r[2];
    { ctx.r[17] = ctx.r[2] + uint32_t(4); goto L_0885ef28; }
L_0885eeac:;
    ctx.r[5] = 0xb9560000u;
    ctx.r[5] = ctx.r[5] | 0x16b6u;
    ctx.r[6] = 0u + 0u;
    { bool _take = (ctx.r[2] != ctx.r[19]); ctx.r[18] = ctx.r[18] + uint32_t(-1); if (_take) { goto L_0885ef24; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(132));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write32(ctx.r[16] + uint32_t(132), ctx.r[2]);
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0)); ctx.r[31] = 0x0885eed4u; sub_088cbbc0(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0)); ctx.r[31] = 0x0885eedcu; sub_088cb644(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(132));
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(132));
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(132));
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(132));
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
L_0885ef24:;
    ctx.r[17] = ctx.r[17] + uint32_t(-8);
L_0885ef28:;
    if (int32_t(ctx.r[18]) >= 0) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4)); goto L_0885eeac; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0885ef4c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(0)); ctx.r[31] = 0x0885ef64u; sub_08b599a4(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0885ee74(ctx); return; }
}

void sub_0885ef7c(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    { g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]); return; }
}

void sub_0885ef98(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-240);
    g_mem->write32(ctx.r[29] + uint32_t(212), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(204), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(196), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(192), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(176), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(208), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(200), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(188), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(184), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(180), ctx.r[17]);
    g_mem->writef32(ctx.r[29] + uint32_t(224), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(160), ctx.r[4]);
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(0));
    { g_mem->write32(ctx.r[29] + uint32_t(156), 0u); ctx.r[31] = 0x0885efdcu; sub_08b599a4(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0885efe4u; sub_08b56c8c(ctx); }
    ctx.r[5] = ctx.r[2] + uint32_t(48);
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x0885eff0u; sub_0885ef7c(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0)); ctx.r[31] = 0x0885eff8u; sub_08b562e0(ctx); }
    ctx.r[5] = 0x34dc0000u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[5] | 0xd176u;
    { ctx.r[23] = ctx.r[2] + 0u; ctx.r[31] = 0x0885f00cu; sub_088a6aa4(ctx); }
    ctx.r[5] = 0xb8230000u;
    ctx.r[4] = ctx.r[23] + 0u;
    ctx.r[5] = ctx.r[5] | 0xfe47u;
    { ctx.r[21] = ctx.r[2] + 0u; ctx.r[31] = 0x0885f020u; sub_088a6aa4(ctx); }
    { bool _take = (ctx.r[21] == 0u); ctx.r[20] = ctx.r[2] + 0u; if (_take) { goto L_0885f030; } }
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(1124));
    g_mem->write32(ctx.r[29] + uint32_t(156), ctx.r[2]);
L_0885f030:;
    ctx.r[19] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x0885f03cu; sub_08b562e0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[30] = ctx.r[2] + 0u; if (_take) { goto L_0885f6d8; } }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0885f04cu; sub_088a6a38(ctx); }
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(144), ctx.r[2]); if (_take) { goto L_0885f064; } }
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(152), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(148), 0u); goto L_0885f1d0; }
L_0885f064:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(144));
    ctx.r[16] = ctx.r[29] + uint32_t(100);
    ctx.r[5] = 0x186a0000u;
    ctx.r[22] = g_mem->read32(ctx.r[3] + uint32_t(12));
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] | 0xb9b8u;
    ctx.r[4] = ctx.r[22] + 0u;
    { ctx.r[7] = 0u + uint32_t(5); ctx.r[31] = 0x0885f088u; sub_088c98e8(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[16] = ctx.r[16] + ctx.r[2];
    ctx.r[17] = 0u + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(148), 0u); goto L_0885f0c4; }
L_0885f0a4:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    { ctx.r[16] = ctx.r[16] + uint32_t(-4); ctx.r[31] = 0x0885f0b4u; sub_0886a9a0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(148));
    ctx.r[3] = 0u + uint32_t(1);
    if (ctx.r[2] != 0) { ctx.r[4] = ctx.r[3]; }
    g_mem->write32(ctx.r[29] + uint32_t(148), ctx.r[4]);
L_0885f0c4:;
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[5] = ctx.r[20] + 0u;
    { bool _take = (ctx.r[17] != ctx.r[18]); ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(156)); if (_take) { goto L_0885f0a4; } }
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x0885f0dcu; sub_08b56804(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[20] = ctx.r[2] + 0u; if (_take) { goto L_0885f19c; } }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0885f0ecu; sub_08b5999c(ctx); }
    ctx.r[3] = 0u + uint32_t(7);
    if (ctx.r[2] == ctx.r[3]) { g_mem->write32(ctx.r[29] + uint32_t(152), 0u); goto L_0885f1a0; }
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x0885f100u; sub_08b5999c(ctx); }
    ctx.r[3] = 0u + uint32_t(6);
    if (ctx.r[2] == ctx.r[3]) { g_mem->write32(ctx.r[29] + uint32_t(152), 0u); goto L_0885f1a0; }
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x0885f114u; sub_08b575e0(ctx); }
    ctx.r[19] = ctx.r[29] + uint32_t(12);
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x0885f124u; sub_0885ef7c(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[3] = ctx.f[3] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(7932));
    ctx.f[2] = ctx.f[2] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.r[16] = ctx.r[29] + uint32_t(24);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[18] = ctx.r[29] + uint32_t(48);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[3]);
    ctx.r[17] = ctx.r[29] + uint32_t(64);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[2]);
    { g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[1]); ctx.r[31] = 0x0885f174u; sub_0891b5f8(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x0885f180u; sub_0885ee54(ctx); }
    ctx.r[5] = ctx.r[19] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0885f18cu; sub_0885ee54(ctx); }
    ctx.r[4] = ctx.r[20] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x0885f19cu; sub_08b56730(ctx); }
L_0885f19c:;
    g_mem->write32(ctx.r[29] + uint32_t(152), 0u);
L_0885f1a0:;
    { bool _take = (ctx.r[22] == 0u); ctx.r[19] = 0u + 0u; if (_take) { goto L_0885f1d0; } }
    ctx.r[5] = 0xceda0000u;
    ctx.r[5] = ctx.r[5] | 0x2313u;
    { ctx.r[4] = ctx.r[22] + 0u; ctx.r[31] = 0x0885f1b8u; sub_088c9844(ctx); }
    ctx.r[5] = 0x8be40000u;
    ctx.r[4] = ctx.r[22] + 0u;
    ctx.r[5] = ctx.r[5] | 0xf9ddu;
    { g_mem->write32(ctx.r[29] + uint32_t(152), ctx.r[2]); ctx.r[31] = 0x0885f1ccu; sub_088c9844(ctx); }
    ctx.r[19] = ctx.r[2] + 0u;
L_0885f1d0:;
    ctx.r[5] = 0xab600000u;
    ctx.r[5] = ctx.r[5] | 0x3d96u;
    { ctx.r[4] = ctx.r[23] + 0u; ctx.r[31] = 0x0885f1e0u; sub_088a6aa4(ctx); }
    ctx.r[16] = ctx.r[29] + uint32_t(80);
    ctx.r[5] = 0x96160000u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[5] | 0x99b1u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[7] = 0u + uint32_t(5);
    { ctx.r[18] = ctx.r[2] + 0u; ctx.r[31] = 0x0885f200u; sub_088c98e8(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[17] = 0u + 0u;
    { ctx.r[3] = 0u + 0u; goto L_0885f220; }
L_0885f210:;
    ctx.r[17] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(136));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(4); if (_take) { goto L_0885f240; } }
L_0885f220:;
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[4])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[3] + uint32_t(1); if (_take) { goto L_0885f210; } }
    { bool _take = (ctx.r[17] != 0u); ctx.f[20] = u32_to_f32(0u); if (_take) { goto L_0885f240; } }
    ctx.r[20] = 0u + 0u;
    { ctx.r[22] = 0u + 0u; goto L_0885f254; }
L_0885f240:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0885f248u; sub_0886aff8(ctx); }
    ctx.f[20] = ctx.f[0];
    ctx.r[20] = g_mem->read32(ctx.r[17] + uint32_t(56));
    ctx.r[22] = ctx.r[17] + uint32_t(88);
L_0885f254:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(148));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0x34dc0000u; if (_take) { goto L_0885f2cc; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(160));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(136), ctx.r[2]);
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(152));
    { bool _take = (ctx.r[4] == 0u); /* nop */ if (_take) { goto L_0885f294; } }
    { bool _take = (ctx.r[17] == 0u); /* nop */ if (_take) { goto L_0885f294; } }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0885f288u; sub_0886aff8(ctx); }
    ctx.f[12] = ctx.f[0];
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(152)); ctx.r[31] = 0x0885f294u; sub_088aeed0(ctx); }
L_0885f294:;
    { bool _take = (ctx.r[19] == 0u); ctx.r[4] = ctx.r[19] + 0u; if (_take) { goto L_0885f2a4; } }
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x0885f2a4u; sub_08882ba0(ctx); }
L_0885f2a4:;
    ctx.r[2] = 0x4dcb0000u;
    ctx.r[2] = ctx.r[2] | 0xdf4du;
    if (ctx.r[20] != ctx.r[2]) { ctx.r[5] = 0x34dc0000u; goto L_0885f2cc; }
    ctx.r[5] = 0xb9560000u;
    ctx.r[5] = ctx.r[5] | 0x16b6u;
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x0885f2c8u; sub_088cbbc0(ctx); }
    ctx.r[5] = 0x34dc0000u;
L_0885f2cc:;
    ctx.r[4] = ctx.r[30] + 0u;
    { ctx.r[5] = ctx.r[5] | 0xd176u; ctx.r[31] = 0x0885f2d8u; sub_088a6aa4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[19] = ctx.r[2] + 0u; if (_take) { goto L_0885f6b8; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[2] = 0u + uint32_t(11);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[3] = ctx.r[19] + uint32_t(40); if (_take) { goto L_0885f6b8; } }
    { bool _take = (ctx.r[21] == 0u); ctx.f[5] = g_mem->readf32(ctx.r[19] + uint32_t(40)); if (_take) { goto L_0885f32c; } }
    ctx.r[2] = ctx.r[21] + uint32_t(40);
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[21] + uint32_t(40));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = ctx.f[5] - ctx.f[0];
    ctx.f[2] = ctx.f[2] - ctx.f[4];
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[2]); goto L_0885f358; }
L_0885f32c:;
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[2] = ctx.f[2] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[1] = ctx.f[5] - ctx.f[1];
    ctx.f[3] = ctx.f[3] - ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[3]);
L_0885f358:;
    ctx.r[16] = ctx.r[29] + uint32_t(12);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0885f364u; sub_0891b584(ctx); }
    { bool _take = (ctx.r[21] == 0u); ctx.f[12] = ctx.f[20]; if (_take) { goto L_0885f388; } }
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(24));
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(24));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(272));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(176));
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0885f5dc; } }
L_0885f388:;
    ctx.r[9] = g_mem->read32(ctx.r[17] + uint32_t(64));
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[22] + 0u;
    ctx.r[7] = ctx.r[20] + 0u;
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x0885f3a4u; sub_0882c7e0(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(160));
    g_mem->write32(ctx.r[2] + uint32_t(136), ctx.r[3]);
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = (int32_t(ctx.r[3]) < 2) ? 1u : 0u; if (_take) { goto L_0885f3ec; } }
    if (ctx.r[2] == 0u) { ctx.r[2] = 0u + uint32_t(2); goto L_0885f3d4; }
    { bool _take = (ctx.r[3] == 0u); ctx.r[5] = 0x836d0000u; if (_take) { goto L_0885f44c; } }
    { /* nop */ goto L_0885f5d4; }
L_0885f3d4:;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_0885f490; } }
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = 0x4dcb0000u; if (_take) { goto L_0885f5d4; } }
    { ctx.r[2] = ctx.r[2] | 0xdf4du; goto L_0885f470; }
L_0885f3ec:;
    ctx.r[2] = 0x4dcb0000u;
    ctx.r[2] = ctx.r[2] | 0xdf4du;
    { bool _take = (ctx.r[20] != ctx.r[2]); ctx.r[5] = 0xb9560000u; if (_take) { goto L_0885f40c; } }
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[5] | 0x16b6u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x0885f40cu; sub_088cbbc0(ctx); }
L_0885f40c:;
    { bool _take = (ctx.r[21] == 0u); ctx.r[4] = ctx.r[21] + 0u; if (_take) { goto L_0885f424; } }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(52));
    ctx.f[12] = g_mem->readf32(ctx.r[21] + uint32_t(1140));
    { ctx.f[12] = ctx.f[12] + ctx.f[0]; ctx.r[31] = 0x0885f424u; sub_0882bc14(ctx); }
L_0885f424:;
    ctx.r[5] = 0x836d0000u;
    ctx.r[4] = ctx.r[23] + 0u;
    { ctx.r[5] = ctx.r[5] | 0x8bd9u; ctx.r[31] = 0x0885f434u; sub_088a6aa4(ctx); }
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0885f5d4; } }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0885f444u; sub_0885cc38(ctx); }
    { /* nop */ goto L_0885f5d4; }
L_0885f44c:;
    ctx.r[4] = ctx.r[23] + 0u;
    { ctx.r[5] = ctx.r[5] | 0x8bd9u; ctx.r[31] = 0x0885f458u; sub_088a6aa4(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = 0x4dcb0000u; goto L_0885f46c; }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0885f468u; sub_0885cc38(ctx); }
    ctx.r[2] = 0x4dcb0000u;
L_0885f46c:;
    ctx.r[2] = ctx.r[2] | 0xdf4du;
L_0885f470:;
    { bool _take = (ctx.r[20] != ctx.r[2]); ctx.r[5] = 0xb9560000u; if (_take) { goto L_0885f5d4; } }
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[5] | 0x16b6u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x0885f488u; sub_088cbbc0(ctx); }
    { /* nop */ goto L_0885f5d4; }
L_0885f490:;
    ctx.r[2] = 0x4dcb0000u;
    ctx.r[2] = ctx.r[2] | 0xdf4du;
    { bool _take = (ctx.r[20] != ctx.r[2]); ctx.r[5] = 0x0b6c0000u; if (_take) { goto L_0885f584; } }
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = ctx.r[5] | 0x8f2bu; ctx.r[31] = 0x0885f4acu; sub_088c9844(ctx); }
    ctx.r[5] = 0x836d0000u;
    ctx.r[4] = ctx.r[23] + 0u;
    ctx.r[5] = ctx.r[5] | 0x8bd9u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0885f4c0u; sub_088a6aa4(ctx); }
    { bool _take = (ctx.r[16] == 0u); ctx.r[18] = ctx.r[2] + 0u; if (_take) { goto L_0885f500; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(84));
    { uint32_t _tgt = ctx.r[2]; ctx.r[17] = ctx.r[29] + uint32_t(64); ctx.r[31] = 0x0885f4dcu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0885f4e8u; sub_08b55eac(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0885f4f4u; sub_08b59960(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x0885f500u; sub_08b55f50(ctx); }
L_0885f500:;
    { bool _take = (ctx.r[18] == 0u); /* nop */ if (_take) { goto L_0885f5d4; } }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x0885f510u; sub_0885cf60(ctx); }
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = 0u + uint32_t(1);
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x0885f520u; sub_08b599e8(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[18] + uint32_t(20));
    ctx.r[5] = 0x40000000u;
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = ctx.r[6] & ctx.r[5];
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0x08000000u; if (_take) { goto L_0885f550; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(20));
    ctx.r[3] = 0x08000000u;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    { ctx.r[2] = (ctx.r[2] & ~0x40000000u) | ((0u & 0x1u) << 30); goto L_0885f570; }
L_0885f550:;
    ctx.r[2] = ctx.r[6] & ctx.r[4];
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0885f574; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(20));
    ctx.r[2] = ctx.r[2] | ctx.r[5];
    ctx.r[2] = (ctx.r[2] & ~0x8000000u) | ((0u & 0x1u) << 27);
L_0885f570:;
    g_mem->write32(ctx.r[18] + uint32_t(20), ctx.r[2]);
L_0885f574:;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x0885f57cu; sub_0885c630(ctx); }
    { /* nop */ goto L_0885f5d4; }
L_0885f584:;
    { bool _take = (ctx.r[21] == 0u); ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_0885f6d8; } }
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[2] = -ctx.f[2];
    ctx.f[1] = -ctx.f[1];
    ctx.f[0] = -ctx.f[0];
    ctx.f[12] = ctx.f[20];
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[22] + 0u;
    ctx.r[4] = ctx.r[21] + 0u;
    ctx.r[7] = ctx.r[20] + 0u;
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[0]); ctx.r[31] = 0x0885f5ccu; sub_0882c7e0(ctx); }
    { /* nop */ goto L_0885f5dc; }
L_0885f5d4:;
    { bool _take = (ctx.r[21] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(212)); if (_take) { goto L_0885f6dc; } }
L_0885f5dc:;
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x0885f5e4u; sub_0881ed94(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(212)); if (_take) { goto L_0885f6dc; } }
    ctx.r[2] = 0x52d80000u;
    ctx.r[2] = ctx.r[2] | 0x2ca8u;
    { bool _take = (ctx.r[20] == ctx.r[2]); ctx.r[2] = 0x11ab0000u; if (_take) { goto L_0885f614; } }
    ctx.r[2] = ctx.r[2] | 0xfea5u;
    { bool _take = (ctx.r[20] == ctx.r[2]); ctx.r[2] = 0xf9930000u; if (_take) { goto L_0885f614; } }
    ctx.r[2] = ctx.r[2] | 0x1137u;
    { bool _take = (ctx.r[20] != ctx.r[2]); ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(208)); if (_take) { goto L_0885f6e0; } }
L_0885f614:;
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x0885f61cu; sub_0882bd68(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[12] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[6] = ctx.f[0]; if (_take) { goto L_0885f6d8; } }
    ctx.r[2] = ctx.r[21] + uint32_t(40);
    ctx.r[3] = ctx.r[19] + uint32_t(40);
    ctx.f[5] = g_mem->readf32(ctx.r[19] + uint32_t(40));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[21] + uint32_t(40));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = ctx.f[1] - ctx.f[5];
    ctx.f[3] = ctx.f[3] - ctx.f[4];
    ctx.f[2] = ctx.f[2] - ctx.f[0];
    ctx.r[2] = 0x46910000u;
    ctx.r[2] = ctx.r[2] | 0xf41au;
    ctx.r[7] = 0x11ab0000u;
    g_mem->write32(ctx.r[29] + uint32_t(104), ctx.r[2]);
    ctx.r[4] = ctx.r[21] + 0u;
    ctx.r[7] = ctx.r[7] | 0xfea5u;
    ctx.r[5] = ctx.r[29] + uint32_t(24);
    ctx.r[6] = ctx.r[29] + uint32_t(100);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(108), ctx.f[6]);
    { g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[2]); ctx.r[31] = 0x0885f6a0u; sub_0882c7e0(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(212)); goto L_0885f6dc; }
L_0885f6a8:;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0885f6b0u; sub_0885cc38(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(212)); goto L_0885f6dc; }
L_0885f6b8:;
    ctx.r[5] = 0x836d0000u;
    ctx.r[4] = ctx.r[23] + 0u;
    { ctx.r[5] = ctx.r[5] | 0x8bd9u; ctx.r[31] = 0x0885f6c8u; sub_088a6aa4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(144)); if (_take) { goto L_0885f6d8; } }
    { bool _take = (ctx.r[3] != 0u); /* nop */ if (_take) { goto L_0885f6a8; } }
L_0885f6d8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(212));
L_0885f6dc:;
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(208));
L_0885f6e0:;
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(204));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(200));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(196));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(192));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(188));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(184));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(180));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(176));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(224));
    { ctx.r[29] = ctx.r[29] + uint32_t(240); return; }
}

void sub_0885f70c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-128);
    g_mem->write32(ctx.r[29] + uint32_t(92), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(104), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(88), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(112), ctx.f[20]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(132));
    ctx.r[2] = (int32_t(ctx.r[2]) < 16) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[5] + 0u; if (_take) { goto L_0885f944; } }
    { ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(0)); ctx.r[31] = 0x0885f74cu; sub_08b599a4(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[21] = ctx.r[2] + 0u; ctx.r[31] = 0x0885f758u; sub_08b56c8c(ctx); }
    ctx.r[5] = ctx.r[2] + uint32_t(48);
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x0885f764u; sub_0885ef7c(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0)); ctx.r[31] = 0x0885f76cu; sub_08b562e0(ctx); }
    ctx.r[5] = 0xab600000u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[5] | 0x3d96u; ctx.r[31] = 0x0885f77cu; sub_088a6aa4(ctx); }
    ctx.r[5] = 0xf2c10000u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[5] | 0x8a3au; ctx.r[31] = 0x0885f78cu; sub_088c9844(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_0885f944; } }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(4)); ctx.r[31] = 0x0885f79cu; sub_08b562e0(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0885f7a4u; sub_088a69c4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(104)); if (_take) { goto L_0885f948; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(136));
    ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(84));
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_0885f7dc; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0885f84c; } }
    { bool _take = (ctx.r[3] == 0u); ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(7936)); if (_take) { goto L_0885f818; } }
    { ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(100)); goto L_0885f94c; }
L_0885f7dc:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(7936));
    ctx.r[6] = 0x2b5f0000u;
    ctx.r[6] = ctx.r[6] | 0x2d68u;
    ctx.f[12] = ctx.f[20];
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x0885f7fcu; sub_088b3314(ctx); }
    ctx.f[12] = ctx.f[20];
    ctx.r[6] = 0x96a60000u;
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[6] = ctx.r[6] | 0x4130u; goto L_0885f880; }
L_0885f818:;
    ctx.r[6] = 0x46b20000u;
    ctx.r[6] = ctx.r[6] | 0x2603u;
    ctx.f[12] = ctx.f[20];
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x0885f830u; sub_088b3314(ctx); }
    ctx.f[12] = ctx.f[20];
    ctx.r[6] = 0x0a410000u;
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[6] = ctx.r[6] | 0x3bc6u; goto L_0885f880; }
L_0885f84c:;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(7936));
    ctx.r[6] = 0xa8160000u;
    ctx.r[6] = ctx.r[6] | 0xfba6u;
    ctx.f[12] = ctx.f[20];
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x0885f868u; sub_088b3314(ctx); }
    ctx.f[12] = ctx.f[20];
    ctx.r[6] = 0x6b020000u;
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[6] | 0xd6eau;
L_0885f880:;
    { /* nop */ ctx.r[31] = 0x0885f888u; sub_088b3314(ctx); }
    { bool _take = (ctx.r[18] == 0u); ctx.r[20] = ctx.r[2] + 0u; if (_take) { goto L_0885f944; } }
    ctx.r[16] = ctx.r[29] + uint32_t(16);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0885f89cu; sub_08919cac(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.r[17] = g_mem->read32(ctx.r[19] + uint32_t(132));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[0]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[0]);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = ctx.r[17] << 3;
    ctx.r[17] = ctx.r[17] + ctx.r[19];
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7936));
    { g_mem->writef32(ctx.r[29] + uint32_t(76), ctx.f[0]); ctx.r[31] = 0x0885f8e8u; sub_088ccb64(ctx); }
    ctx.r[5] = 0x9f790000u;
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[2]);
    ctx.r[5] = ctx.r[5] | 0x558fu;
    ctx.r[6] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(132));
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[2] = ctx.r[2] + ctx.r[19];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4)); ctx.r[31] = 0x0885f90cu; sub_088cbbc0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(132));
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[2] = ctx.r[2] + ctx.r[19];
    g_mem->write32(ctx.r[2] + uint32_t(8), ctx.r[21]);
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(132));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { bool _take = (ctx.r[20] == 0u); g_mem->write32(ctx.r[19] + uint32_t(132), ctx.r[2]); if (_take) { goto L_0885f944; } }
    { /* nop */ ctx.r[31] = 0x0885f934u; sub_08b54f58(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[20] + 0u;
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x0885f944u; sub_088d736c(ctx); }
L_0885f944:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(104));
L_0885f948:;
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(100));
L_0885f94c:;
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(96));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(92));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(88));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(112));
    { ctx.r[29] = ctx.r[29] + uint32_t(128); return; }
}

void sub_0885f96c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.f[12] = g_mem->readf32(ctx.r[4] + uint32_t(380));
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(384));
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x0885f98cu; sub_08b59b00(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[6] = 0u + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(72));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0885f9a4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[29] + uint32_t(8); ctx.r[31] = 0x0885f9b0u; sub_0885ebd8(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x0885f9bcu; sub_08b59aac(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_0885f9d0(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    { g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]); return; }
}

void sub_0885f9ec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[22]);
    ctx.r[22] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[21]);
    ctx.r[21] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[20]);
    ctx.r[20] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
L_0885fa20:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0885fa34; } }
    { ctx.r[4] = ctx.r[2] + 0u; goto L_0885fa20; }
L_0885fa34:;
    { /* nop */ ctx.r[31] = 0x0885fa3cu; sub_08b562e0(ctx); }
    ctx.r[19] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[20] + 0u;
L_0885fa44:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0885fa58; } }
    { ctx.r[4] = ctx.r[2] + 0u; goto L_0885fa44; }
L_0885fa58:;
    { ctx.r[17] = 0xcf600000u; ctx.r[31] = 0x0885fa60u; sub_08b562e0(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[19] + 0u;
    { ctx.r[5] = ctx.r[17] | 0xe67cu; ctx.r[31] = 0x0885fa70u; sub_088a6aa4(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[17] | 0xe67cu;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0885fa80u; sub_088a6aa4(ctx); }
    { bool _take = (ctx.r[16] == ctx.r[2]); ctx.r[16] = 0xab600000u; if (_take) { goto L_0885fb6c; } }
    ctx.r[4] = ctx.r[19] + 0u;
    { ctx.r[5] = ctx.r[16] | 0x3d96u; ctx.r[31] = 0x0885fa94u; sub_088a6aa4(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[16] | 0x3d96u;
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x0885faa4u; sub_088a6aa4(ctx); }
    { bool _take = (ctx.r[17] == ctx.r[2]); ctx.r[4] = ctx.r[29] + uint32_t(4); if (_take) { goto L_0885fb6c; } }
    ctx.r[5] = g_mem->read32(ctx.r[22] + uint32_t(8));
    { ctx.r[5] = ctx.r[5] + uint32_t(48); ctx.r[31] = 0x0885fab8u; sub_0885f9d0(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[20] + uint32_t(8));
    ctx.r[4] = ctx.r[29] + uint32_t(16);
    { ctx.r[5] = ctx.r[5] + uint32_t(48); ctx.r[31] = 0x0885fac8u; sub_0885f9d0(ctx); }
    ctx.f[2] = g_mem->readf32(ctx.r[21] + uint32_t(20));
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[2] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_0885fb00; } }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] <= ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_0885fb6c; } }
L_0885fb00:;
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(24));
    ctx.f[3] = ctx.f[3] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[2] = ctx.f[2] - ctx.f[0];
    ctx.f[3] = ctx.f[3] * ctx.f[3];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[3];
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[4] = ctx.r[21] + uint32_t(8); if (_take) { goto L_0885fb6c; } }
L_0885fb50:;
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(12));
    if (ctx.r[2] == 0u) { ctx.r[5] = ctx.r[29] + 0u; goto L_0885fb64; }
    { ctx.r[20] = ctx.r[2] + 0u; goto L_0885fb50; }
L_0885fb64:;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[20]); ctx.r[31] = 0x0885fb6cu; sub_08b598f8(ctx); }
L_0885fb6c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(60));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
    { /* nop */ return; }
    ctx.fcr31 = ctx.r[4];
    { /* nop */ return; }
}

void sub_0885fba8(PspCpuContext& ctx) {
    { /* nop */ sub_0880b6dc(ctx); return; }
}

void sub_0885fbb0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    ctx.f[0] = u32_to_f32(0u);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(-24012));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0885fbec; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7940));
    ctx.r[2] = 0x08c90000u;
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    { g_mem->writef32(ctx.r[2] + uint32_t(-24024), ctx.f[0]); goto L_0885fc80; }
L_0885fbec:;
    { /* nop */ ctx.r[31] = 0x0885fbf4u; sub_08921640(ctx); }
    ctx.r[3] = 0x08c30000u;
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(26404));
    g_mem->write32(ctx.r[3] + uint32_t(26404), ctx.r[2]);
    { ctx.r[16] = ctx.r[2] - ctx.r[4]; ctx.r[31] = 0x0885fc08u; sub_08921648(ctx); }
    { bool _take = (int32_t(ctx.r[16]) < 0); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0885fc1c; } }
    ctx.f[0] = u32_to_f32(ctx.r[16]);
    { ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0]))); goto L_0885fc34; }
L_0885fc1c:;
    ctx.r[3] = ctx.r[16] >> 1;
    ctx.r[2] = ctx.r[16] & 0x0001u;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.f[2] = u32_to_f32(ctx.r[2]);
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[2])));
    ctx.f[1] = ctx.f[1] + ctx.f[1];
L_0885fc34:;
    { bool _take = (int32_t(ctx.r[4]) < 0); ctx.f[2] = u32_to_f32(ctx.r[4]); if (_take) { goto L_0885fc44; } }
    { ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[2]))); goto L_0885fc5c; }
L_0885fc44:;
    ctx.r[3] = ctx.r[4] >> 1;
    ctx.r[2] = ctx.r[4] & 0x0001u;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.f[2] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[2])));
    ctx.f[0] = ctx.f[0] + ctx.f[0];
L_0885fc5c:;
    ctx.f[0] = ctx.f[1] / ctx.f[0];
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7944));
    ctx.r[2] = 0x08c90000u;
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[2] + uint32_t(-24024), ctx.f[0]); if (_take) { goto L_0885fc80; } }
    g_mem->writef32(ctx.r[2] + uint32_t(-24024), ctx.f[1]);
L_0885fc80:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0885fc90(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x0885fca0u; sub_0890cb9c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0890ac64(ctx); return; }
}

void sub_0885fcac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0885fcc0u; sub_0890cc00(ctx); }
L_0885fcc0:;
    { uint32_t _tgt = ctx.r[16]; /* nop */ ctx.r[31] = 0x0885fcc8u; g_hle->dispatchCall(ctx, _tgt); }
    { /* nop */ ctx.r[31] = 0x0885fcd0u; sub_088887c8(ctx); }
    { /* nop */ goto L_0885fcc0; }
}

void sub_0885fcd8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x0885fce8u; sub_0890dd80(ctx); }
    { /* nop */ ctx.r[31] = 0x0885fcf0u; sub_0892726c(ctx); }
    { /* nop */ ctx.r[31] = 0x0885fcf8u; g_hle->callNid(ctx, "LoadExecForUser", 0x05572a5fu); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    { /* nop */ return; }
    { /* nop */ return; }
}

void sub_0885fd18(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = 0x08c90000u; ctx.r[31] = 0x0885fd2cu; sub_0885fbb0(ctx); }
    { ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(-24024)); ctx.r[31] = 0x0885fd34u; sub_0885fba8(ctx); }
    { ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(-24024)); ctx.r[31] = 0x0885fd3cu; sub_0890ff68(ctx); }
    { ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(-24024)); ctx.r[31] = 0x0885fd44u; sub_0891f6a4(ctx); }
    { ctx.f[12] = u32_to_f32(0u); ctx.r[31] = 0x0885fd4cu; sub_0891f6dc(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0885fc90(ctx); return; }
}

void sub_0885fd5c(PspCpuContext& ctx) {
    ctx.r[4] = 0x01280000u;
    { ctx.r[4] = ctx.r[4] | 0x0800u; sub_08920d24(ctx); return; }
}

void sub_0885fd68(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x0885fd78u; sub_0890ad38(ctx); }
    { /* nop */ ctx.r[31] = 0x0885fd80u; sub_08b54f58(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0885fd88u; sub_088d7e00(ctx); }
    { /* nop */ ctx.r[31] = 0x0885fd90u; sub_0889f378(ctx); }
    { ctx.r[4] = 0u + uint32_t(769); ctx.r[31] = 0x0885fd98u; g_hle->callNid(ctx, "sceUtility", 0xe49bfe92u); }
    { ctx.r[4] = 0u + uint32_t(772); ctx.r[31] = 0x0885fda0u; g_hle->callNid(ctx, "sceUtility", 0xe49bfe92u); }
    { ctx.r[4] = 0u + uint32_t(768); ctx.r[31] = 0x0885fda8u; g_hle->callNid(ctx, "sceUtility", 0xe49bfe92u); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = 0u + uint32_t(771);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); g_hle->callNid(ctx, "sceUtility", 0xe49bfe92u); return; }
}

void sub_0885fdb8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.fcr31 = ctx.r[4];
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u + uint32_t(16384); ctx.r[31] = 0x0885fdd0u; g_hle->callNid(ctx, "ThreadManForUser", 0xea748e31u); }
    { /* nop */ ctx.r[31] = 0x0885fdd8u; g_hle->callNid(ctx, "sceUmdUser", 0x46ebb729u); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(2); if (_take) { goto L_0885fde8; } }
    { /* nop */ ctx.r[31] = 0x0885fde8u; g_hle->callNid(ctx, "sceUmdUser", 0x8ef08fceu); }
L_0885fde8:;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-26420);
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0885fdf8u; g_hle->callNid(ctx, "sceUmdUser", 0xc6183d47u); }
    { ctx.r[4] = 0u + uint32_t(32); ctx.r[31] = 0x0885fe00u; g_hle->callNid(ctx, "sceUmdUser", 0x8ef08fceu); }
    { /* nop */ ctx.r[31] = 0x0885fe08u; sub_08927604(ctx); }
    { /* nop */ ctx.r[31] = 0x0885fe10u; sub_08927420(ctx); }
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + uint32_t(1);
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0885fe2cu; sub_08925870(ctx); }
    { /* nop */ ctx.r[31] = 0x0885fe34u; sub_0890c6c4(ctx); }
    { ctx.r[4] = 0u + uint32_t(769); ctx.r[31] = 0x0885fe3cu; g_hle->callNid(ctx, "sceUtility", 0x2a2b3de0u); }
    { ctx.r[4] = 0u + uint32_t(768); ctx.r[31] = 0x0885fe44u; g_hle->callNid(ctx, "sceUtility", 0x2a2b3de0u); }
    { ctx.r[4] = 0u + uint32_t(770); ctx.r[31] = 0x0885fe4cu; g_hle->callNid(ctx, "sceUtility", 0x2a2b3de0u); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = 0u + uint32_t(771);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); g_hle->callNid(ctx, "sceUtility", 0x2a2b3de0u); return; }
}

void sub_0885fe5c(PspCpuContext& ctx) {
    ctx.r[5] = 0x08860000u;
    ctx.r[4] = 0x08bf0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[5] = ctx.r[5] + uint32_t(-808);
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] + uint32_t(-26412); ctx.r[31] = 0x0885fe7cu; g_hle->callNid(ctx, "ThreadManForUser", 0xe81caf8fu); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0885fe84u; g_hle->callNid(ctx, "LoadExecForUser", 0x4ac57943u); }
    { /* nop */ ctx.r[31] = 0x0885fe8cu; sub_0888a150(ctx); }
    { /* nop */ ctx.r[31] = 0x0885fe94u; sub_08888610(ctx); }
    { /* nop */ ctx.r[31] = 0x0885fe9cu; sub_08888444(ctx); }
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[4] = 0u + uint32_t(8); ctx.r[31] = 0x0885fea8u; g_hle->callNid(ctx, "sceUtility", 0xa5da2406u); }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[3] + uint32_t(-2);
    ctx.r[2] = (ctx.r[2] < uint32_t(2)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_0885fec4; } }
    ctx.r[4] = ctx.r[3] + 0u;
L_0885fec4:;
    { /* nop */ ctx.r[31] = 0x0885feccu; g_hle->callNid(ctx, "sceImpose", 0x36aa6e91u); }
    { /* nop */ ctx.r[31] = 0x0885fed4u; sub_0885fd5c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(7948));
    ctx.r[2] = 0x08c90000u;
    { g_mem->write32(ctx.r[2] + uint32_t(-24012), 0u); ctx.r[31] = 0x0885fee8u; sub_0890e88c(ctx); }
    ctx.r[2] = 0x08c00000u;
    { ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(7952)); ctx.r[31] = 0x0885fef4u; sub_0890e8c0(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(-24028));
    ctx.r[2] = 0x08c90000u;
    ctx.f[13] = g_mem->readf32(ctx.r[2] + uint32_t(-24032));
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[2] + uint32_t(-24020), ctx.r[3]);
    ctx.r[6] = 0u + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = 0u + 0u;
    { g_mem->write32(ctx.r[2] + uint32_t(-24016), ctx.r[3]); ctx.r[31] = 0x0885ff28u; sub_0885fdb8(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0885ff30u; sub_08921500(ctx); }
    ctx.r[4] = 0x08800000u;
    ctx.r[4] = ctx.r[4] + uint32_t(18360);
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x0885ff40u; sub_0891f714(ctx); }
    ctx.r[4] = 0x088a0000u;
    ctx.r[5] = 0u + 0u;
    { ctx.r[4] = ctx.r[4] + uint32_t(-25608); ctx.r[31] = 0x0885ff50u; sub_0891f714(ctx); }
    ctx.r[4] = 0x08860000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(-744); ctx.r[31] = 0x0885ff5cu; sub_0885fcac(ctx); }
    { /* nop */ ctx.r[31] = 0x0885ff64u; sub_0885fd68(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    ctx.r[6] = 0x08c30000u;
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(26412));
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = ctx.r[2] + uint32_t(26416);
    ctx.r[3] = ctx.r[5] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[4]);
    { g_mem->write32(ctx.r[6] + uint32_t(26412), ctx.r[5]); return; }
}

void sub_0885ff9c(PspCpuContext& ctx) {
    ctx.r[3] = 0x08c30000u;
    ctx.r[6] = g_mem->read32(ctx.r[3] + uint32_t(26412));
    ctx.r[2] = 0x08c30000u;
    ctx.r[8] = ctx.r[2] + uint32_t(26416);
    ctx.r[10] = ctx.r[8] + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[5] = ctx.r[6] + 0u;
    { ctx.r[9] = ctx.r[8] + 0u; goto L_0885ffec; }
L_0885ffc0:;
    { bool _take = (ctx.r[2] != ctx.r[4]); ctx.r[8] = ctx.r[8] + uint32_t(4); if (_take) { goto L_0885ffe4; } }
    ctx.r[5] = ctx.r[6] + uint32_t(-1);
    { bool _take = (ctx.r[5] == ctx.r[7]); ctx.r[2] = ctx.r[5] << 2; if (_take) { goto L_0885fff8; } }
    ctx.r[2] = ctx.r[2] + ctx.r[10];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[2]); goto L_0885fff8; }
L_0885ffe4:;
    ctx.r[7] = ctx.r[7] + uint32_t(1);
    ctx.r[9] = ctx.r[9] + uint32_t(4);
L_0885ffec:;
    ctx.r[2] = (ctx.r[7] < ctx.r[6]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(0)); goto L_0885ffc0; }
L_0885fff8:;
    { g_mem->write32(ctx.r[3] + uint32_t(26412), ctx.r[5]); return; }
}

void sub_08860000(PspCpuContext& ctx) {
    { ctx.r[2] = ctx.r[4] + uint32_t(4); return; }
}

void sub_08860008(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(26412));
    ctx.r[4] = 0x08c30000u;
    ctx.r[7] = 0x08860000u;
    ctx.r[4] = ctx.r[4] + uint32_t(26416);
    ctx.r[7] = ctx.r[7] + uint32_t(232);
    { ctx.r[6] = 0u + uint32_t(4); sub_08b4873c(ctx); return; }
}

void sub_08860028(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(26412)); return; }
}

void sub_08860034(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(26412));
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = ctx.r[4] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(26416);
    ctx.r[4] = (ctx.r[4] < ctx.r[5]) ? 1u : 0u;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_0886005c; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
L_0886005c:;
    { /* nop */ return; }
}

void sub_08860064(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + uint32_t(4);
    { bool _take = (ctx.r[5] != 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0886007c; } }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(-26404);
L_0886007c:;
    { /* nop */ sub_08b4aaa8(ctx); return; }
}

void sub_08860084(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-30248);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_0885ff9c(ctx); return; }
}

void sub_08860094(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-30248);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_0885ff9c(ctx); return; }
}

void sub_088600a4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-30248);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088600c4u; sub_0885ff9c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_088600d8(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_088600e0(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_088600e8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + uint32_t(4);
    { ctx.r[5] = ctx.r[5] + uint32_t(4); ctx.r[31] = 0x08860104u; sub_08b4aa34(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u - ctx.r[2];
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08860114(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-1056);
    g_mem->write32(ctx.r[29] + uint32_t(1036), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1040), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(1032), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(1028), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(1024), ctx.r[16]); ctx.r[31] = 0x08860140u; sub_08b4aaa8(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08860148u; sub_08b4b534(ctx); }
    ctx.r[2] = 0x08c30000u;
    { ctx.r[18] = ctx.r[2] + uint32_t(26416); goto L_088601a0; }
L_08860154:;
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[18] = ctx.r[18] + uint32_t(4);
    { ctx.r[5] = ctx.r[5] + uint32_t(4); ctx.r[31] = 0x08860164u; sub_08b4aaa8(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0886016cu; sub_08b4b534(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08860178u; sub_08b4b9d8(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[17] = ctx.r[17] + uint32_t(1); goto L_088601a0; }
    if (ctx.r[19] != 0u) { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[17]); goto L_08860188; }
L_08860188:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = ctx.r[2] + uint32_t(26416);
    ctx.r[3] = ctx.r[17] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0)); goto L_088601b8; }
L_088601a0:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(26412));
    ctx.r[16] = ctx.r[29] + uint32_t(512);
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08860154; } }
L_088601b8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(1040));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(1036));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(1032));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(1028));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(1024));
    { ctx.r[29] = ctx.r[29] + uint32_t(1056); return; }
}

void sub_088601d4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-30248);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088601f8u; sub_08860064(ctx); }
    ctx.r[5] = 0x08c30000u;
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(26412));
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = ctx.r[2] + uint32_t(26416);
    ctx.r[3] = ctx.r[4] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[5] + uint32_t(26412), ctx.r[4]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0886022c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-30248);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08860250u; sub_08860064(ctx); }
    ctx.r[5] = 0x08c30000u;
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(26412));
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = ctx.r[2] + uint32_t(26416);
    ctx.r[3] = ctx.r[4] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[5] + uint32_t(26412), ctx.r[4]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08860284(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(26784));
    ctx.r[2] = ctx.r[2] ^ 0x000au;
    { ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; return; }
    ctx.r[2] = 0x21290000u;
    ctx.r[3] = ctx.r[2] | 0x5e92u;
    ctx.r[2] = 0u + uint32_t(34);
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[4] = (int32_t(ctx.r[5]) < 35) ? 1u : 0u; if (_take) { goto L_088602dc; } }
    { bool _take = (ctx.r[4] == 0u); ctx.r[3] = 0u + uint32_t(-1); if (_take) { goto L_088602dc; } }
    ctx.r[2] = 0x097c0000u;
    ctx.r[3] = ctx.r[2] | 0x9f7fu;
    ctx.r[2] = 0u + uint32_t(8);
    { bool _take = (ctx.r[5] == ctx.r[2]); /* nop */ if (_take) { goto L_088602dc; } }
    ctx.r[2] = 0u + uint32_t(9);
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[3] = 0u + uint32_t(-1); if (_take) { goto L_088602dc; } }
    ctx.r[2] = 0x3f2d0000u;
    ctx.r[3] = ctx.r[2] | 0x86e1u;
L_088602dc:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_088602e4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-30184);
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(1736));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[4] + uint32_t(1736); if (_take) { goto L_0886031c; } }
    { /* nop */ ctx.r[31] = 0x08860318u; sub_088d52fc(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(1736), 0u);
L_0886031c:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08860084(ctx); return; }
}

void sub_08860330(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-30184);
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(1736));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[4] + uint32_t(1736); if (_take) { goto L_08860368; } }
    { /* nop */ ctx.r[31] = 0x08860364u; sub_088d52fc(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(1736), 0u);
L_08860368:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08860084(ctx); return; }
}

void sub_0886037c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-30184);
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(1736));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[4] + uint32_t(1736); if (_take) { goto L_088603b4; } }
    { /* nop */ ctx.r[31] = 0x088603b0u; sub_088d52fc(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(1736), 0u);
L_088603b4:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088603bcu; sub_08860084(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_088603d0(PspCpuContext& ctx) {
    ctx.r[12] = 0x08bd0000u;
    ctx.r[11] = 0x08bd0000u;
    ctx.r[13] = 0x08bd0000u;
    ctx.r[3] = ctx.r[12] + uint32_t(-20908);
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    ctx.r[2] = ctx.r[11] + uint32_t(-20900);
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[5] = ctx.r[13] + uint32_t(-20916);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[14] = 0x08bd0000u;
    ctx.r[15] = 0x08bd0000u;
    ctx.r[20] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[11] + uint32_t(-20900));
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = 0x08bd0000u;
    ctx.r[10] = ctx.r[18] + uint32_t(-20956);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[3]);
    ctx.r[6] = ctx.r[14] + uint32_t(-20924);
    ctx.r[7] = ctx.r[15] + uint32_t(-20932);
    ctx.r[3] = g_mem->read32(ctx.r[12] + uint32_t(-20908));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[5]);
    ctx.r[12] = 0x08bd0000u;
    ctx.r[5] = g_mem->read32(ctx.r[13] + uint32_t(-20916));
    ctx.r[10] = g_mem->read32(ctx.r[10] + uint32_t(4));
    g_mem->write32(ctx.r[4] + uint32_t(256), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = 0x08bd0000u;
    ctx.r[9] = ctx.r[17] + uint32_t(-20948);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = 0x08bd0000u;
    ctx.r[8] = ctx.r[16] + uint32_t(-20940);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = 0x08bd0000u;
    ctx.r[30] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[6] = g_mem->read32(ctx.r[14] + uint32_t(-20924));
    ctx.r[11] = g_mem->read32(ctx.r[17] + uint32_t(-20948));
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[23]);
    ctx.r[14] = 0x08bd0000u;
    ctx.r[17] = 0x08bd0000u;
    ctx.r[23] = g_mem->read32(ctx.r[8] + uint32_t(4));
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    ctx.r[8] = 0x08bd0000u;
    ctx.r[13] = ctx.r[8] + uint32_t(-20972);
    ctx.r[22] = g_mem->read32(ctx.r[9] + uint32_t(4));
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    ctx.r[9] = g_mem->read32(ctx.r[16] + uint32_t(-20940));
    ctx.r[21] = g_mem->read32(ctx.r[19] + uint32_t(-20964));
    ctx.r[25] = g_mem->read32(ctx.r[7] + uint32_t(4));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[10]);
    ctx.r[19] = ctx.r[19] + uint32_t(-20964);
    ctx.r[10] = 0x08bd0000u;
    ctx.r[7] = g_mem->read32(ctx.r[15] + uint32_t(-20932));
    ctx.r[24] = g_mem->read32(ctx.r[18] + uint32_t(-20956));
    g_mem->write32(ctx.r[4] + uint32_t(260), ctx.r[20]);
    ctx.r[15] = ctx.r[10] + uint32_t(-20980);
    ctx.r[18] = ctx.r[12] + uint32_t(-20988);
    g_mem->write32(ctx.r[4] + uint32_t(272), ctx.r[3]);
    ctx.r[16] = 0x08bd0000u;
    g_mem->write32(ctx.r[4] + uint32_t(276), ctx.r[2]);
    ctx.r[2] = 0x08bd0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-21028);
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4));
    g_mem->write32(ctx.r[4] + uint32_t(288), ctx.r[5]);
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(8));
    g_mem->write32(ctx.r[4] + uint32_t(304), ctx.r[6]);
    ctx.r[6] = ctx.r[14] + uint32_t(-20996);
    ctx.r[20] = g_mem->read32(ctx.r[2] + uint32_t(4));
    g_mem->write32(ctx.r[4] + uint32_t(292), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(-20972));
    ctx.r[3] = g_mem->read32(ctx.r[10] + uint32_t(-20980));
    ctx.r[8] = g_mem->read32(ctx.r[14] + uint32_t(-20996));
    ctx.r[10] = g_mem->read32(ctx.r[17] + uint32_t(-21004));
    g_mem->write32(ctx.r[4] + uint32_t(320), ctx.r[7]);
    ctx.r[14] = 0x08bd0000u;
    ctx.r[7] = g_mem->read32(ctx.r[13] + uint32_t(4));
    g_mem->write32(ctx.r[4] + uint32_t(372), ctx.r[5]);
    ctx.r[13] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(4));
    ctx.r[6] = g_mem->read32(ctx.r[12] + uint32_t(-20988));
    g_mem->write32(ctx.r[4] + uint32_t(384), ctx.r[21]);
    ctx.r[19] = 0x08bd0000u;
    ctx.r[21] = 0x08bd0000u;
    ctx.r[12] = g_mem->read32(ctx.r[14] + uint32_t(-21012));
    g_mem->write32(ctx.r[4] + uint32_t(352), ctx.r[11]);
    ctx.r[19] = ctx.r[19] + uint32_t(-21012);
    ctx.r[21] = ctx.r[21] + uint32_t(-21020);
    ctx.r[11] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[18] = ctx.r[17] + uint32_t(-21004);
    ctx.r[17] = 0x08bd0000u;
    ctx.r[14] = g_mem->read32(ctx.r[17] + uint32_t(-21020));
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(-21036));
    g_mem->write32(ctx.r[4] + uint32_t(336), ctx.r[9]);
    ctx.r[9] = g_mem->read32(ctx.r[15] + uint32_t(4));
    ctx.r[15] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[18] = g_mem->read32(ctx.r[19] + uint32_t(4));
    ctx.r[19] = g_mem->read32(ctx.r[21] + uint32_t(4));
    ctx.r[21] = 0x08bd0000u;
    ctx.r[17] = g_mem->read32(ctx.r[21] + uint32_t(-21028));
    g_mem->write32(ctx.r[4] + uint32_t(308), ctx.r[30]);
    ctx.r[21] = 0x08bd0000u;
    ctx.r[30] = 0x08bd0000u;
    g_mem->write32(ctx.r[4] + uint32_t(340), ctx.r[23]);
    g_mem->write32(ctx.r[4] + uint32_t(356), ctx.r[22]);
    g_mem->write32(ctx.r[4] + uint32_t(324), ctx.r[25]);
    g_mem->write32(ctx.r[4] + uint32_t(368), ctx.r[24]);
    g_mem->write32(ctx.r[4] + uint32_t(388), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(432), ctx.r[6]);
    ctx.r[6] = 0x08bd0000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-21052);
    g_mem->write32(ctx.r[4] + uint32_t(448), ctx.r[8]);
    ctx.r[8] = 0x08bd0000u;
    ctx.r[8] = ctx.r[8] + uint32_t(-21060);
    g_mem->write32(ctx.r[4] + uint32_t(464), ctx.r[10]);
    ctx.r[10] = 0x08bd0000u;
    ctx.r[10] = ctx.r[10] + uint32_t(-21068);
    g_mem->write32(ctx.r[4] + uint32_t(400), ctx.r[2]);
    ctx.r[2] = 0x08bd0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-21036);
    g_mem->write32(ctx.r[4] + uint32_t(416), ctx.r[3]);
    ctx.r[3] = 0x08bd0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-21044);
    g_mem->write32(ctx.r[4] + uint32_t(480), ctx.r[12]);
    ctx.r[12] = 0x08bd0000u;
    ctx.r[12] = ctx.r[12] + uint32_t(-21076);
    g_mem->write32(ctx.r[4] + uint32_t(420), ctx.r[9]);
    g_mem->write32(ctx.r[4] + uint32_t(436), ctx.r[11]);
    ctx.r[9] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[11] = g_mem->read32(ctx.r[8] + uint32_t(4));
    g_mem->write32(ctx.r[4] + uint32_t(452), ctx.r[13]);
    ctx.r[6] = 0x08bd0000u;
    ctx.r[8] = 0x08bd0000u;
    ctx.r[13] = g_mem->read32(ctx.r[10] + uint32_t(4));
    g_mem->write32(ctx.r[4] + uint32_t(496), ctx.r[14]);
    ctx.r[10] = 0x08bd0000u;
    ctx.r[14] = 0x08bd0000u;
    g_mem->write32(ctx.r[4] + uint32_t(500), ctx.r[19]);
    ctx.r[19] = 0x08bd0000u;
    ctx.r[14] = ctx.r[14] + uint32_t(-21084);
    g_mem->write32(ctx.r[4] + uint32_t(528), ctx.r[16]);
    ctx.r[16] = 0x08bd0000u;
    ctx.r[16] = ctx.r[16] + uint32_t(-21092);
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(4));
    g_mem->write32(ctx.r[4] + uint32_t(404), ctx.r[7]);
    ctx.r[19] = ctx.r[19] + uint32_t(-21100);
    ctx.r[7] = g_mem->read32(ctx.r[3] + uint32_t(4));
    g_mem->write32(ctx.r[4] + uint32_t(468), ctx.r[15]);
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(-21052));
    ctx.r[15] = g_mem->read32(ctx.r[12] + uint32_t(4));
    ctx.r[6] = g_mem->read32(ctx.r[8] + uint32_t(-21060));
    ctx.r[12] = 0x08bd0000u;
    ctx.r[8] = g_mem->read32(ctx.r[10] + uint32_t(-21068));
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(-21044));
    ctx.r[10] = g_mem->read32(ctx.r[12] + uint32_t(-21076));
    g_mem->write32(ctx.r[4] + uint32_t(484), ctx.r[18]);
    ctx.r[21] = 0x08bd0000u;
    ctx.r[21] = ctx.r[21] + uint32_t(-21108);
    ctx.r[18] = g_mem->read32(ctx.r[16] + uint32_t(4));
    g_mem->write32(ctx.r[4] + uint32_t(512), ctx.r[17]);
    ctx.r[16] = 0x08bd0000u;
    ctx.r[17] = g_mem->read32(ctx.r[14] + uint32_t(4));
    g_mem->write32(ctx.r[4] + uint32_t(516), ctx.r[20]);
    ctx.r[14] = 0x08bd0000u;
    ctx.r[20] = g_mem->read32(ctx.r[19] + uint32_t(4));
    ctx.r[19] = 0x08bd0000u;
    ctx.r[12] = g_mem->read32(ctx.r[14] + uint32_t(-21084));
    ctx.r[14] = g_mem->read32(ctx.r[16] + uint32_t(-21092));
    ctx.r[16] = g_mem->read32(ctx.r[19] + uint32_t(-21100));
    ctx.r[19] = g_mem->read32(ctx.r[30] + uint32_t(-21108));
    g_mem->write32(ctx.r[4] + uint32_t(532), ctx.r[5]);
    ctx.r[5] = 0x08bd0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-21132);
    g_mem->write32(ctx.r[4] + uint32_t(548), ctx.r[7]);
    ctx.r[7] = 0x08bd0000u;
    ctx.r[7] = ctx.r[7] + uint32_t(-21148);
    g_mem->write32(ctx.r[4] + uint32_t(560), ctx.r[6]);
    ctx.r[6] = 0x08bd0000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-21140);
    g_mem->write32(ctx.r[4] + uint32_t(592), ctx.r[8]);
    ctx.r[8] = 0x08bd0000u;
    ctx.r[8] = ctx.r[8] + uint32_t(-21156);
    g_mem->write32(ctx.r[4] + uint32_t(544), ctx.r[2]);
    ctx.r[2] = 0x08bd0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-21116);
    g_mem->write32(ctx.r[4] + uint32_t(580), ctx.r[9]);
    ctx.r[9] = 0x08bd0000u;
    ctx.r[9] = ctx.r[9] + uint32_t(-21164);
    g_mem->write32(ctx.r[4] + uint32_t(608), ctx.r[10]);
    ctx.r[10] = 0x08bd0000u;
    ctx.r[10] = ctx.r[10] + uint32_t(-21172);
    g_mem->write32(ctx.r[4] + uint32_t(576), ctx.r[3]);
    ctx.r[3] = 0x08bd0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-21124);
    g_mem->write32(ctx.r[4] + uint32_t(624), ctx.r[12]);
    ctx.r[12] = 0x08bd0000u;
    ctx.r[30] = 0x08bd0000u;
    g_mem->write32(ctx.r[4] + uint32_t(628), ctx.r[17]);
    g_mem->write32(ctx.r[4] + uint32_t(644), ctx.r[18]);
    ctx.r[17] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[18] = g_mem->read32(ctx.r[8] + uint32_t(4));
    g_mem->write32(ctx.r[4] + uint32_t(656), ctx.r[16]);
    ctx.r[7] = 0x08bd0000u;
    ctx.r[8] = 0x08bd0000u;
    ctx.r[16] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[6] = 0x08bd0000u;
    g_mem->write32(ctx.r[4] + uint32_t(564), ctx.r[11]);
    g_mem->write32(ctx.r[4] + uint32_t(596), ctx.r[13]);
    ctx.r[11] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[13] = g_mem->read32(ctx.r[21] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[12] + uint32_t(-21116));
    g_mem->write32(ctx.r[4] + uint32_t(612), ctx.r[15]);
    ctx.r[21] = 0x08bd0000u;
    ctx.r[12] = 0x08bd0000u;
    ctx.r[15] = g_mem->read32(ctx.r[5] + uint32_t(4));
    g_mem->write32(ctx.r[4] + uint32_t(660), ctx.r[20]);
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(-21132));
    ctx.r[20] = g_mem->read32(ctx.r[10] + uint32_t(4));
    ctx.r[6] = g_mem->read32(ctx.r[7] + uint32_t(-21140));
    g_mem->write32(ctx.r[4] + uint32_t(672), ctx.r[19]);
    ctx.r[10] = 0x08bd0000u;
    ctx.r[19] = g_mem->read32(ctx.r[9] + uint32_t(4));
    ctx.r[7] = g_mem->read32(ctx.r[8] + uint32_t(-21148));
    ctx.r[9] = 0x08bd0000u;
    ctx.r[8] = g_mem->read32(ctx.r[9] + uint32_t(-21156));
    g_mem->write32(ctx.r[4] + uint32_t(640), ctx.r[14]);
    ctx.r[9] = g_mem->read32(ctx.r[10] + uint32_t(-21164));
    ctx.r[14] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[10] = g_mem->read32(ctx.r[12] + uint32_t(-21172));
    ctx.r[3] = g_mem->read32(ctx.r[21] + uint32_t(-21124));
    ctx.r[21] = 0x08bd0000u;
    ctx.r[12] = g_mem->read32(ctx.r[21] + uint32_t(-21180));
    g_mem->write32(ctx.r[4] + uint32_t(676), ctx.r[13]);
    ctx.r[13] = 0x08bd0000u;
    ctx.r[13] = ctx.r[13] + uint32_t(-21244);
    g_mem->write32(ctx.r[4] + uint32_t(720), ctx.r[5]);
    ctx.r[5] = 0x08bd0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-21196);
    g_mem->write32(ctx.r[4] + uint32_t(752), ctx.r[6]);
    ctx.r[6] = 0x08bd0000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-21204);
    g_mem->write32(ctx.r[4] + uint32_t(736), ctx.r[7]);
    ctx.r[7] = 0x08bd0000u;
    ctx.r[7] = ctx.r[7] + uint32_t(-21212);
    g_mem->write32(ctx.r[4] + uint32_t(704), ctx.r[3]);
    ctx.r[3] = 0x08bd0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-21188);
    g_mem->write32(ctx.r[4] + uint32_t(768), ctx.r[8]);
    ctx.r[8] = 0x08bd0000u;
    ctx.r[8] = ctx.r[8] + uint32_t(-21220);
    g_mem->write32(ctx.r[4] + uint32_t(784), ctx.r[9]);
    ctx.r[9] = 0x08bd0000u;
    ctx.r[9] = ctx.r[9] + uint32_t(-21228);
    g_mem->write32(ctx.r[4] + uint32_t(800), ctx.r[10]);
    ctx.r[10] = 0x08bd0000u;
    ctx.r[10] = ctx.r[10] + uint32_t(-21236);
    g_mem->write32(ctx.r[4] + uint32_t(688), ctx.r[2]);
    ctx.r[2] = ctx.r[21] + uint32_t(-21180);
    ctx.r[21] = 0x08bd0000u;
    g_mem->write32(ctx.r[4] + uint32_t(708), ctx.r[14]);
    g_mem->write32(ctx.r[4] + uint32_t(724), ctx.r[15]);
    ctx.r[14] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[15] = g_mem->read32(ctx.r[6] + uint32_t(4));
    g_mem->write32(ctx.r[4] + uint32_t(756), ctx.r[16]);
    ctx.r[5] = 0x08bd0000u;
    ctx.r[6] = 0x08bd0000u;
    ctx.r[16] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[7] = 0x08bd0000u;
    g_mem->write32(ctx.r[4] + uint32_t(692), ctx.r[11]);
    g_mem->write32(ctx.r[4] + uint32_t(740), ctx.r[17]);
    ctx.r[11] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[17] = g_mem->read32(ctx.r[8] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(-21188));
    g_mem->write32(ctx.r[4] + uint32_t(772), ctx.r[18]);
    ctx.r[21] = 0x08bd0000u;
    ctx.r[8] = 0x08bd0000u;
    ctx.r[18] = g_mem->read32(ctx.r[9] + uint32_t(4));
    g_mem->write32(ctx.r[4] + uint32_t(788), ctx.r[19]);
    ctx.r[9] = 0x08bd0000u;
    ctx.r[19] = g_mem->read32(ctx.r[10] + uint32_t(4));
    g_mem->write32(ctx.r[4] + uint32_t(804), ctx.r[20]);
    ctx.r[10] = 0x08bd0000u;
    ctx.r[20] = g_mem->read32(ctx.r[13] + uint32_t(4));
    g_mem->write32(ctx.r[4] + uint32_t(264), ctx.r[12]);
    ctx.r[13] = 0x08bd0000u;
    ctx.r[12] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(-21196));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(-21204));
    ctx.r[6] = g_mem->read32(ctx.r[7] + uint32_t(-21212));
    ctx.r[7] = g_mem->read32(ctx.r[8] + uint32_t(-21220));
    ctx.r[8] = g_mem->read32(ctx.r[9] + uint32_t(-21228));
    ctx.r[9] = g_mem->read32(ctx.r[10] + uint32_t(-21236));
    ctx.r[10] = g_mem->read32(ctx.r[13] + uint32_t(-21244));
    ctx.r[13] = g_mem->read32(ctx.r[21] + uint32_t(-21252));
    g_mem->write32(ctx.r[4] + uint32_t(268), ctx.r[11]);
    g_mem->write32(ctx.r[4] + uint32_t(312), ctx.r[5]);
    ctx.r[5] = 0x08bd0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-21268);
    g_mem->write32(ctx.r[4] + uint32_t(328), ctx.r[6]);
    ctx.r[6] = 0x08bd0000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-21276);
    g_mem->write32(ctx.r[4] + uint32_t(296), ctx.r[3]);
    ctx.r[3] = 0x08bd0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-21260);
    g_mem->write32(ctx.r[4] + uint32_t(344), ctx.r[7]);
    ctx.r[7] = 0x08bd0000u;
    ctx.r[7] = ctx.r[7] + uint32_t(-21284);
    g_mem->write32(ctx.r[4] + uint32_t(360), ctx.r[8]);
    ctx.r[8] = 0x08bd0000u;
    ctx.r[8] = ctx.r[8] + uint32_t(-21292);
    g_mem->write32(ctx.r[4] + uint32_t(376), ctx.r[9]);
    ctx.r[9] = 0x08bd0000u;
    ctx.r[9] = ctx.r[9] + uint32_t(-21300);
    g_mem->write32(ctx.r[4] + uint32_t(392), ctx.r[10]);
    ctx.r[10] = 0x08bd0000u;
    ctx.r[10] = ctx.r[10] + uint32_t(-21308);
    g_mem->write32(ctx.r[4] + uint32_t(408), ctx.r[13]);
    ctx.r[13] = 0x08bd0000u;
    ctx.r[13] = ctx.r[13] + uint32_t(-21316);
    g_mem->write32(ctx.r[4] + uint32_t(280), ctx.r[2]);
    ctx.r[2] = ctx.r[21] + uint32_t(-21252);
    ctx.r[21] = 0x08bd0000u;
    g_mem->write32(ctx.r[4] + uint32_t(300), ctx.r[14]);
    g_mem->write32(ctx.r[4] + uint32_t(316), ctx.r[15]);
    ctx.r[14] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[15] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[5] = 0x08bd0000u;
    ctx.r[6] = 0x08bd0000u;
    ctx.r[11] = g_mem->read32(ctx.r[2] + uint32_t(4));
    g_mem->write32(ctx.r[4] + uint32_t(284), ctx.r[12]);
    g_mem->write32(ctx.r[4] + uint32_t(332), ctx.r[16]);
    ctx.r[12] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(-21268));
    g_mem->write32(ctx.r[4] + uint32_t(348), ctx.r[17]);
    ctx.r[7] = 0x08bd0000u;
    ctx.r[17] = g_mem->read32(ctx.r[8] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(-21276));
    g_mem->write32(ctx.r[4] + uint32_t(364), ctx.r[18]);
    ctx.r[8] = 0x08bd0000u;
    ctx.r[18] = g_mem->read32(ctx.r[9] + uint32_t(4));
    g_mem->write32(ctx.r[4] + uint32_t(380), ctx.r[19]);
    ctx.r[9] = 0x08bd0000u;
    ctx.r[19] = g_mem->read32(ctx.r[10] + uint32_t(4));
    g_mem->write32(ctx.r[4] + uint32_t(396), ctx.r[20]);
    ctx.r[10] = 0x08bd0000u;
    ctx.r[20] = g_mem->read32(ctx.r[13] + uint32_t(4));
    ctx.r[13] = 0x08bd0000u;
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(-21260));
    ctx.r[6] = g_mem->read32(ctx.r[7] + uint32_t(-21284));
    ctx.r[7] = g_mem->read32(ctx.r[8] + uint32_t(-21292));
    ctx.r[8] = g_mem->read32(ctx.r[9] + uint32_t(-21300));
    ctx.r[9] = g_mem->read32(ctx.r[10] + uint32_t(-21308));
    ctx.r[10] = g_mem->read32(ctx.r[13] + uint32_t(-21316));
    ctx.r[13] = g_mem->read32(ctx.r[30] + uint32_t(-21324));
    ctx.r[21] = 0x08bd0000u;
    g_mem->write32(ctx.r[4] + uint32_t(412), ctx.r[11]);
    ctx.r[21] = ctx.r[21] + uint32_t(-21364);
    g_mem->write32(ctx.r[4] + uint32_t(456), ctx.r[5]);
    ctx.r[5] = 0x08bd0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-21388);
    g_mem->write32(ctx.r[4] + uint32_t(492), ctx.r[17]);
    ctx.r[17] = 0x08bd0000u;
    ctx.r[17] = ctx.r[17] + uint32_t(-21340);
    g_mem->write32(ctx.r[4] + uint32_t(424), ctx.r[2]);
    ctx.r[2] = 0x08bd0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-21372);
    g_mem->write32(ctx.r[4] + uint32_t(440), ctx.r[3]);
    ctx.r[3] = 0x08bd0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-21380);
    g_mem->write32(ctx.r[4] + uint32_t(444), ctx.r[14]);
    ctx.r[14] = ctx.r[30] + uint32_t(-21324);
    g_mem->write32(ctx.r[4] + uint32_t(476), ctx.r[16]);
    ctx.r[16] = 0x08bd0000u;
    ctx.r[16] = ctx.r[16] + uint32_t(-21332);
    g_mem->write32(ctx.r[4] + uint32_t(504), ctx.r[8]);
    ctx.r[8] = 0x08bd0000u;
    g_mem->write32(ctx.r[4] + uint32_t(508), ctx.r[18]);
    ctx.r[18] = 0x08bd0000u;
    ctx.r[18] = ctx.r[18] + uint32_t(-21348);
    g_mem->write32(ctx.r[4] + uint32_t(524), ctx.r[19]);
    ctx.r[19] = 0x08bd0000u;
    ctx.r[19] = ctx.r[19] + uint32_t(-21356);
    g_mem->write32(ctx.r[4] + uint32_t(552), ctx.r[13]);
    ctx.r[13] = 0x08bd0000u;
    ctx.r[11] = g_mem->read32(ctx.r[14] + uint32_t(4));
    g_mem->write32(ctx.r[4] + uint32_t(472), ctx.r[6]);
    ctx.r[6] = 0x08bd0000u;
    ctx.r[14] = g_mem->read32(ctx.r[17] + uint32_t(4));
    g_mem->write32(ctx.r[4] + uint32_t(488), ctx.r[7]);
    ctx.r[7] = 0x08bd0000u;
    ctx.r[17] = g_mem->read32(ctx.r[21] + uint32_t(4));
    g_mem->write32(ctx.r[4] + uint32_t(520), ctx.r[9]);
    ctx.r[21] = 0x08bd0000u;
    ctx.r[9] = 0x08bd0000u;
    g_mem->write32(ctx.r[4] + uint32_t(536), ctx.r[10]);
    ctx.r[10] = 0x08bd0000u;
    g_mem->write32(ctx.r[4] + uint32_t(540), ctx.r[20]);
    ctx.r[20] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[8] + uint32_t(-21348));
    ctx.r[8] = g_mem->read32(ctx.r[13] + uint32_t(-21372));
    ctx.r[13] = 0x08bd0000u;
    g_mem->write32(ctx.r[4] + uint32_t(428), ctx.r[12]);
    g_mem->write32(ctx.r[4] + uint32_t(460), ctx.r[15]);
    ctx.r[12] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[15] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[19] + uint32_t(4));
    ctx.r[18] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[19] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(-21332));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(-21340));
    ctx.r[6] = g_mem->read32(ctx.r[9] + uint32_t(-21356));
    ctx.r[7] = g_mem->read32(ctx.r[10] + uint32_t(-21364));
    ctx.r[9] = g_mem->read32(ctx.r[21] + uint32_t(-21380));
    ctx.r[10] = g_mem->read32(ctx.r[13] + uint32_t(-21388));
    ctx.r[21] = 0x08bd0000u;
    ctx.r[13] = g_mem->read32(ctx.r[21] + uint32_t(-21396));
    g_mem->write32(ctx.r[4] + uint32_t(556), ctx.r[11]);
    g_mem->write32(ctx.r[4] + uint32_t(648), ctx.r[8]);
    ctx.r[8] = 0x08bd0000u;
    ctx.r[8] = ctx.r[8] + uint32_t(-21436);
    g_mem->write32(ctx.r[4] + uint32_t(664), ctx.r[9]);
    ctx.r[9] = 0x08bd0000u;
    ctx.r[9] = ctx.r[9] + uint32_t(-21444);
    g_mem->write32(ctx.r[4] + uint32_t(680), ctx.r[10]);
    ctx.r[10] = 0x08bd0000u;
    ctx.r[10] = ctx.r[10] + uint32_t(-21452);
    g_mem->write32(ctx.r[4] + uint32_t(568), ctx.r[2]);
    ctx.r[2] = ctx.r[21] + uint32_t(-21396);
    ctx.r[21] = 0x08bd0000u;
    g_mem->write32(ctx.r[4] + uint32_t(584), ctx.r[3]);
    ctx.r[3] = 0x08bd0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-21404);
    g_mem->write32(ctx.r[4] + uint32_t(620), ctx.r[16]);
    g_mem->write32(ctx.r[4] + uint32_t(636), ctx.r[17]);
    ctx.r[16] = g_mem->read32(ctx.r[8] + uint32_t(4));
    ctx.r[17] = g_mem->read32(ctx.r[9] + uint32_t(4));
    ctx.r[11] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(4));
    g_mem->write32(ctx.r[4] + uint32_t(600), ctx.r[5]);
    ctx.r[5] = 0x08bd0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-21412);
    g_mem->write32(ctx.r[4] + uint32_t(616), ctx.r[6]);
    ctx.r[6] = 0x08bd0000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-21420);
    g_mem->write32(ctx.r[4] + uint32_t(632), ctx.r[7]);
    ctx.r[7] = 0x08bd0000u;
    ctx.r[7] = ctx.r[7] + uint32_t(-21428);
    g_mem->write32(ctx.r[4] + uint32_t(652), ctx.r[18]);
    ctx.r[18] = 0x08bd0000u;
    ctx.r[8] = 0x08bd0000u;
    g_mem->write32(ctx.r[4] + uint32_t(572), ctx.r[12]);
    ctx.r[9] = 0x08bd0000u;
    ctx.r[10] = 0x08bd0000u;
    ctx.r[12] = g_mem->read32(ctx.r[3] + uint32_t(4));
    g_mem->write32(ctx.r[4] + uint32_t(668), ctx.r[19]);
    ctx.r[19] = 0x08bd0000u;
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(-21404));
    ctx.r[18] = 0x08bd0000u;
    g_mem->write32(ctx.r[4] + uint32_t(588), ctx.r[14]);
    g_mem->write32(ctx.r[4] + uint32_t(604), ctx.r[15]);
    ctx.r[14] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[15] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[6] = g_mem->read32(ctx.r[21] + uint32_t(-21420));
    ctx.r[7] = g_mem->read32(ctx.r[8] + uint32_t(-21428));
    g_mem->write32(ctx.r[4] + uint32_t(684), ctx.r[20]);
    ctx.r[8] = g_mem->read32(ctx.r[9] + uint32_t(-21436));
    g_mem->write32(ctx.r[4] + uint32_t(696), ctx.r[13]);
    ctx.r[9] = g_mem->read32(ctx.r[10] + uint32_t(-21444));
    ctx.r[13] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[10] = g_mem->read32(ctx.r[18] + uint32_t(-21452));
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(-21412));
    g_mem->write32(ctx.r[4] + uint32_t(812), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(700), ctx.r[11]);
    g_mem->write32(ctx.r[4] + uint32_t(780), ctx.r[16]);
    g_mem->write32(ctx.r[4] + uint32_t(796), ctx.r[17]);
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[29] = ctx.r[29] + uint32_t(64);
    g_mem->write32(ctx.r[4] + uint32_t(712), ctx.r[3]);
    g_mem->write32(ctx.r[4] + uint32_t(716), ctx.r[12]);
    g_mem->write32(ctx.r[4] + uint32_t(728), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(732), ctx.r[13]);
    g_mem->write32(ctx.r[4] + uint32_t(760), ctx.r[6]);
    g_mem->write32(ctx.r[4] + uint32_t(764), ctx.r[14]);
    g_mem->write32(ctx.r[4] + uint32_t(744), ctx.r[7]);
    g_mem->write32(ctx.r[4] + uint32_t(748), ctx.r[15]);
    g_mem->write32(ctx.r[4] + uint32_t(776), ctx.r[8]);
    g_mem->write32(ctx.r[4] + uint32_t(792), ctx.r[9]);
    { g_mem->write32(ctx.r[4] + uint32_t(808), ctx.r[10]); return; }
}

void sub_08860b9c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08860ba4(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08860bac(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08860bb4(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08860bbc(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08860bc4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x08860bd4u; sub_0880b89c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08860be8; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08824928(ctx); return; }
L_08860be8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08860bf4(PspCpuContext& ctx) {
    ctx.r[5] = 0x08bf0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[5] = ctx.r[5] + uint32_t(-26236);
    ctx.r[4] = 0u + uint32_t(10);
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08860c14u; sub_08891c70(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-26220);
    ctx.r[4] = 0u + uint32_t(10);
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08860c2cu; sub_08891c70(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-26192);
    ctx.r[4] = 0u + uint32_t(10);
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08860c44u; sub_08891c70(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-26168);
    ctx.r[4] = 0u + uint32_t(10);
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08860c5cu; sub_08891c70(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-26144);
    ctx.r[4] = 0u + uint32_t(10);
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08860c74u; sub_08891c70(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-26116);
    ctx.r[4] = 0u + uint32_t(10);
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08860c8cu; sub_08891c70(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-26088);
    ctx.r[4] = 0u + uint32_t(10);
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08860ca4u; sub_08891c70(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-26060);
    ctx.r[4] = 0u + uint32_t(10);
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08860cbcu; sub_08891c70(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-26032);
    ctx.r[4] = 0u + uint32_t(10);
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08860cd4u; sub_08891c70(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-26004);
    ctx.r[4] = 0u + uint32_t(10);
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08860cecu; sub_08891c70(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-25976);
    ctx.r[4] = 0u + uint32_t(10);
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08860d04u; sub_08891c70(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = ctx.r[5] + uint32_t(-25948);
    ctx.r[4] = 0u + uint32_t(5);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08891c70(ctx); return; }
}

void sub_08860d24(PspCpuContext& ctx) {
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-25920);
    ctx.r[4] = 0u + uint32_t(3);
    { ctx.r[6] = 0u + uint32_t(200); sub_0889fcd0(ctx); return; }
}

void sub_08860d38(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08860d40(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-272);
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[7] = ctx.r[6] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(-25904);
    ctx.r[6] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(260), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(256), ctx.r[16]); ctx.r[31] = 0x08860d68u; sub_08b4a418(ctx); }
    ctx.r[7] = 0u + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[4] = 0u + uint32_t(20);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08860d7cu; sub_08891c70(ctx); }
    ctx.r[16] = ctx.r[29] + uint32_t(128);
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(-25896); ctx.r[31] = 0x08860d94u; sub_08b4a418(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = 0u + uint32_t(100);
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x08860da4u; sub_0889fcd0(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(-25888); ctx.r[31] = 0x08860db8u; sub_08b4a418(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = 0u + uint32_t(100);
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08860dc8u; sub_0889fcd0(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(-25880); ctx.r[31] = 0x08860ddcu; sub_08b4a418(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = 0u + uint32_t(100);
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x08860decu; sub_0889fcd0(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(-25872); ctx.r[31] = 0x08860e00u; sub_08b4a418(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = 0u + uint32_t(100);
    { ctx.r[4] = 0u + uint32_t(3); ctx.r[31] = 0x08860e10u; sub_0889fcd0(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(-25864); ctx.r[31] = 0x08860e24u; sub_08b4a418(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = 0u + uint32_t(100);
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x08860e34u; sub_0889fcd0(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(-25856); ctx.r[31] = 0x08860e48u; sub_08b4a418(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = 0u + uint32_t(100);
    { ctx.r[4] = 0u + uint32_t(5); ctx.r[31] = 0x08860e58u; sub_0889fcd0(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(-25848); ctx.r[31] = 0x08860e6cu; sub_08b4a418(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = 0u + uint32_t(100);
    { ctx.r[4] = 0u + uint32_t(6); ctx.r[31] = 0x08860e7cu; sub_0889fcd0(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(-25840); ctx.r[31] = 0x08860e90u; sub_08b4a418(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = 0u + uint32_t(9);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08860ea0u; sub_0889fcd0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(260));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(256));
    { ctx.r[29] = ctx.r[29] + uint32_t(272); return; }
}

void sub_08860eb0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-272);
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[7] = ctx.r[6] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(-25904);
    ctx.r[6] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(260), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(256), ctx.r[16]); ctx.r[31] = 0x08860ed8u; sub_08b4a418(ctx); }
    ctx.r[16] = ctx.r[29] + uint32_t(128);
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(-25832); ctx.r[31] = 0x08860ef0u; sub_08b4a418(ctx); }
    ctx.r[7] = 0u + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = 0u + 0u;
    { ctx.r[4] = 0u + uint32_t(19); ctx.r[31] = 0x08860f04u; sub_08891c70(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(-25824); ctx.r[31] = 0x08860f18u; sub_08b4a418(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = 0u + uint32_t(19);
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08860f2cu; sub_08891c70(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(260));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(256));
    { ctx.r[29] = ctx.r[29] + uint32_t(272); return; }
}

void sub_08860f3c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[4] = 0u + uint32_t(20); ctx.r[31] = 0x08860f4cu; sub_088920d8(ctx); }
    ctx.r[4] = 0u + uint32_t(19);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088920d8(ctx); return; }
}

void sub_08860f5c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(7960));
    ctx.r[2] = 0x08c00000u;
    ctx.f[13] = g_mem->readf32(ctx.r[2] + uint32_t(7964));
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08860f80u; sub_088a705c(ctx); }
    { /* nop */ ctx.r[31] = 0x08860f88u; sub_088a9c68(ctx); }
    { /* nop */ ctx.r[31] = 0x08860f90u; sub_088a80ac(ctx); }
    { /* nop */ ctx.r[31] = 0x08860f98u; sub_088918e8(ctx); }
    { /* nop */ ctx.r[31] = 0x08860fa0u; sub_089008c0(ctx); }
    { /* nop */ ctx.r[31] = 0x08860fa8u; sub_088cb228(ctx); }
    { /* nop */ ctx.r[31] = 0x08860fb0u; sub_088a33bc(ctx); }
    { /* nop */ ctx.r[31] = 0x08860fb8u; sub_0884f040(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x08860fc0u; sub_088413f8(ctx); }
    { /* nop */ ctx.r[31] = 0x08860fc8u; sub_088e6250(ctx); }
    { /* nop */ ctx.r[31] = 0x08860fd0u; sub_0885c2b0(ctx); }
    { /* nop */ ctx.r[31] = 0x08860fd8u; sub_0883b650(ctx); }
    { /* nop */ ctx.r[31] = 0x08860fe0u; sub_0883e3ac(ctx); }
    { /* nop */ ctx.r[31] = 0x08860fe8u; sub_08842d04(ctx); }
    { /* nop */ ctx.r[31] = 0x08860ff0u; sub_088318d8(ctx); }
    { /* nop */ ctx.r[31] = 0x08860ff8u; sub_0880dd7c(ctx); }
    { /* nop */ ctx.r[31] = 0x08861000u; sub_0880eaa0(ctx); }
    { /* nop */ ctx.r[31] = 0x08861008u; sub_0883f59c(ctx); }
    { /* nop */ ctx.r[31] = 0x08861010u; sub_08890a84(ctx); }
    ctx.r[4] = 0x08c20000u;
    ctx.r[5] = 0x08860000u;
    ctx.r[4] = ctx.r[4] + uint32_t(31424);
    { ctx.r[5] = ctx.r[5] + uint32_t(2972); ctx.r[31] = 0x08861024u; sub_08890aa4(ctx); }
    ctx.r[4] = 0x08860000u;
    ctx.r[5] = 0x08860000u;
    ctx.r[6] = 0x08860000u;
    ctx.r[7] = 0x08860000u;
    ctx.r[8] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(2980);
    ctx.r[5] = ctx.r[5] + uint32_t(2988);
    ctx.r[6] = ctx.r[6] + uint32_t(2996);
    { ctx.r[7] = ctx.r[7] + uint32_t(3004); ctx.r[31] = 0x0886104cu; sub_08890a9c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08846e84(ctx); return; }
}

void sub_0886105c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0886106cu; sub_08890a8c(ctx); }
    { /* nop */ ctx.r[31] = 0x08861074u; sub_08842e64(ctx); }
    { /* nop */ ctx.r[31] = 0x0886107cu; sub_0883f15c(ctx); }
    { /* nop */ ctx.r[31] = 0x08861084u; sub_0882fb7c(ctx); }
    { /* nop */ ctx.r[31] = 0x0886108cu; sub_0880d2f0(ctx); }
    { /* nop */ ctx.r[31] = 0x08861094u; sub_0880f47c(ctx); }
    { /* nop */ ctx.r[31] = 0x0886109cu; sub_08842dcc(ctx); }
    { /* nop */ ctx.r[31] = 0x088610a4u; sub_0883e400(ctx); }
    { /* nop */ ctx.r[31] = 0x088610acu; sub_0883a7cc(ctx); }
    { /* nop */ ctx.r[31] = 0x088610b4u; sub_0885c2fc(ctx); }
    { /* nop */ ctx.r[31] = 0x088610bcu; sub_088e5fd8(ctx); }
    { /* nop */ ctx.r[31] = 0x088610c4u; sub_088407f0(ctx); }
    { /* nop */ ctx.r[31] = 0x088610ccu; sub_08850214(ctx); }
    { /* nop */ ctx.r[31] = 0x088610d4u; sub_088a2f48(ctx); }
    { /* nop */ ctx.r[31] = 0x088610dcu; sub_088cb758(ctx); }
    { /* nop */ ctx.r[31] = 0x088610e4u; sub_08900be0(ctx); }
    { /* nop */ ctx.r[31] = 0x088610ecu; sub_08890bac(ctx); }
    { /* nop */ ctx.r[31] = 0x088610f4u; sub_088a8b98(ctx); }
    { /* nop */ ctx.r[31] = 0x088610fcu; sub_088a9f08(ctx); }
    { /* nop */ ctx.r[31] = 0x08861104u; sub_088a620c(ctx); }
    { /* nop */ ctx.r[31] = 0x0886110cu; sub_088a75d4(ctx); }
    { /* nop */ ctx.r[31] = 0x08861114u; sub_088a627c(ctx); }
    { /* nop */ ctx.r[31] = 0x0886111cu; sub_088a5930(ctx); }
    { /* nop */ ctx.r[31] = 0x08861124u; sub_0885c128(ctx); }
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0886112cu; sub_0885c134(ctx); }
    ctx.r[5] = 0x00020000u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] | 0xffffu;
    ctx.r[7] = ctx.r[2] + 0u;
    { ctx.r[4] = 0xf8000000u; ctx.r[31] = 0x08861144u; sub_088a74e0(ctx); }
    { /* nop */ ctx.r[31] = 0x0886114cu; sub_0892b528(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0892b5a0(ctx); return; }
}

void sub_0886115c(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(1200)))));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08861170; } }
    { /* nop */ sub_0883b89c(ctx); return; }
L_08861170:;
    { /* nop */ return; }
}

void sub_08861178(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = 0u + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(132));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088611ac; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088611a8u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(132), 0u);
L_088611ac:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(136));
    ctx.r[5] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088611d0; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088611ccu; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(136), 0u);
L_088611d0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088611e0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(132));
    if (ctx.r[4] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(136)); goto L_08861204; }
L_08861204:;
    { /* nop */ ctx.r[31] = 0x0886120cu; sub_0888cb4c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08861218u; sub_08914724(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = ctx.r[2] + 0u; if (_take) { goto L_08861284; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_08861254; } }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(232)); ctx.r[31] = 0x08861234u; sub_0888df48(ctx); }
    ctx.r[2] = ctx.r[16] + uint32_t(28);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(28));
    ctx.r[2] = ctx.r[17] + uint32_t(220);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[17] + uint32_t(220), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]);
L_08861254:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(4));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08861268; } }
    { /* nop */ ctx.r[31] = 0x08861268u; sub_0884eb8c(ctx); }
L_08861268:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08887b3c(ctx); return; }
L_08861284:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0886129c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x088612acu; sub_08861178(ctx); }
    { /* nop */ ctx.r[31] = 0x088612b4u; sub_0880e41c(ctx); }
    { /* nop */ ctx.r[31] = 0x088612bcu; sub_08842e64(ctx); }
    { /* nop */ ctx.r[31] = 0x088612c4u; sub_0884eb84(ctx); }
    { /* nop */ ctx.r[31] = 0x088612ccu; sub_08830dbc(ctx); }
    { /* nop */ ctx.r[31] = 0x088612d4u; sub_088a78c4(ctx); }
    { /* nop */ ctx.r[31] = 0x088612dcu; sub_088d9c68(ctx); }
    { /* nop */ ctx.r[31] = 0x088612e4u; sub_088cb9ec(ctx); }
    { /* nop */ ctx.r[31] = 0x088612ecu; sub_088912ec(ctx); }
    { /* nop */ ctx.r[31] = 0x088612f4u; sub_0885c344(ctx); }
    { /* nop */ ctx.r[31] = 0x088612fcu; sub_08840dd4(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = 0u + uint32_t(222);
    ctx.r[5] = 0u + uint32_t(222);
    ctx.r[6] = 0u + uint32_t(111);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); g_hle->callNid(ctx, "scePower", 0xebd177d6u); return; }
}

void sub_08861314(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08861324u; sub_08b59bf4(ctx); }
    { /* nop */ ctx.r[31] = 0x0886132cu; sub_08b59c40(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b59c8c(ctx); return; }
}

void sub_08861338(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28288));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08861360; } }
    { /* nop */ ctx.r[31] = 0x0886135cu; sub_08929910(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(28288), 0u);
L_08861360:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08861370(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x08861388u; sub_0883f734(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_088613c0; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7972));
    ctx.r[2] = 0x08c00000u;
    ctx.r[4] = 0u + uint32_t(6);
    ctx.fcr31 = (ctx.f[0] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7968));
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[16] + uint32_t(76), ctx.f[0]); if (_take) { goto L_08861408; } }
    { /* nop */ ctx.r[31] = 0x088613b8u; g_hle->callNid(ctx, "sceSuspendForUser", 0x090ccb3fu); }
    { ctx.r[2] = ctx.r[16] + 0u; goto L_0886140c; }
L_088613c0:;
    { /* nop */ ctx.r[31] = 0x088613c8u; sub_0880bb90(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088613f8; } }
    { /* nop */ ctx.r[31] = 0x088613d8u; sub_0880bb90(ctx); }
    ctx.r[3] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(7976));
    { g_mem->writef32(ctx.r[2] + uint32_t(72), ctx.f[0]); ctx.r[31] = 0x088613e8u; sub_0880bb90(ctx); }
    ctx.r[3] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(7968));
    g_mem->writef32(ctx.r[2] + uint32_t(76), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_088613f8:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_0880bb90(ctx); return; }
L_08861408:;
    ctx.r[2] = ctx.r[16] + 0u;
L_0886140c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08861420(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(192)); return; }
}

void sub_08861428(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x08861440u; sub_08b5509c(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08861448u; sub_088cad70(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08861464; } }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
L_08861464:;
    { /* nop */ ctx.r[31] = 0x0886146cu; sub_0892b610(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55140(ctx); return; }
}

void sub_08861484(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]); ctx.r[31] = 0x088614a0u; sub_08b5509c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088614acu; sub_0889f690(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = 0u + 0u; if (_take) { goto L_088614c4; } }
    { /* nop */ ctx.r[31] = 0x088614c0u; sub_0888cb4c(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
L_088614c4:;
    ctx.r[5] = ctx.r[16] + uint32_t(40);
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x088614d0u; sub_0891a7c8(ctx); }
    ctx.f[13] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(40)); ctx.r[31] = 0x088614dcu; sub_08b3fc6c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(7980));
    ctx.r[4] = ctx.r[16] + uint32_t(28);
    { ctx.f[12] = ctx.f[0] * ctx.f[12]; ctx.r[31] = 0x088614f0u; sub_0892bbe0(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088614fcu; sub_08b55140(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_08861510(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08861524u; sub_08b5509c(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0886152cu; sub_088cad70(ctx); }
    ctx.r[4] = 0u + uint32_t(2);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08861538u; sub_08b5509c(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088cbbc0(ctx); return; }
}

void sub_08861554(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x0886156cu; sub_08929c7c(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(204));
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08861590; } }
    { /* nop */ ctx.r[31] = 0x08861584u; sub_0883e138(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0886158cu; sub_08921044(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(204), 0u);
L_08861590:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08861598u; sub_08b5509c(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(200), ctx.r[2]);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(4); if (_take) { goto L_088615c0; } }
    { /* nop */ ctx.r[31] = 0x088615acu; sub_08920a10(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(200));
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088615bcu; sub_0883e0dc(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(204), ctx.r[16]);
L_088615c0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088615d4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088615e4u; sub_08929c7c(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088615f0u; sub_08b55010(ctx); }
    ctx.r[3] = 0u + uint32_t(1);
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_0886160c; } }
    { /* nop */ ctx.r[31] = 0x08861604u; sub_08b5509c(ctx); }
    { g_mem->write32(ctx.r[16] + uint32_t(236), ctx.r[2]); goto L_08861610; }
L_0886160c:;
    g_mem->write32(ctx.r[16] + uint32_t(236), 0u);
L_08861610:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08861620(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x08861634u; sub_08929c7c(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(824));
    ctx.r[5] = 0u + 0u;
    { ctx.r[4] = 0u + 0u; goto L_0886165c; }
L_08861648:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(828));
    ctx.r[3] = ctx.r[3] + uint32_t(4);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28));
    ctx.r[2] = (0u < ctx.r[2]) ? 1u : 0u;
    ctx.r[5] = ctx.r[5] + ctx.r[2];
L_0886165c:;
    ctx.r[2] = (ctx.r[4] < ctx.r[6]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[4] + uint32_t(1); if (_take) { goto L_08861648; } }
    ctx.f[0] = u32_to_f32(ctx.r[5]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.f[12] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55110(ctx); return; }
}

void sub_08861684(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0886169cu; sub_08929c7c(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088616a8u; sub_08b5506c(ctx); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(824));
    ctx.r[3] = ctx.r[16] + 0u;
    ctx.r[6] = 0u + uint32_t(-1);
    { ctx.r[5] = f32_to_u32(ctx.f[0]); goto L_088616d4; }
L_088616c0:;
    ctx.r[6] = ctx.r[4] + 0u;
    ctx.r[3] = ctx.r[3] + uint32_t(4);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28));
    ctx.r[2] = (0u < ctx.r[2]) ? 1u : 0u;
    ctx.r[5] = ctx.r[5] - ctx.r[2];
L_088616d4:;
    ctx.r[4] = ctx.r[6] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[4]) < int32_t(ctx.r[7])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[6] << 2; if (_take) { goto L_088616f0; } }
    if (int32_t(ctx.r[5]) > 0) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(828)); goto L_088616c0; }
    ctx.r[2] = ctx.r[6] << 2;
L_088616f0:;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(828));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b564e8(ctx); return; }
}

void sub_08861714(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0886172cu; sub_08929c7c(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08861738u; sub_08b5506c(ctx); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(824));
    ctx.r[3] = ctx.r[16] + 0u;
    ctx.r[6] = 0u + uint32_t(-1);
    { ctx.r[5] = f32_to_u32(ctx.f[0]); goto L_08861764; }
L_08861750:;
    ctx.r[6] = ctx.r[4] + 0u;
    ctx.r[3] = ctx.r[3] + uint32_t(4);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28));
    ctx.r[2] = (0u < ctx.r[2]) ? 1u : 0u;
    ctx.r[5] = ctx.r[5] - ctx.r[2];
L_08861764:;
    ctx.r[4] = ctx.r[6] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[4]) < int32_t(ctx.r[7])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[6] << 2; if (_take) { goto L_08861780; } }
    if (int32_t(ctx.r[5]) > 0) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(828)); goto L_08861750; }
    ctx.r[2] = ctx.r[6] << 2;
L_08861780:;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(828));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b564e8(ctx); return; }
}

void sub_088617a4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088617bcu; sub_08929c7c(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088617c8u; sub_08b5506c(ctx); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(824));
    ctx.r[3] = ctx.r[16] + 0u;
    ctx.r[6] = 0u + uint32_t(-1);
    { ctx.r[5] = f32_to_u32(ctx.f[0]); goto L_088617f4; }
L_088617e0:;
    ctx.r[6] = ctx.r[4] + 0u;
    ctx.r[3] = ctx.r[3] + uint32_t(4);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28));
    ctx.r[2] = (0u < ctx.r[2]) ? 1u : 0u;
    ctx.r[5] = ctx.r[5] - ctx.r[2];
L_088617f4:;
    ctx.r[4] = ctx.r[6] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[4]) < int32_t(ctx.r[7])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[6] << 2; if (_take) { goto L_08861810; } }
    if (int32_t(ctx.r[5]) > 0) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(828)); goto L_088617e0; }
    ctx.r[2] = ctx.r[6] << 2;
L_08861810:;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(828));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(20));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b564e8(ctx); return; }
}

void sub_08861834(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0886184cu; sub_08929c7c(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08861858u; sub_08b5506c(ctx); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(824));
    ctx.r[3] = ctx.r[16] + 0u;
    ctx.r[6] = 0u + uint32_t(-1);
    { ctx.r[5] = f32_to_u32(ctx.f[0]); goto L_08861884; }
L_08861870:;
    ctx.r[6] = ctx.r[4] + 0u;
    ctx.r[3] = ctx.r[3] + uint32_t(4);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28));
    ctx.r[2] = (0u < ctx.r[2]) ? 1u : 0u;
    ctx.r[5] = ctx.r[5] - ctx.r[2];
L_08861884:;
    ctx.r[4] = ctx.r[6] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[4]) < int32_t(ctx.r[7])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[6] << 2; if (_take) { goto L_088618a0; } }
    if (int32_t(ctx.r[5]) > 0) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(828)); goto L_08861870; }
    ctx.r[2] = ctx.r[6] << 2;
L_088618a0:;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(828));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b564e8(ctx); return; }
}

void sub_088618c4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x088618d4u; sub_08929c7c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(244));
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(244), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088618ec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886190cu; sub_08929c7c(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[16] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08861940; } }
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08861948; } }
    { /* nop */ ctx.r[31] = 0x0886192cu; sub_08b55084(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08861940u; sub_0892af60(ctx); }
L_08861940:;
    ctx.r[2] = 0u + uint32_t(16);
    g_mem->write32(ctx.r[18] + uint32_t(148), ctx.r[2]);
L_08861948:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08861960(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08861970u; sub_08929c7c(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0886197cu; sub_08b5509c(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(824));
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[3] = ctx.r[16] + 0u;
    { ctx.r[4] = 0u + 0u; goto L_088619a0; }
L_08861990:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_088619ac; } }
    ctx.r[4] = ctx.r[4] + uint32_t(1);
L_088619a0:;
    ctx.r[2] = (ctx.r[4] < ctx.r[6]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(828)); goto L_08861990; }
L_088619ac:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(148), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(1120), ctx.r[4]);
    g_mem->write32(ctx.r[16] + uint32_t(196), ctx.r[5]);
    g_mem->write32(ctx.r[16] + uint32_t(1184), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088619d0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088619e0u; sub_08929c7c(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088619ecu; sub_08b5509c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(1140), ctx.r[2]);
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x088619f8u; sub_08b55084(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(1136), ctx.r[2]);
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08861a04u; sub_089295e4(ctx); }
    ctx.r[2] = 0u + uint32_t(32);
    g_mem->write32(ctx.r[16] + uint32_t(148), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08861a1c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { ctx.r[17] = ctx.r[4] + 0u; ctx.r[31] = 0x08861a3cu; sub_08929c7c(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[17] == ctx.r[18]); g_mem->write32(ctx.r[2] + uint32_t(1184), 0u); if (_take) { goto L_08861a60; } }
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[17] != ctx.r[2]); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08861a64; } }
    { /* nop */ ctx.r[31] = 0x08861a5cu; sub_08b55054(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(1184), ctx.r[2]);
L_08861a60:;
    g_mem->write32(ctx.r[16] + uint32_t(148), ctx.r[18]);
L_08861a64:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08861a7c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08861a8cu; sub_08929c7c(ctx); }
    ctx.r[3] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[2] + uint32_t(148), ctx.r[3]);
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(1188), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08861aa8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08861ab8u; sub_08929c7c(ctx); }
    ctx.r[3] = 0u + uint32_t(8);
    g_mem->write32(ctx.r[2] + uint32_t(148), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08861acc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08861adcu; sub_08929c7c(ctx); }
    ctx.r[3] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[2] + uint32_t(148), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08861af0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08861b04u; sub_088601d4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-30184);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = ctx.r[16] + uint32_t(156);
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[5] = 0x08bf0000u;
    g_mem->write32(ctx.r[16] + uint32_t(156), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(-25816);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    { g_mem->write32(ctx.r[3] + uint32_t(4), 0u); ctx.r[31] = 0x08861b34u; sub_08860064(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7984));
    g_mem->write32(ctx.r[16] + uint32_t(1736), 0u);
    g_mem->writef32(ctx.r[16] + uint32_t(1720), ctx.f[0]);
    g_mem->write32(ctx.r[16] + uint32_t(192), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(1202), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(1203), uint8_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(248), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(821), uint8_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(1724), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(144), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(196), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(236), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(820), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(823), uint8_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08861b80(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08861b94u; sub_088601d4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-30184);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = ctx.r[16] + uint32_t(156);
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[5] = 0x08bf0000u;
    g_mem->write32(ctx.r[16] + uint32_t(156), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(-25816);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    { g_mem->write32(ctx.r[3] + uint32_t(4), 0u); ctx.r[31] = 0x08861bc4u; sub_08860064(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7988));
    g_mem->write32(ctx.r[16] + uint32_t(1736), 0u);
    g_mem->writef32(ctx.r[16] + uint32_t(1720), ctx.f[0]);
    g_mem->write32(ctx.r[16] + uint32_t(192), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(1202), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(1203), uint8_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(248), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(821), uint8_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(1724), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(144), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(196), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(236), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(820), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(823), uint8_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08861c10(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_08861c30; } }
    ctx.r[4] = 0x08c30000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(26544); if (_take) { goto L_08861c4c; } }
    { /* nop */ sub_08861b80(ctx); return; }
L_08861c30:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c30000u; if (_take) { goto L_08861c4c; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(26544); if (_take) { goto L_08861c4c; } }
    { /* nop */ sub_08860330(ctx); return; }
L_08861c4c:;
    { /* nop */ return; }
}

void sub_08861c54(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_08861c10(ctx); return; }
}

void sub_08861c60(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_08861c10(ctx); return; }
}

void sub_08861c6c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[2] = 0x08c30000u;
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25936));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(72));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08861cac; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[2] + uint32_t(520));
L_08861cac:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(132));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08861cc4; } }
    { /* nop */ ctx.r[31] = 0x08861cc0u; sub_0888cb4c(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
L_08861cc4:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(136));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08861cdc; } }
    { /* nop */ ctx.r[31] = 0x08861cd8u; sub_0888cb4c(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
L_08861cdc:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(140));
    ctx.r[6] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08861cf8; } }
    { /* nop */ ctx.r[31] = 0x08861cf4u; sub_0888cb4c(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
L_08861cf8:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->write8(ctx.r[3] + uint32_t(0), uint8_t(ctx.r[2]));
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[7] = ctx.r[19] + 0u;
    ctx.r[9] = g_mem->read32(ctx.r[16] + uint32_t(144));
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08861d20u; sub_0880e5b4(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = 0u + uint32_t(333);
    ctx.r[5] = 0u + uint32_t(333);
    ctx.r[6] = 0u + uint32_t(166);
    { ctx.r[29] = ctx.r[29] + uint32_t(32); g_hle->callNid(ctx, "scePower", 0xebd177d6u); return; }
}

void sub_08861d48(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(1200)))));
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[4] + uint32_t(144), 0u); if (_take) { goto L_08861d80; } }
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(4);
    ctx.r[6] = ctx.r[29] + uint32_t(8);
    { ctx.r[7] = ctx.r[16] + uint32_t(144); ctx.r[31] = 0x08861d78u; sub_0883aa6c(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(132)); goto L_08861da0; }
L_08861d80:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(1120));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(828));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(132));
L_08861da0:;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(136)); goto L_08861dbc; }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { bool _take = (ctx.r[3] != ctx.r[2]); /* nop */ if (_take) { goto L_08861dd4; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(136));
L_08861dbc:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_08861de0; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4));
    { bool _take = (ctx.r[3] == ctx.r[2]); /* nop */ if (_take) { goto L_08861de0; } }
L_08861dd4:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08861ddcu; sub_08861178(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_08861de0:;
    if (ctx.r[4] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(4)); goto L_08861e08; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(132));
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(4)); goto L_08861e08; }
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08861e00u; sub_0888c8f4(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(132), ctx.r[2]);
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08861e08:;
    if (ctx.r[4] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(132)); goto L_08861e30; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(136));
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(132)); goto L_08861e30; }
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08861e28u; sub_0888c8f4(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(136), ctx.r[2]);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(132));
L_08861e30:;
    if (ctx.r[4] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(136)); goto L_08861e4c; }
    { /* nop */ ctx.r[31] = 0x08861e40u; sub_0888ccac(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_08861e68; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(136));
L_08861e4c:;
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08861e68; } }
    { /* nop */ ctx.r[31] = 0x08861e5cu; sub_0888ccac(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_08861e68; } }
    ctx.r[2] = 0u + uint32_t(1);
L_08861e68:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08861e78(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(28288));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08862164; } }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x08861ea0u; sub_0892a2fc(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[17] + uint32_t(28288), ctx.r[2]); ctx.r[31] = 0x08861eacu; sub_089295e4(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(28288));
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08860000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-25800);
    ctx.r[6] = ctx.r[6] + uint32_t(-25796);
    ctx.r[8] = ctx.r[8] + uint32_t(5160);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = ctx.r[16] + 0u; ctx.r[31] = 0x08861ed4u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(28288));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08860000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-25784);
    ctx.r[6] = ctx.r[6] + uint32_t(-25776);
    ctx.r[8] = ctx.r[8] + uint32_t(5252);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = ctx.r[16] + 0u; ctx.r[31] = 0x08861efcu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(28288));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08860000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-25760);
    ctx.r[6] = ctx.r[6] + uint32_t(-25748);
    ctx.r[8] = ctx.r[8] + uint32_t(5392);
    ctx.r[7] = 0u + uint32_t(3);
    { ctx.r[9] = ctx.r[16] + 0u; ctx.r[31] = 0x08861f24u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(28288));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08860000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-25728);
    ctx.r[6] = ctx.r[6] + uint32_t(-25712);
    ctx.r[8] = ctx.r[8] + uint32_t(5460);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = ctx.r[16] + 0u; ctx.r[31] = 0x08861f4cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(28288));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08860000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-25692);
    ctx.r[6] = ctx.r[6] + uint32_t(-25672);
    ctx.r[8] = ctx.r[8] + uint32_t(5588);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = ctx.r[16] + 0u; ctx.r[31] = 0x08861f74u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(28288));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08860000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-25648);
    ctx.r[6] = ctx.r[6] + uint32_t(-25636);
    ctx.r[8] = ctx.r[8] + uint32_t(6496);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = ctx.r[16] + 0u; ctx.r[31] = 0x08861f9cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(28288));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08860000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-25616);
    ctx.r[6] = ctx.r[6] + uint32_t(-25596);
    ctx.r[8] = ctx.r[8] + uint32_t(5664);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = ctx.r[16] + 0u; ctx.r[31] = 0x08861fc4u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(28288));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08860000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-25572);
    ctx.r[6] = ctx.r[6] + uint32_t(-25556);
    ctx.r[8] = ctx.r[8] + uint32_t(5764);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = ctx.r[16] + 0u; ctx.r[31] = 0x08861fecu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(28288));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08860000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-25536);
    ctx.r[6] = ctx.r[6] + uint32_t(-25516);
    ctx.r[8] = ctx.r[8] + uint32_t(5908);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = ctx.r[16] + 0u; ctx.r[31] = 0x08862014u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(28288));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08860000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-25492);
    ctx.r[6] = ctx.r[6] + uint32_t(-25472);
    ctx.r[8] = ctx.r[8] + uint32_t(6052);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = ctx.r[16] + 0u; ctx.r[31] = 0x0886203cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(28288));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08860000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-25444);
    ctx.r[6] = ctx.r[6] + uint32_t(-25424);
    ctx.r[8] = ctx.r[8] + uint32_t(6196);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = ctx.r[16] + 0u; ctx.r[31] = 0x08862064u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(28288));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-25396);
    ctx.r[8] = 0x08860000u;
    ctx.r[6] = ctx.r[5] + 0u;
    ctx.r[8] = ctx.r[8] + uint32_t(6608);
    ctx.r[7] = 0u + uint32_t(3);
    { ctx.r[9] = ctx.r[16] + 0u; ctx.r[31] = 0x08862088u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(28288));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08860000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-25380);
    ctx.r[6] = ctx.r[6] + uint32_t(-25364);
    ctx.r[8] = ctx.r[8] + uint32_t(6780);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = ctx.r[16] + 0u; ctx.r[31] = 0x088620b0u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(28288));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-25344);
    ctx.r[8] = 0x08860000u;
    ctx.r[6] = ctx.r[5] + 0u;
    ctx.r[8] = ctx.r[8] + uint32_t(6684);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = ctx.r[16] + 0u; ctx.r[31] = 0x088620d4u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(28288));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-25332);
    ctx.r[8] = 0x08860000u;
    ctx.r[6] = ctx.r[5] + 0u;
    ctx.r[8] = ctx.r[8] + uint32_t(6860);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = ctx.r[16] + 0u; ctx.r[31] = 0x088620f8u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(28288));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-25316);
    ctx.r[8] = 0x08860000u;
    ctx.r[6] = ctx.r[5] + 0u;
    ctx.r[8] = ctx.r[8] + uint32_t(6380);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = ctx.r[16] + 0u; ctx.r[31] = 0x0886211cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(28288));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-25304);
    ctx.r[8] = 0x08860000u;
    ctx.r[6] = ctx.r[5] + 0u;
    ctx.r[8] = ctx.r[8] + uint32_t(6824);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = ctx.r[16] + 0u; ctx.r[31] = 0x08862140u; sub_0892c680(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(28288));
    ctx.r[5] = ctx.r[5] + uint32_t(-25292);
    ctx.r[8] = 0x08860000u;
    ctx.r[8] = ctx.r[8] + uint32_t(6340);
    ctx.r[9] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[5] + 0u;
    { ctx.r[7] = 0u + uint32_t(1); ctx.r[31] = 0x08862164u; sub_0892c680(ctx); }
L_08862164:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(28288)); ctx.r[31] = 0x0886216cu; sub_0892a2fc(ctx); }
    ctx.r[4] = 0x3a770000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] | 0x1143u;
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55978(ctx); return; }
}

void sub_0886218c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088621a4u; sub_08861178(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088621acu; sub_08861314(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-26004);
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088621bcu; sub_0892b5d8(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-25976);
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088621ccu; sub_0892b5d8(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-25256);
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088621dcu; sub_0892b5d8(ctx); }
    { /* nop */ ctx.r[31] = 0x088621e4u; sub_088c9308(ctx); }
    { /* nop */ ctx.r[31] = 0x088621ecu; sub_088c7d1c(ctx); }
    { /* nop */ ctx.r[31] = 0x088621f4u; sub_08b54f58(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088621fcu; sub_088d7b44(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(232));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0886222c; } }
    { /* nop */ ctx.r[31] = 0x08862210u; sub_08876c08(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(232));
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0886222c; } }
    { /* nop */ ctx.r[31] = 0x08862224u; sub_0888de48(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0886222cu; sub_08921044(ctx); }
L_0886222c:;
    { /* nop */ ctx.r[31] = 0x08862234u; sub_088d9a78(ctx); }
    { ctx.r[4] = 0u + uint32_t(10); ctx.r[31] = 0x0886223cu; sub_088cd4fc(ctx); }
    { ctx.r[4] = 0u + uint32_t(10); ctx.r[31] = 0x08862244u; sub_088920d8(ctx); }
    { /* nop */ ctx.r[31] = 0x0886224cu; sub_088aeeec(ctx); }
    { /* nop */ ctx.r[31] = 0x08862254u; sub_088aad20(ctx); }
    { /* nop */ ctx.r[31] = 0x0886225cu; sub_088c50e0(ctx); }
    { /* nop */ ctx.r[31] = 0x08862264u; sub_088e62e4(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0886226cu; sub_08861338(ctx); }
    { /* nop */ ctx.r[31] = 0x08862274u; sub_088a75d4(ctx); }
    { /* nop */ ctx.r[31] = 0x0886227cu; sub_0880b4d4(ctx); }
    { /* nop */ ctx.r[31] = 0x08862284u; sub_088a627c(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(-25228);
    ctx.r[5] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0892b5d8(ctx); return; }
}

void sub_088622a4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(240));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(244));
    g_mem->write32(ctx.r[17] + uint32_t(240), ctx.r[5]);
    ctx.r[2] = ctx.r[4] + uint32_t(-8);
    ctx.r[2] = (ctx.r[2] < uint32_t(2)) ? 1u : 0u;
    g_mem->write32(ctx.r[17] + uint32_t(252), ctx.r[3]);
    g_mem->write32(ctx.r[17] + uint32_t(244), ctx.r[6]);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[17] + uint32_t(248), ctx.r[4]); if (_take) { goto L_088622f4; } }
    ctx.r[2] = 0u + uint32_t(34);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[19] = 0u + 0u; if (_take) { goto L_088623a4; } }
L_088622f4:;
    ctx.r[2] = 0x21290000u;
    ctx.r[5] = ctx.r[2] | 0x5e92u;
    ctx.r[2] = 0u + uint32_t(34);
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[2] = (int32_t(ctx.r[4]) < 35) ? 1u : 0u; if (_take) { goto L_08862334; } }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(-1); if (_take) { goto L_08862334; } }
    ctx.r[2] = 0x097c0000u;
    ctx.r[5] = ctx.r[2] | 0x9f7fu;
    ctx.r[2] = 0u + uint32_t(8);
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(9); if (_take) { goto L_08862334; } }
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[5] = 0u + uint32_t(-1); if (_take) { goto L_08862334; } }
    ctx.r[2] = 0x3f2d0000u;
    ctx.r[5] = ctx.r[2] | 0x86e1u;
L_08862334:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(-22244));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08862344u; sub_08b55030(ctx); }
    ctx.r[4] = 0xa1150000u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[4] = ctx.r[4] | 0x3cfeu; ctx.r[31] = 0x08862358u; sub_0892b360(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x08862360u; sub_088da338(ctx); }
    { g_mem->write32(ctx.r[17] + uint32_t(1724), 0u); ctx.r[31] = 0x08862368u; sub_08b54f58(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08862370u; sub_088d8664(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(248));
    ctx.r[2] = 0u + uint32_t(34);
    { bool _take = (ctx.r[3] != ctx.r[2]); /* nop */ if (_take) { goto L_08862398; } }
    { /* nop */ ctx.r[31] = 0x08862388u; sub_08b54f58(ctx); }
    ctx.r[3] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[3] + uint32_t(7992));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08862398u; sub_088d6bf0(ctx); }
L_08862398:;
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088623a0u; sub_0892b5a8(ctx); }
    ctx.r[19] = 0u + uint32_t(1);
L_088623a4:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1724));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(34); if (_take) { goto L_08862500; } }
    { bool _take = (ctx.r[18] == ctx.r[2]); ctx.r[2] = (ctx.r[18] < uint32_t(35)) ? 1u : 0u; if (_take) { goto L_08862438; } }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(8); if (_take) { goto L_08862500; } }
    { bool _take = (ctx.r[18] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(9); if (_take) { goto L_088623d8; } }
    { bool _take = (ctx.r[18] != ctx.r[2]); ctx.r[2] = 0x08c90000u; if (_take) { goto L_08862500; } }
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(-22244)); goto L_088623ec; }
L_088623d8:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(-22244));
    ctx.r[5] = 0x097c0000u;
    { ctx.r[5] = ctx.r[5] | 0x9f7fu; goto L_08862448; }
L_088623ec:;
    ctx.r[5] = 0x3f2d0000u;
    ctx.r[5] = ctx.r[5] | 0x86e1u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088623fcu; sub_08b55030(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(164));
    { ctx.r[4] = ctx.r[16] + uint32_t(1); ctx.r[31] = 0x08862408u; sub_08b55030(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(156));
    ctx.r[4] = ctx.r[16] + uint32_t(2);
    { ctx.f[12] = float(int32_t(f32_to_u32(ctx.f[0]))); ctx.r[31] = 0x08862418u; sub_08b55648(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(160));
    ctx.r[4] = ctx.r[16] + uint32_t(3);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    { ctx.f[12] = float(int32_t(f32_to_u32(ctx.f[0]))); ctx.r[31] = 0x08862430u; sub_08b55648(ctx); }
    { /* nop */ goto L_08862468; }
L_08862438:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(-22244));
    ctx.r[5] = 0x21290000u;
    ctx.r[5] = ctx.r[5] | 0x5e92u;
L_08862448:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08862450u; sub_08b55030(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(1); ctx.r[31] = 0x08862458u; sub_08b59cd8(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(2); ctx.r[31] = 0x08862460u; sub_08b59cd8(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(3); ctx.r[31] = 0x08862468u; sub_08b59cd8(ctx); }
L_08862468:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08862470u; sub_088da338(ctx); }
    { /* nop */ ctx.r[31] = 0x08862478u; sub_089295c0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0x04f80000u; if (_take) { goto L_08862498; } }
    ctx.r[4] = ctx.r[4] | 0x2ecau;
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + uint32_t(4); ctx.r[31] = 0x08862490u; sub_0892c608(ctx); }
    { ctx.r[2] = 0u + uint32_t(1); goto L_088624ac; }
L_08862498:;
    ctx.r[4] = ctx.r[4] | 0x2ecau;
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + uint32_t(4); ctx.r[31] = 0x088624a8u; sub_0892b360(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
L_088624ac:;
    g_mem->write32(ctx.r[17] + uint32_t(1724), ctx.r[2]);
    ctx.r[2] = 0x08c90000u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-22536)); ctx.r[31] = 0x088624bcu; sub_08926cc4(ctx); }
    ctx.r[2] = 0u + uint32_t(34);
    { bool _take = (ctx.r[18] == ctx.r[2]); /* nop */ if (_take) { goto L_088624e4; } }
    { /* nop */ ctx.r[31] = 0x088624d0u; sub_08b54f58(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x088624dcu; sub_088d86fc(ctx); }
    { /* nop */ goto L_088624f8; }
L_088624e4:;
    { /* nop */ ctx.r[31] = 0x088624ecu; sub_08b54f58(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088624f8u; sub_088d6bf0(ctx); }
L_088624f8:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08862500u; sub_0892b5a8(ctx); }
L_08862500:;
    if (ctx.r[19] == 0u) { g_mem->write32(ctx.r[17] + uint32_t(148), 0u); goto L_08862508; }
L_08862508:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08862524(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[17] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(152));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088625f0; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-22536));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(8), 0u); ctx.r[31] = 0x08862560u; sub_08926c94(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_088625e4; } }
    ctx.r[8] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(164));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(9);
    { bool _take = (ctx.r[8] != ctx.r[2]); ctx.r[6] = 0u + 0u; if (_take) { goto L_08862590; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(156));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { bool _take = (ctx.r[2] == ctx.r[3]); ctx.r[3] = 0u + 0u; if (_take) { goto L_088625f4; } }
L_08862590:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(4));
    g_mem->write32(ctx.r[16] + uint32_t(164), ctx.r[8]);
    ctx.r[3] = ctx.r[2] << 2;
    g_mem->write32(ctx.r[16] + uint32_t(156), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(160), ctx.r[7]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-22536));
    ctx.r[8] = g_mem->read32(ctx.r[16] + uint32_t(240));
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    g_mem->write32(ctx.r[16] + uint32_t(176), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(9);
    { bool _take = (ctx.r[8] == ctx.r[2]); /* nop */ if (_take) { goto L_088625d4; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(244));
    g_mem->write32(ctx.r[16] + uint32_t(168), ctx.r[8]);
    g_mem->write32(ctx.r[16] + uint32_t(172), ctx.r[2]);
L_088625d4:;
    { /* nop */ ctx.r[31] = 0x088625dcu; sub_088622a4(ctx); }
    { ctx.r[3] = 0u + uint32_t(1); goto L_088625f4; }
L_088625e4:;
    g_mem->write32(ctx.r[16] + uint32_t(156), 0u);
    { g_mem->write32(ctx.r[16] + uint32_t(164), 0u); goto L_088625f4; }
L_088625f0:;
    ctx.r[3] = 0u + 0u;
L_088625f4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0886260c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = 0u + uint32_t(15);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(1200)))));
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = 0u + 0u; if (_take) { goto L_08862634; } }
    ctx.r[5] = 0u + uint32_t(4);
    ctx.r[6] = 0u + 0u;
L_08862634:;
    { /* nop */ ctx.r[31] = 0x0886263cu; sub_088622a4(ctx); }
    { /* nop */ ctx.r[31] = 0x08862644u; sub_088d28d0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(1184));
    if (ctx.r[2] != 0u) { g_mem->write32(ctx.r[16] + uint32_t(1184), 0u); goto L_08862660; }
    { /* nop */ ctx.r[31] = 0x08862658u; sub_088d2990(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(1120)); goto L_08862664; }
L_08862660:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(1120));
L_08862664:;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(828));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8)); ctx.r[31] = 0x08862678u; sub_0883aacc(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(1120));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(828));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[2] = (0u < ctx.r[2]) ? 1u : 0u;
    g_mem->write8(ctx.r[16] + uint32_t(1200), uint8_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088626a4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[3] = ctx.r[4] + uint32_t(220);
    ctx.r[2] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[4] + uint32_t(1120), ctx.r[2]);
    g_mem->write8(ctx.r[4] + uint32_t(1201), uint8_t(0u));
    g_mem->write32(ctx.r[4] + uint32_t(192), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(1184), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(1188), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(200), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(204), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(208), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(212), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(216), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(232), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(1728), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(1132), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(1136), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(1140), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(132), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(136), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(220), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    g_mem->write8(ctx.r[4] + uint32_t(1200), uint8_t(0u));
    g_mem->write32(ctx.r[4] + uint32_t(1196), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(1732), 0u); ctx.r[31] = 0x08862720u; sub_088603d0(ctx); }
    ctx.r[4] = 0x08860000u;
    ctx.r[4] = ctx.r[4] + uint32_t(644);
    { g_mem->write32(ctx.r[17] + uint32_t(252), 0u); ctx.r[31] = 0x08862730u; sub_088e0560(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08860000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-25228);
    ctx.r[6] = ctx.r[6] + uint32_t(10952);
    ctx.r[7] = ctx.r[17] + 0u;
    { ctx.r[4] = 0u + uint32_t(10); ctx.r[31] = 0x0886274cu; sub_08891c70(ctx); }
    { /* nop */ ctx.r[31] = 0x08862754u; sub_08842630(ctx); }
    { /* nop */ ctx.r[31] = 0x0886275cu; sub_0889f3d4(ctx); }
    { /* nop */ ctx.r[31] = 0x08862764u; sub_088b7298(ctx); }
    { /* nop */ ctx.r[31] = 0x0886276cu; sub_08896210(ctx); }
    { /* nop */ ctx.r[31] = 0x08862774u; sub_08841fc0(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0886277cu; sub_08861e78(ctx); }
    { /* nop */ ctx.r[31] = 0x08862784u; sub_0890258c(ctx); }
    { /* nop */ ctx.r[31] = 0x0886278cu; sub_089028b4(ctx); }
    { /* nop */ ctx.r[31] = 0x08862794u; sub_08902a4c(ctx); }
    { /* nop */ ctx.r[31] = 0x0886279cu; sub_08902bcc(ctx); }
    { /* nop */ ctx.r[31] = 0x088627a4u; sub_088c4368(ctx); }
    { /* nop */ ctx.r[31] = 0x088627acu; sub_088c7238(ctx); }
    { /* nop */ ctx.r[31] = 0x088627b4u; sub_088c66bc(ctx); }
    { /* nop */ ctx.r[31] = 0x088627bcu; sub_088c52f4(ctx); }
    { /* nop */ ctx.r[31] = 0x088627c4u; sub_088c4818(ctx); }
    { /* nop */ ctx.r[31] = 0x088627ccu; sub_088c3b40(ctx); }
    { /* nop */ ctx.r[31] = 0x088627d4u; sub_088c2cc4(ctx); }
    { /* nop */ ctx.r[31] = 0x088627dcu; sub_088c1ff4(ctx); }
    { /* nop */ ctx.r[31] = 0x088627e4u; sub_088c1ba4(ctx); }
    { /* nop */ ctx.r[31] = 0x088627ecu; sub_088c1790(ctx); }
    { /* nop */ ctx.r[31] = 0x088627f4u; sub_088bfbb4(ctx); }
    { /* nop */ ctx.r[31] = 0x088627fcu; sub_088bf484(ctx); }
    { /* nop */ ctx.r[31] = 0x08862804u; sub_088beea8(ctx); }
    { /* nop */ ctx.r[31] = 0x0886280cu; sub_088be964(ctx); }
    { /* nop */ ctx.r[31] = 0x08862814u; sub_088be064(ctx); }
    { /* nop */ ctx.r[31] = 0x0886281cu; sub_088ba568(ctx); }
    { /* nop */ ctx.r[31] = 0x08862824u; sub_088b8ef4(ctx); }
    { /* nop */ ctx.r[31] = 0x0886282cu; sub_088bc550(ctx); }
    { /* nop */ ctx.r[31] = 0x08862834u; sub_088bb780(ctx); }
    { /* nop */ ctx.r[31] = 0x0886283cu; sub_088b8218(ctx); }
    { /* nop */ ctx.r[31] = 0x08862844u; sub_088b750c(ctx); }
    { /* nop */ ctx.r[31] = 0x0886284cu; sub_088b5c28(ctx); }
    { /* nop */ ctx.r[31] = 0x08862854u; sub_088b57cc(ctx); }
    { /* nop */ ctx.r[31] = 0x0886285cu; sub_088b5248(ctx); }
    { /* nop */ ctx.r[31] = 0x08862864u; sub_088b3b68(ctx); }
    { /* nop */ ctx.r[31] = 0x0886286cu; sub_088b4cb8(ctx); }
    { /* nop */ ctx.r[31] = 0x08862874u; sub_088b2670(ctx); }
    { /* nop */ ctx.r[31] = 0x0886287cu; sub_088b0df4(ctx); }
    { /* nop */ ctx.r[31] = 0x08862884u; sub_088b081c(ctx); }
    { /* nop */ ctx.r[31] = 0x0886288cu; sub_088af748(ctx); }
    { /* nop */ ctx.r[31] = 0x08862894u; sub_088af128(ctx); }
    { /* nop */ ctx.r[31] = 0x0886289cu; sub_088ae814(ctx); }
    { /* nop */ ctx.r[31] = 0x088628a4u; sub_088aff60(ctx); }
    { /* nop */ ctx.r[31] = 0x088628acu; sub_088ae1a4(ctx); }
    { /* nop */ ctx.r[31] = 0x088628b4u; sub_088add70(ctx); }
    { /* nop */ ctx.r[31] = 0x088628bcu; sub_088ad7d4(ctx); }
    { /* nop */ ctx.r[31] = 0x088628c4u; sub_088ad0f8(ctx); }
    { /* nop */ ctx.r[31] = 0x088628ccu; sub_088ac43c(ctx); }
    { /* nop */ ctx.r[31] = 0x088628d4u; sub_088ac134(ctx); }
    { /* nop */ ctx.r[31] = 0x088628dcu; sub_088aba4c(ctx); }
    { /* nop */ ctx.r[31] = 0x088628e4u; sub_088ab014(ctx); }
    { /* nop */ ctx.r[31] = 0x088628ecu; sub_088aa6e8(ctx); }
    { /* nop */ ctx.r[31] = 0x088628f4u; sub_088bdca0(ctx); }
    { /* nop */ ctx.r[31] = 0x088628fcu; sub_088acca4(ctx); }
    { /* nop */ ctx.r[31] = 0x08862904u; sub_088a57e4(ctx); }
    { /* nop */ ctx.r[31] = 0x0886290cu; sub_088a5930(ctx); }
    { /* nop */ ctx.r[31] = 0x08862914u; sub_0885c128(ctx); }
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0886291cu; sub_0885c134(ctx); }
    ctx.r[5] = 0x00020000u;
    ctx.r[7] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[5] | 0xffffu;
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[4] = 0xf8000000u; ctx.r[31] = 0x08862934u; sub_088a74e0(ctx); }
    ctx.r[4] = 0x3a770000u;
    ctx.r[4] = ctx.r[4] | 0x1143u;
    ctx.r[5] = ctx.r[17] + uint32_t(828);
    { ctx.r[6] = 0u + uint32_t(64); ctx.r[31] = 0x08862948u; sub_088cd468(ctx); }
    ctx.r[4] = 0x08b00000u;
    g_mem->write32(ctx.r[17] + uint32_t(824), ctx.r[2]);
    ctx.r[4] = ctx.r[4] | 0x879fu;
    ctx.r[5] = ctx.r[17] + uint32_t(1088);
    { ctx.r[6] = 0u + uint32_t(8); ctx.r[31] = 0x08862960u; sub_088cd468(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(824));
    g_mem->write32(ctx.r[17] + uint32_t(1084), ctx.r[2]);
    ctx.r[8] = ctx.r[3] + uint32_t(-1);
    ctx.r[4] = ctx.r[17] + 0u;
L_08862970:;
    ctx.r[9] = 0u + 0u;
    { ctx.r[7] = 0u + 0u; goto L_088629a4; }
L_0886297c:;
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(832));
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = ctx.r[7] + uint32_t(1); if (_take) { goto L_088629a0; } }
    ctx.r[9] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(828), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(832), ctx.r[6]);
L_088629a0:;
    ctx.r[4] = ctx.r[4] + uint32_t(4);
L_088629a4:;
    ctx.r[2] = (ctx.r[7] < ctx.r[8]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(828)); goto L_0886297c; }
    { bool _take = (ctx.r[9] != 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08862970; } }
    { /* nop */ ctx.r[31] = 0x088629c0u; sub_088c7cd0(ctx); }
    { /* nop */ ctx.r[31] = 0x088629c8u; sub_088c92bc(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(152), 0u);
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088629dcu; sub_088622a4(ctx); }
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088629f4(PspCpuContext& ctx) {
    ctx.r[7] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[4] == 0u); ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(240)); if (_take) { goto L_08862a44; } }
    ctx.r[2] = 0u + uint32_t(34);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(9); if (_take) { goto L_08862a68; } }
    if (ctx.r[3] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(244)); goto L_08862a28; }
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(168));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(172));
    g_mem->write32(ctx.r[5] + uint32_t(184), ctx.r[2]);
    { g_mem->write32(ctx.r[5] + uint32_t(188), ctx.r[3]); goto L_08862a30; }
L_08862a28:;
    g_mem->write32(ctx.r[5] + uint32_t(184), ctx.r[3]);
    g_mem->write32(ctx.r[5] + uint32_t(188), ctx.r[2]);
L_08862a30:;
    ctx.r[4] = ctx.r[7] + 0u;
    ctx.r[5] = 0u + uint32_t(34);
    ctx.r[6] = 0u + 0u;
    { g_mem->write32(ctx.r[7] + uint32_t(152), 0u); goto L_08862a60; }
L_08862a44:;
    ctx.r[2] = 0u + uint32_t(34);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[4] = ctx.r[5] + 0u; if (_take) { goto L_08862a68; } }
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(184));
    ctx.r[6] = g_mem->read32(ctx.r[7] + uint32_t(188));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[7] + uint32_t(152), ctx.r[2]);
L_08862a60:;
    { /* nop */ sub_088622a4(ctx); return; }
L_08862a68:;
    { /* nop */ return; }
}

void sub_08862a70(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[6] = 0u + 0u;
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { bool _take = (ctx.r[4] == 0u); ctx.r[5] = 0u + uint32_t(7); if (_take) { goto L_08862ab0; } }
    { /* nop */ ctx.r[31] = 0x08862a94u; sub_088da310(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(8);
    ctx.r[6] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088622a4(ctx); return; }
L_08862ab0:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08862ab8u; sub_088622a4(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088da324(ctx); return; }
}

void sub_08862ac8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[5] = ctx.r[6] + 0u;
    ctx.r[6] = 0x08bf0000u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[6] = ctx.r[6] + uint32_t(-25228);
    ctx.r[19] = 0x08860000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[7] + 0u;
    { bool _take = (ctx.r[8] != ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]); if (_take) { goto L_08862b58; } }
    { /* nop */ ctx.r[31] = 0x08862b10u; sub_0892c3b8(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(1732), ctx.r[18]);
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08862b1cu; sub_08920f94(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[19] + uint32_t(10740); ctx.r[31] = 0x08862b28u; sub_0889f754(ctx); }
    { /* nop */ ctx.r[31] = 0x08862b30u; sub_08b54f58(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[19] + uint32_t(10740);
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_088d6dd0(ctx); return; }
L_08862b58:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08862b74(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-22536));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(28));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36));
    ctx.r[2] = ctx.r[2] & 0x0400u;
    { bool _take = (ctx.r[2] == 0u); ctx.f[20] = ctx.f[12]; if (_take) { goto L_08862ba8; } }
    g_mem->write8(ctx.r[16] + uint32_t(1716), uint8_t(0u));
L_08862ba8:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(168));
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(7); if (_take) { goto L_08862cac; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(240));
    { bool _take = (ctx.r[3] != ctx.r[2]); /* nop */ if (_take) { goto L_08862cac; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[2] = ctx.r[2] & 0x0400u;
    if (ctx.r[2] == 0u) { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(1716))); goto L_08862bf4; }
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(26784));
    ctx.r[2] = 0u + uint32_t(10);
    { bool _take = (ctx.r[3] != ctx.r[2]); /* nop */ if (_take) { goto L_08862c0c; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(1716)));
L_08862bf4:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c30000u; if (_take) { goto L_08862cac; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(26784));
    ctx.r[2] = 0u + uint32_t(10);
    { bool _take = (ctx.r[3] == ctx.r[2]); /* nop */ if (_take) { goto L_08862cac; } }
L_08862c0c:;
    { /* nop */ ctx.r[31] = 0x08862c14u; sub_08b59b94(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08862e10; } }
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25936));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(72));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(56)))));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08862e10; } }
    { /* nop */ ctx.r[31] = 0x08862c3cu; sub_0883f6bc(ctx); }
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08862c54; } }
    { /* nop */ ctx.r[31] = 0x08862c4cu; sub_0883f1a4(ctx); }
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_08862c6c; } }
L_08862c54:;
    { /* nop */ ctx.r[31] = 0x08862c5cu; sub_088d335c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0xde870000u; if (_take) { goto L_08862c90; } }
    { ctx.r[4] = ctx.r[4] | 0x9a82u; goto L_08862c7c; }
L_08862c6c:;
    { /* nop */ ctx.r[31] = 0x08862c74u; sub_0883f1d0(ctx); }
    { /* nop */ goto L_08862c90; }
L_08862c7c:;
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[7] = 0u + 0u;
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08862c90u; sub_088e3dec(ctx); }
L_08862c90:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08862c98u; sub_0892b5a8(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(10);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08862ca8u; sub_088622a4(ctx); }
    g_mem->write8(ctx.r[16] + uint32_t(1716), uint8_t(0u));
L_08862cac:;
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x08862cb4u; sub_0883e09c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(240));
    ctx.r[2] = 0u + uint32_t(8);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = 0u + 0u; if (_take) { goto L_08862ce4; } }
    { /* nop */ ctx.r[31] = 0x08862cccu; sub_088da16c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08862ce4; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(240));
    ctx.r[2] = 0u + uint32_t(25);
    if (ctx.r[3] != ctx.r[2]) { ctx.r[4] = 0u + 0u; goto L_08862ce4; }
L_08862ce4:;
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x08862cecu; sub_088a287c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(240));
    ctx.r[2] = 0u + uint32_t(8);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0x08c90000u; if (_take) { goto L_08862d20; } }
    { /* nop */ ctx.r[31] = 0x08862d04u; sub_088da16c(ctx); }
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08862d3c; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(240));
    ctx.r[2] = 0u + uint32_t(25);
    { bool _take = (ctx.r[3] == ctx.r[2]); /* nop */ if (_take) { goto L_08862d3c; } }
    ctx.r[2] = 0x08c90000u;
L_08862d20:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(168));
    ctx.r[2] = 0u + uint32_t(9);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08862e18; } }
    { ctx.r[2] = 0x08c90000u; goto L_08862ddc; }
L_08862d3c:;
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x08862d44u; sub_088400d8(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-25576));
    ctx.f[12] = ctx.f[20];
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[3] + uint32_t(8464), ctx.r[2]); ctx.r[31] = 0x08862d5cu; sub_088e6374(ctx); }
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x08862d64u; sub_088a62c8(ctx); }
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x08862d6cu; sub_08830878(ctx); }
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x08862d74u; sub_0880e410(ctx); }
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x08862d7cu; sub_088c9430(ctx); }
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x08862d84u; sub_088cca7c(ctx); }
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x08862d8cu; sub_0884fff0(ctx); }
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x08862d94u; sub_08842eac(ctx); }
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x08862d9cu; sub_0885c46c(ctx); }
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x08862da4u; sub_08891334(ctx); }
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x08862dacu; sub_089004c0(ctx); }
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x08862db4u; sub_088a2e08(ctx); }
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x08862dbcu; sub_08840d18(ctx); }
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x08862dc4u; sub_088a78b8(ctx); }
    ctx.f[12] = ctx.f[20];
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_0883e768(ctx); return; }
L_08862ddc:;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-25576));
    ctx.f[12] = ctx.f[20];
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[3] + uint32_t(8464), ctx.r[2]); ctx.r[31] = 0x08862df0u; sub_088e6374(ctx); }
    { /* nop */ ctx.r[31] = 0x08862df8u; sub_088cc8c4(ctx); }
    ctx.f[12] = ctx.f[20];
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08842eac(ctx); return; }
L_08862e10:;
    { g_mem->write8(ctx.r[16] + uint32_t(1716), uint8_t(ctx.r[2])); goto L_08862cac; }
L_08862e18:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[12]);
    { g_mem->write32(ctx.r[4] + uint32_t(4), 0u); return; }
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.fcr31 = (ctx.f[3] <= ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[3] = 0u + 0u; if (_take) { goto L_08862ec8; } }
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(20));
    if (ctx.r[2] != 0u) { g_mem->write32(ctx.r[4] + uint32_t(4), 0u); goto L_08862ee4; }
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(96));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8000));
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { g_mem->write32(ctx.r[4] + uint32_t(4), 0u); goto L_08862ee4; }
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(108));
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { g_mem->write32(ctx.r[4] + uint32_t(4), 0u); goto L_08862ee4; }
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(120));
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { g_mem->write32(ctx.r[4] + uint32_t(4), 0u); goto L_08862ee4; }
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(132));
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[0] = ctx.f[2] + ctx.f[12]; goto L_08862ed0; }
    { g_mem->write32(ctx.r[4] + uint32_t(4), 0u); goto L_08862ee4; }
L_08862ec8:;
    { ctx.r[3] = 0u + 0u; goto L_08862ee4; }
L_08862ed0:;
    ctx.r[3] = 0u + uint32_t(1);
    ctx.fcr31 = (ctx.f[3] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]); if (_take) { goto L_08862ec8; } }
L_08862ee4:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(0), 0u); return; }
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(0), 0u); return; }
    { /* nop */ return; }
    { /* nop */ return; }
}

void sub_08862f14(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(244));
    { bool _take = (ctx.r[3] == ctx.r[17]); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08862f64; } }
    ctx.r[2] = 0u + uint32_t(3);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08862f98; } }
    { bool _take = (ctx.r[3] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08862fc8; } }
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[4] + uint32_t(152), ctx.r[2]); ctx.r[31] = 0x08862f54u; sub_088da16c(ctx); }
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[16] + uint32_t(244), ctx.r[17]); goto L_08862fc4; }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); goto L_08862fc8; }
L_08862f64:;
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[4] + uint32_t(152), ctx.r[2]); ctx.r[31] = 0x08862f70u; sub_08892058(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08862fc8; } }
    { /* nop */ ctx.r[31] = 0x08862f80u; sub_0889f4d4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08862fc8; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(244));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write32(ctx.r[16] + uint32_t(244), ctx.r[2]); goto L_08862fc4; }
L_08862f98:;
    { g_mem->write32(ctx.r[4] + uint32_t(152), ctx.r[2]); ctx.r[31] = 0x08862fa0u; sub_088d32fc(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08862fc8; } }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(19);
    ctx.r[6] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088622a4(ctx); return; }
L_08862fc4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_08862fc8:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08862fd8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { g_mem->write32(ctx.r[4] + uint32_t(152), ctx.r[17]); ctx.r[31] = 0x08863000u; sub_088d32fc(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_088631a0; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(244));
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = (ctx.r[3] < uint32_t(4)) ? 1u : 0u; if (_take) { goto L_08863098; } }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(5); if (_take) { goto L_08863034; } }
    { bool _take = (ctx.r[3] == ctx.r[17]); ctx.r[2] = (ctx.r[3] < uint32_t(2)) ? 1u : 0u; if (_take) { goto L_0886306c; } }
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08863084; } }
    { /* nop */ goto L_0886305c; }
L_08863034:;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = (ctx.r[3] < uint32_t(5)) ? 1u : 0u; if (_take) { goto L_0886310c; } }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(6); if (_take) { goto L_088630e0; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(999); if (_take) { goto L_0886314c; } }
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_088631a4; } }
    { ctx.r[2] = 0x08c00000u; goto L_08863174; }
L_0886305c:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08863064u; sub_0886115c(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(244)); goto L_08863090; }
L_0886306c:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08863074u; sub_08861d48(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_088631a4; } }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(244)); goto L_08863090; }
L_08863084:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0886308cu; sub_088611e0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(244));
L_08863090:;
    { ctx.r[2] = ctx.r[2] + uint32_t(1); goto L_0886316c; }
L_08863098:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(232)); ctx.r[31] = 0x088630a0u; sub_0888de98(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_088631a4; } }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088630b0u; sub_08861c6c(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088630b8u; sub_0880bed4(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088630c0u; sub_0880d800(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(8004));
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x088630d0u; sub_088c9430(ctx); }
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x088630d8u; sub_088cca7c(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(244)); goto L_08863090; }
L_088630e0:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(232)); ctx.r[31] = 0x088630e8u; sub_0888de98(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_088631a4; } }
    { /* nop */ ctx.r[31] = 0x088630f8u; sub_08846f54(ctx); }
    { /* nop */ ctx.r[31] = 0x08863100u; sub_08840884(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(244));
    { g_mem->write32(ctx.r[16] + uint32_t(1192), 0u); goto L_08863090; }
L_0886310c:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(232)); ctx.r[31] = 0x08863114u; sub_0888de98(ctx); }
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[16] + uint32_t(1192), 0u); goto L_088631a0; }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(1192));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8008));
    ctx.f[0] = ctx.f[0] + ctx.f[20];
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[16] + uint32_t(1192), ctx.f[0]); if (_take) { goto L_088631a0; } }
    { /* nop */ ctx.r[31] = 0x08863144u; sub_0883b340(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(244)); goto L_08863090; }
L_0886314c:;
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x08863154u; sub_08842eac(ctx); }
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x0886315cu; sub_0883e09c(ctx); }
    { /* nop */ ctx.r[31] = 0x08863164u; sub_0883dd50(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(999); if (_take) { goto L_088631a0; } }
L_0886316c:;
    { g_mem->write32(ctx.r[16] + uint32_t(244), ctx.r[2]); goto L_088631a0; }
L_08863174:;
    { ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(8012)); ctx.r[31] = 0x0886317cu; sub_088e467c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.r[5] = 0u + uint32_t(6);
    ctx.r[6] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_088622a4(ctx); return; }
L_088631a0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_088631a4:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088631b8(PspCpuContext& ctx) {
    { g_mem->write32(ctx.r[4] + uint32_t(152), 0u); return; }
}

void sub_088631c0(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088631c8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[17]);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(244));
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_0886325c; } }
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08863208; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_08863280; } }
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(72)); if (_take) { goto L_08863320; } }
    { /* nop */ goto L_08863298; }
L_08863208:;
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x08863210u; sub_0880bbbc(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08863218u; sub_08b59db8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(132));
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(1140)); goto L_08863230; }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0886322cu; sub_08861178(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(1140));
L_08863230:;
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x0886323cu; sub_0888c8f4(ctx); }
    { g_mem->write32(ctx.r[17] + uint32_t(132), ctx.r[2]); ctx.r[31] = 0x08863244u; sub_08842e64(ctx); }
    ctx.r[5] = 0u + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(232));
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08863254u; sub_0888e0c0(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(244)); goto L_0886328c; }
L_0886325c:;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(132));
    { bool _take = (ctx.r[4] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(72)); if (_take) { goto L_08863320; } }
    { /* nop */ ctx.r[31] = 0x08863270u; sub_0888ccac(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(72)); if (_take) { goto L_08863320; } }
    { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(244)); goto L_0886328c; }
L_08863280:;
    { /* nop */ ctx.r[31] = 0x08863288u; sub_088611e0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(244));
L_0886328c:;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write32(ctx.r[17] + uint32_t(244), ctx.r[2]); goto L_0886331c; }
L_08863298:;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(132)); ctx.r[31] = 0x088632a0u; sub_0888cb4c(ctx); }
    ctx.r[5] = ctx.r[2] + uint32_t(40);
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088632b0u; sub_0891a7c8(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    { ctx.f[13] = g_mem->readf32(ctx.r[29] + uint32_t(32)); ctx.r[31] = 0x088632bcu; sub_08b3fc6c(ctx); }
    ctx.f[12] = ctx.f[0];
    ctx.r[4] = ctx.r[16] + uint32_t(28);
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088632ccu; sub_0880be94(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(232)); ctx.r[31] = 0x088632d4u; sub_0888de98(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(72)); if (_take) { goto L_08863320; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(232));
    ctx.r[5] = 0x08860000u;
    ctx.r[5] = ctx.r[5] + uint32_t(3012);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088632f0u; sub_0888e0c0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(1136));
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(-1); ctx.r[31] = 0x08863300u; sub_0892b370(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(1136)); ctx.r[31] = 0x08863308u; sub_08929910(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(1136), 0u);
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = 0u + uint32_t(7);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x0886331cu; sub_088622a4(ctx); }
L_0886331c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(72));
L_08863320:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_08863330(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->write32(ctx.r[4] + uint32_t(152), 0u); ctx.r[31] = 0x08863350u; sub_088d32fc(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088633c4; } }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(1192));
    ctx.f[12] = ctx.f[20];
    ctx.f[0] = ctx.f[0] + ctx.f[20];
    { g_mem->writef32(ctx.r[16] + uint32_t(1192), ctx.f[0]); ctx.r[31] = 0x0886336cu; sub_08862b74(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(244));
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08863388; } }
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088633c8; } }
    { ctx.r[2] = 0x08c00000u; goto L_08863390; }
L_08863388:;
    { g_mem->write32(ctx.r[16] + uint32_t(244), ctx.r[2]); goto L_088633c4; }
L_08863390:;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(1192));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8016));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(14);
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[6] = 0u + 0u; if (_take) { goto L_088633c4; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_088622a4(ctx); return; }
L_088633c4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_088633c8:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088633d8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->write32(ctx.r[4] + uint32_t(152), 0u); ctx.r[31] = 0x088633f0u; sub_088d32fc(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08863448; } }
    { /* nop */ ctx.r[31] = 0x08863400u; sub_089008a0(ctx); }
    { /* nop */ ctx.r[31] = 0x08863408u; sub_0883c020(ctx); }
    { /* nop */ ctx.r[31] = 0x08863410u; sub_08842e64(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08863418u; sub_0886129c(ctx); }
    ctx.r[5] = 0u + 0u;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08863424u; sub_0883fd7c(ctx); }
    { /* nop */ ctx.r[31] = 0x0886342cu; sub_088e5fd8(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(5);
    ctx.r[6] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088622a4(ctx); return; }
L_08863448:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08863454(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[2] = 0u + uint32_t(3);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[20]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(244));
    { bool _take = (ctx.r[3] == ctx.r[2]); g_mem->write32(ctx.r[4] + uint32_t(152), ctx.r[5]); if (_take) { goto L_0886359c; } }
    ctx.r[2] = (ctx.r[3] < uint32_t(4)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(5); if (_take) { goto L_088634b0; } }
    { bool _take = (ctx.r[3] == ctx.r[5]); ctx.r[2] = (ctx.r[3] < uint32_t(2)) ? 1u : 0u; if (_take) { goto L_088634e4; } }
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0886358c; } }
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(244)); goto L_088634dc; }
L_088634b0:;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = (ctx.r[3] < uint32_t(5)) ? 1u : 0u; if (_take) { goto L_088636b8; } }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(6); if (_take) { goto L_0886368c; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); /* nop */ if (_take) { goto L_088636f0; } }
    ctx.r[2] = 0u + uint32_t(999);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32)); if (_take) { goto L_0886379c; } }
    { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(1202))))); goto L_08863700; }
L_088634dc:;
    { g_mem->write8(ctx.r[4] + uint32_t(1200), uint8_t(0u)); goto L_08863580; }
L_088634e4:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(1202)))));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(1128)); goto L_0886350c; }
    ctx.r[4] = 0x56fd0000u;
    ctx.r[4] = ctx.r[4] | 0xe49eu;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08863504u; sub_088cd468(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_08863518; }
L_0886350c:;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(1088));
L_08863518:;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(276));
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(256));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(132));
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[17] + uint32_t(200), ctx.r[3]); if (_take) { goto L_08863540; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { bool _take = (ctx.r[2] == ctx.r[16]); /* nop */ if (_take) { goto L_08863540; } }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08863540u; sub_08861178(ctx); }
L_08863540:;
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(132)); if (_take) { goto L_08863564; } }
    { bool _take = (ctx.r[4] != 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_0886356c; } }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x0886355cu; sub_0888c8f4(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(132), ctx.r[2]);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(132));
L_08863564:;
    { bool _take = (ctx.r[4] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32)); if (_take) { goto L_0886379c; } }
L_0886356c:;
    { /* nop */ ctx.r[31] = 0x08863574u; sub_0888ccac(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32)); if (_take) { goto L_0886379c; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(244));
L_08863580:;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
L_08863584:;
    { g_mem->write32(ctx.r[17] + uint32_t(244), ctx.r[2]); goto L_08863798; }
L_0886358c:;
    { /* nop */ ctx.r[31] = 0x08863594u; sub_088611e0(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(244)); goto L_08863580; }
L_0886359c:;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(232)); ctx.r[31] = 0x088635a4u; sub_0888de98(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32)); if (_take) { goto L_0886379c; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(200));
    if (ctx.r[2] == 0u) { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(1202))))); goto L_088635d8; }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x088635c0u; sub_08920a10(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(200));
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088635d0u; sub_0883e0dc(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(204), ctx.r[16]);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(1202)))));
L_088635d8:;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1128)); goto L_088635fc; }
    ctx.r[4] = 0x56fd0000u;
    ctx.r[4] = ctx.r[4] | 0xe49eu;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x088635f4u; sub_088cd468(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_08863608; }
L_088635fc:;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(1088));
L_08863608:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(132));
    ctx.r[18] = g_mem->read32(ctx.r[2] + uint32_t(264));
    { bool _take = (ctx.r[4] == 0u); ctx.r[19] = 0u + 0u; if (_take) { goto L_08863624; } }
    { /* nop */ ctx.r[31] = 0x08863620u; sub_0888cb4c(ctx); }
    ctx.r[19] = ctx.r[2] + 0u;
L_08863624:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(136));
    { bool _take = (ctx.r[4] == 0u); ctx.r[16] = 0u + 0u; if (_take) { goto L_0886363c; } }
    { /* nop */ ctx.r[31] = 0x08863638u; sub_0888cb4c(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
L_0886363c:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(140));
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_08863650; } }
    { /* nop */ ctx.r[31] = 0x08863650u; sub_0888cb4c(ctx); }
L_08863650:;
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[7] = ctx.r[18] + 0u;
    ctx.r[8] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0886366cu; sub_0880e5b4(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(8020));
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x0886367cu; sub_088c9430(ctx); }
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x08863684u; sub_088cca7c(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(244)); goto L_08863580; }
L_0886368c:;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(232)); ctx.r[31] = 0x08863694u; sub_0888de98(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32)); if (_take) { goto L_0886379c; } }
    { /* nop */ ctx.r[31] = 0x088636a4u; sub_08846f54(ctx); }
    { /* nop */ ctx.r[31] = 0x088636acu; sub_08840884(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(244));
    { g_mem->write32(ctx.r[17] + uint32_t(1192), 0u); goto L_08863580; }
L_088636b8:;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(232)); ctx.r[31] = 0x088636c0u; sub_0888de98(ctx); }
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[17] + uint32_t(1192), 0u); goto L_08863798; }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(1192));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8024));
    ctx.f[0] = ctx.f[0] + ctx.f[20];
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[17] + uint32_t(1192), ctx.f[0]); if (_take) { goto L_08863798; } }
    { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(244)); goto L_08863580; }
L_088636f0:;
    { /* nop */ ctx.r[31] = 0x088636f8u; sub_08842eac(ctx); }
    { ctx.r[2] = 0u + uint32_t(999); goto L_08863584; }
L_08863700:;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(1128)); goto L_08863738; }
    ctx.r[4] = 0x56fd0000u;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = 0u + uint32_t(1);
    { ctx.r[4] = ctx.r[4] | 0xe49eu; ctx.r[31] = 0x0886371cu; sub_088cd468(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(260)); ctx.r[31] = 0x08863728u; sub_088cad70(ctx); }
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08863730u; sub_088a4e00(ctx); }
    { /* nop */ goto L_08863750; }
L_08863738:;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(1088));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(260)); ctx.r[31] = 0x0886374cu; sub_088cad70(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
L_08863750:;
    { bool _take = (ctx.r[16] == 0u); ctx.r[5] = 0x9f790000u; if (_take) { goto L_08863768; } }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] | 0x558fu;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08863768u; sub_088cbbc0(ctx); }
L_08863768:;
    ctx.r[2] = 0x08c00000u;
    { ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(8028)); ctx.r[31] = 0x08863774u; sub_088e467c(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8032));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = 0u + uint32_t(24);
    g_mem->writef32(ctx.r[3] + uint32_t(288), ctx.f[0]);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08863798u; sub_088622a4(ctx); }
L_08863798:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
L_0886379c:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_088637b8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(152), 0u);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-22536));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(8), 0u); ctx.r[31] = 0x088637ecu; sub_08926c94(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(176));
    g_mem->write32(ctx.r[16] + uint32_t(160), ctx.r[3]);
    ctx.r[3] = 0x08000000u;
    g_mem->write32(ctx.r[16] + uint32_t(156), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(164), ctx.r[5]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_08863838; } }
    { bool _take = (ctx.r[5] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08863838; } }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(168));
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(172));
    { g_mem->write32(ctx.r[16] + uint32_t(176), 0u); ctx.r[31] = 0x08863834u; sub_088622a4(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
L_08863838:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08863844(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-128);
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[31]);
    ctx.r[2] = 0x08c20000u;
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(112), ctx.f[20]);
    g_mem->writef32(ctx.r[29] + uint32_t(116), ctx.f[21]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(21760));
    ctx.r[2] = 0x08c30000u;
    g_mem->writef32(ctx.r[2] + uint32_t(25996), ctx.f[12]);
    { ctx.f[20] = ctx.f[12] * ctx.f[0]; ctx.r[31] = 0x08863874u; sub_08862524(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-22536));
    ctx.f[12] = ctx.f[20];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(28)); ctx.r[31] = 0x08863888u; sub_088d3484(ctx); }
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x08863890u; sub_088e4d14(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(232));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08863990; } }
    ctx.f[21] = g_mem->readf32(ctx.r[2] + uint32_t(8036));
    ctx.r[4] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[21]);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x088638b4u; sub_0880bdec(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(12); if (_take) { goto L_08863a30; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(240));
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.f[12] = ctx.f[20]; if (_take) { goto L_08863a30; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088638d8u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08863934; } }
    { ctx.r[5] = ctx.r[29] + uint32_t(32); ctx.r[31] = 0x088638e8u; sub_089127b0(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(80));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(68));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(72));
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    ctx.f[3] = -ctx.f[3];
    ctx.f[2] = -ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(84));
    ctx.f[1] = -ctx.f[1];
    ctx.r[4] = ctx.r[29] + uint32_t(12);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(88));
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[2]);
    { g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[1]); ctx.r[31] = 0x0886392cu; sub_0891b584(ctx); }
    { ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0)); goto L_08863964; }
L_08863934:;
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0886393cu; sub_0880bdec(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(20), 0u);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
L_08863964:;
    ctx.r[2] = ctx.r[16] + uint32_t(220);
    g_mem->writef32(ctx.r[16] + uint32_t(220), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
L_0886397c:;
    ctx.f[12] = ctx.f[20];
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(232));
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[6] = ctx.r[29] + uint32_t(12); ctx.r[31] = 0x08863990u; sub_0888de88(ctx); }
L_08863990:;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(1196));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(240));
    ctx.f[0] = ctx.f[0] + ctx.f[20];
    ctx.r[2] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    g_mem->writef32(ctx.r[16] + uint32_t(1196), ctx.f[0]);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(260));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(256));
    ctx.r[2] = ctx.r[4] & 0x0001u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[5] + 0u; if (_take) { goto L_088639d0; } }
    ctx.r[2] = uint32_t(int32_t(ctx.r[4]) >> 1);
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
L_088639d0:;
    ctx.f[12] = ctx.f[20];
    ctx.r[4] = uint32_t(int32_t(ctx.r[4]) >> 1);
    { uint32_t _tgt = ctx.r[3]; ctx.r[4] = ctx.r[16] + ctx.r[4]; ctx.r[31] = 0x088639e0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(240));
    ctx.r[2] = 0u + uint32_t(34);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(100)); if (_take) { goto L_08863a50; } }
    { /* nop */ ctx.r[31] = 0x088639f8u; g_hle->callNid(ctx, "sceUmdUser", 0x6b4a146cu); }
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(100)); if (_take) { goto L_08863a50; } }
    { /* nop */ ctx.r[31] = 0x08863a0cu; g_hle->callNid(ctx, "sceUmdUser", 0x6b4a146cu); }
    ctx.r[2] = ctx.r[2] & 0x0008u;
    if (ctx.r[2] != 0u) { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(100)); goto L_08863a50; }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(34);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08863a28u; sub_088622a4(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(100)); goto L_08863a50; }
L_08863a30:;
    ctx.r[2] = ctx.r[16] + uint32_t(220);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(220));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[2]); goto L_0886397c; }
L_08863a50:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(96));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(116));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(112));
    { ctx.r[29] = ctx.r[29] + uint32_t(128); return; }
}

void sub_08863a64(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(244));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x08c90000u; if (_take) { goto L_08863a94; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-22536));
    ctx.r[3] = 0x08180000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = 0u + 0u; if (_take) { goto L_08863a94; } }
    { ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(248)); sub_088622a4(ctx); return; }
L_08863a94:;
    { /* nop */ return; }
}

void sub_08863a9c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(244));
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[4] + uint32_t(152), ctx.r[3]); if (_take) { goto L_08863acc; } }
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08863b80; } }
    { ctx.r[2] = 0x08c90000u; goto L_08863aec; }
L_08863acc:;
    { /* nop */ ctx.r[31] = 0x08863ad4u; sub_0889fec4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08863b80; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(244));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write32(ctx.r[16] + uint32_t(244), ctx.r[2]); goto L_08863b7c; }
L_08863aec:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-22536));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(28));
    ctx.r[2] = 0x40000000u;
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(28));
    ctx.r[3] = ctx.r[3] | 0x0018u;
    ctx.r[4] = ctx.r[4] & ctx.r[2];
    { bool _take = (ctx.r[4] == 0u); g_mem->write16(ctx.r[5] + uint32_t(4), uint16_t(ctx.r[3])); if (_take) { goto L_08863b24; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(1120));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(28)); goto L_08863b28; }
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write32(ctx.r[16] + uint32_t(1120), ctx.r[2]);
L_08863b24:;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(28));
L_08863b28:;
    ctx.r[3] = 0x10000000u;
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(24)); goto L_08863b5c; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(824));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(1120));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(24)); goto L_08863b5c; }
    ctx.r[2] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(1120), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(24));
L_08863b5c:;
    ctx.r[3] = 0x00080000u;
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08863b80; } }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0886260c(ctx); return; }
L_08863b7c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08863b80:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08863b8c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { g_mem->write32(ctx.r[4] + uint32_t(152), ctx.r[17]); ctx.r[31] = 0x08863bb4u; sub_088d32fc(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08863cec; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(244));
    { bool _take = (ctx.r[3] == ctx.r[17]); ctx.f[12] = ctx.f[20]; if (_take) { goto L_08863cac; } }
    if (ctx.r[3] == 0u) { ctx.r[17] = 0x08c90000u; goto L_08863be4; }
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08863cf0; } }
    { /* nop */ goto L_08863cc8; }
L_08863be4:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-22536));
    ctx.f[12] = ctx.f[20];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(28)); ctx.r[31] = 0x08863bf4u; sub_088a51e0(ctx); }
    ctx.f[12] = ctx.f[20];
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08863c00u; sub_08862b74(ctx); }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(1201)))));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08863c60; } }
    { /* nop */ ctx.r[31] = 0x08863c14u; sub_088a4f14(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-22536)); if (_take) { goto L_08863c34; } }
    ctx.r[3] = 0x08100000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08863cec; } }
L_08863c34:;
    ctx.r[4] = 0x18970000u;
    g_mem->write8(ctx.r[16] + uint32_t(1201), uint8_t(0u));
    ctx.r[4] = ctx.r[4] | 0xc6ebu;
    ctx.r[5] = 0u + 0u;
    g_mem->write8(ctx.r[16] + uint32_t(1202), uint8_t(0u));
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08863c50u; sub_0892c608(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(244));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write32(ctx.r[16] + uint32_t(244), ctx.r[2]); goto L_08863ce8; }
L_08863c60:;
    { /* nop */ ctx.r[31] = 0x08863c68u; sub_088a4f14(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-22536)); if (_take) { goto L_08863c88; } }
    ctx.r[3] = 0x08100000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08863cec; } }
L_08863c88:;
    { g_mem->write8(ctx.r[16] + uint32_t(1202), uint8_t(0u)); goto L_08863cc8; }
L_08863c90:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.r[6] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_088622a4(ctx); return; }
L_08863cac:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08862b74(ctx); return; }
L_08863cc8:;
    { /* nop */ ctx.r[31] = 0x08863cd0u; sub_088a4e4c(ctx); }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(1203)))));
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(28); if (_take) { goto L_08863c90; } }
    { ctx.r[5] = 0u + uint32_t(30); goto L_08863c90; }
L_08863ce8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_08863cec:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08863cf0:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08863d00(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08863d14u; g_hle->callNid(ctx, "sceUmdUser", 0x6b4a146cu); }
    ctx.r[2] = ctx.r[2] & 0x0002u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c90000u; if (_take) { goto L_08863dec; } }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[2] = 0u + uint32_t(2);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(168));
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(7); if (_take) { goto L_08863e00; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(248));
    if (ctx.r[3] != ctx.r[2]) { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(248)); goto L_08863e04; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(152));
    if (ctx.r[2] == 0u) { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(248)); goto L_08863e04; }
    { /* nop */ ctx.r[31] = 0x08863d54u; sub_08b59b94(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c30000u; if (_take) { goto L_08863e14; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25936));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(72));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(56)))));
    if (ctx.r[2] != 0u) { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(248)); goto L_08863e18; }
    { /* nop */ ctx.r[31] = 0x08863d78u; sub_0883f6bc(ctx); }
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08863d90; } }
    { /* nop */ ctx.r[31] = 0x08863d88u; sub_0883f1a4(ctx); }
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_08863da8; } }
L_08863d90:;
    { /* nop */ ctx.r[31] = 0x08863d98u; sub_088d335c(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[4] = ctx.r[16] + 0u; goto L_08863dd4; }
    { ctx.r[4] = 0xde870000u; goto L_08863db8; }
L_08863da8:;
    { /* nop */ ctx.r[31] = 0x08863db0u; sub_0883f1d0(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; goto L_08863dd4; }
L_08863db8:;
    ctx.r[4] = ctx.r[4] | 0x9a82u;
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[7] = 0u + 0u;
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08863dd0u; sub_088e3dec(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
L_08863dd4:;
    ctx.r[5] = 0u + uint32_t(10);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08863de0u; sub_088622a4(ctx); }
    ctx.r[2] = 0u + uint32_t(7);
    g_mem->write32(ctx.r[16] + uint32_t(248), ctx.r[2]);
    g_mem->write8(ctx.r[16] + uint32_t(1716), uint8_t(0u));
L_08863dec:;
    g_mem->write32(ctx.r[16] + uint32_t(152), 0u);
L_08863df0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08863e00:;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(248));
L_08863e04:;
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(252));
    ctx.r[4] = ctx.r[16] + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(1716), uint8_t(0u)); goto L_08863e28; }
L_08863e14:;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(248));
L_08863e18:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(1716), uint8_t(ctx.r[2]));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = 0u + 0u;
L_08863e28:;
    { /* nop */ ctx.r[31] = 0x08863e30u; sub_088622a4(ctx); }
    { g_mem->write32(ctx.r[16] + uint32_t(152), 0u); goto L_08863df0; }
}

void sub_08863e38(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->write32(ctx.r[4] + uint32_t(152), ctx.r[2]); ctx.r[31] = 0x08863e5cu; sub_088d32fc(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08863f0c; } }
    ctx.f[12] = ctx.f[20];
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08863e70u; sub_08862b74(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-22536));
    ctx.r[3] = 0x08000000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0x45f60000u; if (_take) { goto L_08863ea8; } }
    ctx.r[4] = ctx.r[4] | 0xe5b6u;
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08863ea8u; sub_088e3dec(ctx); }
L_08863ea8:;
    { /* nop */ ctx.r[31] = 0x08863eb0u; sub_088da16c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08863f0c; } }
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x08863ec0u; sub_0883e09c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(148));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = ctx.r[3] & 0x0001u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(27); if (_take) { goto L_08863ee8; } }
    ctx.r[2] = ctx.r[3] & 0x0002u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[3] & 0x0008u; if (_take) { goto L_08863f00; } }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(28);
L_08863ee8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.r[6] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_088622a4(ctx); return; }
L_08863f00:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(31); if (_take) { goto L_08863ee8; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08863f0c:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08863f1c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(244));
    ctx.r[2] = (ctx.r[3] < uint32_t(7)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08864134; } }
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[3] = 0x08bd0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-20892);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x08863f54u: goto L_08863f54; case 0x08863f5cu: goto L_08863f5c; case 0x08863fd0u: goto L_08863fd0; case 0x08864020u: goto L_08864020; case 0x08864068u: goto L_08864068; case 0x088640a0u: goto L_088640a0; case 0x088640dcu: goto L_088640dc; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_08863f54:;
    { ctx.r[2] = 0u + uint32_t(1); goto L_08864130; }
L_08863f5c:;
    { /* nop */ ctx.r[31] = 0x08863f64u; sub_08892058(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08864138; } }
    { /* nop */ ctx.r[31] = 0x08863f74u; sub_0889fec4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08864138; } }
    ctx.r[4] = 0xac530000u;
    { ctx.r[4] = ctx.r[4] | 0x0fdfu; ctx.r[31] = 0x08863f88u; sub_08b59cf4(ctx); }
    ctx.r[4] = 0xa4160000u;
    { ctx.r[4] = ctx.r[4] | 0x0edbu; ctx.r[31] = 0x08863f94u; sub_08b59d28(ctx); }
    ctx.r[4] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(248));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08864124; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(252));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08864124; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(244));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(244), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(-25696));
    { g_mem->write8(ctx.r[3] + uint32_t(56), uint8_t(ctx.r[2])); goto L_08864134; }
L_08863fd0:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(248));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08864138; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    if (ctx.r[2] == 0u) { ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_0886413c; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(252));
    if (ctx.r[2] == 0u) { ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_0886413c; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    if (ctx.r[2] == 0u) { ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_0886413c; }
    { g_mem->write32(ctx.r[4] + uint32_t(1720), 0u); ctx.r[31] = 0x08864018u; sub_08860bf4(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(244)); goto L_088640d4; }
L_08864020:;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(1720));
    ctx.f[0] = ctx.f[0] + ctx.f[12];
    { g_mem->writef32(ctx.r[4] + uint32_t(1720), ctx.f[0]); ctx.r[31] = 0x08864030u; sub_08892058(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08864138; } }
    { /* nop */ ctx.r[31] = 0x08864040u; sub_0889fec4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08864138; } }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08864050u; sub_08860d38(ctx); }
    { /* nop */ ctx.r[31] = 0x08864058u; sub_088cd308(ctx); }
    { /* nop */ ctx.r[31] = 0x08864060u; sub_088cd5d8(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(244)); goto L_088640d4; }
L_08864068:;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(1720));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8040));
    ctx.f[0] = ctx.f[0] + ctx.f[12];
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[4] + uint32_t(1720), ctx.f[0]); if (_take) { goto L_08864134; } }
    { /* nop */ ctx.r[31] = 0x08864090u; sub_08861314(ctx); }
    { ctx.r[4] = 0u + uint32_t(999); ctx.r[31] = 0x08864098u; sub_088920d8(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(244)); goto L_088640d4; }
L_088640a0:;
    { /* nop */ ctx.r[31] = 0x088640a8u; sub_08892058(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08864138; } }
    { /* nop */ ctx.r[31] = 0x088640b8u; sub_0889fec4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08864138; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    { g_mem->write8(ctx.r[2] + uint32_t(56), uint8_t(0u)); ctx.r[31] = 0x088640d0u; sub_088d399c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(244));
L_088640d4:;
    { ctx.r[2] = ctx.r[2] + uint32_t(1); goto L_08864130; }
L_088640dc:;
    { /* nop */ ctx.r[31] = 0x088640e4u; sub_08892058(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08864138; } }
    { /* nop */ ctx.r[31] = 0x088640f4u; sub_0889fec4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08864138; } }
    { /* nop */ ctx.r[31] = 0x08864104u; sub_088d32fc(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08864138; } }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(2);
    ctx.r[6] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088622a4(ctx); return; }
L_08864124:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0886412cu; sub_08860bf4(ctx); }
    ctx.r[2] = 0u + uint32_t(3);
L_08864130:;
    g_mem->write32(ctx.r[16] + uint32_t(244), ctx.r[2]);
L_08864134:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08864138:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_0886413c:;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08864144(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0u + uint32_t(2);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(244));
    ctx.r[4] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] == ctx.r[2]); g_mem->write32(ctx.r[17] + uint32_t(152), ctx.r[4]); if (_take) { goto L_08864228; } }
    ctx.r[2] = (ctx.r[3] < uint32_t(3)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_08864188; } }
    { bool _take = (ctx.r[3] != ctx.r[4]); ctx.r[16] = 0x08c90000u; if (_take) { goto L_08864198; } }
    { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(-25696)); goto L_088641d4; }
L_08864188:;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(4); if (_take) { goto L_08864250; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0x08c90000u; if (_take) { goto L_0886428c; } }
L_08864198:;
    { /* nop */ ctx.r[31] = 0x088641a0u; sub_0889fec4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_088642e4; } }
    ctx.r[16] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(148));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(248)); ctx.r[31] = 0x088641bcu; sub_08b59cf4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(148));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(252)); ctx.r[31] = 0x088641ccu; sub_08b59d28(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(244)); goto L_0886421c; }
L_088641d4:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(248));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_088642e4; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(252));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    if (ctx.r[2] == 0u) { ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4)); goto L_088642e8; }
    ctx.r[2] = 0x08c00000u;
    { ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(8044)); ctx.r[31] = 0x08864208u; sub_088e467c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8048));
L_08864214:;
    g_mem->writef32(ctx.r[3] + uint32_t(288), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(244));
L_0886421c:;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
L_08864220:;
    { g_mem->write32(ctx.r[17] + uint32_t(244), ctx.r[2]); goto L_088642e0; }
L_08864228:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.f[0] = u32_to_f32(0u);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(284));
    ctx.fcr31 = (ctx.f[1] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_08864220; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); goto L_088642e4; }
L_08864250:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-22536));
    ctx.r[3] = 0x08080000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_088642e4; } }
    { ctx.f[12] = u32_to_f32(0u); ctx.r[31] = 0x08864278u; sub_088e467c(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[2] = 0x08c00000u;
    { ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8052)); goto L_08864214; }
L_0886428c:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(284));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8044));
    ctx.fcr31 = (ctx.f[1] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_088642e4; } }
    { ctx.f[12] = u32_to_f32(0u); ctx.r[31] = 0x088642b4u; sub_088e467c(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088642bcu; sub_08861314(ctx); }
    g_mem->write8(ctx.r[17] + uint32_t(1200), uint8_t(0u));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = 0u + uint32_t(21);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088622a4(ctx); return; }
L_088642e0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_088642e4:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_088642e8:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088642f4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(244));
    g_mem->write32(ctx.r[4] + uint32_t(152), ctx.r[2]);
    ctx.r[2] = (ctx.r[3] < uint32_t(6)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_0886450c; } }
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[3] = 0x08bd0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-20864);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x0886433cu: goto L_0886433c; case 0x08864344u: goto L_08864344; case 0x08864368u: goto L_08864368; case 0x0886443cu: goto L_0886443c; case 0x088644ccu: goto L_088644cc; case 0x088644dcu: goto L_088644dc; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_0886433c:;
    { ctx.r[2] = 0u + uint32_t(1); goto L_08864360; }
L_08864344:;
    { ctx.r[4] = 0u + uint32_t(-1); ctx.r[31] = 0x0886434cu; sub_0889f6c0(ctx); }
    ctx.r[2] = (int32_t(ctx.r[2]) < 4) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28)); if (_take) { goto L_08864510; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(244));
L_0886435c:;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
L_08864360:;
    { g_mem->write32(ctx.r[17] + uint32_t(244), ctx.r[2]); goto L_0886450c; }
L_08864368:;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08864370u; sub_08860f5c(ctx); }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(1202)))));
    ctx.r[16] = ctx.r[17] + uint32_t(1204);
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = ctx.r[17] + uint32_t(1460); if (_take) { goto L_088643b8; } }
    ctx.r[4] = 0x56fd0000u;
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[4] = ctx.r[4] | 0xe49eu;
    { ctx.r[5] = ctx.r[29] + uint32_t(4); ctx.r[31] = 0x08864394u; sub_088cd468(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(4));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088643a0u; sub_08b4aaa8(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(128); ctx.r[31] = 0x088643b0u; sub_08b4aaa8(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(4)); goto L_08864410; }
L_088643b8:;
    { /* nop */ ctx.r[31] = 0x088643c0u; sub_08b490cc(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(1084));
    ctx.r[4] = ctx.r[16] + 0u;
    { uint32_t d = ctx.r[3]; if (d) { ctx.lo = ctx.r[2] / d; ctx.hi = ctx.r[2] % d; } }
    ctx.r[3] = ctx.hi;
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(1088));
    { g_mem->write32(ctx.r[17] + uint32_t(1128), ctx.r[3]); ctx.r[31] = 0x088643e4u; sub_08b4aaa8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1128));
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(1088));
    { ctx.r[5] = ctx.r[5] + uint32_t(128); ctx.r[31] = 0x08864400u; sub_08b4aaa8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1128));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(1088));
L_08864410:;
    ctx.r[16] = ctx.r[17] + uint32_t(1460);
    { ctx.r[4] = ctx.r[4] + uint32_t(280); ctx.r[31] = 0x0886441cu; sub_088961b8(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08864424u; sub_08887d2c(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[17] + uint32_t(1204); ctx.r[31] = 0x08864434u; sub_08860d40(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(244)); goto L_0886435c; }
L_0886443c:;
    { /* nop */ ctx.r[31] = 0x08864444u; sub_08892058(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28)); if (_take) { goto L_08864510; } }
    { /* nop */ ctx.r[31] = 0x08864454u; sub_0889fec4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28)); if (_take) { goto L_08864510; } }
    ctx.r[5] = ctx.r[17] + uint32_t(1460);
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08864468u; sub_0890dfb4(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08864470u; sub_088921cc(ctx); }
    ctx.r[4] = 0u + uint32_t(4);
    ctx.r[5] = 0u + uint32_t(4);
    { ctx.r[18] = ctx.r[2] + 0u; ctx.r[31] = 0x08864480u; sub_0892094c(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[17] + uint32_t(232), ctx.r[2]); if (_take) { goto L_08864498; } }
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08864498u; sub_0888ddb0(ctx); }
L_08864498:;
    ctx.r[5] = 0x08860000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(10864);
    { g_mem->write32(ctx.r[17] + uint32_t(232), ctx.r[16]); ctx.r[31] = 0x088644b0u; sub_0888e0b4(ctx); }
    ctx.r[5] = 0x08860000u;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(232));
    ctx.r[5] = ctx.r[5] + uint32_t(3012);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088644c4u; sub_0888e0c0(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(244)); goto L_0886435c; }
L_088644cc:;
    { /* nop */ ctx.r[31] = 0x088644d4u; sub_08830878(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(244)); goto L_0886435c; }
L_088644dc:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(284));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8056));
    ctx.fcr31 = (ctx.f[1] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28)); if (_take) { goto L_08864510; } }
    ctx.r[5] = 0u + uint32_t(23);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x0886450cu; sub_088622a4(ctx); }
L_0886450c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
L_08864510:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08864524(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(244));
    { bool _take = (ctx.r[3] == ctx.r[2]); g_mem->write32(ctx.r[4] + uint32_t(152), ctx.r[2]); if (_take) { goto L_08864588; } }
    { bool _take = (ctx.r[3] == 0u); /* nop */ if (_take) { goto L_08864574; } }
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_088645ec; } }
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08864738; } }
    { /* nop */ goto L_088646f0; }
L_08864574:;
    { /* nop */ ctx.r[31] = 0x0886457cu; sub_088e6250(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(244));
    { g_mem->write32(ctx.r[16] + uint32_t(1180), 0u); goto L_088646e4; }
L_08864588:;
    { /* nop */ ctx.r[31] = 0x08864590u; sub_0888b478(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08864598u; sub_0892042c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(1180));
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[3] = 0x08c20000u;
    ctx.r[3] = ctx.r[3] + uint32_t(31556);
    ctx.r[2] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.f[13] = ctx.f[12];
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[7] = 0u + 0u;
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x088645ccu; sub_08925e80(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(244));
    g_mem->write32(ctx.r[16] + uint32_t(208), ctx.r[2]);
    ctx.r[4] = 0u + 0u;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    { g_mem->write32(ctx.r[16] + uint32_t(244), ctx.r[3]); ctx.r[31] = 0x088645e4u; sub_0892042c(ctx); }
    { g_mem->write32(ctx.r[16] + uint32_t(152), 0u); goto L_08864734; }
L_088645ec:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(208));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(1180)); goto L_0886471c; }
    { ctx.r[4] = 0u + uint32_t(6); ctx.r[31] = 0x08864600u; g_hle->callNid(ctx, "sceSuspendForUser", 0x090ccb3fu); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(208));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(1180));
    ctx.r[2] = 0x08c20000u;
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + uint32_t(31556);
    ctx.r[3] = ctx.r[3] << 4;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.f[12] = ctx.f[20];
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(8));
    ctx.r[6] = g_mem->read32(ctx.r[3] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08864630u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(208));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08864644u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08864738; } }
    { /* nop */ ctx.r[31] = 0x08864654u; sub_0889f4d4(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(1180)); goto L_0886471c; }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); goto L_08864738; }
L_08864664:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(208));
    ctx.r[2] = 0x08c20000u;
    ctx.r[3] = ctx.r[3] << 4;
    ctx.r[2] = ctx.r[2] + uint32_t(31556);
    { bool _take = (ctx.r[4] == 0u); ctx.r[3] = ctx.r[3] + ctx.r[2]; if (_take) { goto L_08864734; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-22548));
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08864690u; sub_08926128(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(208));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(12)); ctx.r[31] = 0x088646a0u; sub_088d2720(ctx); }
    ctx.f[12] = ctx.f[0];
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[25] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { uint32_t _tgt = ctx.r[25]; ctx.r[29] = ctx.r[29] + uint32_t(32); g_hle->dispatchCall(ctx, _tgt); return; }
L_088646c4:;
    if (ctx.r[4] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(244)); goto L_088646e4; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088646dcu; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(208), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(244));
L_088646e4:;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write32(ctx.r[16] + uint32_t(244), ctx.r[2]); goto L_08864734; }
L_088646f0:;
    { /* nop */ ctx.r[31] = 0x088646f8u; sub_088e644c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.r[5] = 0u + uint32_t(21);
    ctx.r[6] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_088622a4(ctx); return; }
L_0886471c:;
    ctx.r[3] = ctx.r[2] + uint32_t(1);
    ctx.r[2] = (ctx.r[3] < uint32_t(4)) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[16] + uint32_t(1180), ctx.r[3]); if (_take) { goto L_08864664; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(208)); goto L_088646c4; }
L_08864734:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_08864738:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0886474c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(244));
    { bool _take = (ctx.r[16] == ctx.r[2]); g_mem->write32(ctx.r[4] + uint32_t(152), ctx.r[2]); if (_take) { goto L_08864794; } }
    if (ctx.r[16] == 0u) { g_mem->write32(ctx.r[17] + uint32_t(244), ctx.r[2]); goto L_08864904; }
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[16] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_088647e8; } }
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08864908; } }
    { ctx.r[16] = 0x08c90000u; goto L_0886488c; }
L_08864794:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(1202)))));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x08c90000u; if (_take) { goto L_088647ac; } }
    { /* nop */ ctx.r[31] = 0x088647a8u; sub_088d2608(ctx); }
    ctx.r[2] = 0x08c90000u;
L_088647ac:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[4] = 0u + uint32_t(1);
    ctx.r[5] = 0u + 0u;
    { g_mem->write32(ctx.r[2] + uint32_t(5548), 0u); ctx.r[31] = 0x088647c0u; sub_088d2520(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088647c8u; sub_088d2450(ctx); }
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(18584));
    g_mem->write8(ctx.r[2] + uint32_t(39), uint8_t(ctx.r[16]));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(244));
    g_mem->write32(ctx.r[17] + uint32_t(236), 0u);
L_088647dc:;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write32(ctx.r[17] + uint32_t(244), ctx.r[2]); goto L_08864904; }
L_088647e8:;
    { /* nop */ ctx.r[31] = 0x088647f0u; sub_0889fec4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08864908; } }
    { ctx.r[16] = 0x08c90000u; ctx.r[31] = 0x08864800u; sub_088d23a0(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(1132), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(148));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(184)); ctx.r[31] = 0x08864814u; sub_08b59cf4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(148));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(188)); ctx.r[31] = 0x08864824u; sub_08b59d28(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(1132));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(148));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(192));
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[3] << 2; if (_take) { goto L_08864848; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(196)); goto L_08864850; }
L_08864848:;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(196));
L_08864850:;
    { /* nop */ ctx.r[31] = 0x08864858u; sub_08b59d5c(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(248));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08864908; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(252));
    if (ctx.r[2] == 0u) { ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4)); goto L_0886490c; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(256));
    if (ctx.r[2] == 0u) { ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4)); goto L_0886490c; }
    { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(244)); goto L_088647dc; }
L_0886488c:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(248));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08864908; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(252));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    if (ctx.r[2] == 0u) { ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4)); goto L_0886490c; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(256));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    if (ctx.r[2] == 0u) { ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4)); goto L_0886490c; }
    { ctx.f[12] = u32_to_f32(0u); ctx.r[31] = 0x088648d4u; sub_088e467c(ctx); }
    ctx.r[3] = 0x08c00000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8060));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = 0u + uint32_t(22);
    g_mem->writef32(ctx.r[2] + uint32_t(288), ctx.f[0]);
    ctx.r[6] = 0u + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088622a4(ctx); return; }
L_08864904:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_08864908:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_0886490c:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08864918(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(244));
    ctx.r[2] = (ctx.r[3] < uint32_t(7)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[4] + uint32_t(152), 0u); if (_take) { goto L_08864b14; } }
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[3] = 0x08bd0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-20840);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x08864958u: goto L_08864958; case 0x08864970u: goto L_08864970; case 0x08864a38u: goto L_08864a38; case 0x08864a48u: goto L_08864a48; case 0x08864a9cu: goto L_08864a9c; case 0x08864abcu: goto L_08864abc; case 0x08864ae4u: goto L_08864ae4; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_08864958:;
    { /* nop */ ctx.r[31] = 0x08864960u; sub_088d32fc(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[3] = 0u + 0u; goto L_08864b18; }
    { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(244)); goto L_08864a28; }
L_08864970:;
    { /* nop */ ctx.r[31] = 0x08864978u; sub_08876c08(ctx); }
    ctx.r[5] = 0u + 0u;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08864984u; sub_0883fd7c(ctx); }
    { /* nop */ ctx.r[31] = 0x0886498cu; sub_08842e64(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08864994u; sub_08861178(ctx); }
    { /* nop */ ctx.r[31] = 0x0886499cu; sub_0880e41c(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(204));
    if (ctx.r[16] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1736)); goto L_088649c0; }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088649b0u; sub_0883e138(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088649b8u; sub_08921044(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(204), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1736));
L_088649c0:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[17] + uint32_t(1736); if (_take) { goto L_088649d4; } }
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x088649d0u; sub_088d52fc(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(1736), 0u);
L_088649d4:;
    { /* nop */ ctx.r[31] = 0x088649dcu; sub_08b54f58(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088649e4u; sub_088d6b08(ctx); }
    { /* nop */ ctx.r[31] = 0x088649ecu; sub_08842e64(ctx); }
    { /* nop */ ctx.r[31] = 0x088649f4u; sub_0884eb84(ctx); }
    { /* nop */ ctx.r[31] = 0x088649fcu; sub_08830dbc(ctx); }
    { /* nop */ ctx.r[31] = 0x08864a04u; sub_088a78c4(ctx); }
    { /* nop */ ctx.r[31] = 0x08864a0cu; sub_088cb9ec(ctx); }
    { /* nop */ ctx.r[31] = 0x08864a14u; sub_088912ec(ctx); }
    { /* nop */ ctx.r[31] = 0x08864a1cu; sub_0885c344(ctx); }
    { /* nop */ ctx.r[31] = 0x08864a24u; sub_08840dd4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(244));
L_08864a28:;
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write32(ctx.r[17] + uint32_t(244), ctx.r[2]); goto L_08864b18; }
L_08864a38:;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(232)); ctx.r[31] = 0x08864a40u; sub_0888e110(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(244)); goto L_08864a28; }
L_08864a48:;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(232)); ctx.r[31] = 0x08864a50u; sub_0888e120(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08864b18; } }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08864a64u; sub_0886105c(ctx); }
    { /* nop */ ctx.r[31] = 0x08864a6cu; sub_088e644c(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(232));
    if (ctx.r[16] == 0u) { g_mem->write32(ctx.r[17] + uint32_t(232), 0u); goto L_08864a8c; }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08864a80u; sub_0888de48(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08864a88u; sub_08921044(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(232), 0u);
L_08864a8c:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08864a94u; sub_08860f3c(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(244)); goto L_08864a28; }
L_08864a9c:;
    { /* nop */ ctx.r[31] = 0x08864aa4u; sub_0889f944(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[3] = 0u + 0u; goto L_08864b18; }
    { /* nop */ ctx.r[31] = 0x08864ab4u; sub_0889f4bc(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(244)); goto L_08864a28; }
L_08864abc:;
    { /* nop */ ctx.r[31] = 0x08864ac4u; sub_0889f4d4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08864b18; } }
    { /* nop */ ctx.r[31] = 0x08864ad4u; sub_0889f944(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[3] = 0u + 0u; goto L_08864b18; }
    { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(244)); goto L_08864a28; }
L_08864ae4:;
    g_mem->write8(ctx.r[17] + uint32_t(1200), uint8_t(0u));
    { g_mem->write32(ctx.r[17] + uint32_t(1120), 0u); ctx.r[31] = 0x08864af0u; sub_08861314(ctx); }
    { /* nop */ ctx.r[31] = 0x08864af8u; sub_088d95c0(ctx); }
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08864b04u; sub_088dfd00(ctx); }
    { /* nop */ ctx.r[31] = 0x08864b0cu; sub_088d28d0(ctx); }
    { ctx.r[3] = 0u + uint32_t(1); goto L_08864b18; }
L_08864b14:;
    ctx.r[3] = 0u + 0u;
L_08864b18:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08864b30(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08864b44u; sub_08864918(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_08864b88; } }
    { /* nop */ ctx.r[31] = 0x08864b54u; sub_088d28a0(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x08864b5cu; sub_088d295c(ctx); }
    { /* nop */ ctx.r[31] = 0x08864b64u; sub_088d29fc(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(1200), uint8_t(ctx.r[2]));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(4);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088622a4(ctx); return; }
L_08864b88:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08864b98(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08864bacu; sub_08864918(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08864c0c; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(1124));
    g_mem->write32(ctx.r[16] + uint32_t(1124), 0u);
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(828));
    g_mem->write32(ctx.r[16] + uint32_t(1120), ctx.r[3]);
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8)); ctx.r[31] = 0x08864bd4u; sub_0883aacc(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(1120));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(4);
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(828));
    ctx.r[6] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[2] = (0u < ctx.r[2]) ? 1u : 0u;
    g_mem->write8(ctx.r[16] + uint32_t(1200), uint8_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088622a4(ctx); return; }
L_08864c0c:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08864c18(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08864c2cu; sub_08864918(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08864d04; } }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(196));
    if (ctx.r[5] != 0u) { ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(824)); goto L_08864c50; }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(824));
L_08864c44:;
    ctx.r[3] = ctx.r[16] + 0u;
    { ctx.r[4] = 0u + 0u; goto L_08864ca8; }
L_08864c50:;
    ctx.r[3] = ctx.r[16] + 0u;
    { ctx.r[4] = 0u + 0u; goto L_08864c6c; }
L_08864c5c:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { bool _take = (ctx.r[2] == ctx.r[5]); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_08864c80; } }
    ctx.r[4] = ctx.r[4] + uint32_t(1);
L_08864c6c:;
    ctx.r[2] = (ctx.r[4] < ctx.r[6]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(828)); goto L_08864c5c; }
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(824)); goto L_08864c44; }
L_08864c80:;
    { g_mem->write32(ctx.r[16] + uint32_t(1120), ctx.r[4]); goto L_08864cf0; }
L_08864c88:;
    { g_mem->write32(ctx.r[16] + uint32_t(1120), ctx.r[4]); goto L_08864cb4; }
L_08864c90:;
    { g_mem->write32(ctx.r[16] + uint32_t(1120), ctx.r[4]); goto L_08864cec; }
L_08864c98:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(16));
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_08864c88; } }
    ctx.r[4] = ctx.r[4] + uint32_t(1);
L_08864ca8:;
    ctx.r[2] = (ctx.r[4] < ctx.r[5]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(828)); goto L_08864c98; }
L_08864cb4:;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(236));
    if (ctx.r[5] == 0u) { ctx.r[4] = ctx.r[16] + 0u; goto L_08864cf4; }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(824));
    ctx.r[3] = ctx.r[16] + 0u;
    { ctx.r[4] = 0u + 0u; goto L_08864ce0; }
L_08864cd0:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { bool _take = (ctx.r[2] == ctx.r[5]); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_08864c90; } }
    ctx.r[4] = ctx.r[4] + uint32_t(1);
L_08864ce0:;
    ctx.r[2] = (ctx.r[4] < ctx.r[6]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(828)); goto L_08864cd0; }
L_08864cec:;
    g_mem->write32(ctx.r[16] + uint32_t(236), 0u);
L_08864cf0:;
    ctx.r[4] = ctx.r[16] + 0u;
L_08864cf4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0886260c(ctx); return; }
L_08864d04:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08864d10(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08864d24u; sub_08864918(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(2);
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = 0u + 0u; if (_take) { goto L_08864d44; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088622a4(ctx); return; }
L_08864d44:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08864d54(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08864d68u; sub_08864918(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(21);
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = 0u + 0u; if (_take) { goto L_08864d90; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(1202), uint8_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088622a4(ctx); return; }
L_08864d90:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08864da0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08864db4u; sub_08864918(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(21);
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = 0u + 0u; if (_take) { goto L_08864dd4; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088622a4(ctx); return; }
L_08864dd4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08864de4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08864df8u; sub_08864918(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(3);
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = 0u + 0u; if (_take) { goto L_08864e18; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088622a4(ctx); return; }
L_08864e18:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08864e28(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(244));
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[4] + uint32_t(152), 0u); if (_take) { goto L_08864e58; } }
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_08864f34; } }
    { /* nop */ goto L_08864ee8; }
L_08864e58:;
    { /* nop */ ctx.r[31] = 0x08864e60u; sub_08b54f58(ctx); }
    ctx.r[3] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[3] + uint32_t(8064));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08864e70u; sub_088d6bf0(ctx); }
    { /* nop */ ctx.r[31] = 0x08864e78u; sub_088da16c(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(1202))))); goto L_08864e8c; }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x08864e88u; sub_088dfc38(ctx); }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(1202)))));
L_08864e8c:;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(1128)); goto L_08864eb0; }
    ctx.r[4] = 0x56fd0000u;
    ctx.r[4] = ctx.r[4] | 0xe49eu;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08864ea8u; sub_088cd468(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_08864ebc; }
L_08864eb0:;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(1088));
L_08864ebc:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(268));
    if (ctx.r[4] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(244)); goto L_08864edc; }
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = ctx.r[16] + uint32_t(1736); ctx.r[31] = 0x08864ed8u; sub_088d6074(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(244));
L_08864edc:;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write32(ctx.r[16] + uint32_t(244), ctx.r[2]); goto L_08864f30; }
L_08864ee8:;
    { /* nop */ ctx.r[31] = 0x08864ef0u; sub_08862b74(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.f[0] = u32_to_f32(0u);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(284));
    ctx.fcr31 = (ctx.f[1] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08864f30; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(1202)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(25); if (_take) { goto L_08864f28; } }
    g_mem->write32(ctx.r[16] + uint32_t(244), 0u);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(33);
L_08864f28:;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08864f30u; sub_088622a4(ctx); }
L_08864f30:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
L_08864f34:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08864f40(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[2] = 0u + uint32_t(4);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] & 0x00ffu;
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(244));
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.f[20] = ctx.f[12]; if (_take) { goto L_08865180; } }
    ctx.r[2] = (ctx.r[3] < uint32_t(5)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(6); if (_take) { goto L_08864fa8; } }
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] == ctx.r[2]); /* nop */ if (_take) { goto L_088650f8; } }
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08864fd8; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_08865114; } }
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[4] = 0u + 0u; if (_take) { goto L_08865474; } }
    { /* nop */ goto L_08865160; }
L_08864fa8:;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = (ctx.r[3] < uint32_t(6)) ? 1u : 0u; if (_take) { goto L_088652cc; } }
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(1188)); goto L_088651b8; }
    ctx.r[2] = 0u + uint32_t(2222);
    { bool _take = (ctx.r[3] == ctx.r[2]); /* nop */ if (_take) { goto L_08865464; } }
    ctx.r[2] = 0u + uint32_t(2223);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08865474; } }
    { ctx.r[4] = 0u + 0u; goto L_08865474; }
L_08864fd8:;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(232)); ctx.r[31] = 0x08864fe0u; sub_0888de98(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[4] = 0u + 0u; goto L_08865474; }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[18] + uint32_t(1200)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08865008; } }
    { /* nop */ ctx.r[31] = 0x08864ffcu; sub_0883acdc(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08865008; } }
    ctx.r[3] = 0u + 0u;
L_08865008:;
    ctx.r[4] = 0u + 0u;
    ctx.r[2] = 0x08c30000u;
    { g_mem->write8(ctx.r[2] + uint32_t(28296), uint8_t(ctx.r[3])); ctx.r[31] = 0x08865018u; sub_0883aa2c(ctx); }
    ctx.r[4] = 0x08c30000u;
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[4] + uint32_t(28316); ctx.r[31] = 0x08865028u; sub_08b4aaa8(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08865030u; sub_0883aa2c(ctx); }
    ctx.r[4] = 0x08c30000u;
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[4] + uint32_t(28380); ctx.r[31] = 0x08865040u; sub_08b4aaa8(ctx); }
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(25936));
    ctx.r[5] = 0x08c30000u;
    ctx.r[6] = ctx.r[5] + uint32_t(28300);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(72));
    ctx.r[4] = 0u + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(16));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(504));
    g_mem->write32(ctx.r[5] + uint32_t(28300), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(72));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(16));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(508));
    g_mem->write32(ctx.r[6] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(72));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(16));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(512));
    g_mem->write32(ctx.r[6] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(72));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(16));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(516));
    g_mem->write32(ctx.r[6] + uint32_t(12), ctx.r[2]);
    { g_mem->write32(ctx.r[18] + uint32_t(212), 0u); ctx.r[31] = 0x0886509cu; sub_0883aab8(ctx); }
    { /* nop */ ctx.r[31] = 0x088650a4u; sub_0883c020(ctx); }
    { /* nop */ ctx.r[31] = 0x088650acu; sub_08876c08(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088650b8u; sub_0883fd7c(ctx); }
    { /* nop */ ctx.r[31] = 0x088650c0u; sub_08842e64(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(204));
    { bool _take = (ctx.r[16] == 0u); /* nop */ if (_take) { goto L_088650e0; } }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088650d4u; sub_0883e138(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088650dcu; sub_08921044(ctx); }
    g_mem->write32(ctx.r[18] + uint32_t(204), 0u);
L_088650e0:;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x088650e8u; sub_0886129c(ctx); }
    { /* nop */ ctx.r[31] = 0x088650f0u; sub_0883a968(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(244)); goto L_08865104; }
L_088650f8:;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(232)); ctx.r[31] = 0x08865100u; sub_0888e110(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(244));
L_08865104:;
    ctx.r[4] = 0u + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
L_0886510c:;
    { g_mem->write32(ctx.r[18] + uint32_t(244), ctx.r[2]); goto L_08865474; }
L_08865114:;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(232)); ctx.r[31] = 0x0886511cu; sub_0888e120(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_08865474; } }
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08865130u; sub_0886105c(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(232));
    if (ctx.r[16] == 0u) { g_mem->write32(ctx.r[18] + uint32_t(232), 0u); goto L_08865150; }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08865144u; sub_0888de48(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0886514cu; sub_08921044(ctx); }
    g_mem->write32(ctx.r[18] + uint32_t(232), 0u);
L_08865150:;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08865158u; sub_08860f3c(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(244)); goto L_08865104; }
L_08865160:;
    { /* nop */ ctx.r[31] = 0x08865168u; sub_0889f944(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[4] = 0u + 0u; goto L_08865474; }
    { /* nop */ ctx.r[31] = 0x08865178u; sub_0889f4bc(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(244)); goto L_08865104; }
L_08865180:;
    { /* nop */ ctx.r[31] = 0x08865188u; sub_0889f4d4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_08865474; } }
    { /* nop */ ctx.r[31] = 0x08865198u; sub_0889f944(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_08865474; } }
    { /* nop */ ctx.r[31] = 0x088651a8u; sub_088d28d0(ctx); }
    if (ctx.r[16] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(244)); goto L_08865104; }
    { ctx.r[4] = 0u + 0u; goto L_0886545c; }
L_088651b8:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_0886545c; } }
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(28296)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(2222); if (_take) { goto L_0886510c; } }
    { /* nop */ ctx.r[31] = 0x088651d8u; sub_0889fec4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_0886545c; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(212));
    ctx.r[3] = 0x08c30000u;
    ctx.r[16] = ctx.r[3] + uint32_t(28316);
    ctx.r[2] = ctx.r[2] << 6;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(0)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(2222); if (_take) { goto L_0886510c; } }
    { /* nop */ ctx.r[31] = 0x08865208u; sub_0888b478(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08865210u; sub_0892042c(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(212));
    ctx.r[5] = 0u + uint32_t(640);
    ctx.f[13] = ctx.f[12];
    ctx.r[4] = ctx.r[4] << 6;
    ctx.r[4] = ctx.r[4] + ctx.r[16];
    ctx.r[6] = 0u + uint32_t(480);
    ctx.r[7] = 0u + 0u;
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08865238u; sub_08925e80(ctx); }
    g_mem->write32(ctx.r[18] + uint32_t(208), ctx.r[2]);
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(12)); ctx.r[31] = 0x0886524cu; sub_088d2720(ctx); }
    ctx.f[12] = ctx.f[0];
    { uint32_t _tgt = ctx.r[17]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08865258u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x08865260u; sub_0892042c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(212));
    ctx.r[3] = 0x08c30000u;
    ctx.r[16] = ctx.r[3] + uint32_t(28300);
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(244)); goto L_08865104; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[14] = g_mem->readf32(ctx.r[2] + uint32_t(8072));
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(8068));
    ctx.r[4] = 0x66d20000u;
    ctx.r[4] = ctx.r[4] | 0x4070u;
    { ctx.f[13] = ctx.f[12]; ctx.r[31] = 0x088652a0u; sub_088daad4(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-25576));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(8464), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(212));
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x088652c4u; sub_088e5d20(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(244)); goto L_08865104; }
L_088652cc:;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(208));
    if (ctx.r[4] == 0u) { ctx.r[4] = 0u + 0u; goto L_0886545c; }
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-22536));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(28));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x088652f4u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x088652fcu; sub_088e6374(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25576));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(8456));
    ctx.r[2] = 0u + uint32_t(-1);
    if (ctx.r[3] != ctx.r[2]) { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(208)); goto L_08865350; }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(212));
    ctx.r[3] = 0x08c30000u;
    ctx.r[16] = ctx.r[3] + uint32_t(28300);
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    if (ctx.r[4] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(208)); goto L_08865350; }
    { /* nop */ ctx.r[31] = 0x0886533cu; sub_088e5d20(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(212));
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(208));
L_08865350:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08865360u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_08865474; } }
    { /* nop */ ctx.r[31] = 0x08865370u; sub_0889f4d4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_08865474; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(212));
    ctx.r[3] = ctx.r[2] + uint32_t(1);
    ctx.r[2] = (ctx.r[3] < uint32_t(2)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[18] + uint32_t(212), ctx.r[3]); if (_take) { goto L_088653d8; } }
    ctx.r[2] = ctx.r[3] << 6;
    ctx.r[3] = 0x08c30000u;
    ctx.r[3] = ctx.r[3] + uint32_t(28316);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(0)))));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088653d8; } }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(208));
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = 0u + uint32_t(5); if (_take) { goto L_088653c8; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088653c4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = 0u + uint32_t(5);
L_088653c8:;
    ctx.r[4] = 0u + 0u;
    g_mem->write32(ctx.r[18] + uint32_t(244), ctx.r[2]);
    { g_mem->write32(ctx.r[18] + uint32_t(208), 0u); goto L_08865474; }
L_088653d8:;
    { /* nop */ ctx.r[31] = 0x088653e0u; sub_08b54f58(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x088653ecu; sub_088d6f28(ctx); }
    { /* nop */ ctx.r[31] = 0x088653f4u; sub_088d27fc(ctx); }
    ctx.r[5] = 0x08c30000u;
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(28316);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08865408u; sub_0890dfb4(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = 0u + uint32_t(4);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08865418u; sub_08899d7c(ctx); }
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[4] = 0u + 0u;
    { g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]); ctx.r[31] = 0x08865428u; sub_088d28e0(ctx); }
    { /* nop */ ctx.r[31] = 0x08865430u; sub_088e5fd8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(208));
    if (ctx.r[4] == 0u) { g_mem->write32(ctx.r[18] + uint32_t(208), 0u); goto L_08865450; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0886544cu; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[18] + uint32_t(208), 0u);
L_08865450:;
    { g_mem->write32(ctx.r[18] + uint32_t(212), 0u); ctx.r[31] = 0x08865458u; sub_088dabbc(ctx); }
    ctx.r[4] = 0u + 0u;
L_0886545c:;
    { ctx.r[2] = 0u + uint32_t(2222); goto L_0886510c; }
L_08865464:;
    { /* nop */ ctx.r[31] = 0x0886546cu; sub_088e644c(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(244)); goto L_08865104; }
L_08865474:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08865494(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = 0u + uint32_t(1);
    ctx.r[5] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    { g_mem->write32(ctx.r[4] + uint32_t(152), ctx.r[17]); ctx.r[31] = 0x088654b8u; sub_08864f40(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24)); if (_take) { goto L_08865584; } }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088654c8u; sub_0892b5a8(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(49)));
    if (ctx.r[2] != 0u) { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(821))))); goto L_08865508; }
    ctx.r[16] = 0x08c20000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(31620));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24)); if (_take) { goto L_08865584; } }
    ctx.r[4] = 0xd8800000u;
    ctx.r[4] = ctx.r[4] | 0x8029u;
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(-1); ctx.r[31] = 0x08865500u; sub_0892b360(ctx); }
    { g_mem->write32(ctx.r[16] + uint32_t(31620), 0u); goto L_08865580; }
L_08865508:;
    if (ctx.r[2] == 0u) { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(1201))))); goto L_08865528; }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(21);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08865520u; sub_088622a4(ctx); }
    { g_mem->write8(ctx.r[16] + uint32_t(821), uint8_t(0u)); goto L_08865574; }
L_08865528:;
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(4); if (_take) { goto L_0886556c; } }
    ctx.r[4] = 0x56fd0000u;
    ctx.r[4] = ctx.r[4] | 0xe49eu;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08865548u; sub_088cd468(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(272));
    if (ctx.r[2] == 0u) { g_mem->write8(ctx.r[16] + uint32_t(1203), uint8_t(0u)); goto L_0886555c; }
    g_mem->write8(ctx.r[16] + uint32_t(1203), uint8_t(ctx.r[17]));
L_0886555c:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(1202), uint8_t(ctx.r[2]));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(21);
L_0886556c:;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08865574u; sub_088622a4(ctx); }
L_08865574:;
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[2] = 0x08c20000u;
    g_mem->write32(ctx.r[2] + uint32_t(31620), ctx.r[3]);
L_08865580:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
L_08865584:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08865594(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = 0u + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->write32(ctx.r[4] + uint32_t(152), 0u); ctx.r[31] = 0x088655b0u; sub_08864f40(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_088655bc; } }
    g_mem->write32(ctx.r[16] + uint32_t(192), ctx.r[2]);
L_088655bc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088655cc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->write32(ctx.r[4] + uint32_t(152), 0u); ctx.r[31] = 0x088655ecu; sub_088d32fc(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08865740; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(244));
    if (ctx.r[3] == ctx.r[2]) { ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(1192)); goto L_08865654; }
    { bool _take = (ctx.r[3] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_0886561c; } }
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08865744; } }
    { /* nop */ goto L_088656a4; }
L_0886561c:;
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x08865624u; sub_088dfd00(ctx); }
    { /* nop */ ctx.r[31] = 0x0886562cu; sub_08b54f58(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08865634u; sub_088d8664(ctx); }
    { /* nop */ ctx.r[31] = 0x0886563cu; sub_08b54f58(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08865648u; sub_088d6bf0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(244));
    { g_mem->write32(ctx.r[16] + uint32_t(1192), 0u); goto L_08865698; }
L_08865654:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8076));
    ctx.f[0] = ctx.f[0] + ctx.f[20];
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[16] + uint32_t(1192), ctx.f[0]); if (_take) { goto L_08865740; } }
    ctx.r[4] = 0u + uint32_t(1);
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08865680u; sub_088df354(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8080));
    g_mem->writef32(ctx.r[3] + uint32_t(288), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(244));
L_08865698:;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write32(ctx.r[16] + uint32_t(244), ctx.r[2]); goto L_08865740; }
L_088656a4:;
    { /* nop */ ctx.r[31] = 0x088656acu; sub_0883db60(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(822))))); goto L_088656dc; }
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(284));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8080));
    ctx.fcr31 = (ctx.f[1] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08865744; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(822)))));
L_088656dc:;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088656f0; } }
    { /* nop */ ctx.r[31] = 0x088656ecu; sub_0883beb0(ctx); }
    g_mem->write8(ctx.r[16] + uint32_t(822), uint8_t(0u));
L_088656f0:;
    { ctx.f[12] = u32_to_f32(0u); ctx.r[31] = 0x088656f8u; sub_088da3c4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(16);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08865708u; sub_088622a4(ctx); }
    { /* nop */ ctx.r[31] = 0x08865710u; sub_08b54f58(ctx); }
    ctx.r[3] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[3] + uint32_t(8080));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08865720u; sub_088d6bf0(ctx); }
    { /* nop */ ctx.r[31] = 0x08865728u; sub_08b54f58(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_088d6d6c(ctx); return; }
L_08865740:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08865744:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08865754(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { g_mem->write32(ctx.r[4] + uint32_t(152), ctx.r[16]); ctx.r[31] = 0x08865774u; sub_08862b74(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(168));
    ctx.r[2] = 0u + uint32_t(9);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08865898; } }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(148));
    ctx.r[2] = ctx.r[3] & 0x0002u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[3] & 0x0004u; if (_take) { goto L_088657bc; } }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088657a4u; sub_088d28a0(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088657acu; sub_088d295c(ctx); }
    { /* nop */ ctx.r[31] = 0x088657b4u; sub_088d29fc(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; goto L_088657cc; }
L_088657bc:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[3] & 0x0010u; if (_take) { goto L_088657e8; } }
    g_mem->write8(ctx.r[17] + uint32_t(822), uint8_t(ctx.r[16]));
L_088657c8:;
    ctx.r[4] = ctx.r[17] + 0u;
L_088657cc:;
    ctx.r[5] = 0u + uint32_t(15);
L_088657d0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088622a4(ctx); return; }
L_088657e8:;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088657f8; } }
    { g_mem->write8(ctx.r[17] + uint32_t(821), uint8_t(ctx.r[16])); goto L_088657c8; }
L_088657f8:;
    { /* nop */ ctx.r[31] = 0x08865800u; sub_088da16c(ctx); }
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08865870; } }
    { /* nop */ ctx.r[31] = 0x08865810u; sub_0883f6bc(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08865898; } }
    { /* nop */ ctx.r[31] = 0x08865820u; sub_0883f1a4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c90000u; if (_take) { goto L_08865894; } }
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(-22536));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08865898; } }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08865848u; sub_08b5831c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08865898; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[3] = 0x08000000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    if (ctx.r[2] == 0u) { ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4)); goto L_0886589c; }
    { /* nop */ ctx.r[31] = 0x08865870u; sub_0883f1d0(ctx); }
L_08865870:;
    { /* nop */ ctx.r[31] = 0x08865878u; sub_08b54f58(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08865880u; sub_088d8664(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x08865888u; sub_0892b5a8(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = 0u + uint32_t(7); goto L_088657d0; }
L_08865894:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_08865898:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_0886589c:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088658a8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c30000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25936));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(72));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(57)))));
    { bool _take = (ctx.r[2] == 0u); ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(1192)); if (_take) { goto L_08865964; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = ctx.f[0] + ctx.f[12];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8088));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8084));
    ctx.f[3] = u32_to_f32(0u);
    ctx.f[0] = ctx.f[1] * ctx.f[0];
    ctx.f[12] = ctx.f[0] + ctx.f[2];
    ctx.fcr31 = (ctx.f[12] < ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[4] + uint32_t(1192), ctx.f[1]); if (_take) { goto L_08865914; } }
    { ctx.f[12] = ctx.f[3]; goto L_08865924; }
L_08865914:;
    ctx.fcr31 = (ctx.f[2] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[12] = ctx.f[2]; goto L_08865924; }
L_08865924:;
    { /* nop */ ctx.r[31] = 0x0886592cu; sub_088e467c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(1192));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8092));
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(244)); goto L_0886598c; }
    { g_mem->write32(ctx.r[16] + uint32_t(1192), 0u); ctx.r[31] = 0x08865950u; sub_088dd18c(ctx); }
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25936));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(72));
    { g_mem->write8(ctx.r[2] + uint32_t(57), uint8_t(0u)); goto L_08865988; }
L_08865964:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8092));
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[0] = ctx.f[0] + ctx.f[12]; goto L_08865984; }
    { g_mem->writef32(ctx.r[4] + uint32_t(1192), ctx.f[1]); goto L_08865988; }
L_08865984:;
    g_mem->writef32(ctx.r[4] + uint32_t(1192), ctx.f[0]);
L_08865988:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(244));
L_0886598c:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_0886599c; } }
    { g_mem->write32(ctx.r[16] + uint32_t(244), ctx.r[2]); goto L_08865bd4; }
L_0886599c:;
    ctx.r[17] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[16] + uint32_t(152), ctx.r[17]); ctx.r[31] = 0x088659a8u; sub_088d32fc(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08865bd8; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(148));
    ctx.r[2] = ctx.r[2] & 0x0010u;
    { bool _take = (ctx.r[2] == 0u); ctx.f[12] = ctx.f[20]; if (_take) { goto L_088659d8; } }
    g_mem->write8(ctx.r[16] + uint32_t(821), uint8_t(ctx.r[17]));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(15);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088659d4u; sub_088622a4(ctx); }
    ctx.f[12] = ctx.f[20];
L_088659d8:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088659e0u; sub_08862b74(ctx); }
    { /* nop */ ctx.r[31] = 0x088659e8u; sub_0883a838(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c90000u; if (_take) { goto L_08865a14; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8092));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(13);
    ctx.r[6] = 0u + 0u;
    g_mem->writef32(ctx.r[3] + uint32_t(288), ctx.f[0]);
    { g_mem->write32(ctx.r[16] + uint32_t(1192), 0u); goto L_08865a2c; }
L_08865a14:;
    { /* nop */ ctx.r[31] = 0x08865a1cu; sub_0883de00(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08865a44; } }
    ctx.r[5] = 0u + uint32_t(14);
L_08865a28:;
    ctx.r[6] = 0u + 0u;
L_08865a2c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_088622a4(ctx); return; }
L_08865a44:;
    { /* nop */ ctx.r[31] = 0x08865a4cu; sub_0883a814(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08865a68; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(1120));
    ctx.r[5] = 0u + uint32_t(15);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write32(ctx.r[16] + uint32_t(1120), ctx.r[2]); goto L_08865a28; }
L_08865a68:;
    { /* nop */ ctx.r[31] = 0x08865a70u; sub_0883a84c(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(148)); goto L_08865a88; }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(15);
    { g_mem->write8(ctx.r[16] + uint32_t(1201), uint8_t(ctx.r[17])); goto L_08865a28; }
L_08865a88:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = ctx.r[2] & 0x0020u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(12); if (_take) { goto L_08865a28; } }
    { /* nop */ ctx.r[31] = 0x08865aa0u; sub_088da16c(ctx); }
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08865af8; } }
    { /* nop */ ctx.r[31] = 0x08865ab0u; sub_088da300(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08865ad0; } }
    { /* nop */ ctx.r[31] = 0x08865ac0u; sub_08b54f58(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08865accu; sub_088d86fc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
L_08865ad0:;
    ctx.r[5] = 0u + uint32_t(10);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08865adcu; sub_088622a4(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_0892b5a8(ctx); return; }
L_08865af8:;
    { /* nop */ ctx.r[31] = 0x08865b00u; sub_08b59b94(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c30000u; if (_take) { goto L_08865bd4; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25936));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(72));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(56)))));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x08c90000u; if (_take) { goto L_08865bd4; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-22536));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { bool _take = (ctx.r[3] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08865bd8; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08865bdc; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    ctx.r[3] = 0x08000000u;
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    if (ctx.r[2] == 0u) { ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_08865be0; }
    { /* nop */ ctx.r[31] = 0x08865b54u; sub_0883f6bc(ctx); }
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08865b6c; } }
    { /* nop */ ctx.r[31] = 0x08865b64u; sub_0883f1a4(ctx); }
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_08865b84; } }
L_08865b6c:;
    { /* nop */ ctx.r[31] = 0x08865b74u; sub_088d335c(ctx); }
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_08865bac; } }
    { ctx.r[4] = 0xde870000u; goto L_08865b94; }
L_08865b84:;
    { /* nop */ ctx.r[31] = 0x08865b8cu; sub_0883f1d0(ctx); }
    { /* nop */ goto L_08865bac; }
L_08865b94:;
    ctx.r[4] = ctx.r[4] | 0x9a82u;
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08865bacu; sub_088e3dec(ctx); }
L_08865bac:;
    { /* nop */ ctx.r[31] = 0x08865bb4u; sub_08b54f58(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08865bc0u; sub_088d86fc(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08865bc8u; sub_0892b5a8(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + uint32_t(10); goto L_08865a28; }
L_08865bd4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_08865bd8:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08865bdc:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_08865be0:;
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08865bec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->write32(ctx.r[4] + uint32_t(152), 0u); ctx.r[31] = 0x08865c0cu; sub_088d32fc(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08865ecc; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(244));
    ctx.r[2] = (ctx.r[3] < uint32_t(9)) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_08865ed0; }
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[3] = 0x08bd0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-20812);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x08865c40u: goto L_08865c40; case 0x08865c74u: goto L_08865c74; case 0x08865c8cu: goto L_08865c8c; case 0x08865cbcu: goto L_08865cbc; case 0x08865ce8u: goto L_08865ce8; case 0x08865d28u: goto L_08865d28; case 0x08865d64u: goto L_08865d64; case 0x08865d88u: goto L_08865d88; case 0x08865ddcu: goto L_08865ddc; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_08865c40:;
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08865c4cu; sub_088dfd00(ctx); }
    { /* nop */ ctx.r[31] = 0x08865c54u; sub_08b54f58(ctx); }
    ctx.r[3] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[3] + uint32_t(8096));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08865c64u; sub_088d6bf0(ctx); }
    { /* nop */ ctx.r[31] = 0x08865c6cu; sub_0883de00(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(244)); goto L_08865d80; }
L_08865c74:;
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x08865c7cu; sub_08830878(ctx); }
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x08865c84u; sub_0880e410(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(244)); goto L_08865d80; }
L_08865c8c:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(232)); ctx.r[31] = 0x08865c94u; sub_0888de98(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08865ecc; } }
    { /* nop */ ctx.r[31] = 0x08865ca4u; sub_0889f4d4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08865ecc; } }
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x08865cb4u; sub_0880d800(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(244)); goto L_08865d80; }
L_08865cbc:;
    { /* nop */ ctx.r[31] = 0x08865cc4u; sub_088e1830(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08865ecc; } }
    { ctx.r[4] = 0u + uint32_t(3); ctx.r[31] = 0x08865cd4u; sub_0880d800(ctx); }
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write8(ctx.r[3] + uint32_t(2), uint8_t(ctx.r[2])); goto L_08865d7c; }
L_08865ce8:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(1)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(5); if (_take) { goto L_08865ec4; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(2)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(5); if (_take) { goto L_08865ec4; } }
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x08865d10u; sub_08830878(ctx); }
    ctx.f[12] = ctx.f[20];
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_0880e410(ctx); return; }
L_08865d28:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(232)); ctx.r[31] = 0x08865d30u; sub_0888de98(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08865ecc; } }
    { /* nop */ ctx.r[31] = 0x08865d40u; sub_0889f4d4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08865ecc; } }
    { /* nop */ ctx.r[31] = 0x08865d50u; sub_08b54f58(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08865d58u; sub_088d7a90(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(244));
    { g_mem->write32(ctx.r[16] + uint32_t(1192), 0u); goto L_08865d80; }
L_08865d64:;
    { /* nop */ ctx.r[31] = 0x08865d6cu; sub_08b54f58(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08865d74u; sub_088d6b00(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08865ecc; } }
L_08865d7c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(244));
L_08865d80:;
    { ctx.r[2] = ctx.r[2] + uint32_t(1); goto L_08865ec4; }
L_08865d88:;
    ctx.r[4] = 0x95b10000u;
    ctx.r[4] = ctx.r[4] | 0x2e77u;
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08865da4u; sub_088e3dec(ctx); }
    ctx.r[2] = 0x08c00000u;
    { ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(8096)); ctx.r[31] = 0x08865db0u; sub_088e467c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(244));
    g_mem->write32(ctx.r[16] + uint32_t(1188), 0u);
    ctx.r[4] = 0u + uint32_t(8);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write32(ctx.r[16] + uint32_t(244), ctx.r[2]); ctx.r[31] = 0x08865dc8u; sub_088864c4(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_088878cc(ctx); return; }
L_08865ddc:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25936));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(72));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(56)))));
    { bool _take = (ctx.r[2] != 0u); ctx.f[12] = ctx.f[20]; if (_take) { goto L_08865e9c; } }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08865dfcu; sub_08862b74(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(1192));
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8096));
    ctx.f[1] = ctx.f[1] + ctx.f[20];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8100));
    ctx.f[3] = u32_to_f32(0u);
    ctx.f[0] = ctx.f[1] * ctx.f[0];
    ctx.f[12] = ctx.f[0] + ctx.f[2];
    ctx.fcr31 = (ctx.f[12] < ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[16] + uint32_t(1192), ctx.f[1]); if (_take) { goto L_08865e38; } }
    { ctx.f[12] = ctx.f[3]; goto L_08865e48; }
L_08865e38:;
    ctx.fcr31 = (ctx.f[2] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[12] = ctx.f[2]; goto L_08865e48; }
L_08865e48:;
    { /* nop */ ctx.r[31] = 0x08865e50u; sub_088e467c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(1192));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8104));
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08865ecc; } }
    { g_mem->write32(ctx.r[16] + uint32_t(1192), 0u); ctx.r[31] = 0x08865e74u; sub_088dd18c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(7);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08865e84u; sub_088622a4(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.r[4] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_0880bed4(ctx); return; }
L_08865e9c:;
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x08865ea4u; sub_0880bed4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.r[5] = 0u + uint32_t(7);
    ctx.r[6] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_088622a4(ctx); return; }
L_08865ec4:;
    g_mem->write32(ctx.r[16] + uint32_t(244), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08865ecc:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_08865ed0:;
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08865edc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-320);
    g_mem->write32(ctx.r[29] + uint32_t(280), ctx.r[18]);
    ctx.r[2] = 0u + uint32_t(4);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(276), ctx.r[17]);
    ctx.r[17] = 0u + uint32_t(1);
    g_mem->writef32(ctx.r[29] + uint32_t(304), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(288), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(284), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(272), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(244));
    { bool _take = (ctx.r[3] == ctx.r[2]); g_mem->write32(ctx.r[4] + uint32_t(152), ctx.r[17]); if (_take) { goto L_088661d4; } }
    ctx.r[2] = (ctx.r[3] < uint32_t(5)) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[2] = 0u + uint32_t(1113); goto L_08865f4c; }
    { bool _take = (ctx.r[3] == ctx.r[17]); /* nop */ if (_take) { goto L_08865f94; } }
    if (ctx.r[3] == 0u) { g_mem->write32(ctx.r[4] + uint32_t(244), ctx.r[17]); goto L_08866458; }
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_08865fac; } }
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(288)); if (_take) { goto L_0886645c; } }
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(1188)); goto L_0886603c; }
L_08865f4c:;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = (ctx.r[3] < uint32_t(1114)) ? 1u : 0u; if (_take) { goto L_088663e8; } }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(1114); if (_take) { goto L_08865f7c; } }
    ctx.r[2] = 0u + uint32_t(1111);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[5] = ctx.r[4] + uint32_t(1204); if (_take) { goto L_088662fc; } }
    ctx.r[2] = 0u + uint32_t(1112);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(288)); if (_take) { goto L_0886645c; } }
    { /* nop */ goto L_08866330; }
L_08865f7c:;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(1115); if (_take) { goto L_08866428; } }
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(288)); if (_take) { goto L_0886645c; } }
    { ctx.r[5] = 0u + uint32_t(5); goto L_08866450; }
L_08865f94:;
    { ctx.r[4] = 0u + uint32_t(-1); ctx.r[31] = 0x08865f9cu; sub_0889f6c0(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(288)); if (_take) { goto L_0886645c; } }
    { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(244)); goto L_08866030; }
L_08865fac:;
    { /* nop */ ctx.r[31] = 0x08865fb4u; sub_088e3768(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(288)); if (_take) { goto L_0886645c; } }
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08865fc8u; sub_08860f5c(ctx); }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[18] + uint32_t(1200)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[18] + 0u; if (_take) { goto L_0886601c; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[18] + uint32_t(1203)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0x56fd0000u; if (_take) { goto L_08866000; } }
    ctx.r[4] = ctx.r[4] | 0xe49eu;
    ctx.r[5] = ctx.r[29] + uint32_t(8);
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08865ff0u; sub_088cd468(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(8));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(272)); ctx.r[31] = 0x08865ffcu; sub_0883aacc(ctx); }
    g_mem->write8(ctx.r[18] + uint32_t(1203), uint8_t(0u));
L_08866000:;
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(196)); ctx.r[31] = 0x08866008u; sub_0883d428(ctx); }
    ctx.r[4] = ctx.r[18] + uint32_t(1204);
    { ctx.r[5] = ctx.r[18] + uint32_t(1460); ctx.r[31] = 0x08866014u; sub_0883a9b0(ctx); }
    g_mem->write32(ctx.r[18] + uint32_t(196), 0u);
    ctx.r[4] = ctx.r[18] + 0u;
L_0886601c:;
    ctx.r[5] = ctx.r[18] + uint32_t(1204);
    { ctx.r[6] = ctx.r[18] + uint32_t(1460); ctx.r[31] = 0x08866028u; sub_08860d40(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(244));
    g_mem->write32(ctx.r[18] + uint32_t(208), 0u);
L_08866030:;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
L_08866034:;
    { g_mem->write32(ctx.r[18] + uint32_t(244), ctx.r[2]); goto L_08866458; }
L_0886603c:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(1111); if (_take) { goto L_08866034; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(1200)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(288)); if (_take) { goto L_0886645c; } }
    { /* nop */ ctx.r[31] = 0x08866058u; sub_0889fec4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(288)); if (_take) { goto L_0886645c; } }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(212));
    { ctx.r[16] = ctx.r[29] + uint32_t(8); ctx.r[31] = 0x0886606cu; sub_0883a9cc(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08866078u; sub_08b4aaa8(ctx); }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[29] + uint32_t(8)))));
    if (ctx.r[2] == 0u) { ctx.r[2] = 0u + uint32_t(1111); goto L_088661c0; }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(212));
    { g_mem->write32(ctx.r[18] + uint32_t(216), ctx.r[17]); ctx.r[31] = 0x08866090u; sub_0883a9fc(ctx); }
    { ctx.r[19] = ctx.r[2] + 0u; ctx.r[31] = 0x08866098u; sub_0888b478(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088660a0u; sub_0892042c(ctx); }
    { bool _take = (ctx.r[19] == 0u); ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(208)); if (_take) { goto L_08866114; } }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c90000u; if (_take) { goto L_088660c8; } }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-22548));
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088660c0u; sub_08926128(ctx); }
    { ctx.r[2] = 0x08c00000u; goto L_088660f0; }
L_088660c8:;
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(640);
    ctx.f[13] = ctx.f[12];
    ctx.r[6] = 0u + uint32_t(480);
    ctx.r[7] = 0u + 0u;
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x088660e8u; sub_08925e80(ctx); }
    g_mem->write32(ctx.r[18] + uint32_t(208), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
L_088660f0:;
    ctx.f[14] = g_mem->readf32(ctx.r[2] + uint32_t(8112));
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(8108));
    ctx.r[4] = 0x66d20000u;
    ctx.r[4] = ctx.r[4] | 0x4070u;
    { ctx.f[13] = ctx.f[12]; ctx.r[31] = 0x0886610cu; sub_088daad4(ctx); }
    { ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(208)); goto L_0886615c; }
L_08866114:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c90000u; if (_take) { goto L_08866134; } }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-22548));
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x0886612cu; sub_08926128(ctx); }
    { ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(208)); goto L_0886615c; }
L_08866134:;
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(640);
    ctx.f[13] = ctx.f[12];
    ctx.r[6] = 0u + uint32_t(480);
    ctx.r[7] = 0u + 0u;
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08866154u; sub_08925e80(ctx); }
    g_mem->write32(ctx.r[18] + uint32_t(208), ctx.r[2]);
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(208));
L_0886615c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(12)); ctx.r[31] = 0x08866168u; sub_088d2720(ctx); }
    ctx.f[12] = ctx.f[0];
    { uint32_t _tgt = ctx.r[17]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08866174u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(208));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(12)); ctx.r[31] = 0x08866184u; sub_088d2720(ctx); }
    ctx.f[12] = ctx.f[0];
    { uint32_t _tgt = ctx.r[17]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08866190u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x08866198u; sub_0892042c(ctx); }
    if (ctx.r[19] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(244)); goto L_088661bc; }
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-25576));
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[4] = ctx.r[19] + 0u;
    { g_mem->write32(ctx.r[3] + uint32_t(8464), ctx.r[2]); ctx.r[31] = 0x088661b8u; sub_088e5d20(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(244));
L_088661bc:;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
L_088661c0:;
    ctx.f[12] = u32_to_f32(0u);
    { g_mem->write32(ctx.r[18] + uint32_t(244), ctx.r[2]); ctx.r[31] = 0x088661ccu; sub_088e467c(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(288)); goto L_0886645c; }
L_088661d4:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(208));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(1111); if (_take) { goto L_08866034; } }
    { ctx.r[4] = 0u + uint32_t(6); ctx.r[31] = 0x088661e8u; g_hle->callNid(ctx, "sceSuspendForUser", 0x090ccb3fu); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(208));
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-22536));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.f[12] = ctx.f[20];
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(28));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x0886620cu; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x08866214u; sub_088e6374(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(208));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08866228u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(288)); if (_take) { goto L_0886645c; } }
    { /* nop */ ctx.r[31] = 0x08866238u; sub_0889f4d4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(288)); if (_take) { goto L_0886645c; } }
    { /* nop */ ctx.r[31] = 0x08866248u; sub_08b54f58(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08866254u; sub_088d6f28(ctx); }
    { /* nop */ ctx.r[31] = 0x0886625cu; sub_088e5fd8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(212));
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    { g_mem->write32(ctx.r[18] + uint32_t(212), ctx.r[4]); ctx.r[31] = 0x0886626cu; sub_0883a9cc(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(208)); goto L_0886628c; }
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(212)); ctx.r[31] = 0x0886627cu; sub_0883a9cc(ctx); }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(0)))));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_08866034; } }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(208));
L_0886628c:;
    if (ctx.r[4] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0)); goto L_0886629c; }
    { g_mem->write32(ctx.r[18] + uint32_t(208), 0u); goto L_088662ac; }
L_0886629c:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088662a8u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[18] + uint32_t(208), 0u);
L_088662ac:;
    { g_mem->write32(ctx.r[18] + uint32_t(212), 0u); ctx.r[31] = 0x088662b4u; sub_088d27fc(ctx); }
    ctx.r[4] = 0u + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088662c0u; sub_0883a9cc(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[29] + uint32_t(4); ctx.r[31] = 0x088662ccu; sub_0890dfb4(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[6] = 0u + uint32_t(4); ctx.r[31] = 0x088662dcu; sub_08899d7c(ctx); }
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]);
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088662ecu; sub_088d28e0(ctx); }
    { /* nop */ ctx.r[31] = 0x088662f4u; sub_088dabbc(ctx); }
    { ctx.r[2] = 0u + uint32_t(1111); goto L_08866034; }
L_088662fc:;
    { ctx.r[6] = ctx.r[4] + uint32_t(1460); ctx.r[31] = 0x08866304u; sub_08860eb0(ctx); }
    ctx.r[4] = 0x04540000u;
    ctx.r[4] = ctx.r[4] | 0x6bb6u;
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08866320u; sub_088e3dec(ctx); }
    { ctx.f[12] = u32_to_f32(0u); ctx.r[31] = 0x08866328u; sub_088e467c(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(244)); goto L_08866030; }
L_08866330:;
    { /* nop */ ctx.r[31] = 0x08866338u; sub_08892058(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(288)); if (_take) { goto L_0886645c; } }
    { /* nop */ ctx.r[31] = 0x08866348u; sub_0889fec4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(288)); if (_take) { goto L_0886645c; } }
    ctx.r[5] = ctx.r[18] + uint32_t(1460);
    ctx.r[4] = ctx.r[29] + 0u;
    { g_mem->write32(ctx.r[18] + uint32_t(216), 0u); ctx.r[31] = 0x08866360u; sub_0890dfb4(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08866368u; sub_088921cc(ctx); }
    ctx.r[4] = 0u + uint32_t(4);
    ctx.r[5] = 0u + uint32_t(4);
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x08866378u; sub_0892094c(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[18] + uint32_t(232), ctx.r[2]); if (_take) { goto L_08866390; } }
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08866390u; sub_0888ddb0(ctx); }
L_08866390:;
    ctx.r[5] = 0x08860000u;
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[18] + uint32_t(232), ctx.r[16]);
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(10864); ctx.r[31] = 0x088663a8u; sub_0888e0b4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(232));
    ctx.r[5] = 0x08860000u;
    ctx.r[6] = 0u + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(3012); ctx.r[31] = 0x088663bcu; sub_0888e0c0(ctx); }
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25936));
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(72)); ctx.r[31] = 0x088663ccu; sub_088961ac(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088663d8u; sub_08b59d90(ctx); }
    { /* nop */ ctx.r[31] = 0x088663e0u; sub_0883aa98(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(244)); goto L_08866030; }
L_088663e8:;
    { /* nop */ ctx.r[31] = 0x088663f0u; sub_0883e09c(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(232)); ctx.r[31] = 0x088663f8u; sub_0888de98(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(288)); if (_take) { goto L_0886645c; } }
    { /* nop */ ctx.r[31] = 0x08866408u; sub_08892058(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(288)); if (_take) { goto L_0886645c; } }
    { /* nop */ ctx.r[31] = 0x08866418u; sub_08b54f58(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08866420u; sub_088d7838(ctx); }
    { /* nop */ goto L_08866440; }
L_08866428:;
    { /* nop */ ctx.r[31] = 0x08866430u; sub_0883e09c(ctx); }
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x08866438u; sub_08830878(ctx); }
    { /* nop */ ctx.r[31] = 0x08866440u; sub_0883aaa8(ctx); }
L_08866440:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(288)); if (_take) { goto L_0886645c; } }
    { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(244)); goto L_08866030; }
L_08866450:;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08866458u; sub_088622a4(ctx); }
L_08866458:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(288));
L_0886645c:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(284));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(280));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(276));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(272));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(304));
    { ctx.r[29] = ctx.r[29] + uint32_t(320); return; }
}

void sub_08866478(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(244));
    { bool _take = (ctx.r[3] == ctx.r[5]); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088664c0; } }
    if (ctx.r[3] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(1732)); goto L_088664b0; }
    ctx.r[2] = 0u + uint32_t(3);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08866554; } }
    { /* nop */ goto L_08866504; }
L_088664b0:;
    if (ctx.r[2] != 0u) { g_mem->write32(ctx.r[4] + uint32_t(244), ctx.r[5]); goto L_08866550; }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); goto L_08866554; }
L_088664c0:;
    { /* nop */ ctx.r[31] = 0x088664c8u; sub_08860d24(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-25132);
    ctx.r[4] = 0u + uint32_t(10);
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088664e0u; sub_08891c70(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-25104);
    ctx.r[4] = 0u + uint32_t(10);
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088664f8u; sub_08891c70(ctx); }
    ctx.r[2] = 0u + uint32_t(3);
    { g_mem->write32(ctx.r[16] + uint32_t(244), ctx.r[2]); goto L_08866550; }
L_08866504:;
    { /* nop */ ctx.r[31] = 0x0886650cu; sub_08892058(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08866554; } }
    { /* nop */ ctx.r[31] = 0x0886651cu; sub_0889fec4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08866554; } }
    { g_mem->write32(ctx.r[16] + uint32_t(152), 0u); ctx.r[31] = 0x0886652cu; sub_08b54f58(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08866534u; sub_088d767c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[6] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088622a4(ctx); return; }
L_08866550:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08866554:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08866560(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(240));
    ctx.r[2] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(268));
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(264));
    ctx.r[2] = uint32_t(int32_t(ctx.r[3]) >> 1);
    ctx.r[7] = ctx.r[4] + ctx.r[2];
    ctx.r[3] = ctx.r[3] & 0x0001u;
    ctx.r[4] = ctx.r[7] + 0u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = ctx.r[6] + 0u; if (_take) { goto L_088665a0; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + ctx.r[6];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
L_088665a0:;
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088665a8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088ddda8(ctx); return; }
}

void sub_088665b4(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088665bc(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(244));
    ctx.r[6] = 0x08860000u;
    ctx.r[7] = ctx.r[4] + 0u;
    ctx.r[2] = (ctx.r[2] < uint32_t(2)) ? 1u : 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(26912);
    ctx.r[4] = 0u + uint32_t(12);
    ctx.r[5] = 0u + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[8] = 0u + 0u; if (_take) { goto L_088665e8; } }
    { /* nop */ sub_0889a254(ctx); return; }
L_088665e8:;
    { /* nop */ return; }
}

void sub_088665f0(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088665f8(PspCpuContext& ctx) {
    ctx.r[9] = g_mem->read32(ctx.r[4] + uint32_t(208));
    ctx.r[6] = 0x08860000u;
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[7] = ctx.r[4] + 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(26824);
    ctx.r[4] = 0u + uint32_t(14);
    ctx.r[5] = 0u + 0u;
    { bool _take = (ctx.r[9] == 0u); ctx.r[8] = 0u + 0u; if (_take) { goto L_0886663c; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(244));
    ctx.r[2] = 0u + uint32_t(4);
    { bool _take = (ctx.r[3] != ctx.r[2]); /* nop */ if (_take) { goto L_0886663c; } }
    ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[25]; ctx.r[4] = ctx.r[9] + 0u; g_hle->dispatchCall(ctx, _tgt); return; }
L_0886663c:;
    { /* nop */ sub_0889a254(ctx); return; }
}

void sub_08866644(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(208));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08866660; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
L_08866660:;
    { /* nop */ return; }
}

void sub_08866668(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886667cu; sub_088d32fc(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088666a8; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(208));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088666a8; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[25]; ctx.r[29] = ctx.r[29] + uint32_t(16); g_hle->dispatchCall(ctx, _tgt); return; }
L_088666a8:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088666b4(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088666bc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(1202)))));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088666e4; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(240));
    ctx.r[4] = ctx.r[4] ^ 0x0019u;
    { ctx.r[4] = (ctx.r[4] < uint32_t(1)) ? 1u : 0u; ctx.r[31] = 0x088666e4u; sub_088dfd94(ctx); }
L_088666e4:;
    ctx.r[6] = 0x08860000u;
    ctx.r[7] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = 0u + uint32_t(14);
    ctx.r[5] = 0u + 0u;
    ctx.r[8] = 0u + 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(26824);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0889a254(ctx); return; }
}

void sub_0886670c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08866714(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0886671c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08866730u; sub_088d9aec(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088667dc; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(204));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0886674c; } }
    { /* nop */ ctx.r[31] = 0x0886674cu; sub_0883e160(ctx); }
L_0886674c:;
    { /* nop */ ctx.r[31] = 0x08866754u; sub_08842eb8(ctx); }
    { /* nop */ ctx.r[31] = 0x0886675cu; sub_088913bc(ctx); }
    { /* nop */ ctx.r[31] = 0x08866764u; sub_08900e28(ctx); }
    { /* nop */ ctx.r[31] = 0x0886676cu; sub_0885c3f4(ctx); }
    { /* nop */ ctx.r[31] = 0x08866774u; sub_088caea8(ctx); }
    { /* nop */ ctx.r[31] = 0x0886677cu; sub_088a2e20(ctx); }
    { /* nop */ ctx.r[31] = 0x08866784u; sub_088416e0(ctx); }
    { /* nop */ ctx.r[31] = 0x0886678cu; sub_0884f210(ctx); }
    { /* nop */ ctx.r[31] = 0x08866794u; sub_0883e7b8(ctx); }
    { /* nop */ ctx.r[31] = 0x0886679cu; sub_0883acec(ctx); }
    { /* nop */ ctx.r[31] = 0x088667a4u; sub_0883042c(ctx); }
    { /* nop */ ctx.r[31] = 0x088667acu; sub_08890ab4(ctx); }
    { /* nop */ ctx.r[31] = 0x088667b4u; sub_0883f3cc(ctx); }
    { /* nop */ ctx.r[31] = 0x088667bcu; sub_0880bb18(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(232));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088667d8; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0888de90(ctx); return; }
L_088667d8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_088667dc:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088667e8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(168));
    ctx.r[2] = 0u + uint32_t(9);
    { bool _take = (ctx.r[3] == ctx.r[2]); /* nop */ if (_take) { goto L_08866808; } }
    { /* nop */ sub_0886671c(ctx); return; }
L_08866808:;
    { /* nop */ return; }
    { /* nop */ sub_0886671c(ctx); return; }
}

void sub_08866818(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08866828u; sub_0886671c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088a51f0(ctx); return; }
}

void sub_08866834(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-23996));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_0886688c; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(1202)))));
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(240)); goto L_0886686c; }
    { /* nop */ ctx.r[31] = 0x08866864u; sub_088a51f0(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; goto L_0886687c; }
L_0886686c:;
    ctx.r[4] = ctx.r[4] ^ 0x0019u;
    { ctx.r[4] = (ctx.r[4] < uint32_t(1)) ? 1u : 0u; ctx.r[31] = 0x08866878u; sub_088dfd94(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
L_0886687c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0886671c(ctx); return; }
L_0886688c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0886689c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(244));
    ctx.r[2] = ctx.r[2] + uint32_t(-3);
    ctx.r[2] = (ctx.r[2] < uint32_t(2)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088668c0; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(240));
    ctx.r[4] = ctx.r[4] ^ 0x0019u;
    { ctx.r[4] = (ctx.r[4] < uint32_t(1)) ? 1u : 0u; sub_088dfd94(ctx); return; }
L_088668c0:;
    { /* nop */ return; }
}

void sub_088668c8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0u + uint32_t(5);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(240));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088668f4; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(244));
    ctx.r[2] = 0u + uint32_t(999);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08866914; } }
L_088668f4:;
    { /* nop */ ctx.r[31] = 0x088668fcu; sub_08924260(ctx); }
    { ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(1196)); ctx.r[31] = 0x08866904u; sub_088de3e4(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08924390(ctx); return; }
L_08866914:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08866920(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08866930u; sub_08924260(ctx); }
    { /* nop */ ctx.r[31] = 0x08866938u; sub_088d33b0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08924390(ctx); return; }
}

void sub_08866944(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08866960u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-30072);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[17] == 0u); ctx.r[4] = ctx.r[16] + uint32_t(24); if (_take) { goto L_08866a24; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(32); if (_take) { goto L_088669e4; } }
L_0886698c:;
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(11), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(15), ctx.r[5]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[3]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(8), ctx.r[4]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(12), ctx.r[5]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_0886698c; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]); goto L_08866a40; }
L_088669e4:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088669e4; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]); goto L_08866a40; }
L_08866a24:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(40);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
L_08866a40:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08866a54(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08866a70u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-30072);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[17] == 0u); ctx.r[4] = ctx.r[16] + uint32_t(24); if (_take) { goto L_08866b34; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(32); if (_take) { goto L_08866af4; } }
L_08866a9c:;
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(11), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(15), ctx.r[5]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[3]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(8), ctx.r[4]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(12), ctx.r[5]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08866a9c; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]); goto L_08866b50; }
L_08866af4:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08866af4; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]); goto L_08866b50; }
L_08866b34:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(40);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
L_08866b50:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08866b64(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08866b90u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[7] = 0x08c20000u;
    ctx.r[4] = ctx.r[16] + uint32_t(24);
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[10] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = ctx.r[7] + uint32_t(31624);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(10);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_08866bcc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[5] = 0x0afe0000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[5] = ctx.r[5] | 0xd0adu;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12));
    g_mem->write8(ctx.r[16] + uint32_t(88), uint8_t(ctx.r[2]));
    g_mem->write32(ctx.r[16] + uint32_t(64), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(76), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(80), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(68), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(72), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(89), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(90), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(91), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(92), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(93), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(94), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(95), uint8_t(0u));
    { g_mem->write32(ctx.r[16] + uint32_t(96), 0u); ctx.r[31] = 0x08866c28u; sub_088c9844(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(84), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08866c3c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08866c44(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-112);
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[31]);
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(68));
    { bool _take = (ctx.r[5] == 0u); ctx.f[20] = u32_to_f32(0u); if (_take) { goto L_08866ca0; } }
    ctx.r[5] = ctx.r[5] + uint32_t(40);
    { ctx.r[4] = ctx.r[29] + uint32_t(16); ctx.r[31] = 0x08866c70u; sub_0891a7c8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(68));
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.f[13] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.r[2] = ctx.r[3] + uint32_t(28);
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(28));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    { g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[2]); ctx.r[31] = 0x08866c9cu; sub_08b3fc6c(ctx); }
    ctx.f[20] = ctx.f[0];
L_08866ca0:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[2] = 0x857e0000u;
    ctx.r[2] = ctx.r[2] | 0xcc87u;
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[2] = 0x98190000u; if (_take) { goto L_08866cc0; } }
    ctx.r[2] = ctx.r[2] | 0x7a65u;
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0x1c770000u; if (_take) { goto L_08866cd4; } }
L_08866cc0:;
    ctx.f[12] = ctx.f[20];
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(68));
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[6] = 0u + 0u; goto L_08866cec; }
L_08866cd4:;
    ctx.r[2] = ctx.r[2] | 0x9d3du;
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.f[12] = ctx.f[20]; if (_take) { goto L_08866cfc; } }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(68));
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[6] = 0u + uint32_t(1);
L_08866cec:;
    { /* nop */ ctx.r[31] = 0x08866cf4u; sub_0880c08c(ctx); }
    { g_mem->write32(ctx.r[16] + uint32_t(64), ctx.r[2]); goto L_08866d1c; }
L_08866cfc:;
    { /* nop */ ctx.r[31] = 0x08866d04u; sub_0884899c(ctx); }
    ctx.f[12] = ctx.f[20];
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(68));
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08866d18u; sub_08845c44(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(64), ctx.r[2]);
L_08866d1c:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(64));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(60));
    { bool _take = (ctx.r[4] == 0u); g_mem->write8(ctx.r[16] + uint32_t(90), uint8_t(ctx.r[2])); if (_take) { goto L_08866d5c; } }
    { /* nop */ ctx.r[31] = 0x08866d34u; sub_08b59df8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(64));
    ctx.r[5] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(90)))));
    { g_mem->write8(ctx.r[16] + uint32_t(91), uint8_t(ctx.r[2])); ctx.r[31] = 0x08866d44u; sub_088228ec(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(64));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(412));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(408));
    ctx.r[3] = (ctx.r[3] & ~0x4000000u) | ((0u & 0x1u) << 26);
    g_mem->write32(ctx.r[4] + uint32_t(408), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(412), ctx.r[3]);
L_08866d5c:;
    ctx.r[2] = 0u + uint32_t(4);
    g_mem->write8(ctx.r[16] + uint32_t(88), uint8_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(96));
    { ctx.r[29] = ctx.r[29] + uint32_t(112); return; }
}

void sub_08866d78(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = 0u + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(76));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08866dac; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08866da8u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(76), 0u);
L_08866dac:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(80));
    ctx.r[5] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08866dd0; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08866dccu; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(80), 0u);
L_08866dd0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08866de0(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(64));
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_08866dfc; } }
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(88)))));
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] == ctx.r[2]); /* nop */ if (_take) { goto L_08866e00; } }
L_08866dfc:;
    ctx.r[5] = 0u + 0u;
L_08866e00:;
    { ctx.r[2] = ctx.r[5] + 0u; return; }
}

void sub_08866e08(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08866e1cu; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-29976);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_08866e3c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08866e50u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-29976);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_08866e70(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x44750000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08866e8cu; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] | 0x56f9u; ctx.r[31] = 0x08866e98u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c20000u;
    ctx.r[4] = ctx.r[17] | 0x56f9u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(31624);
    ctx.r[5] = 0u + uint32_t(40);
    ctx.r[7] = 0u + uint32_t(10);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_08866ec0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(100);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08866eecu; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x08866f04u; sub_08866a54(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08866f24(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(92)));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    { bool _take = (ctx.r[2] != 0u); g_mem->write8(ctx.r[4] + uint32_t(92), uint8_t(ctx.r[2])); if (_take) { goto L_08866f7c; } }
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(88)))));
    ctx.r[2] = 0u + uint32_t(2);
    if (ctx.r[3] != ctx.r[2]) { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(89))))); goto L_08866f54; }
    ctx.r[2] = 0u + uint32_t(3);
    g_mem->write8(ctx.r[4] + uint32_t(88), uint8_t(ctx.r[2]));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(89)))));
L_08866f54:;
    if (ctx.r[2] == 0u) { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(94))); goto L_08866f74; }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(84));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(164));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write32(ctx.r[3] + uint32_t(164), ctx.r[2]);
    g_mem->write8(ctx.r[4] + uint32_t(89), uint8_t(0u));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(94)));
L_08866f74:;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write8(ctx.r[4] + uint32_t(94), uint8_t(ctx.r[2]));
L_08866f7c:;
    { /* nop */ return; }
}

void sub_08866f84(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(48));
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[5] = ctx.r[5] + ctx.r[3];
    g_mem->write8(ctx.r[4] + uint32_t(92), uint8_t(ctx.r[2]));
    ctx.r[6] = ctx.r[4] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[5] = 0x08860000u;
    { ctx.r[5] = ctx.r[5] + uint32_t(28452); sub_088aa038(ctx); return; }
}

void sub_08866fac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0u + uint32_t(2);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(24));
    g_mem->write8(ctx.r[16] + uint32_t(88), uint8_t(ctx.r[2]));
    ctx.r[2] = 0x857e0000u;
    ctx.r[2] = ctx.r[2] | 0xcc87u;
    if (ctx.r[4] == ctx.r[2]) { ctx.r[4] = 0u + 0u; goto L_08867000; }
    ctx.r[2] = 0x98190000u;
    ctx.r[2] = ctx.r[2] | 0x7a65u;
    if (ctx.r[4] != ctx.r[2]) { ctx.r[2] = 0x1c770000u; goto L_08866ff0; }
    { ctx.r[4] = 0u + 0u; goto L_08867000; }
L_08866ff0:;
    ctx.r[2] = ctx.r[2] | 0x9d3du;
    { bool _take = (ctx.r[4] != ctx.r[2]); /* nop */ if (_take) { goto L_08867010; } }
    ctx.r[4] = 0u + uint32_t(1);
L_08867000:;
    { /* nop */ ctx.r[31] = 0x08867008u; sub_0880b89c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; goto L_08867024; }
L_08867010:;
    { /* nop */ ctx.r[31] = 0x08867018u; sub_0884899c(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08867020u; sub_08b5875c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
L_08867024:;
    g_mem->write32(ctx.r[16] + uint32_t(64), ctx.r[2]);
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08867030u; sub_08866f84(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(28));
    if (ctx.r[4] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(32)); goto L_0886705c; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(76));
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(32)); goto L_0886705c; }
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08867054u; sub_0888c8f4(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(76), ctx.r[2]);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(32));
L_0886705c:;
    { bool _take = (ctx.r[4] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08867084; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(80));
    if (ctx.r[2] != 0u) { ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_08867088; }
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x0886707cu; sub_0888c8f4(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(80), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08867084:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_08867088:;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08867090(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(48));
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[5] = ctx.r[5] + ctx.r[3];
    g_mem->write8(ctx.r[4] + uint32_t(92), uint8_t(ctx.r[2]));
    ctx.r[6] = ctx.r[4] + 0u;
    ctx.r[7] = 0u + uint32_t(1);
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[5] = 0x08860000u;
    { ctx.r[5] = ctx.r[5] + uint32_t(28452); sub_088aa26c(ctx); return; }
}

void sub_088670bc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(93)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[2] + uint32_t(-1); if (_take) { goto L_088670e0; } }
    { /* nop */ ctx.r[31] = 0x088670e0u; sub_08867090(ctx); }
L_088670e0:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(94)));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(93)));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[5] = ctx.r[3] + 0u; if (_take) { goto L_08867100; } }
    { /* nop */ ctx.r[31] = 0x08867100u; sub_08867090(ctx); }
L_08867100:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(32));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { uint32_t _tgt = ctx.r[25]; ctx.r[29] = ctx.r[29] + uint32_t(16); g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_0886711c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-112);
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[20]);
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(64));
    { bool _take = (ctx.r[7] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08867284; } }
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(412));
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(408));
    ctx.r[6] = 0x04000000u;
    ctx.r[5] = ctx.r[3] | ctx.r[6];
    g_mem->write32(ctx.r[7] + uint32_t(408), ctx.r[2]);
    ctx.f[20] = u32_to_f32(0u);
    g_mem->write32(ctx.r[7] + uint32_t(412), ctx.r[5]);
    ctx.r[5] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(91)))));
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(64)); ctx.r[31] = 0x08867160u; sub_088228ec(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(72));
    { bool _take = (ctx.r[5] == 0u); ctx.r[5] = ctx.r[5] + uint32_t(40); if (_take) { goto L_088671a4; } }
    { ctx.r[4] = ctx.r[29] + uint32_t(16); ctx.r[31] = 0x08867174u; sub_0891a7c8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(72));
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.f[13] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.r[2] = ctx.r[3] + uint32_t(28);
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(28));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    { g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[2]); ctx.r[31] = 0x088671a0u; sub_08b3fc6c(ctx); }
    ctx.f[20] = ctx.f[0];
L_088671a4:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[2] = 0x857e0000u;
    ctx.r[2] = ctx.r[2] | 0xcc87u;
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[2] = 0x98190000u; if (_take) { goto L_088671c4; } }
    ctx.r[2] = ctx.r[2] | 0x7a65u;
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0x1c770000u; if (_take) { goto L_088671d8; } }
L_088671c4:;
    ctx.f[12] = ctx.f[20];
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(72));
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[6] = 0u + 0u; goto L_088671f0; }
L_088671d8:;
    ctx.r[2] = ctx.r[2] | 0x9d3du;
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.f[12] = ctx.f[20]; if (_take) { goto L_08867200; } }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(72));
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[6] = 0u + uint32_t(1);
L_088671f0:;
    { /* nop */ ctx.r[31] = 0x088671f8u; sub_0880c0c4(ctx); }
    { /* nop */ goto L_08867220; }
L_08867200:;
    { /* nop */ ctx.r[31] = 0x08867208u; sub_0884899c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.f[12] = ctx.f[20]; if (_take) { goto L_08867220; } }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(72));
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08867220u; sub_08845d68(ctx); }
L_08867220:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(64)); ctx.r[31] = 0x08867228u; sub_0881e708(ctx); }
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(93)));
    if (ctx.r[5] == 0u) { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(92))))); goto L_08867244; }
    ctx.r[5] = ctx.r[5] + uint32_t(-1);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08867240u; sub_08867090(ctx); }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(92)))));
L_08867244:;
    if (int32_t(ctx.r[2]) <= 0) { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(94))); goto L_0886725c; }
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(93)));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08867258u; sub_08867090(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(94)));
L_0886725c:;
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(93)));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    if (ctx.r[5] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08867278; }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08867274u; sub_08867090(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
L_08867278:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08867284u; g_hle->dispatchCall(ctx, _tgt); }
L_08867284:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0886728cu; sub_08866d78(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(96));
    { ctx.r[29] = ctx.r[29] + uint32_t(112); return; }
}

void sub_088672a0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-30072);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(93)));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[5] = ctx.r[3] + uint32_t(-1); if (_take) { goto L_088672d0; } }
    { /* nop */ ctx.r[31] = 0x088672d0u; sub_08867090(ctx); }
L_088672d0:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(94)));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(93)));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[5] = ctx.r[3] + 0u; if (_take) { goto L_088672f0; } }
    { /* nop */ ctx.r[31] = 0x088672f0u; sub_08867090(ctx); }
L_088672f0:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088672f8u; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_0886730c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-30072);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(93)));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[5] = ctx.r[3] + uint32_t(-1); if (_take) { goto L_0886733c; } }
    { /* nop */ ctx.r[31] = 0x0886733cu; sub_08867090(ctx); }
L_0886733c:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(94)));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(93)));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[5] = ctx.r[3] + 0u; if (_take) { goto L_08867360; } }
    { /* nop */ ctx.r[31] = 0x0886735cu; sub_08867090(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
L_08867360:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5811c(ctx); return; }
}

void sub_08867370(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-30072);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(93)));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[5] = ctx.r[3] + uint32_t(-1); if (_take) { goto L_088673a0; } }
    { /* nop */ ctx.r[31] = 0x088673a0u; sub_08867090(ctx); }
L_088673a0:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(94)));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(93)));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[5] = ctx.r[3] + 0u; if (_take) { goto L_088673c4; } }
    { /* nop */ ctx.r[31] = 0x088673c0u; sub_08867090(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
L_088673c4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5811c(ctx); return; }
}

void sub_088673d4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x088673ecu; sub_0891c50c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8116));
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    g_mem->writef32(ctx.r[16] + uint32_t(96), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0886740c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(48));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(64));
    ctx.f[13] = ctx.f[12];
    ctx.r[5] = ctx.r[5] + ctx.r[2];
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[9] = ctx.r[4] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(436));
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[8] = 0x08860000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    ctx.r[8] = ctx.r[8] + uint32_t(29652);
    ctx.r[2] = 0u + uint32_t(3);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), 0u); ctx.r[31] = 0x08867468u; sub_088fd0f4(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08867474(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(68));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088674c4; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(76));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088674c4; } }
    { /* nop */ ctx.r[31] = 0x088674a0u; sub_0888cb4c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(68), ctx.r[2]);
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_088674c4; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(76));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088674c0u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(76), 0u);
L_088674c4:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(72));
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_0886750c; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(80));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0886750c; } }
    { /* nop */ ctx.r[31] = 0x088674e4u; sub_0888cb4c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(72), ctx.r[2]);
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_08867508; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(80));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08867504u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(80), 0u);
L_08867508:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_0886750c:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08867518(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x08867534u; sub_08b58178(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(64));
    { bool _take = (ctx.r[4] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088676c8; } }
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(88)))));
    ctx.r[2] = (int32_t(ctx.r[3]) < 2) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_088676cc; }
    ctx.r[2] = (int32_t(ctx.r[3]) < 4) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[4] = ctx.r[16] + 0u; goto L_08867570; }
    ctx.r[2] = 0u + uint32_t(4);
    if (ctx.r[3] != ctx.r[2]) { ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_088676cc; }
    { ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(96)); goto L_08867580; }
L_08867570:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08867474(ctx); return; }
L_08867580:;
    ctx.f[1] = u32_to_f32(0u);
    ctx.f[0] = ctx.f[0] - ctx.f[20];
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[16] + uint32_t(96), ctx.f[0]); if (_take) { goto L_08867644; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(89)))));
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088676c8; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(48));
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(93)));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = (ctx.r[5] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_0886763c; } }
    if (ctx.r[5] == 0u) { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(94))); goto L_088675d8; }
    ctx.r[5] = ctx.r[5] + uint32_t(-1);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088675d0u; sub_08867090(ctx); }
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(93)));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(94)));
L_088675d8:;
    { bool _take = (ctx.r[2] != ctx.r[5]); /* nop */ if (_take) { goto L_088675fc; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(84));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(164));
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(164), ctx.r[3]);
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write8(ctx.r[16] + uint32_t(89), uint8_t(ctx.r[2])); goto L_088676c4; }
L_088675fc:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08867604u; sub_0886740c(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(93)));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(48));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[5] = ctx.r[2] & 0x00ffu;
    g_mem->write8(ctx.r[16] + uint32_t(93), uint8_t(ctx.r[5]));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = (ctx.r[5] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088676c8; } }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08866f84(ctx); return; }
L_0886763c:;
    { g_mem->write8(ctx.r[16] + uint32_t(88), uint8_t(ctx.r[2])); goto L_088676c4; }
L_08867644:;
    { /* nop */ ctx.r[31] = 0x0886764cu; sub_08b59e08(ctx); }
    ctx.r[2] = ctx.r[2] & 0x2000u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0886768c; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(52));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(95)));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[3] << 2; if (_take) { goto L_0886768c; } }
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(64)); ctx.r[31] = 0x08867680u; sub_0882400c(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(95)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(95), uint8_t(ctx.r[2]));
L_0886768c:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(64)); ctx.r[31] = 0x08867694u; sub_08b59e08(ctx); }
    ctx.r[2] = ctx.r[2] & 0x8000u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088676c8; } }
    ctx.r[5] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(90)))));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(64));
    ctx.r[5] = (ctx.r[5] < uint32_t(1)) ? 1u : 0u;
    g_mem->write8(ctx.r[16] + uint32_t(90), uint8_t(ctx.r[5]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_088228ec(ctx); return; }
L_088676c4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_088676c8:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_088676cc:;
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088676d8(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_088676f8; } }
    ctx.r[4] = 0x08c30000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(28452); if (_take) { goto L_08867714; } }
    { /* nop */ sub_08866e08(ctx); return; }
L_088676f8:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c30000u; if (_take) { goto L_08867714; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(28452); if (_take) { goto L_08867714; } }
    { /* nop */ sub_08b59e10(ctx); return; }
L_08867714:;
    { /* nop */ return; }
}

void sub_0886771c(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_088676d8(ctx); return; }
}

void sub_08867728(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_088676d8(ctx); return; }
}

void sub_08867734(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(93)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[2] + uint32_t(-1); if (_take) { goto L_08867760; } }
    { /* nop */ ctx.r[31] = 0x08867760u; sub_08867090(ctx); }
L_08867760:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(94)));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(93)));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[5] = ctx.r[3] + 0u; if (_take) { goto L_08867780; } }
    { /* nop */ ctx.r[31] = 0x08867780u; sub_08867090(ctx); }
L_08867780:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08867790u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088677a8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x088677c4u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-29872);
    ctx.r[7] = ctx.r[17] + uint32_t(32);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(16);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(24), 0u);
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[17] + uint32_t(28), 0u); if (_take) { goto L_08867830; } }
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(7), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(11), ctx.r[5]);
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(15), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[3]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(12), ctx.r[2]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[17] + uint32_t(32), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(12), ctx.r[2]);
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[7] + uint32_t(8), ctx.r[5]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08867830:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_08867844(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x08867860u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-29872);
    ctx.r[7] = ctx.r[17] + uint32_t(32);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(16);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(24), 0u);
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[17] + uint32_t(28), 0u); if (_take) { goto L_088678cc; } }
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(7), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(11), ctx.r[5]);
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(15), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[3]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(12), ctx.r[2]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[17] + uint32_t(32), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(12), ctx.r[2]);
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[7] + uint32_t(8), ctx.r[5]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_088678cc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_088678e0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-29872);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_0886790c; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(28)); ctx.r[31] = 0x0886790cu; sub_08849280(ctx); }
L_0886790c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08867928; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08867928u; g_hle->dispatchCall(ctx, _tgt); }
L_08867928:;
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5811c(ctx); return; }
}

void sub_08867940(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-29872);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_0886796c; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(28)); ctx.r[31] = 0x0886796cu; sub_08849280(ctx); }
L_0886796c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08867988; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08867988u; g_hle->dispatchCall(ctx, _tgt); }
L_08867988:;
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5811c(ctx); return; }
}

void sub_088679a0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-29872);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_088679cc; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(28)); ctx.r[31] = 0x088679ccu; sub_08849280(ctx); }
L_088679cc:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088679e8; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088679e8u; g_hle->dispatchCall(ctx, _tgt); }
L_088679e8:;
    ctx.r[4] = ctx.r[16] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(28), 0u); ctx.r[31] = 0x088679f4u; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08867a08(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08867a34u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[7] = 0x08c20000u;
    ctx.r[4] = ctx.r[16] + uint32_t(32);
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[10] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = ctx.r[7] + uint32_t(31864);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(4);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_08867a70(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(56);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08867a8cu; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08867a9cu; sub_08b59e60(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(28), ctx.r[16]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(13)));
    ctx.r[2] = ctx.r[2] | 0x0001u;
    g_mem->write8(ctx.r[16] + uint32_t(13), uint8_t(ctx.r[2]));
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(12)); ctx.r[31] = 0x08867ab4u; sub_088c9a4c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08867ad0; } }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(28));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(13)));
    ctx.r[2] = (ctx.r[2] & ~0x2u) | ((0u & 0x1u) << 1);
    g_mem->write8(ctx.r[3] + uint32_t(13), uint8_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_08867ad0:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08867ae0(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36));
    if (ctx.r[5] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(40)); goto L_08867af4; }
    { /* nop */ sub_08b59f30(ctx); return; }
L_08867af4:;
    { bool _take = (ctx.r[5] != ctx.r[2]); /* nop */ if (_take) { goto L_08867b04; } }
    { /* nop */ sub_08b59f10(ctx); return; }
L_08867b04:;
    { /* nop */ return; }
}

void sub_08867b0c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08867b20; } }
    { /* nop */ sub_08b59f30(ctx); return; }
L_08867b20:;
    { /* nop */ sub_08b59f10(ctx); return; }
}

void sub_08867b28(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08867b3cu; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-29776);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_08867b5c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08867b70u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-29776);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_08867b90(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0xc83b0000u;
    ctx.r[17] = ctx.r[17] | 0x9eb2u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08867bb0u; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08867bbcu; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c20000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(31864);
    ctx.r[5] = 0u + uint32_t(16);
    ctx.r[7] = 0u + uint32_t(4);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_08867be4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(48);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08867c10u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x08867c28u; sub_08867844(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08867c48(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_08867c68; } }
    ctx.r[4] = 0x08c30000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(28524); if (_take) { goto L_08867c84; } }
    { /* nop */ sub_08867b28(ctx); return; }
L_08867c68:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c30000u; if (_take) { goto L_08867c84; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(28524); if (_take) { goto L_08867c84; } }
    { /* nop */ sub_08b59f54(ctx); return; }
L_08867c84:;
    { /* nop */ return; }
}

void sub_08867c8c(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_08867c48(ctx); return; }
}

void sub_08867c98(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_08867c48(ctx); return; }
}

void sub_08867ca4(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08867ccc; } }
    { /* nop */ ctx.r[31] = 0x08867cc4u; sub_08b59f30(ctx); }
    { ctx.r[2] = ctx.r[16] + uint32_t(4); goto L_08867cd8; }
L_08867ccc:;
    { /* nop */ ctx.r[31] = 0x08867cd4u; sub_08b59f10(ctx); }
    ctx.r[2] = ctx.r[16] + uint32_t(4);
L_08867cd8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08867ce8(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    { g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]); return; }
}

void sub_08867cf8(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(4); return; }
}

void sub_08867d00(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08867d1cu; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-29584);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(3590);
    ctx.r[4] = ctx.r[16] + uint32_t(40);
    g_mem->write32(ctx.r[16] + uint32_t(36), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(28), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(29), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(30), uint8_t(0u));
    { bool _take = (ctx.r[17] == 0u); g_mem->write16(ctx.r[16] + uint32_t(32), uint16_t(0u)); if (_take) { goto L_08867e1c; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(80); if (_take) { goto L_08867dc4; } }
L_08867d64:;
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(11), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(15), ctx.r[5]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[3]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(8), ctx.r[4]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(12), ctx.r[5]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08867d64; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[4]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(11), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[4]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[3]); goto L_08867e04; }
L_08867dc4:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08867dc4; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(4));
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]);
L_08867e04:;
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08867e1c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(92);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_08867e38(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08867e54u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-29584);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(3590);
    ctx.r[4] = ctx.r[16] + uint32_t(40);
    g_mem->write32(ctx.r[16] + uint32_t(36), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(28), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(29), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(30), uint8_t(0u));
    { bool _take = (ctx.r[17] == 0u); g_mem->write16(ctx.r[16] + uint32_t(32), uint16_t(0u)); if (_take) { goto L_08867f54; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(80); if (_take) { goto L_08867efc; } }
L_08867e9c:;
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(11), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(15), ctx.r[5]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[3]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(8), ctx.r[4]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(12), ctx.r[5]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08867e9c; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[4]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(11), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[4]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[3]); goto L_08867f3c; }
L_08867efc:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08867efc; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(4));
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]);
L_08867f3c:;
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08867f54:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(92);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_08867f70(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-29584);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_08867fa4; } }
    { /* nop */ ctx.r[31] = 0x08867fa0u; sub_088456fc(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
L_08867fa4:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5811c(ctx); return; }
}

void sub_08867fb8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-29584);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_08867fec; } }
    { /* nop */ ctx.r[31] = 0x08867fe8u; sub_088456fc(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
L_08867fec:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5811c(ctx); return; }
}

void sub_08868000(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-29584);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_08868034; } }
    { /* nop */ ctx.r[31] = 0x08868030u; sub_088456fc(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
L_08868034:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0886803cu; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(36));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(108));
    { ctx.r[2] = ctx.r[2] & ctx.r[3]; return; }
}

void sub_08868060(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(104));
    ctx.r[2] = 0x10db0000u;
    ctx.r[2] = ctx.r[2] | 0xbec4u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u; if (_take) { goto L_088680c8; } }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x21850000u; if (_take) { goto L_08868094; } }
    ctx.r[2] = 0x92880000u;
    ctx.r[2] = ctx.r[2] | 0x78a1u;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(116)); goto L_088680d4; }
    { ctx.r[2] = 0u + uint32_t(1); goto L_088680b8; }
L_08868094:;
    ctx.r[2] = ctx.r[2] | 0x68e4u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_088680cc; } }
    ctx.r[2] = 0x57450000u;
    ctx.r[2] = ctx.r[2] | 0x1bcbu;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(116)); goto L_088680d4; }
    { ctx.r[2] = 0u + uint32_t(3); goto L_088680c0; }
L_088680b8:;
    { g_mem->write16(ctx.r[4] + uint32_t(32), uint16_t(ctx.r[2])); goto L_088680d0; }
L_088680c0:;
    { g_mem->write16(ctx.r[4] + uint32_t(32), uint16_t(ctx.r[2])); goto L_088680d0; }
L_088680c8:;
    ctx.r[2] = 0u + uint32_t(4);
L_088680cc:;
    g_mem->write16(ctx.r[4] + uint32_t(32), uint16_t(ctx.r[2]));
L_088680d0:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(116));
L_088680d4:;
    ctx.r[2] = 0x11660000u;
    ctx.r[2] = ctx.r[2] | 0x7cd9u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u; if (_take) { goto L_08868130; } }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x27d90000u; if (_take) { goto L_0886810c; } }
    ctx.r[2] = 0x9bf80000u;
    ctx.r[2] = ctx.r[2] | 0xb7e0u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08868140; } }
    if (ctx.r[3] == 0u) { g_mem->write16(ctx.r[4] + uint32_t(34), uint16_t(0u)); goto L_08868144; }
    { ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(128)); goto L_08868148; }
L_0886810c:;
    ctx.r[2] = ctx.r[2] | 0x9454u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_08868140; } }
    ctx.r[2] = 0x64e50000u;
    ctx.r[2] = ctx.r[2] | 0x569au;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(128)); goto L_08868148; }
    { ctx.r[2] = 0u + uint32_t(1); goto L_08868138; }
L_08868130:;
    { g_mem->write16(ctx.r[4] + uint32_t(34), uint16_t(0u)); goto L_08868144; }
L_08868138:;
    { g_mem->write16(ctx.r[4] + uint32_t(34), uint16_t(ctx.r[2])); goto L_08868144; }
L_08868140:;
    g_mem->write16(ctx.r[4] + uint32_t(34), uint16_t(ctx.r[2]));
L_08868144:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(128));
L_08868148:;
    ctx.r[2] = 0x0c750000u;
    ctx.r[2] = ctx.r[2] | 0x1b40u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0x78090000u; if (_take) { goto L_08868178; } }
    ctx.r[2] = ctx.r[2] | 0x1523u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0x8c650000u; if (_take) { goto L_08868188; } }
    ctx.r[2] = ctx.r[2] | 0x590eu;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08868190; } }
    { /* nop */ goto L_08868180; }
L_08868178:;
    { g_mem->write8(ctx.r[4] + uint32_t(31), uint8_t(0u)); return; }
L_08868180:;
    { g_mem->write8(ctx.r[4] + uint32_t(31), uint8_t(ctx.r[2])); return; }
L_08868188:;
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write8(ctx.r[4] + uint32_t(31), uint8_t(ctx.r[2]));
L_08868190:;
    { /* nop */ return; }
}

void sub_08868198(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(44));
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[6] = ctx.r[5] + 0u; if (_take) { goto L_088681ac; } }
    { /* nop */ sub_08b59fc0(ctx); return; }
L_088681ac:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(48));
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[5] = 0u + 0u; if (_take) { goto L_088681c4; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(52));
    { bool _take = (ctx.r[6] != ctx.r[2]); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_088681cc; } }
L_088681c4:;
    { /* nop */ sub_08b5a024(ctx); return; }
L_088681cc:;
    { /* nop */ return; }
}

void sub_088681d4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(124));
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[4] + uint32_t(24), 0u); if (_take) { goto L_08868204; } }
    { /* nop */ ctx.r[31] = 0x08868204u; sub_08b5a024(ctx); }
L_08868204:;
    { bool _take = (ctx.r[17] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08868210; } }
    g_mem->write8(ctx.r[16] + uint32_t(30), uint8_t(ctx.r[2]));
L_08868210:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08868224(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(40));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08868250; } }
    { /* nop */ ctx.r[31] = 0x08868248u; sub_08b59fc0(ctx); }
    { g_mem->write8(ctx.r[16] + uint32_t(29), uint8_t(0u)); goto L_0886825c; }
L_08868250:;
    { /* nop */ ctx.r[31] = 0x08868258u; sub_08b5a024(ctx); }
    g_mem->write8(ctx.r[16] + uint32_t(29), uint8_t(0u));
L_0886825c:;
    g_mem->write8(ctx.r[16] + uint32_t(30), uint8_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08868270(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08868284u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-29488);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088682a4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088682b8u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-29488);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088682d8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x59590000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088682f4u; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] | 0x3722u; ctx.r[31] = 0x08868300u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c20000u;
    ctx.r[4] = ctx.r[17] | 0x3722u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(31960);
    ctx.r[5] = 0u + uint32_t(92);
    ctx.r[7] = 0u + uint32_t(28);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_08868328(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(132);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08868354u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x0886836cu; sub_08867e38(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0886838c(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_088683ac; } }
    ctx.r[4] = 0x08c30000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(28596); if (_take) { goto L_088683c8; } }
    { /* nop */ sub_08868270(ctx); return; }
L_088683ac:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c30000u; if (_take) { goto L_088683c8; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(28596); if (_take) { goto L_088683c8; } }
    { /* nop */ sub_08b5a074(ctx); return; }
L_088683c8:;
    { /* nop */ return; }
}

void sub_088683d0(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_0886838c(ctx); return; }
}

void sub_088683dc(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_0886838c(ctx); return; }
}

void sub_088683e8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08868414u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[7] = 0x08c20000u;
    ctx.r[4] = ctx.r[16] + uint32_t(40);
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[10] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = ctx.r[7] + uint32_t(31960);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(28);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_08868450(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-96);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(92), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(88), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[18]);
    { g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]); ctx.r[31] = 0x0886847cu; sub_08b58178(ctx); }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(28)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(92)); if (_take) { goto L_08868674; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(24));
    if (ctx.r[2] != 0u) { ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(88)); goto L_08868678; }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(30)))));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08868674; } }
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[17] + uint32_t(32)))));
    g_mem->write16(ctx.r[29] + uint32_t(48), uint16_t(0u));
    { bool _take = (ctx.r[3] == ctx.r[2]); g_mem->write16(ctx.r[29] + uint32_t(50), uint16_t(0u)); if (_take) { goto L_088684d4; } }
    ctx.r[2] = 0u + uint32_t(3);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_088684e4; } }
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[16] = 0u + uint32_t(127); if (_take) { goto L_088684f0; } }
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(26076));
    { ctx.r[16] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(6504))))); goto L_088684f0; }
L_088684d4:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(26076));
    { ctx.r[16] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(6505))))); goto L_088684f0; }
L_088684e4:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(26076));
    ctx.r[16] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(6506)))));
L_088684f0:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[5] = ctx.r[29] + uint32_t(48);
    ctx.r[6] = ctx.r[29] + uint32_t(50);
    { ctx.r[4] = ctx.r[4] + uint32_t(128); ctx.r[31] = 0x08868504u; sub_0884820c(ctx); }
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(48)))));
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(50))))); if (_take) { goto L_08868670; } }
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(92)); if (_take) { goto L_08868674; } }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08868528u; sub_08b59fa4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(60));
    ctx.r[5] = 0u + uint32_t(-1);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08868538u; sub_088cd404(ctx); }
    ctx.r[5] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[17] + uint32_t(32)))));
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[20] = ctx.r[2] + 0u; ctx.r[31] = 0x08868548u; sub_0884a568(ctx); }
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[2]); if (_take) { goto L_08868670; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(88));
    { bool _take = (ctx.r[4] == 0u); ctx.r[22] = 0u + 0u; if (_take) { goto L_08868568; } }
    { /* nop */ ctx.r[31] = 0x08868564u; sub_08929b30(ctx); }
    ctx.r[22] = g_mem->read32(ctx.r[2] + uint32_t(4));
L_08868568:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(92));
    { bool _take = (ctx.r[4] == 0u); ctx.r[21] = 0u + 0u; if (_take) { goto L_08868580; } }
    { /* nop */ ctx.r[31] = 0x0886857cu; sub_08929b30(ctx); }
    ctx.r[21] = g_mem->read32(ctx.r[2] + uint32_t(4));
L_08868580:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(96));
    { bool _take = (ctx.r[4] == 0u); ctx.r[19] = 0u + 0u; if (_take) { goto L_08868598; } }
    { /* nop */ ctx.r[31] = 0x08868594u; sub_08929b30(ctx); }
    ctx.r[19] = g_mem->read32(ctx.r[2] + uint32_t(4));
L_08868598:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(100));
    { bool _take = (ctx.r[4] == 0u); ctx.r[18] = 0u + 0u; if (_take) { goto L_088685b0; } }
    { /* nop */ ctx.r[31] = 0x088685acu; sub_08929b30(ctx); }
    ctx.r[18] = g_mem->read32(ctx.r[2] + uint32_t(4));
L_088685b0:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(120));
    if (ctx.r[4] == 0u) { ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(12)); goto L_088685c8; }
    { /* nop */ ctx.r[31] = 0x088685c4u; sub_08929b30(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(12));
L_088685c8:;
    ctx.f[13] = g_mem->readf32(ctx.r[16] + uint32_t(112));
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(120));
    { ctx.r[16] = ctx.r[16] + uint32_t(128); ctx.r[31] = 0x088685d8u; sub_08b3fc6c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(36));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(108));
    ctx.f[12] = ctx.f[0];
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(64));
    ctx.r[7] = g_mem->read32(ctx.r[17] + uint32_t(68));
    ctx.r[8] = g_mem->read32(ctx.r[17] + uint32_t(72));
    ctx.r[9] = g_mem->read32(ctx.r[17] + uint32_t(76));
    ctx.r[10] = g_mem->read32(ctx.r[17] + uint32_t(80));
    ctx.r[11] = g_mem->read32(ctx.r[17] + uint32_t(84));
    ctx.r[13] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[17] + uint32_t(32)))));
    ctx.r[14] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(31)))));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.r[3] = ctx.r[3] & ctx.r[2];
    ctx.r[12] = ctx.r[3] & 0x0800u;
    ctx.r[2] = 0u + uint32_t(4);
    ctx.r[3] = ctx.r[3] | 0x0080u;
    ctx.r[5] = ctx.r[20] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[13]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[14]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[12]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[18]);
    { g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]); ctx.r[31] = 0x08868648u; sub_088476f0(ctx); }
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(24)); ctx.r[31] = 0x08868654u; sub_08843e0c(ctx); }
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25936));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(24));
    { ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(72)); ctx.r[31] = 0x08868668u; sub_08845ec4(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(24)); ctx.r[31] = 0x08868670u; sub_0892b880(ctx); }
L_08868670:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(92));
L_08868674:;
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(88));
L_08868678:;
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(76));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(96); return; }
}

void sub_08868698(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(2)));
    g_mem->write8(ctx.r[4] + uint32_t(30), uint8_t(ctx.r[2]));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(1)));
    g_mem->write8(ctx.r[4] + uint32_t(29), uint8_t(ctx.r[2]));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(0)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_088686ec; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(2)))));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[16] + uint32_t(4); if (_take) { goto L_088686f8; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(124));
    if (ctx.r[2] == 0u) { ctx.r[2] = ctx.r[16] + uint32_t(4); goto L_088686f8; }
    { /* nop */ ctx.r[31] = 0x088686e4u; sub_08b59fc0(ctx); }
    { ctx.r[2] = ctx.r[16] + uint32_t(4); goto L_088686f8; }
L_088686ec:;
    { /* nop */ ctx.r[31] = 0x088686f4u; sub_08b5a024(ctx); }
    ctx.r[2] = ctx.r[16] + uint32_t(4);
L_088686f8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08868708(PspCpuContext& ctx) {
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(28)));
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    g_mem->write8(ctx.r[5] + uint32_t(0), uint8_t(ctx.r[3]));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(29)));
    g_mem->write8(ctx.r[5] + uint32_t(1), uint8_t(ctx.r[3]));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(30)));
    g_mem->write8(ctx.r[5] + uint32_t(3), uint8_t(0u));
    { g_mem->write8(ctx.r[5] + uint32_t(2), uint8_t(ctx.r[3])); return; }
}

void sub_0886872c(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(4); return; }
}

void sub_08868734(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x08868750u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-29376);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[17] + uint32_t(28);
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(16);
    ctx.r[4] = ctx.r[7] + 0u;
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[2]); if (_take) { goto L_088687bc; } }
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(7), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(11), ctx.r[5]);
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(15), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[3]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(12), ctx.r[2]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[17] + uint32_t(28), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(12), ctx.r[2]);
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[7] + uint32_t(8), ctx.r[5]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_088687bc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_088687d0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x088687ecu; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-29376);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[17] + uint32_t(28);
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(16);
    ctx.r[4] = ctx.r[7] + 0u;
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[2]); if (_take) { goto L_08868858; } }
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(7), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(11), ctx.r[5]);
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(15), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[3]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(12), ctx.r[2]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[17] + uint32_t(28), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(12), ctx.r[2]);
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[7] + uint32_t(8), ctx.r[5]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08868858:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_0886886c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08868898u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[7] = 0x08c20000u;
    ctx.r[4] = ctx.r[16] + uint32_t(28);
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[10] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = ctx.r[7] + uint32_t(32632);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(4);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_088688d4(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32));
    if (ctx.r[5] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36)); goto L_088688e8; }
    { /* nop */ sub_08b5a0cc(ctx); return; }
L_088688e8:;
    { bool _take = (ctx.r[5] != ctx.r[2]); /* nop */ if (_take) { goto L_088688f8; } }
    { /* nop */ sub_08b5a130(ctx); return; }
L_088688f8:;
    { /* nop */ return; }
}

void sub_08868900(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08868914; } }
    { /* nop */ sub_08b5a0cc(ctx); return; }
L_08868914:;
    { /* nop */ sub_08b5a130(ctx); return; }
}

void sub_0886891c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08868930u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-29280);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_08868950(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08868964u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-29280);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_08868984(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0xa5ef0000u;
    ctx.r[17] = ctx.r[17] | 0x2bddu;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088689a4u; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088689b0u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c20000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(32632);
    ctx.r[5] = 0u + uint32_t(16);
    ctx.r[7] = 0u + uint32_t(4);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_088689d8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(44);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08868a04u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x08868a1cu; sub_088687d0(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08868a3c(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_08868a5c; } }
    ctx.r[4] = 0x08c30000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(28668); if (_take) { goto L_08868a78; } }
    { /* nop */ sub_0886891c(ctx); return; }
L_08868a5c:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c30000u; if (_take) { goto L_08868a78; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(28668); if (_take) { goto L_08868a78; } }
    { /* nop */ sub_08b5a190(ctx); return; }
L_08868a78:;
    { /* nop */ return; }
}

void sub_08868a80(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_08868a3c(ctx); return; }
}

void sub_08868a8c(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_08868a3c(ctx); return; }
}

void sub_08868a98(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08868ac0; } }
    { /* nop */ ctx.r[31] = 0x08868ab8u; sub_08b5a0cc(ctx); }
    { ctx.r[2] = ctx.r[16] + uint32_t(4); goto L_08868acc; }
L_08868ac0:;
    { /* nop */ ctx.r[31] = 0x08868ac8u; sub_08b5a130(ctx); }
    ctx.r[2] = ctx.r[16] + uint32_t(4);
L_08868acc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08868adc(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    { g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]); return; }
}

void sub_08868aec(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(4); return; }
}

void sub_08868af4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08868b08u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-29160);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_08868b28(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08868b3cu; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-29160);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_08868b5c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x885c0000u;
    ctx.r[17] = ctx.r[17] | 0x07ffu;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08868b7cu; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08868b88u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c20000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(32728);
    ctx.r[5] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_08868bb0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x08868bccu; sub_08b5a218(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-29128);
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08868bec; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[2]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[2]); goto L_08868bf0; }
L_08868bec:;
    g_mem->write32(ctx.r[17] + uint32_t(24), 0u);
L_08868bf0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08868c04(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(36);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08868c30u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x08868c48u; sub_08868bb0(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08868c68(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x08868c84u; sub_08b5a218(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-29128);
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08868ca4; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[2]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[2]); goto L_08868ca8; }
L_08868ca4:;
    g_mem->write32(ctx.r[17] + uint32_t(24), 0u);
L_08868ca8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08868cbc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08868ce8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[7] = 0x08c20000u;
    ctx.r[4] = ctx.r[16] + uint32_t(24);
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[7] = ctx.r[7] + uint32_t(32728);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[10] = ctx.r[18] + 0u;
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08868d10u; sub_089135ec(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(24));
    { ctx.r[3] = 0u + 0u; goto L_08868d20; }
L_08868d1c:;
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
L_08868d20:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[16] = ctx.r[16] + uint32_t(4);
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[3] + uint32_t(1); if (_take) { goto L_08868d1c; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08868d4c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[5] + uint32_t(708)))));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[18] = ctx.r[4] + 0u; if (_take) { goto L_08868db4; } }
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[19] = 0u + 0u;
    { ctx.r[16] = ctx.r[4] + uint32_t(28); goto L_08868d90; }
L_08868d84:;
    { /* nop */ ctx.r[31] = 0x08868d8cu; sub_088d52fc(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(24), 0u);
L_08868d90:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(24));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[16] = ctx.r[16] + uint32_t(4);
    ctx.r[17] = ctx.r[17] + uint32_t(4);
    ctx.r[2] = (ctx.r[19] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = ctx.r[19] + uint32_t(1); if (_take) { goto L_08868d84; } }
L_08868db4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08868dd0(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_08868df0; } }
    ctx.r[4] = 0x08c30000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(28740); if (_take) { goto L_08868e0c; } }
    { /* nop */ sub_08868af4(ctx); return; }
L_08868df0:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c30000u; if (_take) { goto L_08868e0c; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(28740); if (_take) { goto L_08868e0c; } }
    { /* nop */ sub_08b5a26c(ctx); return; }
L_08868e0c:;
    { /* nop */ return; }
}

void sub_08868e14(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_08868dd0(ctx); return; }
}

void sub_08868e20(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_08868dd0(ctx); return; }
}

void sub_08868e2c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[5] + uint32_t(708)))));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_08868e9c; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[18] = 0u + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[4] + uint32_t(28); if (_take) { goto L_08868e70; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); goto L_08868ea0; }
L_08868e68:;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4)); ctx.r[31] = 0x08868e70u; sub_088d6074(ctx); }
L_08868e70:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.r[2] = ctx.r[18] << 2;
    ctx.r[7] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    ctx.r[16] = ctx.r[16] + uint32_t(4);
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_08868e68; } }
L_08868e9c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
L_08868ea0:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08868eb4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08868ec8u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-28936);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_08868ee8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08868efcu; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-28936);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

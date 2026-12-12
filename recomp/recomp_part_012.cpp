#include "recomp_funcs.h"
#include "psp_vfpu.h"
#include <cmath>
#include <cstdint>

void sub_088c43c0(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_088c4370(ctx); return; }
}

void sub_088c43cc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088c43e0u; sub_08b58178(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(60));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088c4410; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x088c43f4u; sub_088c9a4c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088c440c; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c4090(ctx); return; }
L_088c440c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_088c4410:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088c441c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(84));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[29] + 0u; if (_take) { goto L_088c4448; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(88));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c80000u; if (_take) { goto L_088c4468; } }
L_088c4448:;
    ctx.r[2] = 0x6c450000u;
    ctx.r[2] = ctx.r[2] | 0x6a1eu;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088c4458u; sub_088a73cc(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(40));
    ctx.r[3] = ctx.r[3] | ctx.r[2];
    g_mem->write32(ctx.r[16] + uint32_t(40), ctx.r[3]);
    ctx.r[2] = 0x08c80000u;
L_088c4468:;
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(27860));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(76));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(40));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = ctx.r[2] & ctx.r[5];
    ctx.r[3] = ctx.r[3] | ctx.r[2];
    { g_mem->write32(ctx.r[16] + uint32_t(40), ctx.r[3]); ctx.r[31] = 0x088c4488u; sub_08b56624(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(9804));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(80));
    ctx.r[6] = ctx.r[16] + uint32_t(24);
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[5] = ctx.r[16] + uint32_t(92); if (_take) { goto L_088c44ac; } }
    ctx.f[0] = ctx.f[1];
L_088c44ac:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    g_mem->writef32(ctx.r[16] + uint32_t(56), ctx.f[0]);
    { ctx.r[4] = ctx.r[4] + uint32_t(80); ctx.r[31] = 0x088c44bcu; sub_08919cc8(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088c44cc(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_088c44f4; } }
    { /* nop */ ctx.r[31] = 0x088c44ecu; sub_088c4138(ctx); }
    { ctx.r[2] = ctx.r[16] + uint32_t(4); goto L_088c4500; }
L_088c44f4:;
    { /* nop */ ctx.r[31] = 0x088c44fcu; sub_088c3fe4(ctx); }
    ctx.r[2] = ctx.r[16] + uint32_t(4);
L_088c4500:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088c4510(PspCpuContext& ctx) {
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(36)))));
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    { g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]); return; }
}

void sub_088c4520(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(4); return; }
}

void sub_088c4528(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088c4544u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-8312);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + uint32_t(56);
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(52), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(36), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(40), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(44), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(48), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(32), 0u);
    { bool _take = (ctx.r[17] == 0u); g_mem->write32(ctx.r[16] + uint32_t(28), 0u); if (_take) { goto L_088c4620; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(48); if (_take) { goto L_088c45d8; } }
L_088c4590:;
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
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088c4590; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    { ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]); goto L_088c4608; }
L_088c45d8:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088c45d8; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
L_088c4608:;
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_088c4620:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(52);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-8312);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_088c464c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-8312);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_088c465c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-8312);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088c467cu; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_088c4690(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088c46bcu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[7] = 0x08c30000u;
    ctx.r[4] = ctx.r[16] + uint32_t(56);
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[10] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = ctx.r[7] + uint32_t(-7876);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(13);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_088c46f8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088c470cu; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-8216);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088c472c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088c4740u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-8216);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088c4760(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0xb63d0000u;
    ctx.r[17] = ctx.r[17] | 0x0b13u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088c4780u; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088c478cu; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-7876);
    ctx.r[5] = 0u + uint32_t(52);
    ctx.r[7] = 0u + uint32_t(13);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_088c47b4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(108);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088c47e0u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x088c47f8u; sub_088c4528(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088c4818(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088c4820(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_088c4840; } }
    ctx.r[4] = 0x08c90000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-30292); if (_take) { goto L_088c485c; } }
    { /* nop */ sub_088c46f8(ctx); return; }
L_088c4840:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c90000u; if (_take) { goto L_088c485c; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-30292); if (_take) { goto L_088c485c; } }
    { /* nop */ sub_08b60b84(ctx); return; }
L_088c485c:;
    { /* nop */ return; }
}

void sub_088c4864(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_088c4820(ctx); return; }
}

void sub_088c4870(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_088c4820(ctx); return; }
}

void sub_088c487c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); ctx.r[31] = 0x088c489cu; sub_08b58178(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[2] = ctx.r[4] & 0x0001u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + uint32_t(24); if (_take) { goto L_088c4b3c; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(52));
    { bool _take = (ctx.r[3] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_088c4b40; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[4] & 0x0002u; if (_take) { goto L_088c4b40; } }
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = g_mem->read32(ctx.r[3] + uint32_t(20)); if (_take) { goto L_088c49a0; } }
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(28));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(44));
    ctx.f[6] = g_mem->readf32(ctx.r[16] + uint32_t(32));
    ctx.f[1] = ctx.f[4] * ctx.f[20];
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(48));
    ctx.f[0] = ctx.f[6] * ctx.f[20];
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(92));
    ctx.f[3] = ctx.f[3] + ctx.f[1];
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.fcr31 = (ctx.f[5] < ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    g_mem->writef32(ctx.r[16] + uint32_t(44), ctx.f[3]);
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[16] + uint32_t(48), ctx.f[2]); if (_take) { goto L_088c4918; } }
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] < ctx.f[4]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(96)); goto L_088c4988; }
L_088c4918:;
    ctx.fcr31 = (ctx.f[3] < ctx.f[5]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(96)); goto L_088c4940; }
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[4] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(96)); goto L_088c4988; }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(96));
L_088c4940:;
    ctx.fcr31 = (ctx.f[1] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[0] = u32_to_f32(0u); if (_take) { goto L_088c4960; } }
    ctx.fcr31 = (ctx.f[0] < ctx.f[6]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(96)); goto L_088c4988; }
L_088c4960:;
    ctx.fcr31 = (ctx.f[2] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(44)); goto L_088c4a90; }
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[6] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(44)); goto L_088c4a90; }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(96));
L_088c4988:;
    g_mem->writef32(ctx.r[16] + uint32_t(44), ctx.f[5]);
    g_mem->writef32(ctx.r[16] + uint32_t(48), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = (ctx.r[2] & ~0x2u) | ((0u & 0x1u) << 1);
    { g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]); goto L_088c4a8c; }
L_088c49a0:;
    ctx.r[2] = ctx.r[4] & 0x0004u;
    if (ctx.r[2] == 0u) { ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(44)); goto L_088c4a90; }
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(28));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(44));
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(32));
    ctx.f[1] = ctx.f[4] * ctx.f[20];
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(48));
    ctx.f[0] = ctx.f[5] * ctx.f[20];
    ctx.f[6] = g_mem->readf32(ctx.r[16] + uint32_t(100));
    ctx.f[3] = ctx.f[3] + ctx.f[1];
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.fcr31 = (ctx.f[6] < ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    g_mem->writef32(ctx.r[16] + uint32_t(44), ctx.f[3]);
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[16] + uint32_t(48), ctx.f[2]); if (_take) { goto L_088c49f4; } }
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] < ctx.f[4]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0)); goto L_088c4a64; }
L_088c49f4:;
    ctx.fcr31 = (ctx.f[3] < ctx.f[6]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(104)); goto L_088c4a1c; }
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[4] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0)); goto L_088c4a64; }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(104));
L_088c4a1c:;
    ctx.fcr31 = (ctx.f[1] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[0] = u32_to_f32(0u); if (_take) { goto L_088c4a3c; } }
    ctx.fcr31 = (ctx.f[0] < ctx.f[5]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0)); goto L_088c4a64; }
L_088c4a3c:;
    ctx.fcr31 = (ctx.f[2] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(44)); goto L_088c4a90; }
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[5] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(44)); goto L_088c4a90; }
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
L_088c4a64:;
    ctx.r[6] = 0u + 0u;
    ctx.r[2] = (ctx.r[2] & ~0x4u) | ((0u & 0x1u) << 2);
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(100));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(104));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(72));
    g_mem->writef32(ctx.r[16] + uint32_t(44), ctx.f[0]);
    { g_mem->writef32(ctx.r[16] + uint32_t(48), ctx.f[1]); ctx.r[31] = 0x088c4a8cu; sub_088cbbc0(ctx); }
L_088c4a8c:;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(44));
L_088c4a90:;
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(36));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(48));
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = ctx.f[1] * ctx.f[20];
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(9808));
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(40));
    ctx.fcr31 = (ctx.f[3] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    g_mem->writef32(ctx.r[16] + uint32_t(36), ctx.f[2]);
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[16] + uint32_t(40), ctx.f[0]); if (_take) { goto L_088c4acc; } }
    ctx.f[0] = ctx.f[2] - ctx.f[3];
    g_mem->writef32(ctx.r[16] + uint32_t(36), ctx.f[0]);
L_088c4acc:;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(36));
    ctx.f[1] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(40)); goto L_088c4af0; }
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    g_mem->writef32(ctx.r[16] + uint32_t(36), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(40));
L_088c4af0:;
    ctx.fcr31 = (ctx.f[3] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(40)); goto L_088c4b0c; }
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    g_mem->writef32(ctx.r[16] + uint32_t(40), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(40));
L_088c4b0c:;
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8)); goto L_088c4b28; }
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    g_mem->writef32(ctx.r[16] + uint32_t(40), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
L_088c4b28:;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(36));
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(40));
    g_mem->writef32(ctx.r[2] + uint32_t(16), ctx.f[0]);
L_088c4b3c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_088c4b40:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088c4b54(PspCpuContext& ctx) {
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(84));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(92));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(96));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(88));
    ctx.f[1] = ctx.f[1] - ctx.f[2];
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(76));
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.f[1] = ctx.f[1] / ctx.f[2];
    ctx.f[0] = ctx.f[0] / ctx.f[2];
    ctx.r[2] = (ctx.r[2] & ~0x4u) | ((0u & 0x1u) << 2);
    ctx.r[2] = ctx.r[2] | 0x0003u;
    g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[2]);
    g_mem->writef32(ctx.r[4] + uint32_t(28), ctx.f[1]);
    { g_mem->writef32(ctx.r[4] + uint32_t(32), ctx.f[0]); return; }
}

void sub_088c4b94(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(84));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(88));
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(56));
    ctx.r[3] = (ctx.r[3] & ~0x7u) | ((0u & 0x7u) << 0);
    g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[3]);
    g_mem->writef32(ctx.r[4] + uint32_t(44), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(48), ctx.f[1]);
    g_mem->write32(ctx.r[4] + uint32_t(32), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(40), 0u);
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[4] + uint32_t(36), 0u); if (_take) { goto L_088c4bd0; } }
    { /* nop */ sub_088c4b54(ctx); return; }
L_088c4bd0:;
    { /* nop */ return; }
}

void sub_088c4bd8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[5] = 0xe16f0000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[5] = ctx.r[5] | 0x3a56u;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); ctx.r[31] = 0x088c4bf8u; sub_088c9844(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088c4c08; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28));
    g_mem->write32(ctx.r[16] + uint32_t(52), ctx.r[2]);
L_088c4c08:;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(84));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(88));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(56));
    g_mem->writef32(ctx.r[16] + uint32_t(44), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(48), ctx.f[1]);
    g_mem->write32(ctx.r[16] + uint32_t(32), 0u);
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[16] + uint32_t(28), 0u); if (_take) { goto L_088c4c38; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c4b54(ctx); return; }
L_088c4c38:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088c4c48(PspCpuContext& ctx) {
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(92));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(100));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(104));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(96));
    ctx.f[1] = ctx.f[1] - ctx.f[2];
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(80));
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.f[1] = ctx.f[1] / ctx.f[2];
    ctx.f[0] = ctx.f[0] / ctx.f[2];
    ctx.r[2] = (ctx.r[2] & ~0x2u) | ((0u & 0x1u) << 1);
    ctx.r[2] = ctx.r[2] | 0x0005u;
    g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[2]);
    g_mem->writef32(ctx.r[4] + uint32_t(28), ctx.f[1]);
    { g_mem->writef32(ctx.r[4] + uint32_t(32), ctx.f[0]); return; }
}

void sub_088c4c88(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(60));
    if (ctx.r[5] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(64)); goto L_088c4c9c; }
    { /* nop */ sub_088c4b54(ctx); return; }
L_088c4c9c:;
    if (ctx.r[5] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(68)); goto L_088c4cb4; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = (ctx.r[2] & ~0x7u) | ((0u & 0x7u) << 0);
    { g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[2]); return; }
L_088c4cb4:;
    { bool _take = (ctx.r[5] != ctx.r[2]); /* nop */ if (_take) { goto L_088c4cc4; } }
    { /* nop */ sub_088c4c48(ctx); return; }
L_088c4cc4:;
    { /* nop */ return; }
}

void sub_088c4ccc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088c4ce8u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-8312);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + uint32_t(56);
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(52), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(36), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(40), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(44), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(48), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(32), 0u);
    { bool _take = (ctx.r[17] == 0u); g_mem->write32(ctx.r[16] + uint32_t(28), 0u); if (_take) { goto L_088c4dc4; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(48); if (_take) { goto L_088c4d7c; } }
L_088c4d34:;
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
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088c4d34; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    { ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]); goto L_088c4dac; }
L_088c4d7c:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088c4d7c; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
L_088c4dac:;
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_088c4dc4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(52);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_088c4de0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    g_mem->writef32(ctx.r[4] + uint32_t(44), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    g_mem->writef32(ctx.r[4] + uint32_t(48), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[3] = ctx.r[2] & 0x0002u;
    ctx.r[6] = ctx.r[2] & 0x0004u;
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[2]); if (_take) { goto L_088c4e24; } }
    { /* nop */ ctx.r[31] = 0x088c4e1cu; sub_088c4b54(ctx); }
    { ctx.r[2] = ctx.r[16] + uint32_t(12); goto L_088c4e44; }
L_088c4e24:;
    if (ctx.r[6] == 0u) { g_mem->write32(ctx.r[4] + uint32_t(32), 0u); goto L_088c4e3c; }
    { /* nop */ ctx.r[31] = 0x088c4e34u; sub_088c4c48(ctx); }
    { ctx.r[2] = ctx.r[16] + uint32_t(12); goto L_088c4e44; }
L_088c4e3c:;
    g_mem->write32(ctx.r[4] + uint32_t(28), 0u);
    ctx.r[2] = ctx.r[16] + uint32_t(12);
L_088c4e44:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088c4e54(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(44));
    ctx.r[2] = ctx.r[5] + uint32_t(12);
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(48));
    g_mem->writef32(ctx.r[5] + uint32_t(8), ctx.f[0]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]); return; }
}

void sub_088c4e74(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(12); return; }
}

void sub_088c4e7c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x088c4e98u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-8112);
    ctx.r[8] = ctx.r[17] + uint32_t(24);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(24);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(48), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(52), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(56), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(60), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(64), 0u);
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[17] + uint32_t(68), 0u); if (_take) { goto L_088c4f2c; } }
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(7), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(11), ctx.r[5]);
    ctx.r[6] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(15), ctx.r[6]);
    ctx.r[7] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(19), ctx.r[7]);
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(23), ctx.r[2]);
    ctx.r[6] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(12), ctx.r[6]);
    ctx.r[7] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(16), ctx.r[7]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(20), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[3]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[3]);
    g_mem->write32(ctx.r[8] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[8] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[8] + uint32_t(20), ctx.r[2]);
    g_mem->write32(ctx.r[8] + uint32_t(12), ctx.r[6]);
    g_mem->write32(ctx.r[8] + uint32_t(16), ctx.r[7]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_088c4f2c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_088c4f40(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x088c4f5cu; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-8112);
    ctx.r[8] = ctx.r[17] + uint32_t(24);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(24);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(48), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(52), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(56), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(60), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(64), 0u);
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[17] + uint32_t(68), 0u); if (_take) { goto L_088c4ff0; } }
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(7), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(11), ctx.r[5]);
    ctx.r[6] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(15), ctx.r[6]);
    ctx.r[7] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(19), ctx.r[7]);
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(23), ctx.r[2]);
    ctx.r[6] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(12), ctx.r[6]);
    ctx.r[7] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(16), ctx.r[7]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(20), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[3]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[3]);
    g_mem->write32(ctx.r[8] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[8] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[8] + uint32_t(20), ctx.r[2]);
    g_mem->write32(ctx.r[8] + uint32_t(12), ctx.r[6]);
    g_mem->write32(ctx.r[8] + uint32_t(16), ctx.r[7]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_088c4ff0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-8112);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_088c5014(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-8112);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_088c5024(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-8112);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088c5044u; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_088c5058(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088c5084u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[7] = 0x08c30000u;
    ctx.r[4] = ctx.r[16] + uint32_t(24);
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[10] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = ctx.r[7] + uint32_t(-7564);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(6);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_088c50c0(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(36));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(40));
    g_mem->writef32(ctx.r[4] + uint32_t(64), ctx.f[0]);
    { g_mem->writef32(ctx.r[4] + uint32_t(68), ctx.f[1]); return; }
}

void sub_088c50d4(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { g_mem->write32(ctx.r[4] + uint32_t(52), ctx.r[2]); return; }
}

void sub_088c50e0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-30152));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088c5108; } }
    { /* nop */ ctx.r[31] = 0x088c5104u; sub_08929910(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(-30152), 0u);
L_088c5108:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(64));
    ctx.f[0] = ctx.f[0] + ctx.f[12];
    { g_mem->writef32(ctx.r[4] + uint32_t(64), ctx.f[0]); return; }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(68));
    ctx.f[0] = ctx.f[0] + ctx.f[12];
    { g_mem->writef32(ctx.r[4] + uint32_t(68), ctx.f[0]); return; }
    { g_mem->writef32(ctx.r[4] + uint32_t(64), ctx.f[12]); return; }
    { g_mem->writef32(ctx.r[4] + uint32_t(68), ctx.f[12]); return; }
}

void sub_088c5148(PspCpuContext& ctx) {
    ctx.r[4] = 0x8c130000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x7cd6u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x088c5164u; sub_0892b9a4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088c5180; } }
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(64));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55110(ctx); return; }
L_088c5180:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088c5190(PspCpuContext& ctx) {
    ctx.r[4] = 0x8c130000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x7cd6u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x088c51acu; sub_0892b9a4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088c51c8; } }
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(68));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55110(ctx); return; }
L_088c51c8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088c51d8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088c51ecu; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-8016);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088c520c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088c5220u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-8016);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088c5240(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x52ff0000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088c525cu; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] | 0x3aacu; ctx.r[31] = 0x088c5268u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] | 0x3aacu;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-7564);
    ctx.r[5] = 0u + uint32_t(24);
    ctx.r[7] = 0u + uint32_t(6);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_088c5290(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(72);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088c52bcu; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x088c52d4u; sub_088c4f40(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088c52f4(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088c52fc(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_088c531c; } }
    ctx.r[4] = 0x08c90000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-30220); if (_take) { goto L_088c5338; } }
    { /* nop */ sub_088c51d8(ctx); return; }
L_088c531c:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c90000u; if (_take) { goto L_088c5338; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-30220); if (_take) { goto L_088c5338; } }
    { /* nop */ sub_08b60c14(ctx); return; }
L_088c5338:;
    { /* nop */ return; }
}

void sub_088c5340(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_088c52fc(ctx); return; }
}

void sub_088c534c(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_088c52fc(ctx); return; }
}

void sub_088c5358(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[4] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-30152));
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_088c5478; } }
    { /* nop */ ctx.r[31] = 0x088c537cu; sub_0892a2fc(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(-30152), ctx.r[2]); ctx.r[31] = 0x088c5388u; sub_089295e4(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-30152));
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088c0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-15336);
    ctx.r[6] = ctx.r[6] + uint32_t(-15328);
    ctx.r[8] = ctx.r[8] + uint32_t(22452);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088c53b0u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-30152));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088c0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-15308);
    ctx.r[6] = ctx.r[6] + uint32_t(-15300);
    ctx.r[8] = ctx.r[8] + uint32_t(22540);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088c53d8u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-30152));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088c0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-15280);
    ctx.r[6] = ctx.r[6] + uint32_t(-15272);
    ctx.r[8] = ctx.r[8] + uint32_t(22372);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088c5400u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-30152));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088c0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-15256);
    ctx.r[6] = ctx.r[6] + uint32_t(-15248);
    ctx.r[8] = ctx.r[8] + uint32_t(22292);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088c5428u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-30152));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088c0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-15232);
    ctx.r[6] = ctx.r[6] + uint32_t(-15224);
    ctx.r[8] = ctx.r[8] + uint32_t(20808);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088c5450u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-30152));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088c0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-15208);
    ctx.r[6] = ctx.r[6] + uint32_t(-15200);
    ctx.r[8] = ctx.r[8] + uint32_t(20880);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088c5478u; sub_0892c680(ctx); }
L_088c5478:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-30152));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088c548c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x088c54a8u; sub_08b58178(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(48));
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_088c54fc; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[5] = 0xe16f0000u;
    { ctx.r[5] = ctx.r[5] | 0x3a56u; ctx.r[31] = 0x088c54c4u; sub_088c9844(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12)); goto L_088c54d4; }
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28)); goto L_088c54ec; }
L_088c54d4:;
    ctx.r[5] = 0x7fb60000u;
    { ctx.r[5] = ctx.r[5] | 0xa6e3u; ctx.r[31] = 0x088c54e0u; sub_088c9844(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(48)); goto L_088c54f4; }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
L_088c54ec:;
    g_mem->write32(ctx.r[16] + uint32_t(48), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(48));
L_088c54f4:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088c55f8; } }
L_088c54fc:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088c55f8; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[5] = 0xe16f0000u;
    { ctx.r[5] = ctx.r[5] | 0x3a56u; ctx.r[31] = 0x088c551cu; sub_088c9844(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(48)); goto L_088c5538; }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[5] = 0x7fb60000u;
    { ctx.r[5] = ctx.r[5] | 0xa6e3u; ctx.r[31] = 0x088c5534u; sub_088c9844(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(48));
L_088c5538:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(52));
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(20)); if (_take) { goto L_088c55dc; } }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(64));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(56));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(68));
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = ctx.f[1] * ctx.f[20];
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(9812));
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(60));
    ctx.fcr31 = (ctx.f[3] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    g_mem->writef32(ctx.r[16] + uint32_t(56), ctx.f[2]);
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[16] + uint32_t(60), ctx.f[0]); if (_take) { goto L_088c5584; } }
    ctx.f[0] = ctx.f[2] - ctx.f[3];
    g_mem->writef32(ctx.r[16] + uint32_t(56), ctx.f[0]);
L_088c5584:;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(56));
    ctx.f[1] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(60)); goto L_088c55a8; }
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    g_mem->writef32(ctx.r[16] + uint32_t(56), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(60));
L_088c55a8:;
    ctx.fcr31 = (ctx.f[3] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(60)); goto L_088c55c4; }
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    g_mem->writef32(ctx.r[16] + uint32_t(60), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(60));
L_088c55c4:;
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8)); goto L_088c55e0; }
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    g_mem->writef32(ctx.r[16] + uint32_t(60), ctx.f[0]);
L_088c55dc:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
L_088c55e0:;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(56));
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(60));
    g_mem->writef32(ctx.r[2] + uint32_t(16), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_088c55f8:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088c5608(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(44));
    if (ctx.r[5] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28)); goto L_088c5640; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(48));
    g_mem->write32(ctx.r[4] + uint32_t(60), 0u);
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[4] + uint32_t(56), 0u); if (_take) { goto L_088c563c; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(20));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(60));
    g_mem->writef32(ctx.r[2] + uint32_t(16), ctx.f[0]);
L_088c563c:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
L_088c5640:;
    if (ctx.r[5] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32)); goto L_088c5654; }
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[4] + uint32_t(52), ctx.r[2]); return; }
L_088c5654:;
    { bool _take = (ctx.r[5] != ctx.r[2]); /* nop */ if (_take) { goto L_088c5664; } }
    g_mem->write32(ctx.r[4] + uint32_t(48), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(52), 0u);
L_088c5664:;
    { /* nop */ return; }
}

void sub_088c566c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(52)); goto L_088c5688; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088c5690; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(52));
L_088c5688:;
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[5] + uint32_t(4);
L_088c5690:;
    { ctx.r[2] = ctx.r[5] + 0u; return; }
}

void sub_088c5698(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[5] + 0u; if (_take) { goto L_088c56c0; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0)); goto L_088c56d0; }
L_088c56c0:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[16] = ctx.r[16] + uint32_t(4);
    { g_mem->write32(ctx.r[3] + uint32_t(52), ctx.r[2]); goto L_088c56dc; }
L_088c56d0:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(72));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088c56dcu; g_hle->dispatchCall(ctx, _tgt); }
L_088c56dc:;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088c56f0(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_088c5708; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088c570c; } }
L_088c5708:;
    ctx.r[3] = 0u + uint32_t(4);
L_088c570c:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_088c5714(PspCpuContext& ctx) {
    ctx.r[4] = 0x8c130000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] | 0x7cd6u; ctx.r[31] = 0x088c572cu; sub_0892b9a4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_088c5754; } }
    { /* nop */ ctx.r[31] = 0x088c5740u; sub_08b557ec(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_088c5754; } }
    { /* nop */ ctx.r[31] = 0x088c5750u; sub_08b5506c(ctx); }
    g_mem->writef32(ctx.r[16] + uint32_t(68), ctx.f[0]);
L_088c5754:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088c5764(PspCpuContext& ctx) {
    ctx.r[4] = 0x8c130000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] | 0x7cd6u; ctx.r[31] = 0x088c577cu; sub_0892b9a4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_088c57a4; } }
    { /* nop */ ctx.r[31] = 0x088c5790u; sub_08b557ec(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_088c57a4; } }
    { /* nop */ ctx.r[31] = 0x088c57a0u; sub_08b5506c(ctx); }
    g_mem->writef32(ctx.r[16] + uint32_t(64), ctx.f[0]);
L_088c57a4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088c57b4(PspCpuContext& ctx) {
    ctx.r[4] = 0x8c130000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] | 0x7cd6u; ctx.r[31] = 0x088c57ccu; sub_0892b9a4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_088c57fc; } }
    { /* nop */ ctx.r[31] = 0x088c57e0u; sub_08b557ec(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_088c57fc; } }
    { /* nop */ ctx.r[31] = 0x088c57f0u; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(64));
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    g_mem->writef32(ctx.r[16] + uint32_t(64), ctx.f[1]);
L_088c57fc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088c580c(PspCpuContext& ctx) {
    ctx.r[4] = 0x8c130000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] | 0x7cd6u; ctx.r[31] = 0x088c5824u; sub_0892b9a4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_088c5854; } }
    { /* nop */ ctx.r[31] = 0x088c5838u; sub_08b557ec(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_088c5854; } }
    { /* nop */ ctx.r[31] = 0x088c5848u; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(68));
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    g_mem->writef32(ctx.r[16] + uint32_t(68), ctx.f[1]);
L_088c5854:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088c5864(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088c5880u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-7912);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[4] = ctx.r[16] + uint32_t(24);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9816));
    g_mem->write32(ctx.r[16] + uint32_t(108), 0u);
    g_mem->writef32(ctx.r[16] + uint32_t(116), ctx.f[0]);
    g_mem->write32(ctx.r[16] + uint32_t(112), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(120), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(124), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(128), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(132), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(136), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(140), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(144), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(148), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(152), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(156), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(160), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(172), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(176), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(184), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(188), 0u);
    { bool _take = (ctx.r[17] == 0u); g_mem->write32(ctx.r[16] + uint32_t(192), 0u); if (_take) { goto L_088c5990; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(80); if (_take) { goto L_088c5948; } }
L_088c5900:;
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
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088c5900; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    { ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]); goto L_088c5978; }
L_088c5948:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088c5948; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
L_088c5978:;
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_088c5990:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(84);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_088c59ac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088c59c8u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-7912);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[4] = ctx.r[16] + uint32_t(24);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9820));
    g_mem->write32(ctx.r[16] + uint32_t(108), 0u);
    g_mem->writef32(ctx.r[16] + uint32_t(116), ctx.f[0]);
    g_mem->write32(ctx.r[16] + uint32_t(112), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(120), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(124), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(128), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(132), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(136), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(140), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(144), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(148), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(152), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(156), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(160), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(172), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(176), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(184), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(188), 0u);
    { bool _take = (ctx.r[17] == 0u); g_mem->write32(ctx.r[16] + uint32_t(192), 0u); if (_take) { goto L_088c5ad8; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(80); if (_take) { goto L_088c5a90; } }
L_088c5a48:;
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
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088c5a48; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    { ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]); goto L_088c5ac0; }
L_088c5a90:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088c5a90; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
L_088c5ac0:;
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_088c5ad8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(84);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_088c5af4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-7912);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(140));
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); if (_take) { goto L_088c5b2c; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088c5b28u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(140), 0u);
L_088c5b2c:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(144));
    if (ctx.r[4] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(148)); goto L_088c5b44; }
    { /* nop */ ctx.r[31] = 0x088c5b40u; sub_08920f94(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(148));
L_088c5b44:;
    if (ctx.r[4] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(152)); goto L_088c5b58; }
    { /* nop */ ctx.r[31] = 0x088c5b54u; sub_08920f94(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(152));
L_088c5b58:;
    if (ctx.r[4] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(156)); goto L_088c5b6c; }
    { /* nop */ ctx.r[31] = 0x088c5b68u; sub_08920f94(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(156));
L_088c5b6c:;
    if (ctx.r[4] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(160)); goto L_088c5b80; }
    { /* nop */ ctx.r[31] = 0x088c5b7cu; sub_08920f94(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(160));
L_088c5b80:;
    if (ctx.r[4] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(168)); goto L_088c5b94; }
    { /* nop */ ctx.r[31] = 0x088c5b90u; sub_08920f94(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(168));
L_088c5b94:;
    if (ctx.r[4] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(192)); goto L_088c5ba8; }
    { /* nop */ ctx.r[31] = 0x088c5ba4u; sub_08920f94(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(192));
L_088c5ba8:;
    if (ctx.r[4] == 0u) { ctx.r[4] = ctx.r[16] + 0u; goto L_088c5bbc; }
    { /* nop */ ctx.r[31] = 0x088c5bb8u; sub_08920f94(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
L_088c5bbc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5811c(ctx); return; }
}

void sub_088c5bcc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-7912);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(140));
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); if (_take) { goto L_088c5c04; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088c5c00u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(140), 0u);
L_088c5c04:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(144));
    if (ctx.r[4] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(148)); goto L_088c5c1c; }
    { /* nop */ ctx.r[31] = 0x088c5c18u; sub_08920f94(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(148));
L_088c5c1c:;
    if (ctx.r[4] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(152)); goto L_088c5c30; }
    { /* nop */ ctx.r[31] = 0x088c5c2cu; sub_08920f94(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(152));
L_088c5c30:;
    if (ctx.r[4] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(156)); goto L_088c5c44; }
    { /* nop */ ctx.r[31] = 0x088c5c40u; sub_08920f94(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(156));
L_088c5c44:;
    if (ctx.r[4] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(160)); goto L_088c5c58; }
    { /* nop */ ctx.r[31] = 0x088c5c54u; sub_08920f94(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(160));
L_088c5c58:;
    if (ctx.r[4] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(168)); goto L_088c5c6c; }
    { /* nop */ ctx.r[31] = 0x088c5c68u; sub_08920f94(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(168));
L_088c5c6c:;
    if (ctx.r[4] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(192)); goto L_088c5c80; }
    { /* nop */ ctx.r[31] = 0x088c5c7cu; sub_08920f94(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(192));
L_088c5c80:;
    if (ctx.r[4] == 0u) { ctx.r[4] = ctx.r[16] + 0u; goto L_088c5c94; }
    { /* nop */ ctx.r[31] = 0x088c5c90u; sub_08920f94(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
L_088c5c94:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5811c(ctx); return; }
}

void sub_088c5ca4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-7912);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(140));
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); if (_take) { goto L_088c5cdc; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088c5cd8u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(140), 0u);
L_088c5cdc:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(144));
    if (ctx.r[4] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(148)); goto L_088c5cf4; }
    { /* nop */ ctx.r[31] = 0x088c5cf0u; sub_08920f94(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(148));
L_088c5cf4:;
    if (ctx.r[4] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(152)); goto L_088c5d08; }
    { /* nop */ ctx.r[31] = 0x088c5d04u; sub_08920f94(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(152));
L_088c5d08:;
    if (ctx.r[4] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(156)); goto L_088c5d1c; }
    { /* nop */ ctx.r[31] = 0x088c5d18u; sub_08920f94(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(156));
L_088c5d1c:;
    if (ctx.r[4] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(160)); goto L_088c5d30; }
    { /* nop */ ctx.r[31] = 0x088c5d2cu; sub_08920f94(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(160));
L_088c5d30:;
    if (ctx.r[4] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(168)); goto L_088c5d44; }
    { /* nop */ ctx.r[31] = 0x088c5d40u; sub_08920f94(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(168));
L_088c5d44:;
    if (ctx.r[4] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(192)); goto L_088c5d58; }
    { /* nop */ ctx.r[31] = 0x088c5d54u; sub_08920f94(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(192));
L_088c5d58:;
    { bool _take = (ctx.r[4] == 0u); /* nop */ if (_take) { goto L_088c5d68; } }
    { /* nop */ ctx.r[31] = 0x088c5d68u; sub_08920f94(ctx); }
L_088c5d68:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088c5d70u; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_088c5d84(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088c5db0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[7] = 0x08c30000u;
    ctx.r[4] = ctx.r[16] + uint32_t(24);
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[10] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = ctx.r[7] + uint32_t(-7420);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(18);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_088c5dec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(84)); ctx.r[31] = 0x088c5e28u; sub_0888c67c(ctx); }
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(44));
    ctx.f[6] = g_mem->readf32(ctx.r[17] + uint32_t(36));
    ctx.f[4] = g_mem->readf32(ctx.r[17] + uint32_t(40));
    ctx.r[3] = 0x08c00000u;
    ctx.f[1] = ctx.f[6] + ctx.f[3];
    ctx.f[0] = ctx.f[4] + ctx.f[3];
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(9824));
    ctx.r[3] = 0x08c00000u;
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(9828));
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    ctx.f[1] = ctx.f[1] - ctx.f[2];
    ctx.f[22] = ctx.f[4] * ctx.f[5];
    ctx.f[21] = ctx.f[6] * ctx.f[5];
    ctx.f[0] = ctx.f[0] / ctx.f[3];
    ctx.f[1] = ctx.f[1] / ctx.f[3];
    g_mem->write32(ctx.r[17] + uint32_t(140), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(56));
    { int32_t t = int32_t(ctx.f[0]); ctx.f[20] = u32_to_f32(uint32_t(t)); }
    { int32_t t = int32_t(ctx.f[1]); ctx.f[2] = u32_to_f32(uint32_t(t)); }
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[20])));
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[2])));
    ctx.r[2] = f32_to_u32(ctx.f[2]);
    ctx.r[4] = f32_to_u32(ctx.f[20]);
    ctx.f[4] = ctx.f[4] / ctx.f[0];
    ctx.f[6] = ctx.f[6] / ctx.f[1];
    ctx.r[18] = ctx.r[2] + uint32_t(1);
    ctx.r[2] = ctx.r[4] + uint32_t(1);
    g_mem->write32(ctx.r[17] + uint32_t(128), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(124), ctx.r[18]);
    g_mem->writef32(ctx.r[17] + uint32_t(136), ctx.f[4]);
    { bool _take = (ctx.r[3] != 0u); g_mem->writef32(ctx.r[17] + uint32_t(132), ctx.f[6]); if (_take) { goto L_088c5eb8; } }
    ctx.r[3] = f32_to_u32(ctx.f[2]);
    ctx.f[21] = ctx.f[21] - ctx.f[6];
    ctx.r[2] = ctx.r[3] + uint32_t(2);
    g_mem->write32(ctx.r[17] + uint32_t(124), ctx.r[2]);
L_088c5eb8:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(60));
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(64)); goto L_088c5ed4; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(124));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[17] + uint32_t(124), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(64));
L_088c5ed4:;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(68)); goto L_088c5eec; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(128));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[17] + uint32_t(128), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(68));
L_088c5eec:;
    if (ctx.r[2] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(124)); goto L_088c5f0c; }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(136));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(128));
    ctx.f[22] = ctx.f[22] - ctx.f[0];
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[17] + uint32_t(128), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(124));
L_088c5f0c:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(128));
    ctx.r[5] = 0u + uint32_t(5);
    { int64_t p = int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[20] = ctx.lo;
    ctx.r[19] = ctx.r[20] << 2;
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x088c5f28u; sub_0892094c(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(144), ctx.r[2]);
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[5] = 0u + uint32_t(5);
    { ctx.r[16] = ctx.r[20] << 4; ctx.r[31] = 0x088c5f3cu; sub_0892094c(ctx); }
    ctx.r[16] = ctx.r[16] - ctx.r[19];
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(5);
    { g_mem->write32(ctx.r[17] + uint32_t(148), ctx.r[2]); ctx.r[31] = 0x088c5f50u; sub_0892094c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(5);
    { g_mem->write32(ctx.r[17] + uint32_t(152), ctx.r[2]); ctx.r[31] = 0x088c5f60u; sub_0892094c(ctx); }
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[5] = 0u + uint32_t(5);
    g_mem->write32(ctx.r[17] + uint32_t(172), ctx.r[2]);
    { g_mem->write32(ctx.r[17] + uint32_t(156), ctx.r[2]); ctx.r[31] = 0x088c5f74u; sub_0892094c(ctx); }
    ctx.r[4] = ctx.r[20] << 3;
    ctx.r[5] = 0u + uint32_t(5);
    g_mem->write32(ctx.r[17] + uint32_t(176), ctx.r[2]);
    { g_mem->write32(ctx.r[17] + uint32_t(160), ctx.r[2]); ctx.r[31] = 0x088c5f88u; sub_0892094c(ctx); }
    ctx.r[4] = ctx.r[18] << 1;
    ctx.r[3] = ctx.r[18] << 3;
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.r[4] = f32_to_u32(ctx.f[20]);
    ctx.r[3] = ctx.r[3] + uint32_t(-6);
    g_mem->write32(ctx.r[17] + uint32_t(184), ctx.r[2]);
    { int64_t p = int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[4])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[5] = 0u + uint32_t(5);
    g_mem->write32(ctx.r[17] + uint32_t(168), ctx.r[2]);
    ctx.r[3] = ctx.lo;
    ctx.r[4] = ctx.r[3] << 1;
    { g_mem->write32(ctx.r[17] + uint32_t(188), ctx.r[3]); ctx.r[31] = 0x088c5fbcu; sub_0892094c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    { g_mem->write32(ctx.r[17] + uint32_t(192), ctx.r[2]); goto L_088c6094; }
L_088c5fd0:;
    ctx.r[2] = ctx.r[2] | ctx.r[9];
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(124)); goto L_088c5ff8; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(64));
    { bool _take = (ctx.r[2] != 0u); ctx.r[7] = 0u + 0u; if (_take) { goto L_088c6074; } }
    ctx.r[2] = ctx.r[3] + uint32_t(-2);
    if (ctx.r[9] != ctx.r[2]) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(124)); goto L_088c6078; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(124));
L_088c5ff8:;
    { ctx.r[2] = ctx.r[6] + ctx.r[2]; goto L_088c608c; }
L_088c6000:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(56));
    ctx.r[2] = ctx.r[2] | ctx.r[7];
    if (ctx.r[2] == 0u) { ctx.r[6] = uint32_t(int32_t(int16_t(ctx.r[8] & 0xFFFFu))); goto L_088c6070; }
    ctx.r[2] = ctx.r[6] + uint32_t(1);
    ctx.r[5] = uint32_t(int32_t(int16_t(ctx.r[2] & 0xFFFFu)));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(60));
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[3] + uint32_t(-2); if (_take) { goto L_088c6034; } }
    if (ctx.r[7] != ctx.r[3]) { g_mem->write16(ctx.r[4] + uint32_t(0), uint16_t(ctx.r[6])); goto L_088c6038; }
    { ctx.r[6] = uint32_t(int32_t(int16_t(ctx.r[8] & 0xFFFFu))); goto L_088c6070; }
L_088c6034:;
    g_mem->write16(ctx.r[4] + uint32_t(0), uint16_t(ctx.r[6]));
L_088c6038:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(124));
    g_mem->write16(ctx.r[4] + uint32_t(4), uint16_t(ctx.r[5]));
    ctx.r[2] = ctx.r[6] + ctx.r[2];
    g_mem->write16(ctx.r[4] + uint32_t(2), uint16_t(ctx.r[2]));
    g_mem->write16(ctx.r[4] + uint32_t(6), uint16_t(ctx.r[5]));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(124));
    ctx.r[2] = ctx.r[6] + ctx.r[2];
    g_mem->write16(ctx.r[4] + uint32_t(8), uint16_t(ctx.r[2]));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(124));
    ctx.r[2] = ctx.r[6] + ctx.r[2];
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write16(ctx.r[4] + uint32_t(10), uint16_t(ctx.r[2]));
    ctx.r[6] = ctx.r[5] + 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(12);
L_088c6070:;
    ctx.r[7] = ctx.r[7] + uint32_t(1);
L_088c6074:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(124));
L_088c6078:;
    ctx.r[2] = ctx.r[3] + uint32_t(-1);
    ctx.r[2] = (int32_t(ctx.r[7]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[8] = ctx.r[6] + uint32_t(1); if (_take) { goto L_088c6000; } }
    ctx.r[2] = ctx.r[8] + 0u;
L_088c608c:;
    ctx.r[6] = uint32_t(int32_t(int16_t(ctx.r[2] & 0xFFFFu)));
    ctx.r[9] = ctx.r[9] + uint32_t(1);
L_088c6094:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(128));
    ctx.r[2] = ctx.r[3] + uint32_t(-1);
    ctx.r[2] = (int32_t(ctx.r[9]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(68)); goto L_088c5fd0; }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(172));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(176));
    { ctx.r[7] = 0u + 0u; goto L_088c611c; }
L_088c60b8:;
    ctx.f[1] = u32_to_f32(ctx.r[4]);
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(132));
    ctx.f[3] = u32_to_f32(ctx.r[7]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[1])));
    g_mem->write32(ctx.r[5] + uint32_t(4), 0u);
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[3])));
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.f[0] = ctx.f[21] + ctx.f[0];
    g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(136));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[1] = ctx.f[22] + ctx.f[1];
    g_mem->writef32(ctx.r[5] + uint32_t(8), ctx.f[1]);
    ctx.r[5] = ctx.r[5] + uint32_t(12);
    g_mem->write8(ctx.r[3] + uint32_t(3), uint8_t(ctx.r[6]));
    g_mem->write8(ctx.r[3] + uint32_t(0), uint8_t(ctx.r[6]));
    g_mem->write8(ctx.r[3] + uint32_t(1), uint8_t(ctx.r[6]));
    g_mem->write8(ctx.r[3] + uint32_t(2), uint8_t(ctx.r[6]));
    ctx.r[3] = ctx.r[3] + uint32_t(4);
L_088c6108:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(124));
    ctx.r[2] = (int32_t(ctx.r[4]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = 0u + uint32_t(-1); if (_take) { goto L_088c60b8; } }
    ctx.r[7] = ctx.r[7] + uint32_t(1);
L_088c611c:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(128));
    ctx.r[2] = (int32_t(ctx.r[7]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(144)); goto L_088c6134; }
    { ctx.r[4] = 0u + 0u; goto L_088c6108; }
L_088c6134:;
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = ctx.r[19] + 0u; ctx.r[31] = 0x088c6140u; sub_08b47578(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(148));
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = ctx.r[19] + 0u; ctx.r[31] = 0x088c6150u; sub_08b47578(ctx); }
    ctx.r[5] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(9832));
    ctx.r[4] = 0u + 0u;
    { ctx.r[3] = 0u + 0u; goto L_088c617c; }
L_088c6164:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(152));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    ctx.r[3] = ctx.r[3] + uint32_t(12);
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
L_088c617c:;
    ctx.r[2] = (int32_t(ctx.r[4]) < int32_t(ctx.r[20])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[4] + uint32_t(1); if (_take) { goto L_088c6164; } }
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(80));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(9832));
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    g_mem->writef32(ctx.r[17] + uint32_t(116), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_088c61c4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[23]);
    ctx.r[23] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    ctx.r[22] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(176));
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(152));
    ctx.r[18] = g_mem->read32(ctx.r[4] + uint32_t(172));
    ctx.r[19] = g_mem->read32(ctx.r[4] + uint32_t(184));
    { ctx.r[21] = ctx.r[2] + uint32_t(3); goto L_088c6374; }
L_088c6210:;
    ctx.f[3] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[22] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[22] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[22] + uint32_t(8));
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.f[1] = ctx.f[1] - ctx.f[4];
    ctx.f[2] = ctx.f[2] - ctx.f[5];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[2]); ctx.r[31] = 0x088c6244u; sub_0891b584(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[7] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[8] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[0] = ctx.f[7] * ctx.f[4];
    ctx.f[1] = ctx.f[8] * ctx.f[5];
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(9836));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[1] = ctx.f[6] * ctx.f[3];
    ctx.f[9] = g_mem->readf32(ctx.r[2] + uint32_t(9844));
    ctx.r[2] = 0x08c00000u;
    ctx.f[10] = u32_to_f32(0u);
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[0];
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[4] = ctx.f[4] * ctx.f[0];
    ctx.f[5] = ctx.f[5] * ctx.f[0];
    ctx.f[3] = ctx.f[3] - ctx.f[6];
    ctx.f[4] = ctx.f[4] - ctx.f[7];
    ctx.f[5] = ctx.f[5] - ctx.f[8];
    ctx.f[0] = ctx.f[3] * ctx.f[2];
    ctx.f[1] = ctx.f[4] * ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    g_mem->writef32(ctx.r[19] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[19] + uint32_t(0), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[0] = ctx.f[0] * ctx.f[4];
    ctx.f[1] = ctx.f[1] * ctx.f[5];
    ctx.f[2] = ctx.f[2] * ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(9840));
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[1] = ctx.f[0] * ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[9];
    ctx.f[1] = ctx.f[0] * ctx.f[0];
    ctx.fcr31 = (ctx.f[1] < ctx.f[10]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_088c630c; } }
    { ctx.f[1] = ctx.f[10]; goto L_088c631c; }
L_088c630c:;
    ctx.fcr31 = (ctx.f[9] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[1] = ctx.f[9]; goto L_088c631c; }
L_088c631c:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9848));
    ctx.r[2] = 0x08c00000u;
    ctx.r[16] = ctx.r[16] + uint32_t(12);
    ctx.f[0] = ctx.f[1] * ctx.f[0];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(9852));
    ctx.r[2] = 0x08c00000u;
    ctx.r[19] = ctx.r[19] + uint32_t(8);
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(9856));
    ctx.r[18] = ctx.r[18] + uint32_t(12);
    ctx.r[20] = ctx.r[20] + uint32_t(1);
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[2] = f32_to_u32(ctx.f[0]);
    g_mem->write8(ctx.r[21] + uint32_t(0), uint8_t(ctx.r[2]));
    ctx.r[21] = ctx.r[21] + uint32_t(4);
L_088c6360:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(124));
    ctx.r[2] = (int32_t(ctx.r[20]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[29] + 0u; if (_take) { goto L_088c6210; } }
    ctx.r[23] = ctx.r[23] + uint32_t(1);
L_088c6374:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(128));
    ctx.r[2] = (int32_t(ctx.r[23]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[20] = 0u + 0u; if (_take) { goto L_088c6360; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_088c63b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(124));
    { ctx.r[17] = ctx.r[2] + uint32_t(1); goto L_088c6488; }
L_088c63e4:;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(152));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9860));
    ctx.r[5] = ctx.r[5] + ctx.r[20];
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[0]);
    ctx.r[20] = ctx.r[20] + uint32_t(12);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(144));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(132));
    ctx.r[2] = ctx.r[2] + ctx.r[19];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(-4));
    ctx.f[1] = ctx.f[1] + ctx.f[1];
    ctx.r[19] = ctx.r[19] + uint32_t(4);
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(124));
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(144));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(136));
    ctx.r[3] = ctx.r[17] + ctx.r[2];
    ctx.r[2] = ctx.r[17] - ctx.r[2];
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[6];
    ctx.r[2] = ctx.r[2] + ctx.r[6];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[1] = ctx.f[1] + ctx.f[1];
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    { g_mem->writef32(ctx.r[5] + uint32_t(8), ctx.f[0]); ctx.r[31] = 0x088c646cu; sub_0891b584(ctx); }
L_088c646c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(124));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_088c63e4; } }
    ctx.r[17] = ctx.r[17] + uint32_t(2);
    ctx.r[21] = ctx.r[21] + uint32_t(1);
L_088c6488:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(128));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = (int32_t(ctx.r[21]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[17] << 2; if (_take) { goto L_088c64b0; } }
    ctx.r[2] = ctx.r[17] << 4;
    ctx.r[20] = ctx.r[2] - ctx.r[3];
    ctx.r[19] = ctx.r[3] + 0u;
    { ctx.r[18] = 0u + uint32_t(1); goto L_088c646c; }
L_088c64b0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088c64d4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { ctx.r[4] = ctx.r[4] + uint32_t(80); ctx.r[31] = 0x088c64f0u; sub_0890d464(ctx); }
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x088c64f8u; sub_0890aacc(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(84)); ctx.r[31] = 0x088c6500u; sub_0890ceb0(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088c6508u; sub_0890b734(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088c6510u; sub_0890aacc(ctx); }
    ctx.r[4] = 0u + uint32_t(2);
    { ctx.r[5] = 0u + uint32_t(3); ctx.r[31] = 0x088c651cu; sub_0890ae24(ctx); }
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(172));
    ctx.r[4] = 0u + uint32_t(3);
    ctx.r[5] = 0u + uint32_t(5126);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088c6530u; sub_0890bb98(ctx); }
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(184));
    ctx.r[4] = 0u + uint32_t(2);
    ctx.r[5] = 0u + uint32_t(5126);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088c6544u; sub_0890bac0(ctx); }
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(176));
    ctx.r[4] = 0u + uint32_t(4);
    ctx.r[5] = 0u + uint32_t(5121);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088c6558u; sub_0890b684(ctx); }
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(192));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(188));
    ctx.r[6] = 0u + uint32_t(5123);
    { ctx.r[4] = 0u + uint32_t(3); ctx.r[31] = 0x088c656cu; sub_0890b750(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088c6574u; sub_0890ab0c(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088c657cu; sub_0890b734(ctx); }
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x088c6584u; sub_0890ab0c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0890d088(ctx); return; }
}

void sub_088c6594(PspCpuContext& ctx) {
    { /* nop */ sub_088c64d4(ctx); return; }
}

void sub_088c659c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088c65b0u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-7816);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088c65d0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088c65e4u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-7816);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088c6604(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0xfb330000u;
    ctx.r[17] = ctx.r[17] | 0x14dau;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088c6624u; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088c6630u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-7420);
    ctx.r[5] = 0u + uint32_t(84);
    ctx.r[7] = 0u + uint32_t(18);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_088c6658(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(196);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088c6684u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x088c669cu; sub_088c59ac(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088c66bc(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088c66c4(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_088c66e4; } }
    ctx.r[4] = 0x08c90000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-30144); if (_take) { goto L_088c6700; } }
    { /* nop */ sub_088c659c(ctx); return; }
L_088c66e4:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c90000u; if (_take) { goto L_088c6700; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-30144); if (_take) { goto L_088c6700; } }
    { /* nop */ sub_08b60c64(ctx); return; }
L_088c6700:;
    { /* nop */ return; }
}

void sub_088c6708(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_088c66c4(ctx); return; }
}

void sub_088c6714(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_088c66c4(ctx); return; }
}

void sub_088c6720(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-128);
    g_mem->write32(ctx.r[29] + uint32_t(92), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(88), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(116), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(112), ctx.f[20]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(112));
    ctx.f[0] = ctx.f[0] + ctx.f[12];
    { g_mem->writef32(ctx.r[4] + uint32_t(112), ctx.f[0]); goto L_088c694c; }
L_088c6754:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[19] + uint32_t(132));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9876));
    ctx.f[1] = ctx.f[3] * ctx.f[5];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[2] * ctx.f[0];
    ctx.f[1] = ctx.f[1] / ctx.f[2];
    ctx.f[2] = ctx.f[4] - ctx.f[5];
    ctx.f[0] = ctx.f[0] / ctx.f[3];
    g_mem->writef32(ctx.r[19] + uint32_t(112), ctx.f[2]);
    ctx.f[20] = ctx.f[1] * ctx.f[1];
    ctx.fcr31 = (ctx.f[5] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9868));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(9872));
    ctx.f[0] = ctx.f[20] * ctx.f[0];
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[21] = ctx.f[0] + ctx.f[1]; if (_take) { goto L_088c694c; } }
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(120));
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(72));
    ctx.f[0] = ctx.f[0] + ctx.f[5];
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[19] + uint32_t(120), ctx.f[0]); if (_take) { goto L_088c681c; } }
    ctx.r[16] = g_mem->read32(ctx.r[19] + uint32_t(128));
    g_mem->write32(ctx.r[19] + uint32_t(120), 0u);
    ctx.r[16] = ctx.r[16] + uint32_t(-2);
    { ctx.r[17] = g_mem->read32(ctx.r[19] + uint32_t(124)); ctx.r[31] = 0x088c67ccu; sub_08b490cc(ctx); }
    { ctx.r[18] = ctx.r[2] + 0u; ctx.r[31] = 0x088c67d4u; sub_08b490cc(ctx); }
    { uint32_t d = ctx.r[16]; if (d) { ctx.lo = ctx.r[2] / d; ctx.hi = ctx.r[2] % d; } }
    ctx.r[17] = ctx.r[17] + uint32_t(-2);
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(124));
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(148));
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(76));
    ctx.r[3] = ctx.hi;
    { uint32_t d = ctx.r[17]; if (d) { ctx.lo = ctx.r[18] / d; ctx.hi = ctx.r[18] % d; } }
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    ctx.r[2] = ctx.hi;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[5])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]);
L_088c681c:;
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(124));
    ctx.r[13] = 0u + uint32_t(6);
    ctx.r[12] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[3] << 1;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[9] = ctx.r[2] + uint32_t(4);
    { ctx.r[6] = ctx.r[3] + uint32_t(1); goto L_088c691c; }
L_088c683c:;
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(144));
    ctx.r[2] = 0x08c00000u;
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(9880));
    ctx.r[4] = ctx.r[4] + ctx.r[3];
    ctx.r[2] = ctx.r[8] + ctx.r[3];
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = ctx.r[3] + ctx.r[7];
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(-4));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(148));
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[1] = ctx.f[21] * ctx.f[1];
    ctx.r[5] = ctx.r[5] + ctx.r[7];
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[4] = g_mem->readf32(ctx.r[19] + uint32_t(52));
    ctx.f[0] = ctx.f[20] * ctx.f[0];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    ctx.f[0] = ctx.f[0] * ctx.f[4];
    ctx.fcr31 = (ctx.f[0] < ctx.f[5]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_088c68b0; } }
    { ctx.f[0] = ctx.f[5]; goto L_088c68c4; }
L_088c68b0:;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(9884));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[0] = ctx.f[1]; goto L_088c68c4; }
L_088c68c4:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(172));
    ctx.r[9] = ctx.r[9] + uint32_t(3);
    ctx.r[6] = ctx.r[6] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + ctx.r[11];
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[0]);
    ctx.r[10] = ctx.r[10] + uint32_t(1);
    ctx.r[11] = ctx.r[11] + uint32_t(12);
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(148));
    ctx.r[2] = ctx.r[2] + ctx.r[7];
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[0]);
    ctx.r[7] = ctx.r[7] + uint32_t(4);
L_088c68f0:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(124));
    ctx.r[4] = ctx.r[6] + ctx.r[2];
    ctx.r[3] = ctx.r[6] - ctx.r[2];
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = (int32_t(ctx.r[10]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[8] = ctx.r[3] << 2;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[4] << 2; if (_take) { goto L_088c683c; } }
    ctx.r[9] = ctx.r[9] + ctx.r[13];
    ctx.r[6] = ctx.r[6] + uint32_t(2);
    ctx.r[12] = ctx.r[12] + uint32_t(1);
L_088c691c:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(128));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = (int32_t(ctx.r[12]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[11] = ctx.r[9] << 2; if (_take) { goto L_088c693c; } }
    ctx.r[7] = ctx.r[6] << 2;
    { ctx.r[10] = 0u + uint32_t(1); goto L_088c68f0; }
L_088c693c:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(144));
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(148));
    g_mem->write32(ctx.r[19] + uint32_t(148), ctx.r[2]);
    g_mem->write32(ctx.r[19] + uint32_t(144), ctx.r[3]);
L_088c694c:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(9864));
    ctx.f[4] = g_mem->readf32(ctx.r[19] + uint32_t(112));
    ctx.fcr31 = (ctx.f[5] <= ctx.f[4]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[3] = g_mem->readf32(ctx.r[19] + uint32_t(48)); goto L_088c6754; }
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x088c6970u; sub_088c63b0(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(12));
    ctx.r[16] = ctx.r[29] + uint32_t(16);
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(80); ctx.r[31] = 0x088c6984u; sub_0891a018(ctx); }
    ctx.r[5] = 0x00010000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] | 0x1910u;
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x088c6998u; sub_08919cc8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(84));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(96)); if (_take) { goto L_088c69b4; } }
    ctx.r[4] = ctx.r[19] + 0u;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x088c69b0u; sub_088c61c4(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(96));
L_088c69b4:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(92));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(88));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(116));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(112));
    { ctx.r[29] = ctx.r[29] + uint32_t(128); return; }
}

void sub_088c69d4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { ctx.r[4] = ctx.r[4] + uint32_t(80); ctx.r[31] = 0x088c69f0u; sub_0890d464(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088c69f8u; sub_0890b734(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088c6a00u; sub_0890aacc(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(92));
    ctx.f[13] = g_mem->readf32(ctx.r[16] + uint32_t(96));
    ctx.f[14] = g_mem->readf32(ctx.r[16] + uint32_t(100));
    { ctx.f[15] = g_mem->readf32(ctx.r[16] + uint32_t(104)); ctx.r[31] = 0x088c6a14u; sub_0890b3b8(ctx); }
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(172));
    ctx.r[4] = 0u + uint32_t(3);
    ctx.r[5] = 0u + uint32_t(5126);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088c6a28u; sub_0890bb98(ctx); }
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(192));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(188));
    ctx.r[6] = 0u + uint32_t(5123);
    { ctx.r[4] = 0u + uint32_t(3); ctx.r[31] = 0x088c6a3cu; sub_0890b750(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088c6a44u; sub_0890ab0c(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088c6a4cu; sub_0890b734(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0890d088(ctx); return; }
}

void sub_088c6a5c(PspCpuContext& ctx) {
    { /* nop */ sub_088c69d4(ctx); return; }
}

void sub_088c6a64(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]); if (_take) { goto L_088c6b70; } }
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(36));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(40));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.r[3] = ctx.r[2] + uint32_t(128);
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(128));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9888));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.r[4] = 0x00010000u;
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.r[4] = ctx.r[4] | 0x1820u;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.f[1] = std::sqrt(ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[3]);
    { g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[1]); ctx.r[31] = 0x088c6ad4u; sub_08915540(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = (ctx.r[2] < uint32_t(2)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[17] + 0u; if (_take) { goto L_088c6bc8; } }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(104));
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[1] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(84)); goto L_088c6b24; }
    ctx.r[8] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[6] = 0x088c0000u;
    ctx.r[6] = ctx.r[6] + uint32_t(27228);
    ctx.r[8] = ctx.r[8] + uint32_t(128);
    ctx.r[4] = 0u + uint32_t(8);
    ctx.r[5] = 0u + 0u;
    { ctx.r[7] = ctx.r[16] + 0u; ctx.r[31] = 0x088c6b20u; sub_0889a254(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(84));
L_088c6b24:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[17] + 0u; if (_take) { goto L_088c6bc8; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(140));
    if (ctx.r[2] == 0u) { ctx.r[2] = ctx.r[17] + 0u; goto L_088c6bc8; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    if (ctx.r[2] == 0u) { ctx.r[2] = ctx.r[17] + 0u; goto L_088c6bc8; }
    ctx.r[8] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[6] = 0x088c0000u;
    ctx.r[6] = ctx.r[6] + uint32_t(26004);
    ctx.r[7] = ctx.r[16] + 0u;
    ctx.r[8] = ctx.r[8] + uint32_t(128);
    ctx.r[4] = 0u + uint32_t(9);
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088c6b68u; sub_0889a254(ctx); }
    { ctx.r[2] = ctx.r[17] + 0u; goto L_088c6bc8; }
L_088c6b70:;
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(104));
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[1] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(84)); goto L_088c6b94; }
    { /* nop */ ctx.r[31] = 0x088c6b90u; sub_088c6a5c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(84));
L_088c6b94:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = 0u + uint32_t(1); if (_take) { goto L_088c6bc4; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(140));
    if (ctx.r[2] == 0u) { ctx.r[2] = ctx.r[17] + 0u; goto L_088c6bc8; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[17] + 0u; if (_take) { goto L_088c6bc8; } }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088c6bc0u; sub_088c6594(ctx); }
    ctx.r[17] = 0u + uint32_t(1);
L_088c6bc4:;
    ctx.r[2] = ctx.r[17] + 0u;
L_088c6bc8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088c6bdc(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    { g_mem->write32(ctx.r[4] + uint32_t(108), ctx.r[3]); return; }
}

void sub_088c6bec(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(108));
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    { g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]); return; }
}

void sub_088c6bfc(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { g_mem->write32(ctx.r[4] + uint32_t(108), ctx.r[2]); return; }
}

void sub_088c6c08(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(4); return; }
}

void sub_088c6c10(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(12), 0u); return; }
}

void sub_088c6c30(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[30]);
    ctx.r[30] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    ctx.r[23] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); goto L_088c6cdc; }
L_088c6c7c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088c6c8cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[19] = ctx.r[2] + 0u;
    ctx.r[3] = ctx.r[21] + 0u;
    { ctx.r[4] = 0u + 0u; goto L_088c6cac; }
L_088c6ca0:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[19] == ctx.r[2]); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_088c6cd4; } }
L_088c6cac:;
    ctx.r[2] = (int32_t(ctx.r[4]) < int32_t(ctx.r[5])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[4] + uint32_t(1); if (_take) { goto L_088c6ca0; } }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_088c6cf4; }
L_088c6cc0:;
    ctx.r[2] = ctx.r[2] + ctx.r[21];
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[19]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
L_088c6cd4:;
    ctx.r[20] = ctx.r[20] + uint32_t(1);
L_088c6cd8:;
    ctx.r[18] = ctx.r[18] + uint32_t(4);
L_088c6cdc:;
    ctx.r[2] = g_mem->read32(ctx.r[22] + uint32_t(44));
    ctx.r[2] = (int32_t(ctx.r[20]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(48)); goto L_088c6c7c; }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36)); goto L_088c6d1c; }
L_088c6cf4:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(84));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[30] + 0u; ctx.r[31] = 0x088c6d04u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[23])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[3] << 2; if (_take) { goto L_088c6cc0; } }
    { ctx.r[20] = ctx.r[20] + uint32_t(1); goto L_088c6cd8; }
L_088c6d1c:;
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_088c6d48(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); goto L_088c6dd0; }
L_088c6d88:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088c6d98u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[3] = ctx.r[21] + 0u;
    { ctx.r[4] = 0u + 0u; goto L_088c6db4; }
L_088c6da8:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[2] == ctx.r[5]); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_088c6dc8; } }
L_088c6db4:;
    ctx.r[2] = (int32_t(ctx.r[4]) < int32_t(ctx.r[20])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[4] + uint32_t(1); if (_take) { goto L_088c6da8; } }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_088c6de8; }
L_088c6dc8:;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
L_088c6dcc:;
    ctx.r[17] = ctx.r[17] + uint32_t(4);
L_088c6dd0:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(44));
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(48)); goto L_088c6d88; }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28)); goto L_088c6e00; }
L_088c6de8:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(88));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[22] + 0u; ctx.r[31] = 0x088c6df8u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[18] = ctx.r[18] + uint32_t(1); goto L_088c6dcc; }
L_088c6e00:;
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088c6e24(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-176);
    g_mem->write32(ctx.r[29] + uint32_t(156), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(152), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(148), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(144), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(160), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    ctx.r[17] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = ctx.r[17] << 2;
    ctx.r[2] = ctx.r[4] + ctx.r[2];
    { ctx.r[16] = ctx.r[2] + uint32_t(4); goto L_088c6e70; }
L_088c6e60:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(36));
    { ctx.r[17] = ctx.r[17] + uint32_t(-1); ctx.r[31] = 0x088c6e70u; sub_088c6c30(ctx); }
L_088c6e70:;
    ctx.r[6] = ctx.r[29] + uint32_t(4);
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[8] = 0u + uint32_t(32);
    { bool _take = (int32_t(ctx.r[17]) >= 0); ctx.r[16] = ctx.r[16] + uint32_t(-4); if (_take) { goto L_088c6e60; } }
    { bool _take = (ctx.r[19] == 0u); ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_088c6e98; } }
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(36));
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x088c6e98u; sub_088c6d48(ctx); }
L_088c6e98:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(160));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(156));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(152));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(148));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(144));
    { ctx.r[29] = ctx.r[29] + uint32_t(176); return; }
}

void sub_088c6eb4(PspCpuContext& ctx) {
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    { ctx.r[10] = ctx.r[6] + uint32_t(-1); goto L_088c6efc; }
L_088c6ecc:;
    { bool _take = (ctx.r[2] != ctx.r[5]); ctx.r[8] = ctx.r[3] + uint32_t(4); if (_take) { goto L_088c6edc; } }
    { ctx.r[9] = 0u + uint32_t(1); goto L_088c6ee4; }
L_088c6edc:;
    if (ctx.r[9] == 0u) { ctx.r[7] = ctx.r[7] + uint32_t(1); goto L_088c6ef8; }
L_088c6ee4:;
    ctx.r[2] = (int32_t(ctx.r[7]) < int32_t(ctx.r[10])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = ctx.r[7] + uint32_t(1); if (_take) { goto L_088c6ef8; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    g_mem->write32(ctx.r[8] + uint32_t(0), ctx.r[2]);
L_088c6ef8:;
    ctx.r[3] = ctx.r[3] + uint32_t(4);
L_088c6efc:;
    ctx.r[2] = (int32_t(ctx.r[7]) < int32_t(ctx.r[6])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4)); goto L_088c6ecc; }
    { bool _take = (ctx.r[9] == 0u); ctx.r[2] = ctx.r[6] + uint32_t(-1); if (_take) { goto L_088c6f18; } }
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c6e24(ctx); return; }
L_088c6f18:;
    { /* nop */ return; }
}

void sub_088c6f20(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088c6f34u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-7720);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088c6f48u; sub_088c9350(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(68), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088c6f5c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088c6f70u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-7720);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088c6f84u; sub_088c9350(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(68), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088c6f98(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-7720);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(68));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_088c6fd4; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088c6fd0u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(68), 0u);
L_088c6fd4:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c90dc(ctx); return; }
}

void sub_088c6fe8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-7720);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(68));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_088c7024; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088c7020u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(68), 0u);
L_088c7024:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c90dc(ctx); return; }
}

void sub_088c7038(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-7720);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(68));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_088c7074; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088c7070u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(68), 0u);
L_088c7074:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088c707cu; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_088c7090(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0xa0eb0000u;
    ctx.r[17] = ctx.r[17] | 0xc007u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088c70b0u; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088c70bcu; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-6988);
    ctx.r[5] = 0u + uint32_t(12);
    ctx.r[7] = 0u + uint32_t(3);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_088c70e4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(68));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(4); if (_take) { goto L_088c711c; } }
    { /* nop */ ctx.r[31] = 0x088c710cu; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088c7118u; sub_08b60d00(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(68), ctx.r[16]);
L_088c711c:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(68));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088c7134(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x088c7150u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-7688);
    ctx.r[4] = 0x08c90000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-30072);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[17] + uint32_t(36), 0u); ctx.r[31] = 0x088c716cu; sub_088c70e4(ctx); }
    ctx.r[7] = ctx.r[17] + uint32_t(24);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(12);
    g_mem->write32(ctx.r[17] + uint32_t(40), ctx.r[2]);
    ctx.r[4] = ctx.r[7] + 0u;
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[17] + uint32_t(44), 0u); if (_take) { goto L_088c71c0; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[2]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(7), ctx.r[4]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(11), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[2]);
    g_mem->write32(ctx.r[7] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[4]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_088c71c0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_088c71d4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(80);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088c7200u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x088c7218u; sub_088c7134(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088c7238(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088c7240(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x088c725cu; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-7688);
    ctx.r[4] = 0x08c90000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-30072);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[17] + uint32_t(36), 0u); ctx.r[31] = 0x088c7278u; sub_088c70e4(ctx); }
    ctx.r[7] = ctx.r[17] + uint32_t(24);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(12);
    g_mem->write32(ctx.r[17] + uint32_t(40), ctx.r[2]);
    ctx.r[4] = ctx.r[7] + 0u;
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[17] + uint32_t(44), 0u); if (_take) { goto L_088c72cc; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[2]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(7), ctx.r[4]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(11), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[2]);
    g_mem->write32(ctx.r[7] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[4]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_088c72cc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_088c72e0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088c730cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[7] = 0x08c30000u;
    ctx.r[4] = ctx.r[16] + uint32_t(24);
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[10] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = ctx.r[7] + uint32_t(-6988);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(3);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_088c7348(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088c7380; } }
    { /* nop */ ctx.r[31] = 0x088c7368u; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(36));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088c7374u; sub_089ba3a0(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(36)); ctx.r[31] = 0x088c737cu; sub_08a62084(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(36), 0u);
L_088c7380:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088c7390(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-7688);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088c73b0u; sub_088c7348(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(40), 0u); ctx.r[31] = 0x088c73bcu; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_088c73d0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-7688);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088c73f0u; sub_088c7348(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(40), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5811c(ctx); return; }
}

void sub_088c7408(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-7688);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088c7428u; sub_088c7348(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(40), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5811c(ctx); return; }
}

void sub_088c7440(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(44));
    ctx.r[3] = ctx.r[2] << 2;
    ctx.r[6] = ctx.r[2] + uint32_t(1);
    ctx.r[2] = (ctx.r[2] < uint32_t(8)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[3] + ctx.r[4]; if (_take) { goto L_088c7460; } }
    g_mem->write32(ctx.r[3] + uint32_t(48), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(44), ctx.r[6]);
L_088c7460:;
    { /* nop */ return; }
}

void sub_088c7468(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_088c7488; } }
    ctx.r[4] = 0x08c90000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-30072); if (_take) { goto L_088c74a4; } }
    { /* nop */ sub_088c6f20(ctx); return; }
L_088c7488:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c90000u; if (_take) { goto L_088c74a4; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-30072); if (_take) { goto L_088c74a4; } }
    { /* nop */ sub_088c6fe8(ctx); return; }
L_088c74a4:;
    { /* nop */ return; }
}

void sub_088c74ac(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_088c7468(ctx); return; }
}

void sub_088c74b8(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_088c7468(ctx); return; }
}

void sub_088c74c4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = (ctx.r[2] < uint32_t(8)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088c75c4; } }
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(12));
    ctx.r[17] = ctx.r[16] + 0u;
    { ctx.r[18] = 0u + 0u; ctx.r[31] = 0x088c7504u; sub_088c9b34(ctx); }
    { ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(76)); goto L_088c7530; }
L_088c750c:;
    ctx.r[17] = ctx.r[17] + uint32_t(4);
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(12)); ctx.r[31] = 0x088c7518u; sub_088c9b34(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(76));
    ctx.fcr31 = (ctx.f[0] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_088c7544; }
    ctx.r[18] = ctx.r[18] + uint32_t(1);
L_088c7530:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4)); goto L_088c750c; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
L_088c7544:;
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[3] = ctx.r[16] + ctx.r[3];
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    { ctx.r[4] = ctx.r[2] + uint32_t(4); goto L_088c7570; }
L_088c7568:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    g_mem->write32(ctx.r[6] + uint32_t(4), ctx.r[2]);
L_088c7570:;
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[5])) ? 1u : 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(-4);
    ctx.r[5] = ctx.r[5] + uint32_t(-1);
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[4] + ctx.r[3]; if (_take) { goto L_088c7568; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = ctx.r[18] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[19]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); sub_088c6e24(ctx); return; }
L_088c75c4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_088c75e4(PspCpuContext& ctx) {
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { ctx.r[3] = 0u + 0u; goto L_088c760c; }
L_088c75f0:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { bool _take = (ctx.r[2] != ctx.r[5]); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_088c760c; } }
    { ctx.r[2] = 0u + uint32_t(1); return; }
L_088c760c:;
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[6])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[3] + uint32_t(1); if (_take) { goto L_088c75f0; } }
    { /* nop */ return; }
}

void sub_088c7620(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088c7650u; sub_088c9b34(ctx); }
    ctx.r[5] = ctx.r[2] + uint32_t(80);
    ctx.r[4] = ctx.r[16] + uint32_t(80);
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x088c7660u; sub_08919cc8(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(12));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088c766cu; sub_088c9b34(ctx); }
    ctx.r[5] = ctx.r[2] + uint32_t(92);
    ctx.r[4] = ctx.r[16] + uint32_t(80);
    { ctx.r[6] = ctx.r[29] + uint32_t(12); ctx.r[31] = 0x088c767cu; sub_08919cc8(ctx); }
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.fcr31 = (ctx.f[5] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[5]; goto L_088c7694; }
L_088c7694:;
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.fcr31 = (ctx.f[2] < ctx.f[4]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); g_mem->writef32(ctx.r[18] + uint32_t(0), ctx.f[0]); if (_take) { goto L_088c76b0; } }
    ctx.f[2] = ctx.f[4];
L_088c76b0:;
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.fcr31 = (ctx.f[1] < ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); g_mem->writef32(ctx.r[18] + uint32_t(4), ctx.f[2]); if (_take) { goto L_088c76cc; } }
    ctx.f[1] = ctx.f[3];
L_088c76cc:;
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[0] = ctx.f[5];
    ctx.fcr31 = (ctx.f[2] < ctx.f[5]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); g_mem->writef32(ctx.r[18] + uint32_t(8), ctx.f[1]); if (_take) { goto L_088c76e8; } }
    ctx.f[0] = ctx.f[2];
L_088c76e8:;
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.fcr31 = (ctx.f[4] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); g_mem->writef32(ctx.r[19] + uint32_t(0), ctx.f[0]); if (_take) { goto L_088c7700; } }
    ctx.f[1] = ctx.f[4];
L_088c7700:;
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[0] = ctx.f[3];
    ctx.fcr31 = (ctx.f[3] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[19] + uint32_t(4), ctx.f[1]); if (_take) { goto L_088c771c; } }
    ctx.f[0] = ctx.f[2];
L_088c771c:;
    g_mem->writef32(ctx.r[19] + uint32_t(8), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
    ctx.r[2] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(36), ctx.r[6]);
    ctx.r[9] = 0u + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[5] = 0x23ec0000u;
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[7] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
    { ctx.r[5] = ctx.r[5] | 0xdf2eu; sub_089c1d98(ctx); return; }
}

void sub_088c7764(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(36), ctx.r[6]);
    ctx.r[9] = 0u + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[5] = 0x23ec0000u;
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[7] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
    { ctx.r[5] = ctx.r[5] | 0xdf2eu; sub_089c1d98(ctx); return; }
}

void sub_088c778c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-128);
    g_mem->write32(ctx.r[29] + uint32_t(112), ctx.r[20]);
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[20] = ctx.r[29] + uint32_t(64);
    g_mem->write32(ctx.r[29] + uint32_t(108), ctx.r[19]);
    ctx.r[19] = ctx.r[29] + uint32_t(32);
    g_mem->write32(ctx.r[29] + uint32_t(104), ctx.r[18]);
    ctx.r[18] = ctx.r[29] + uint32_t(12);
    ctx.r[6] = ctx.r[18] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(116), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[29] + uint32_t(48); if (_take) { goto L_088c7854; } }
    { /* nop */ ctx.r[31] = 0x088c77d4u; sub_088c7620(ctx); }
    ctx.r[4] = ctx.r[19] + 0u;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x088c77e0u; sub_088c6c10(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x088c77ecu; sub_088c6c10(ctx); }
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x088c77fcu; sub_08b593c0(ctx); }
    { ctx.r[4] = 0u + uint32_t(208); ctx.r[31] = 0x088c7804u; sub_08b562ec(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[6] = 0u + uint32_t(27);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088c7818u; sub_089af6bc(ctx); }
    ctx.r[5] = 0x4f820000u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] | 0x68aau;
    { g_mem->write32(ctx.r[17] + uint32_t(36), ctx.r[16]); ctx.r[31] = 0x088c7834u; sub_089c1d98(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(40));
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(36)); ctx.r[31] = 0x088c7840u; sub_089b1844(ctx); }
    { /* nop */ ctx.r[31] = 0x088c7848u; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(36));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088c7854u; sub_089ba520(ctx); }
L_088c7854:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(116));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(112));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(108));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(104));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(96));
    { ctx.r[29] = ctx.r[29] + uint32_t(128); return; }
}

void sub_088c7874(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    if (ctx.r[5] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32)); goto L_088c7888; }
    { /* nop */ sub_088c778c(ctx); return; }
L_088c7888:;
    { bool _take = (ctx.r[5] != ctx.r[2]); /* nop */ if (_take) { goto L_088c7898; } }
    { /* nop */ sub_088c7348(ctx); return; }
L_088c7898:;
    { /* nop */ return; }
}

void sub_088c78a0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36));
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[2] + uint32_t(176); ctx.r[31] = 0x088c78d0u; sub_08b57068(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(36));
    ctx.r[4] = ctx.r[29] + uint32_t(16);
    { ctx.r[5] = ctx.r[5] + uint32_t(160); ctx.r[31] = 0x088c78e0u; sub_08b57068(ctx); }
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    g_mem->writef32(ctx.r[17] + uint32_t(0), ctx.f[3]);
    g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[4]);
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[5]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_088c7928(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(9892));
    ctx.r[2] = 0x08c90000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(-24040));
    ctx.r[2] = 0x08c90000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(-24036));
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.f[22] = ctx.f[0] * ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9896));
    ctx.f[21] = ctx.f[1] * ctx.f[2];
    ctx.r[16] = ctx.r[3] + uint32_t(-1);
    { ctx.f[20] = ctx.f[1] * ctx.f[0]; goto L_088c79b4; }
L_088c7978:;
    { ctx.r[16] = ctx.r[16] + uint32_t(-1); ctx.r[31] = 0x088c7980u; sub_08b55724(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[14] = g_mem->readf32(ctx.r[2] + uint32_t(9900));
    ctx.f[13] = ctx.f[20];
    ctx.f[12] = ctx.f[22];
    ctx.f[15] = ctx.f[14];
    ctx.f[16] = ctx.f[14];
    ctx.f[17] = ctx.f[14];
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-15160);
    ctx.r[4] = 0u + uint32_t(2);
    ctx.r[6] = 0u + 0u;
    { ctx.f[20] = ctx.f[20] - ctx.f[21]; ctx.r[31] = 0x088c79b4u; sub_088d0b48(ctx); }
L_088c79b4:;
    { bool _take = (int32_t(ctx.r[16]) >= 0); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088c7978; } }
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088c79d4(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_088c79fc; } }
    { /* nop */ ctx.r[31] = 0x088c79f4u; sub_088c778c(ctx); }
    { ctx.r[2] = ctx.r[16] + uint32_t(4); goto L_088c7a08; }
L_088c79fc:;
    { /* nop */ ctx.r[31] = 0x088c7a04u; sub_088c7348(ctx); }
    ctx.r[2] = ctx.r[16] + uint32_t(4);
L_088c7a08:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088c7a18(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(36));
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    ctx.r[3] = (0u < ctx.r[3]) ? 1u : 0u;
    { g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]); return; }
}

void sub_088c7a2c(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(4); return; }
}

void sub_088c7a34(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088c7a48; } }
    { /* nop */ sub_088c778c(ctx); return; }
L_088c7a48:;
    { /* nop */ sub_088c7348(ctx); return; }
}

void sub_088c7a50(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[5] = 0xa0eb0000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[5] = ctx.r[5] | 0xc007u;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); ctx.r[31] = 0x088c7a70u; sub_088c9844(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_088c7a8c; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7440(ctx); return; }
L_088c7a8c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8)); return; }
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[5] = ctx.r[5] + ctx.r[4];
    { ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(12)); return; }
}

void sub_088c7ab4(PspCpuContext& ctx) {
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { ctx.r[6] = 0u + 0u; goto L_088c7ad0; }
L_088c7ac0:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[2] == ctx.r[5]); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_088c7ae0; } }
L_088c7ad0:;
    ctx.r[2] = (int32_t(ctx.r[6]) < int32_t(ctx.r[7])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[6] + uint32_t(1); if (_take) { goto L_088c7ac0; } }
    ctx.r[3] = 0u + 0u;
L_088c7ae0:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(76)); return; }
}

void sub_088c7af0(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[3] = ctx.r[2] << 2;
    ctx.r[6] = ctx.r[2] + uint32_t(1);
    ctx.r[2] = (ctx.r[2] < uint32_t(16)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[3] + ctx.r[4]; if (_take) { goto L_088c7b10; } }
    g_mem->write32(ctx.r[3] + uint32_t(12), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[6]);
L_088c7b10:;
    { /* nop */ return; }
}

void sub_088c7b18(PspCpuContext& ctx) {
    { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(5))))); return; }
}

void sub_088c7b20(PspCpuContext& ctx) {
    { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(6))))); return; }
}

void sub_088c7b28(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = 0u + uint32_t(251); ctx.r[31] = 0x088c7b40u; sub_0891d53c(ctx); }
    ctx.r[4] = 0u + uint32_t(251);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088c7b4cu; sub_0891d53c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(1164), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088c7b68(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = 0u + uint32_t(251); ctx.r[31] = 0x088c7b80u; sub_0891d53c(ctx); }
    ctx.r[4] = 0u + uint32_t(251);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088c7b8cu; sub_0891d53c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(1164), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088c7ba8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[5] = 0x088c0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(32100);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { ctx.r[17] = ctx.r[16] + 0u; ctx.r[31] = 0x088c7bdcu; sub_0891d64c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[5] = 0x088c0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(32224);
    { ctx.r[6] = ctx.r[16] + 0u; ctx.r[31] = 0x088c7bf0u; sub_0891d64c(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4)); ctx.r[31] = 0x088c7bf8u; sub_0891d614(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0)); ctx.r[31] = 0x088c7c00u; sub_0891d614(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8)); goto L_088c7c14; }
L_088c7c08:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8)); ctx.r[31] = 0x088c7c10u; sub_08920f94(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
L_088c7c14:;
    ctx.r[17] = ctx.r[17] + uint32_t(4);
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_088c7c08; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088c7c3c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[5] = 0x088c0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(32100);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { ctx.r[17] = ctx.r[16] + 0u; ctx.r[31] = 0x088c7c70u; sub_0891d64c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[5] = 0x088c0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(32224);
    { ctx.r[6] = ctx.r[16] + 0u; ctx.r[31] = 0x088c7c84u; sub_0891d64c(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4)); ctx.r[31] = 0x088c7c8cu; sub_0891d614(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0)); ctx.r[31] = 0x088c7c94u; sub_0891d614(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8)); goto L_088c7ca8; }
L_088c7c9c:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8)); ctx.r[31] = 0x088c7ca4u; sub_08920f94(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
L_088c7ca8:;
    ctx.r[17] = ctx.r[17] + uint32_t(4);
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_088c7c9c; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088c7cd0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    ctx.r[4] = 0u + uint32_t(1424);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-29996));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_088c7d08; } }
    { /* nop */ ctx.r[31] = 0x088c7cf8u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088c7d04u; sub_088c7b68(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(-29996), ctx.r[16]);
L_088c7d08:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088c7d1c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(-29996));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088c7d50; } }
    { /* nop */ ctx.r[31] = 0x088c7d44u; sub_088c7c3c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088c7d4cu; sub_08921044(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(-29996), 0u);
L_088c7d50:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088c7d64(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]); goto L_088c7db0; }
L_088c7d8c:;
    ctx.r[18] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[16] = ctx.r[16] + uint32_t(4);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088c7da8; } }
    { /* nop */ ctx.r[31] = 0x088c7da8u; sub_0892102c(ctx); }
L_088c7da8:;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x088c7db0u; sub_08921044(ctx); }
L_088c7db0:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[2] = (int32_t(ctx.r[19]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = ctx.r[19] + uint32_t(1); if (_take) { goto L_088c7d8c; } }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08921044(ctx); return; }
}

void sub_088c7de0(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[6] + 0u; sub_08921044(ctx); return; }
}

void sub_088c7de8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
L_088c7dfc:;
    ctx.r[17] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-29996));
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4)); ctx.r[31] = 0x088c7e10u; sub_0891d2ac(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_088c7e58; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-29996));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(1164));
    ctx.r[3] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[2] + uint32_t(1172); goto L_088c7e48; }
L_088c7e30:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(1168));
    { bool _take = (ctx.r[2] != ctx.r[16]); ctx.r[3] = ctx.r[3] + uint32_t(8); if (_take) { goto L_088c7e44; } }
    { ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(0)); goto L_088c7dfc; }
L_088c7e44:;
    ctx.r[4] = ctx.r[4] + uint32_t(8);
L_088c7e48:;
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[6])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[5] + uint32_t(1); if (_take) { goto L_088c7e30; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_088c7e58:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088c7e68(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x088c7e98u; sub_08920a10(ctx); }
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[16]);
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[2] + uint32_t(8), ctx.r[18]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-29996));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_0891d344(ctx); return; }
}

void sub_088c7ed4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-29996));
    ctx.r[5] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); sub_0891d2ac(ctx); return; }
}

void sub_088c7ee8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] << 2;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[4] = ctx.r[4] + uint32_t(4);
    { ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(8)); ctx.r[31] = 0x088c7f0cu; sub_08920a38(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[16] = ctx.r[16] << 2;
    ctx.r[16] = ctx.r[16] + ctx.r[17];
    ctx.r[3] = ctx.r[3] << 2;
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]);
    ctx.r[3] = ctx.r[3] + ctx.r[17];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(12));
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[3]);
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088c7f58(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[18] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = ctx.r[18] << 2;
    ctx.r[2] = ctx.r[4] + ctx.r[2];
    { ctx.r[16] = ctx.r[2] + uint32_t(12); goto L_088c7fc8; }
L_088c7f90:;
    ctx.r[4] = ctx.r[19] + 0u;
    { bool _take = (ctx.r[2] != ctx.r[19]); ctx.r[18] = ctx.r[18] + uint32_t(-1); if (_take) { goto L_088c7fc4; } }
    { /* nop */ ctx.r[31] = 0x088c7fa4u; sub_08920f94(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[3] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[17];
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(12));
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[4]);
    g_mem->write32(ctx.r[3] + uint32_t(12), 0u);
L_088c7fc4:;
    ctx.r[16] = ctx.r[16] + uint32_t(-4);
L_088c7fc8:;
    if (int32_t(ctx.r[18]) >= 0) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_088c7f90; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088c7fec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-112);
    ctx.r[5] = ctx.r[4] + ctx.r[5];
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(92), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(88), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[5]);
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
L_088c8028:;
    g_mem->write32(ctx.r[29] + uint32_t(44), 0u);
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[17] + uint32_t(3), ctx.r[2]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[17] = ctx.r[17] + uint32_t(4);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); goto L_088c82f0; }
L_088c8040:;
    { ctx.r[4] = 0u + uint32_t(88); ctx.r[31] = 0x088c8048u; sub_08920a10(ctx); }
    ctx.r[21] = ctx.r[2] + 0u;
    ctx.r[2] = ctx.r[17] | ctx.r[2];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[7] = ctx.r[21] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[8] = ctx.r[17] + uint32_t(80); if (_take) { goto L_088c80bc; } }
L_088c8064:;
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[6] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[6] + uint32_t(7), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[6] + uint32_t(11), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[6] + uint32_t(15), ctx.r[5]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[6] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[6] + uint32_t(4), ctx.r[3]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[6] + uint32_t(8), ctx.r[4]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[6] + uint32_t(12), ctx.r[5]);
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[3]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[7] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[8]); g_mem->write32(ctx.r[7] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088c8064; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[6] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[6] + uint32_t(7), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[6] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[6] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[3]); goto L_088c80f8; }
L_088c80bc:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(12));
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[7] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[8]); g_mem->write32(ctx.r[7] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088c80bc; } }
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(0));
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[3]);
L_088c80f8:;
    ctx.r[4] = g_mem->read32(ctx.r[21] + uint32_t(76));
    { bool _take = (ctx.r[4] == 0u); ctx.r[17] = ctx.r[17] + uint32_t(88); if (_take) { goto L_088c8114; } }
    { ctx.r[23] = ctx.r[21] + 0u; ctx.r[31] = 0x088c810cu; sub_088ca8b0(ctx); }
    { g_mem->write32(ctx.r[21] + uint32_t(76), ctx.r[2]); goto L_088c811c; }
L_088c8114:;
    g_mem->write32(ctx.r[21] + uint32_t(76), 0u);
    ctx.r[23] = ctx.r[21] + 0u;
L_088c811c:;
    { g_mem->write32(ctx.r[29] + uint32_t(40), 0u); goto L_088c82bc; }
L_088c8124:;
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x088c812cu; sub_08920a10(ctx); }
    ctx.r[19] = ctx.r[2] + 0u;
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[17] + uint32_t(7), ctx.r[3]);
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[17] + uint32_t(3), ctx.r[2]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[17] + uint32_t(11), ctx.r[4]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[17] + uint32_t(4), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[17] + uint32_t(8), ctx.r[4]);
    ctx.r[16] = ctx.r[17] + uint32_t(16);
    g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[2]);
    ctx.r[30] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[19] + uint32_t(8), ctx.r[4]);
    g_mem->write32(ctx.r[23] + uint32_t(12), ctx.r[19]);
    { ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(4)); ctx.r[31] = 0x088c816cu; sub_088c7ed4(ctx); }
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[2]);
    ctx.r[2] = ctx.r[17] + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[2] + uint32_t(3), ctx.r[3]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[2] + uint32_t(0), ctx.r[3]);
    ctx.r[4] = ctx.r[3] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]); ctx.r[31] = 0x088c818cu; sub_089209e8(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[19] + uint32_t(8), ctx.r[2]);
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(4)); ctx.r[31] = 0x088c81a0u; sub_08b47198(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4));
    { ctx.r[17] = ctx.r[16] + ctx.r[2]; goto L_088c8294; }
L_088c81ac:;
    ctx.r[6] = ctx.r[17] + uint32_t(4);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[20] = ctx.r[2] + ctx.r[30];
    ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(4));
    ctx.r[2] = 0u + uint32_t(6);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = 0x08c90000u; if (_take) { goto L_088c81d4; } }
    ctx.r[2] = 0u + uint32_t(9);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(32)); if (_take) { goto L_088c8288; } }
L_088c81d4:;
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    ctx.r[3] = 0u + uint32_t(-1);
    ctx.r[5] = ctx.r[17] + uint32_t(8);
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[17] + uint32_t(3), ctx.r[2]);
    ctx.r[22] = ctx.r[17] + uint32_t(12);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[2] << 2;
    { bool _take = (ctx.r[2] != ctx.r[3]); g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]); if (_take) { goto L_088c8264; } }
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    ctx.r[17] = mips_lwl(*g_mem, ctx.r[6] + uint32_t(3), ctx.r[17]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(-29996));
    ctx.r[17] = mips_lwr(*g_mem, ctx.r[6] + uint32_t(0), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[17]);
    ctx.r[16] = mips_lwl(*g_mem, ctx.r[5] + uint32_t(3), ctx.r[16]);
    ctx.r[16] = mips_lwr(*g_mem, ctx.r[5] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = ctx.r[16] >> 2;
    { int64_t p = int64_t(int32_t(ctx.r[17])) * int64_t(int32_t(ctx.r[5])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    { ctx.r[5] = ctx.lo; ctx.r[31] = 0x088c822cu; sub_088c7ee8(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[17])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[22] + 0u;
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[17] = ctx.lo;
    ctx.r[17] = ctx.r[17] + uint32_t(4);
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x088c824cu; sub_08b47198(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(8));
    ctx.r[17] = ctx.r[22] + ctx.r[17];
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[18]); goto L_088c8284; }
L_088c8264:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(-29996));
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(8));
    ctx.r[2] = ctx.r[7] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[3] = ctx.r[3] + ctx.r[4];
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
L_088c8284:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(32));
L_088c8288:;
    ctx.r[30] = ctx.r[30] + uint32_t(24);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[2]);
L_088c8294:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(36)); if (_take) { goto L_088c81ac; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[23] = ctx.r[23] + uint32_t(4);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[2]);
L_088c82bc:;
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x08c90000u; if (_take) { goto L_088c8124; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-29996));
    ctx.r[5] = g_mem->read32(ctx.r[21] + uint32_t(0));
    ctx.r[6] = ctx.r[21] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[2]); ctx.r[31] = 0x088c82f0u; sub_0891d344(ctx); }
L_088c82f0:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(48)); if (_take) { goto L_088c8040; } }
    if (ctx.r[17] != ctx.r[2]) { g_mem->write32(ctx.r[29] + uint32_t(0), 0u); goto L_088c8028; }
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
    { ctx.r[29] = ctx.r[29] + uint32_t(112); return; }
}

void sub_088c833c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-22848);
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(9904));
    g_mem->write32(ctx.r[29] + uint32_t(22800), ctx.r[16]);
    ctx.r[16] = ctx.r[29] + uint32_t(6352);
    ctx.r[6] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(22836), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(22832), ctx.r[30]);
    ctx.r[30] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(22828), ctx.r[23]);
    ctx.r[23] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(22824), ctx.r[22]);
    ctx.r[22] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(22820), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(22816), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(22812), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(22808), ctx.r[18]);
    { g_mem->write32(ctx.r[29] + uint32_t(22804), ctx.r[17]); ctx.r[31] = 0x088c8390u; sub_0892290c(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(-14888);
    ctx.r[6] = ctx.r[29] + uint32_t(80);
    { ctx.r[7] = 0u + uint32_t(1); ctx.r[31] = 0x088c83a8u; sub_089237ec(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(10484));
    g_mem->write32(ctx.r[29] + uint32_t(22796), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(22784), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(22792), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(22788), 0u); goto L_088c8fc0; }
L_088c83c0:;
    ctx.r[5] = 0x08c30000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-6916);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088c83d0u; sub_08922ccc(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(6372));
    ctx.r[2] = (ctx.r[3] < uint32_t(27)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[3] << 2; if (_take) { goto L_088c8fb8; } }
    ctx.r[3] = 0x08bd0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(18440);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x088c83f8u: goto L_088c83f8; case 0x088c849cu: goto L_088c849c; case 0x088c8744u: goto L_088c8744; case 0x088c882cu: goto L_088c882c; case 0x088c88bcu: goto L_088c88bc; case 0x088c88e4u: goto L_088c88e4; case 0x088c891cu: goto L_088c891c; case 0x088c8958u: goto L_088c8958; case 0x088c8994u: goto L_088c8994; case 0x088c8a10u: goto L_088c8a10; case 0x088c8aa8u: goto L_088c8aa8; case 0x088c8b94u: goto L_088c8b94; case 0x088c8bd4u: goto L_088c8bd4; case 0x088c8c18u: goto L_088c8c18; case 0x088c8cb0u: goto L_088c8cb0; case 0x088c8d38u: goto L_088c8d38; case 0x088c8d70u: goto L_088c8d70; case 0x088c8d8cu: goto L_088c8d8c; case 0x088c8dbcu: goto L_088c8dbc; case 0x088c8dfcu: goto L_088c8dfc; case 0x088c8e54u: goto L_088c8e54; case 0x088c8e64u: goto L_088c8e64; case 0x088c8e74u: goto L_088c8e74; case 0x088c8e88u: goto L_088c8e88; case 0x088c8ebcu: goto L_088c8ebc; case 0x088c8f44u: goto L_088c8f44; case 0x088c8f60u: goto L_088c8f60; case 0x088c8fc0u: goto L_088c8fc0; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_088c83f8:;
    ctx.r[19] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(-29996));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(1164));
    ctx.r[2] = (ctx.r[2] < uint32_t(32)) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(10492)); goto L_088c8fc4; }
    ctx.r[16] = ctx.r[29] + uint32_t(6352);
    ctx.r[17] = ctx.r[29] + uint32_t(1232);
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(-14816);
    { ctx.r[7] = 0u + uint32_t(1); ctx.r[31] = 0x088c8430u; sub_089237ec(ctx); }
    ctx.r[18] = ctx.r[29] + uint32_t(2256);
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[7] = 0u + uint32_t(1);
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(-14808); ctx.r[31] = 0x088c844cu; sub_089237ec(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[19] + uint32_t(-29996));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[29] + uint32_t(44);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(1164));
    ctx.r[3] = ctx.r[2] + uint32_t(1);
    ctx.r[2] = ctx.r[2] << 3;
    g_mem->write32(ctx.r[16] + uint32_t(1164), ctx.r[3]);
    ctx.r[2] = ctx.r[2] + uint32_t(1168);
    { ctx.r[16] = ctx.r[16] + ctx.r[2]; ctx.r[31] = 0x088c8474u; sub_0890dfb4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[4] = ctx.r[29] + uint32_t(40);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088c8488u; sub_0890dfb4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(40));
    { g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]); ctx.r[31] = 0x088c8494u; sub_08b55724(ctx); }
    { /* nop */ goto L_088c8e44; }
L_088c849c:;
    { bool _take = (ctx.r[22] != 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(10492)); if (_take) { goto L_088c8fc4; } }
    ctx.r[16] = ctx.r[29] + uint32_t(6352);
    ctx.r[17] = ctx.r[29] + uint32_t(4304);
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-14888);
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088c84c4u; sub_089237ec(ctx); }
    { ctx.r[4] = 0u + uint32_t(88); ctx.r[31] = 0x088c84ccu; sub_08920a10(ctx); }
    ctx.r[22] = ctx.r[2] + 0u;
    ctx.r[18] = ctx.r[29] + uint32_t(3280);
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write8(ctx.r[22] + uint32_t(5), uint8_t(ctx.r[2]));
    ctx.r[5] = ctx.r[5] + uint32_t(-14804);
    ctx.r[6] = ctx.r[18] + 0u;
    g_mem->write32(ctx.r[22] + uint32_t(8), 0u);
    ctx.r[7] = 0u + uint32_t(1);
    ctx.r[16] = ctx.r[29] + uint32_t(208);
    g_mem->write8(ctx.r[22] + uint32_t(4), uint8_t(0u));
    g_mem->write8(ctx.r[22] + uint32_t(6), uint8_t(0u));
    g_mem->write32(ctx.r[22] + uint32_t(76), 0u);
    g_mem->write32(ctx.r[22] + uint32_t(80), 0u);
    { g_mem->write32(ctx.r[22] + uint32_t(84), 0u); ctx.r[31] = 0x088c8510u; sub_089237ec(ctx); }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[29] + uint32_t(3280)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088c854c; } }
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088c8528u; sub_08b4aaa8(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(-14796); ctx.r[31] = 0x088c8538u; sub_08b4a87c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x088c8544u; sub_08b4a87c(ctx); }
    { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[29] + uint32_t(3280))))); goto L_088c8558; }
L_088c854c:;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x088c8554u; sub_08b4aaa8(ctx); }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[29] + uint32_t(3280)))));
L_088c8558:;
    if (ctx.r[2] == 0u) { ctx.r[16] = ctx.r[29] + uint32_t(6352); goto L_088c861c; }
    ctx.r[4] = ctx.r[29] + uint32_t(36);
    { ctx.r[5] = ctx.r[29] + uint32_t(3280); ctx.r[31] = 0x088c856cu; sub_0890dfb4(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(36)); ctx.r[31] = 0x088c8574u; sub_088c7de8(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[19] = ctx.r[2] + 0u; if (_take) { goto L_088c8618; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(4)));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[19] + uint32_t(5)));
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[19] + uint32_t(6)));
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(80));
    ctx.r[6] = g_mem->read32(ctx.r[19] + uint32_t(84));
    ctx.r[20] = ctx.r[19] + 0u;
    ctx.r[21] = 0u + 0u;
    g_mem->write8(ctx.r[22] + uint32_t(4), uint8_t(ctx.r[2]));
    g_mem->write8(ctx.r[22] + uint32_t(5), uint8_t(ctx.r[3]));
    g_mem->write8(ctx.r[22] + uint32_t(6), uint8_t(ctx.r[4]));
    g_mem->write32(ctx.r[22] + uint32_t(80), ctx.r[5]);
    { g_mem->write32(ctx.r[22] + uint32_t(84), ctx.r[6]); goto L_088c8608; }
L_088c85b0:;
    ctx.r[17] = g_mem->read32(ctx.r[20] + uint32_t(8));
    ctx.r[21] = ctx.r[21] + uint32_t(1);
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(4)); ctx.r[31] = 0x088c85c0u; sub_088c7ed4(ctx); }
    ctx.r[4] = 0u + uint32_t(12);
    { ctx.r[18] = ctx.r[2] + 0u; ctx.r[31] = 0x088c85ccu; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(0)); ctx.r[31] = 0x088c85e8u; sub_089209e8(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(8));
    { ctx.r[6] = g_mem->read32(ctx.r[18] + uint32_t(0)); ctx.r[31] = 0x088c85fcu; sub_08b47198(ctx); }
    ctx.r[4] = ctx.r[22] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088c8608u; sub_088c7af0(ctx); }
L_088c8608:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(8));
    ctx.r[2] = (int32_t(ctx.r[21]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[20] = ctx.r[20] + uint32_t(4); if (_take) { goto L_088c85b0; } }
L_088c8618:;
    ctx.r[16] = ctx.r[29] + uint32_t(6352);
L_088c861c:;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-14792);
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[6] = ctx.r[29] + uint32_t(68); ctx.r[31] = 0x088c8630u; sub_0892372c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0x08bf0000u; if (_take) { goto L_088c8640; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(68));
    g_mem->write8(ctx.r[22] + uint32_t(4), uint8_t(ctx.r[2]));
L_088c8640:;
    ctx.r[5] = ctx.r[5] + uint32_t(-14780);
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[6] = ctx.r[29] + uint32_t(64); ctx.r[31] = 0x088c8650u; sub_0892372c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0x08bf0000u; if (_take) { goto L_088c8660; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(64));
    g_mem->write8(ctx.r[22] + uint32_t(5), uint8_t(ctx.r[2]));
L_088c8660:;
    ctx.r[5] = ctx.r[5] + uint32_t(-14768);
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[6] = ctx.r[29] + uint32_t(60); ctx.r[31] = 0x088c8670u; sub_0892372c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[29] + uint32_t(5328); if (_take) { goto L_088c8680; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(60));
    g_mem->write8(ctx.r[22] + uint32_t(6), uint8_t(ctx.r[2]));
L_088c8680:;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(-14756);
    ctx.r[6] = ctx.r[17] + 0u;
    { ctx.r[7] = 0u + uint32_t(1); ctx.r[31] = 0x088c8698u; sub_089237ec(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[17] = ctx.r[29] + uint32_t(6352); goto L_088c86d0; }
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[4] = ctx.r[29] + uint32_t(32); ctx.r[31] = 0x088c86acu; sub_0890dfb4(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    if (ctx.r[16] == 0u) { g_mem->write32(ctx.r[22] + uint32_t(76), 0u); goto L_088c86cc; }
    { /* nop */ ctx.r[31] = 0x088c86c0u; sub_08b55724(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088c86c8u; sub_088ca8b0(ctx); }
    g_mem->write32(ctx.r[22] + uint32_t(76), ctx.r[2]);
L_088c86cc:;
    ctx.r[17] = ctx.r[29] + uint32_t(6352);
L_088c86d0:;
    ctx.r[16] = ctx.r[29] + uint32_t(1232);
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-14748);
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[7] = 0u + uint32_t(1); ctx.r[31] = 0x088c86ecu; sub_089237ec(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[16] = ctx.r[29] + uint32_t(2256); goto L_088c870c; }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[29] + uint32_t(28); ctx.r[31] = 0x088c8700u; sub_0890dfb4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(28));
    g_mem->write32(ctx.r[22] + uint32_t(80), ctx.r[2]);
    ctx.r[16] = ctx.r[29] + uint32_t(2256);
L_088c870c:;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(-14732);
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[7] = 0u + uint32_t(1); ctx.r[31] = 0x088c8724u; sub_089237ec(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(10492)); if (_take) { goto L_088c8fc4; } }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[29] + uint32_t(24); ctx.r[31] = 0x088c8738u; sub_0890dfb4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(24));
    { g_mem->write32(ctx.r[22] + uint32_t(84), ctx.r[2]); goto L_088c8fc0; }
L_088c8744:;
    { bool _take = (ctx.r[22] == 0u); ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(22796)); if (_take) { goto L_088c8fc0; } }
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(10492)); if (_take) { goto L_088c8fc4; } }
    { bool _take = (ctx.r[23] != 0u); ctx.r[18] = ctx.r[29] + uint32_t(2256); if (_take) { goto L_088c8fc4; } }
    ctx.r[16] = ctx.r[29] + uint32_t(6352);
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(-14888);
    { ctx.r[7] = 0u + uint32_t(1); ctx.r[31] = 0x088c8778u; sub_089237ec(ctx); }
    ctx.r[17] = ctx.r[29] + uint32_t(1232);
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[7] = 0u + uint32_t(1);
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(-14848); ctx.r[31] = 0x088c8794u; sub_089237ec(ctx); }
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[4] = ctx.r[29] + uint32_t(20); ctx.r[31] = 0x088c87a0u; sub_0890dfb4(ctx); }
    { ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(20)); ctx.r[31] = 0x088c87a8u; sub_08b55724(ctx); }
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[4] = ctx.r[29] + uint32_t(16); ctx.r[31] = 0x088c87b4u; sub_0890dfb4(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088c87c0u; sub_088c7ed4(ctx); }
    g_mem->write32(ctx.r[29] + uint32_t(22796), ctx.r[2]);
    { bool _take = (ctx.r[2] == 0u); ctx.r[23] = ctx.r[2] + 0u; if (_take) { goto L_088c8fc0; } }
    ctx.r[4] = ctx.r[22] + 0u;
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x088c87d8u; sub_088c7ab4(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[23] = ctx.r[2] + 0u; if (_take) { goto L_088c8fc0; } }
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x088c87e8u; sub_08920a10(ctx); }
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[18]);
    ctx.r[23] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[16]);
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(22796));
    { ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(0)); ctx.r[31] = 0x088c8800u; sub_089209e8(ctx); }
    g_mem->write32(ctx.r[23] + uint32_t(8), ctx.r[2]);
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(22796));
    { ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x088c8818u; sub_08b47578(ctx); }
    ctx.r[4] = ctx.r[22] + 0u;
    { ctx.r[5] = ctx.r[23] + 0u; ctx.r[31] = 0x088c8824u; sub_088c7af0(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(10492)); goto L_088c8fc4; }
L_088c882c:;
    { bool _take = (ctx.r[23] == 0u); ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(22796)); if (_take) { goto L_088c8fc0; } }
    { bool _take = (ctx.r[3] == 0u); ctx.r[5] = 0x08bf0000u; if (_take) { goto L_088c8fc0; } }
    ctx.r[16] = ctx.r[29] + uint32_t(2256);
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(-14888);
    ctx.r[4] = ctx.r[29] + uint32_t(6352);
    { ctx.r[7] = 0u + uint32_t(1); ctx.r[31] = 0x088c8854u; sub_089237ec(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[29] + uint32_t(12); ctx.r[31] = 0x088c8860u; sub_0890dfb4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(22796));
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[3] = 0u + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { ctx.r[4] = 0u + 0u; goto L_088c8de8; }
L_088c8878:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[17] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    { bool _take = (ctx.r[2] != ctx.r[6]); ctx.r[3] = ctx.r[3] + uint32_t(24); if (_take) { goto L_088c8de4; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[3] = ctx.r[2] + uint32_t(-2);
    ctx.r[2] = (ctx.r[3] < uint32_t(15)) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[5] = 0x08bf0000u; goto L_088c88c0; }
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[3] = 0x08bd0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(18548);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x088c83f8u: goto L_088c83f8; case 0x088c849cu: goto L_088c849c; case 0x088c8744u: goto L_088c8744; case 0x088c882cu: goto L_088c882c; case 0x088c88bcu: goto L_088c88bc; case 0x088c88e4u: goto L_088c88e4; case 0x088c891cu: goto L_088c891c; case 0x088c8958u: goto L_088c8958; case 0x088c8994u: goto L_088c8994; case 0x088c8a10u: goto L_088c8a10; case 0x088c8aa8u: goto L_088c8aa8; case 0x088c8b94u: goto L_088c8b94; case 0x088c8bd4u: goto L_088c8bd4; case 0x088c8c18u: goto L_088c8c18; case 0x088c8cb0u: goto L_088c8cb0; case 0x088c8d38u: goto L_088c8d38; case 0x088c8d70u: goto L_088c8d70; case 0x088c8d8cu: goto L_088c8d8c; case 0x088c8dbcu: goto L_088c8dbc; case 0x088c8dfcu: goto L_088c8dfc; case 0x088c8e54u: goto L_088c8e54; case 0x088c8e64u: goto L_088c8e64; case 0x088c8e74u: goto L_088c8e74; case 0x088c8e88u: goto L_088c8e88; case 0x088c8ebcu: goto L_088c8ebc; case 0x088c8f44u: goto L_088c8f44; case 0x088c8f60u: goto L_088c8f60; case 0x088c8fc0u: goto L_088c8fc0; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_088c88bc:;
    ctx.r[5] = 0x08bf0000u;
L_088c88c0:;
    ctx.r[5] = ctx.r[5] + uint32_t(-14856);
    ctx.r[4] = ctx.r[29] + uint32_t(6352);
    { ctx.r[6] = ctx.r[29] + uint32_t(60); ctx.r[31] = 0x088c88d0u; sub_08923a14(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(60));
    { ctx.r[2] = ctx.r[2] + ctx.r[3]; goto L_088c8950; }
L_088c88e4:;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = ctx.r[29] + uint32_t(6352);
    ctx.r[5] = ctx.r[5] + uint32_t(-14856);
    { ctx.r[6] = ctx.r[29] + uint32_t(60); ctx.r[31] = 0x088c88f8u; sub_08923a14(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(60));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9908));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[23] + uint32_t(8));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.r[3] = ctx.r[3] + ctx.r[4];
    { g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[1]); goto L_088c8fc0; }
L_088c891c:;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-14856);
    ctx.r[4] = ctx.r[29] + uint32_t(6352);
    { ctx.r[6] = ctx.r[29] + uint32_t(60); ctx.r[31] = 0x088c8930u; sub_08923a14(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(60));
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(9908));
    { ctx.f[12] = ctx.f[0] * ctx.f[12]; ctx.r[31] = 0x088c8944u; sub_08b3f404(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(8));
L_088c8948:;
    ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(8));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
L_088c8950:;
    { g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[0]); goto L_088c8fc0; }
L_088c8958:;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-14856);
    ctx.r[4] = ctx.r[29] + uint32_t(6352);
    { ctx.r[6] = ctx.r[29] + uint32_t(60); ctx.r[31] = 0x088c896cu; sub_08923a14(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9908));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(60));
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(9912));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    { ctx.f[12] = ctx.f[1] * ctx.f[12]; ctx.r[31] = 0x088c898cu; sub_08b3f404(ctx); }
    { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(8)); goto L_088c8948; }
L_088c8994:;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-14856);
    ctx.r[4] = ctx.r[29] + uint32_t(6352);
    ctx.r[6] = ctx.r[29] + uint32_t(60);
    ctx.r[7] = ctx.r[29] + uint32_t(64);
    ctx.r[8] = ctx.r[29] + uint32_t(68);
    { ctx.r[9] = ctx.r[29] + uint32_t(72); ctx.r[31] = 0x088c89b4u; sub_0892398c(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(60));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(9916));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(8));
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(8));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(68));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(8));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.f[0] = ctx.f[0] / ctx.f[1]; goto L_088c8c10; }
L_088c8a10:;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-14856);
    ctx.r[4] = ctx.r[29] + uint32_t(6352);
    ctx.r[6] = ctx.r[29] + uint32_t(72);
    ctx.r[7] = ctx.r[29] + uint32_t(68);
    ctx.r[8] = ctx.r[29] + uint32_t(64);
    { ctx.r[9] = ctx.r[29] + uint32_t(60); ctx.r[31] = 0x088c8a30u; sub_0892398c(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(72));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(9916));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(8));
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(68));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(8));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(8));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(60));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(8));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.f[0] = ctx.f[0] / ctx.f[1]; goto L_088c8ca8; }
L_088c8aa8:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(6372));
    ctx.r[2] = 0u + uint32_t(9);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[5] = 0x08bf0000u; if (_take) { goto L_088c8b28; } }
    ctx.r[2] = (ctx.r[3] < uint32_t(10)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[29] + uint32_t(6352); if (_take) { goto L_088c8acc; } }
    { ctx.r[2] = 0u + uint32_t(8); goto L_088c8adc; }
L_088c8acc:;
    ctx.r[2] = 0u + uint32_t(10);
    if (ctx.r[3] == ctx.r[2]) { ctx.r[5] = ctx.r[5] + uint32_t(-14856); goto L_088c8b40; }
    ctx.r[2] = 0u + uint32_t(24);
L_088c8adc:;
    if (ctx.r[3] == ctx.r[2]) { ctx.r[16] = ctx.r[29] + uint32_t(1232); goto L_088c8af8; }
    ctx.r[5] = ctx.r[5] + uint32_t(-14856);
    { ctx.r[6] = ctx.r[29] + uint32_t(60); ctx.r[31] = 0x088c8af0u; sub_0892372c(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8)); goto L_088c8b84; }
L_088c8af8:;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[5] = ctx.r[5] + uint32_t(-14856); ctx.r[31] = 0x088c8b08u; sub_089237ec(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[29] + uint32_t(8); ctx.r[31] = 0x088c8b14u; sub_0890dfb4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(8));
    { g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[2]); ctx.r[31] = 0x088c8b20u; sub_08b55724(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8)); goto L_088c8b84; }
L_088c8b28:;
    ctx.r[5] = ctx.r[5] + uint32_t(-14856);
    ctx.r[4] = ctx.r[29] + uint32_t(6352);
    { ctx.r[6] = ctx.r[29] + uint32_t(60); ctx.r[31] = 0x088c8b38u; sub_08923854(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8)); goto L_088c8b84; }
L_088c8b40:;
    ctx.r[6] = ctx.r[29] + uint32_t(64);
    ctx.r[7] = ctx.r[29] + uint32_t(68);
    ctx.r[8] = ctx.r[29] + uint32_t(72);
    { ctx.r[9] = ctx.r[29] + uint32_t(76); ctx.r[31] = 0x088c8b54u; sub_0892398c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(76));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[3] = ctx.r[3] << 24;
    ctx.r[2] = ctx.r[2] << 16;
    ctx.r[3] = ctx.r[3] | ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[2] = ctx.r[2] << 8;
    ctx.r[3] = ctx.r[3] | ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.r[3] = ctx.r[3] | ctx.r[2];
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
L_088c8b84:;
    ctx.r[3] = g_mem->read32(ctx.r[23] + uint32_t(8));
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    { ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(60)); goto L_088c8fb0; }
L_088c8b94:;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-14856);
    ctx.r[4] = ctx.r[29] + uint32_t(6352);
    { ctx.r[6] = ctx.r[29] + uint32_t(76); ctx.r[31] = 0x088c8ba8u; sub_0892372c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(76));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[5] = g_mem->read32(ctx.r[23] + uint32_t(8));
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(8)); if (_take) { goto L_088c8fa4; } }
    ctx.r[2] = ctx.r[5] + ctx.r[3];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ~(0u | ctx.r[4]);
    ctx.r[3] = ctx.r[3] & ctx.r[4];
    { g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]); goto L_088c8fc0; }
L_088c8bd4:;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-14856);
    ctx.r[4] = ctx.r[29] + uint32_t(6352);
    ctx.r[6] = ctx.r[29] + uint32_t(68);
    ctx.r[7] = ctx.r[29] + uint32_t(64);
    { ctx.r[8] = ctx.r[29] + uint32_t(52); ctx.r[31] = 0x088c8bf0u; sub_08923ad8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(68));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(52));
L_088c8c10:;
    { g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]); goto L_088c8fc0; }
L_088c8c18:;
    ctx.r[16] = ctx.r[29] + uint32_t(6352);
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-14720);
    ctx.r[6] = ctx.r[29] + uint32_t(52);
    ctx.r[7] = ctx.r[29] + uint32_t(68);
    ctx.r[8] = ctx.r[29] + uint32_t(64);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088c8c38u; sub_08923ad8(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(-14716);
    ctx.r[6] = ctx.r[29] + uint32_t(60);
    ctx.r[7] = ctx.r[29] + uint32_t(72);
    ctx.r[8] = ctx.r[29] + uint32_t(76);
    { ctx.r[9] = ctx.r[29] + uint32_t(56); ctx.r[31] = 0x088c8c58u; sub_08923b58(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[23] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(68));
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(60));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[0]);
    ctx.r[2] = ctx.r[2] + uint32_t(12);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(72));
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(76));
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(56));
L_088c8ca8:;
    { g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[0]); goto L_088c8fc0; }
L_088c8cb0:;
    ctx.r[16] = ctx.r[29] + uint32_t(6352);
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-14708);
    ctx.r[6] = ctx.r[29] + uint32_t(56);
    ctx.r[7] = ctx.r[29] + uint32_t(76);
    ctx.r[8] = ctx.r[29] + uint32_t(72);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088c8cd0u; sub_08923ad8(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(-14704);
    ctx.r[6] = ctx.r[29] + uint32_t(60);
    ctx.r[7] = ctx.r[29] + uint32_t(64);
    { ctx.r[8] = ctx.r[29] + uint32_t(68); ctx.r[31] = 0x088c8cecu; sub_08923ad8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[23] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(76));
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(72));
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(60));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[0]);
    ctx.r[2] = ctx.r[2] + uint32_t(12);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    { ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(68)); goto L_088c8c10; }
L_088c8d38:;
    ctx.r[16] = ctx.r[29] + uint32_t(1232);
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = ctx.r[29] + uint32_t(6352);
    ctx.r[5] = ctx.r[5] + uint32_t(-14856);
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[7] = 0u + uint32_t(1); ctx.r[31] = 0x088c8d54u; sub_089237ec(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[23] + uint32_t(8));
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[4] + ctx.r[2]; ctx.r[31] = 0x088c8d68u; sub_08b4aaa8(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(10492)); goto L_088c8fc4; }
L_088c8d70:;
    { bool _take = (ctx.r[30] != 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(10492)); if (_take) { goto L_088c8fc4; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(22792));
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(10492)); goto L_088c8fc4; }
    { ctx.r[2] = 0x08c90000u; goto L_088c8da4; }
L_088c8d8c:;
    { bool _take = (ctx.r[30] != 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(10492)); if (_take) { goto L_088c8fc4; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(22792));
    { bool _take = (ctx.r[3] != 0u); /* nop */ if (_take) { goto L_088c8fc4; } }
    ctx.r[2] = 0x08c90000u;
L_088c8da4:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-29996));
    ctx.r[5] = 0u + uint32_t(20);
    { g_mem->write32(ctx.r[29] + uint32_t(22792), ctx.r[17]); ctx.r[31] = 0x088c8db4u; sub_088c7ee8(ctx); }
    { ctx.r[30] = ctx.r[2] + 0u; goto L_088c8fc0; }
L_088c8dbc:;
    { ctx.r[4] = 0u + uint32_t(284); ctx.r[31] = 0x088c8dc4u; sub_08920a10(ctx); }
    g_mem->write32(ctx.r[29] + uint32_t(22788), ctx.r[2]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = ctx.r[29] + uint32_t(6352);
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(-29996));
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(22788)); ctx.r[31] = 0x088c8ddcu; sub_08b60eac(ctx); }
    { g_mem->write32(ctx.r[29] + uint32_t(22792), ctx.r[17]); goto L_088c8fc0; }
L_088c8de4:;
    ctx.r[4] = ctx.r[4] + uint32_t(1);
L_088c8de8:;
    ctx.r[2] = (int32_t(ctx.r[4]) < int32_t(ctx.r[5])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(22796)); if (_take) { goto L_088c8878; } }
    { ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(10492)); goto L_088c8fc4; }
L_088c8dfc:;
    { bool _take = (ctx.r[30] == 0u); ctx.r[5] = 0x08bf0000u; if (_take) { goto L_088c8fc0; } }
    ctx.r[16] = ctx.r[29] + uint32_t(1232);
    ctx.r[5] = ctx.r[5] + uint32_t(-14856);
    ctx.r[4] = ctx.r[29] + uint32_t(6352);
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[7] = 0u + uint32_t(1); ctx.r[31] = 0x088c8e1cu; sub_089237ec(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(4);
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088c8e28u; sub_0890dfb4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[30] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[30];
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[30] + uint32_t(0), ctx.r[4]);
L_088c8e44:;
    { /* nop */ ctx.r[31] = 0x088c8e4cu; sub_08b55724(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(10492)); goto L_088c8fc4; }
L_088c8e54:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(22788)); ctx.r[31] = 0x088c8e5cu; sub_08b61020(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(10492)); goto L_088c8fc4; }
L_088c8e64:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(22788)); ctx.r[31] = 0x088c8e6cu; sub_08b60f54(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(10492)); goto L_088c8fc4; }
L_088c8e74:;
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(22788));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); goto L_088c8fc0; }
L_088c8e88:;
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(22788));
    ctx.r[30] = 0u + 0u;
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { g_mem->write32(ctx.r[4] + uint32_t(12), 0u); ctx.r[31] = 0x088c8e9cu; sub_08921044(ctx); }
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(22792));
    ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(8));
    g_mem->write32(ctx.r[29] + uint32_t(22792), 0u);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write32(ctx.r[29] + uint32_t(22788), 0u);
    { g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[16]); goto L_088c8fc0; }
L_088c8ebc:;
    { bool _take = (ctx.r[30] == 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(22792)); if (_take) { goto L_088c8fc0; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = 0u + uint32_t(6);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(16); if (_take) { goto L_088c8f24; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(22792)); if (_take) { goto L_088c8ee8; } }
    ctx.r[30] = 0u + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(22792), 0u); goto L_088c8fc0; }
L_088c8ee8:;
    ctx.r[16] = g_mem->read32(ctx.r[23] + uint32_t(8));
    ctx.r[4] = ctx.r[30] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(8));
    g_mem->write32(ctx.r[29] + uint32_t(22792), 0u);
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[16] + ctx.r[3]; ctx.r[31] = 0x088c8f04u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = ctx.r[30] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-29996));
    { ctx.r[30] = 0u + 0u; ctx.r[31] = 0x088c8f1cu; sub_088c7f58(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(10492)); goto L_088c8fc4; }
L_088c8f24:;
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(22792));
    ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    g_mem->write32(ctx.r[29] + uint32_t(22792), 0u);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[30]);
    { ctx.r[30] = 0u + 0u; goto L_088c8fc0; }
L_088c8f44:;
    { bool _take = (ctx.r[23] == 0u); ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(22796)); if (_take) { goto L_088c8fc0; } }
    { bool _take = (ctx.r[7] == 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(10492)); if (_take) { goto L_088c8fc4; } }
    ctx.r[23] = 0u + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(22796), 0u); goto L_088c8fc0; }
L_088c8f60:;
    if (ctx.r[22] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(10492)); goto L_088c8fc4; }
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[29] + uint32_t(208); ctx.r[31] = 0x088c8f74u; sub_0890dfb4(ctx); }
    { ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x088c8f7cu; sub_08b55724(ctx); }
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[22] + uint32_t(0), ctx.r[16]);
    ctx.r[6] = ctx.r[22] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-29996));
    ctx.r[22] = 0u + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4)); ctx.r[31] = 0x088c8f9cu; sub_0891d344(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(10492)); goto L_088c8fc4; }
L_088c8fa4:;
    ctx.r[3] = ctx.r[5] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = ctx.r[2] | ctx.r[4];
L_088c8fb0:;
    { g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]); goto L_088c8fc0; }
L_088c8fb8:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088c8fc0u; sub_089233ec(ctx); }
L_088c8fc0:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(10492));
L_088c8fc4:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(10484)); if (_take) { goto L_088c8fdc; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(22784));
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[29] + uint32_t(6352); if (_take) { goto L_088c83c0; } }
L_088c8fdc:;
    ctx.r[4] = ctx.r[29] + uint32_t(48);
    { ctx.r[5] = ctx.r[29] + uint32_t(80); ctx.r[31] = 0x088c8fe8u; sub_0890dfb4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(22836));
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(22832));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(22828));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(22824));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(22820));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(22816));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(22812));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(22808));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(22804));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(22800));
    { ctx.r[29] = ctx.r[29] + uint32_t(22848); return; }
}

void sub_088c901c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-7360);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = 0u + uint32_t(16);
    ctx.r[2] = 0u + 0u;
L_088c9030:;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_088c9030; } }
    { /* nop */ return; }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-7360);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = 0u + uint32_t(16);
    ctx.r[2] = 0u + 0u;
L_088c905c:;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_088c905c; } }
    { /* nop */ return; }
}

void sub_088c9074(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); goto L_088c90b4; }
L_088c9094:;
    { ctx.r[18] = ctx.r[18] + uint32_t(1); ctx.r[31] = 0x088c909cu; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088c90b0u; sub_08b6107c(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[16]);
L_088c90b4:;
    ctx.r[2] = 0u + uint32_t(16);
    ctx.r[4] = 0u + uint32_t(24);
    { bool _take = (ctx.r[18] != ctx.r[2]); ctx.r[17] = ctx.r[17] + uint32_t(4); if (_take) { goto L_088c9094; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088c90dc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-7360);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_088c90ec(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-7360);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_088c90fc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-7360);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_088c910c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(251);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); ctx.r[31] = 0x088c912cu; sub_0891d53c(ctx); }
    ctx.r[4] = 0u + uint32_t(4);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088c9138u; sub_0891e03c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    { ctx.r[5] = 0u + uint32_t(128); ctx.r[31] = 0x088c9148u; sub_0891e0ec(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[18] = ctx.r[2] + uint32_t(-29980);
    ctx.r[17] = 0u + 0u;
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    { g_mem->write32(ctx.r[2] + uint32_t(-29988), ctx.r[16]); goto L_088c917c; }
L_088c9164:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(-4));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088c917cu; g_hle->dispatchCall(ctx, _tgt); }
L_088c917c:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-29468));
    ctx.r[18] = ctx.r[18] + uint32_t(4);
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_088c9164; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[5] = 0x088d0000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = ctx.r[5] + uint32_t(-27692);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0891e350(ctx); return; }
}

void sub_088c91b8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(251);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); ctx.r[31] = 0x088c91d8u; sub_0891d53c(ctx); }
    ctx.r[4] = 0u + uint32_t(4);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088c91e4u; sub_0891e03c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    { ctx.r[5] = 0u + uint32_t(128); ctx.r[31] = 0x088c91f4u; sub_0891e0ec(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[18] = ctx.r[2] + uint32_t(-29980);
    ctx.r[17] = 0u + 0u;
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    { g_mem->write32(ctx.r[2] + uint32_t(-29988), ctx.r[16]); goto L_088c9228; }
L_088c9210:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(-4));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088c9228u; g_hle->dispatchCall(ctx, _tgt); }
L_088c9228:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-29468));
    ctx.r[18] = ctx.r[18] + uint32_t(4);
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_088c9210; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[5] = 0x088d0000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = ctx.r[5] + uint32_t(-27692);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0891e350(ctx); return; }
}

void sub_088c9264(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0)); ctx.r[31] = 0x088c927cu; sub_0891d614(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0891e0c4(ctx); return; }
}

void sub_088c9290(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0)); ctx.r[31] = 0x088c92a8u; sub_0891d614(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0891e0c4(ctx); return; }
}

void sub_088c92bc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    ctx.r[4] = 0u + uint32_t(12);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-29988));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_088c92f4; } }
    { /* nop */ ctx.r[31] = 0x088c92e4u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088c92f0u; sub_088c91b8(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(-29988), ctx.r[16]);
L_088c92f4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088c9308(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(-29988));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088c933c; } }
    { /* nop */ ctx.r[31] = 0x088c9330u; sub_088c9290(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088c9338u; sub_08921044(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(-29988), 0u);
L_088c933c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088c9350(PspCpuContext& ctx) {
    ctx.r[6] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(-29468));
    ctx.r[3] = 0x08c90000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-29980);
    ctx.r[5] = ctx.r[2] << 2;
    ctx.r[5] = ctx.r[5] + ctx.r[3];
    ctx.r[3] = ctx.r[2] + uint32_t(1);
    ctx.r[2] = (ctx.r[2] < uint32_t(128)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088c9380; } }
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[4]);
    g_mem->write32(ctx.r[6] + uint32_t(-29468), ctx.r[3]);
L_088c9380:;
    { /* nop */ return; }
}

void sub_088c9388(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(-29988));
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.r[6] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[5]);
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(0)); ctx.r[31] = 0x088c93b4u; sub_0891d344(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-29988));
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4)); ctx.r[31] = 0x088c93c4u; sub_0891e188(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088c93d4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; ctx.r[17] = g_mem->read32(ctx.r[5] + uint32_t(0)); ctx.r[31] = 0x088c93f8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088c940cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[16] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[3] = 0u + uint32_t(-1);
    ctx.r[2] = 0u + uint32_t(1);
    if (ctx.r[16] == 0) { ctx.r[2] = ctx.r[3]; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088c9430(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[18] = 0u + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-29988));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[2]);
    { ctx.r[17] = 0u + 0u; goto L_088c948c; }
L_088c9468:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-29988));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4)); ctx.r[31] = 0x088c9474u; sub_0891dff4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.f[12] = ctx.f[20];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x088c948cu; g_hle->dispatchCall(ctx, _tgt); }
L_088c948c:;
    ctx.r[16] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-29988));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4)); ctx.r[31] = 0x088c949cu; sub_0891e02c(ctx); }
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_088c9468; } }
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[2] = 0u + uint32_t(16);
    { bool _take = (ctx.r[18] != ctx.r[2]); ctx.r[17] = 0u + 0u; if (_take) { goto L_088c948c; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-29988));
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088c94e0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[5] = ctx.r[5] << 2;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.r[5] = ctx.r[5] + ctx.r[4];
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(4));
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(20)); goto L_088c951c; }
L_088c9508:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088c9518u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(20));
L_088c951c:;
    ctx.f[12] = ctx.f[20];
    { bool _take = (ctx.r[16] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088c9508; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088c953c(PspCpuContext& ctx) {
    ctx.r[6] = ctx.r[6] << 2;
    ctx.r[6] = ctx.r[6] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    g_mem->write32(ctx.r[5] + uint32_t(20), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(4));
    g_mem->write32(ctx.r[5] + uint32_t(16), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(4));
    g_mem->write32(ctx.r[2] + uint32_t(20), ctx.r[5]);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(20));
    if (ctx.r[2] != 0u) { g_mem->write32(ctx.r[2] + uint32_t(16), ctx.r[5]); goto L_088c956c; }
L_088c956c:;
    { /* nop */ return; }
}

void sub_088c9574(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[20] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-29988));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x088c95b0u; sub_0891d2ac(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[7] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[20] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088c95ec; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088c95d8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[6] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[20] + uint32_t(156)))));
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[19] = ctx.r[2] + 0u; ctx.r[31] = 0x088c95ecu; sub_088c953c(ctx); }
L_088c95ec:;
    ctx.r[2] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088c9610(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-7248);
    ctx.r[5] = 0u + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(144));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[3] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(180), 0u);
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[16] + uint32_t(184), 0u); if (_take) { goto L_088c9658; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088c9654u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(144), 0u);
L_088c9658:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(160));
    ctx.r[2] = ctx.r[2] & 0x0400u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088c9684; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-29456));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_088c9684; } }
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(164)); ctx.r[31] = 0x088c9680u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = ctx.r[16] + 0u;
L_088c9684:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0892b6f4(ctx); return; }
}

void sub_088c9694(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-7248);
    ctx.r[5] = 0u + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(144));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[3] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(180), 0u);
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[16] + uint32_t(184), 0u); if (_take) { goto L_088c96dc; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088c96d8u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(144), 0u);
L_088c96dc:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(160));
    ctx.r[2] = ctx.r[2] & 0x0400u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088c9708; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-29456));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_088c9708; } }
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(164)); ctx.r[31] = 0x088c9704u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = ctx.r[16] + 0u;
L_088c9708:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0892b6f4(ctx); return; }
}

void sub_088c9718(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-7248);
    ctx.r[5] = 0u + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(144));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[3] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(180), 0u);
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[16] + uint32_t(184), 0u); if (_take) { goto L_088c9760; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088c975cu; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(144), 0u);
L_088c9760:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(160));
    ctx.r[2] = ctx.r[2] & 0x0400u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c90000u; if (_take) { goto L_088c9784; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-29456));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_088c9784; } }
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(164)); ctx.r[31] = 0x088c9784u; g_hle->dispatchCall(ctx, _tgt); }
L_088c9784:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088c978cu; sub_0892b6f4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_088c97a0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[17] = ctx.r[4] + 0u; ctx.r[31] = 0x088c97d4u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[19] = ctx.r[2] + 0u; goto L_088c9808; }
L_088c97dc:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088c97ecu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088c9800u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == ctx.r[20]); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_088c9824; } }
L_088c9808:;
    ctx.r[2] = (ctx.r[18] < ctx.r[19]) ? 1u : 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_088c97dc; } }
    ctx.r[16] = 0u + 0u;
    ctx.r[2] = ctx.r[16] + 0u;
L_088c9824:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088c9844(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[17] = ctx.r[4] + 0u; ctx.r[31] = 0x088c9878u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[19] = ctx.r[2] + 0u; goto L_088c98ac; }
L_088c9880:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088c9890u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088c98a4u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == ctx.r[20]); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_088c98c8; } }
L_088c98ac:;
    ctx.r[2] = (ctx.r[18] < ctx.r[19]) ? 1u : 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_088c9880; } }
    ctx.r[16] = 0u + 0u;
    ctx.r[2] = ctx.r[16] + 0u;
L_088c98c8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088c98e8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    ctx.r[23] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[17] = ctx.r[6] + 0u; ctx.r[31] = 0x088c9934u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[21] = ctx.r[2] + 0u; goto L_088c997c; }
L_088c993c:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088c994cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088c9960u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != ctx.r[23]); ctx.r[3] = (int32_t(ctx.r[20]) < int32_t(ctx.r[22])) ? 1u : 0u; if (_take) { goto L_088c997c; } }
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = (ctx.r[19] < ctx.r[21]) ? 1u : 0u; if (_take) { goto L_088c9980; } }
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[16]);
    ctx.r[20] = ctx.r[20] + uint32_t(1);
    ctx.r[17] = ctx.r[17] + uint32_t(4);
L_088c997c:;
    ctx.r[2] = (ctx.r[19] < ctx.r[21]) ? 1u : 0u;
L_088c9980:;
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = ctx.r[19] + uint32_t(1); if (_take) { goto L_088c993c; } }
    ctx.r[2] = ctx.r[20] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_088c99c0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088c99e8u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[18] = ctx.r[2] + 0u; goto L_088c9a1c; }
L_088c99f0:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088c9a00u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(48));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088c9a14u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_088c9a38; } }
L_088c9a1c:;
    ctx.r[2] = (ctx.r[17] < ctx.r[18]) ? 1u : 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_088c99f0; } }
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
L_088c9a38:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088c9a4c(PspCpuContext& ctx) {
L_088c9a4c:;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(160));
    ctx.r[2] = ctx.r[2] & 0x0100u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_088c9a84; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(168));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088c9a80; } }
    { /* nop */ ctx.r[31] = 0x088c9a78u; goto L_088c9a4c; }
L_088c9a78:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_088c9a84; } }
L_088c9a80:;
    ctx.r[2] = 0u + 0u;
L_088c9a84:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); switch (ctx.r[31]) { case 0x088c9a78u: goto L_088c9a78; default: return; } }
}

void sub_088c9a90(PspCpuContext& ctx) {
L_088c9a90:;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(160));
L_088c9aa8:;
    ctx.r[17] = 0u + 0u;
    ctx.r[2] = ctx.r[2] | 0x0100u;
    { g_mem->write32(ctx.r[16] + uint32_t(160), ctx.r[2]); goto L_088c9adc; }
L_088c9ab8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088c9ac8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(76));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x088c9adcu; g_hle->dispatchCall(ctx, _tgt); }
L_088c9adc:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088c9aecu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_088c9ab8; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(176));
    if (ctx.r[4] == 0u) { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(172)); goto L_088c9b18; }
    { /* nop */ ctx.r[31] = 0x088c9b14u; goto L_088c9a90; }
L_088c9b14:;
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(172));
L_088c9b18:;
    if (ctx.r[16] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(160)); goto L_088c9aa8; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); switch (ctx.r[31]) { case 0x088c9b14u: goto L_088c9b14; default: return; } }
}

void sub_088c9b34(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(144));
    ctx.r[2] = 0u + 0u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_088c9b4c; } }
    { /* nop */ sub_0888cb4c(ctx); return; }
L_088c9b4c:;
    { /* nop */ return; }
}

void sub_088c9b54(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]); goto L_088c9ba0; }
L_088c9b78:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088c9b88u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(60));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088c9b9cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[18] = ctx.r[18] + ctx.r[2];
L_088c9ba0:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088c9bb0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_088c9b78; } }
    ctx.r[2] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088c9be0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]); goto L_088c9c2c; }
L_088c9c04:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088c9c14u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(64));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x088c9c28u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[17] = ctx.r[2] + 0u;
L_088c9c2c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088c9c3cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_088c9c04; } }
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088c9c6c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]); goto L_088c9cb8; }
L_088c9c90:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088c9ca0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(68));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x088c9cb4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[17] = ctx.r[2] + 0u;
L_088c9cb8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088c9cc8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_088c9c90; } }
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088c9cf8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088c9d20u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[18] = ctx.r[2] + 0u; goto L_088c9d4c; }
L_088c9d28:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088c9d38u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(72));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088c9d4cu; g_hle->dispatchCall(ctx, _tgt); }
L_088c9d4c:;
    ctx.r[2] = (ctx.r[17] < ctx.r[18]) ? 1u : 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_088c9d28; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(157)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write8(ctx.r[4] + uint32_t(157), uint8_t(ctx.r[2])); return; }
}

void sub_088c9d88(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(157)));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    { g_mem->write8(ctx.r[4] + uint32_t(157), uint8_t(ctx.r[2])); return; }
}

void sub_088c9d98(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(158)));
L_088c9dbc:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(148));
    ctx.r[2] = ctx.r[19] + ctx.r[2];
    { bool _take = (ctx.r[3] == 0u); g_mem->write8(ctx.r[16] + uint32_t(158), uint8_t(ctx.r[2])); if (_take) { goto L_088c9df4; } }
    { ctx.r[17] = 0u + 0u; ctx.r[31] = 0x088c9dd4u; sub_0888dd4c(ctx); }
    { ctx.r[18] = ctx.r[2] + 0u; goto L_088c9de4; }
L_088c9ddc:;
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(148)); ctx.r[31] = 0x088c9de4u; sub_0888deb0(ctx); }
L_088c9de4:;
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[19])) ? 1u : 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_088c9ddc; } }
L_088c9df4:;
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(168));
    if (ctx.r[16] != 0u) { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(158))); goto L_088c9dbc; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088c9e1c(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(157)));
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write8(ctx.r[4] + uint32_t(157), uint8_t(ctx.r[2])); sub_088c9d98(ctx); return; }
}

void sub_088c9e30(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(158)));
L_088c9e54:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(148));
    ctx.r[2] = ctx.r[2] - ctx.r[19];
    { bool _take = (ctx.r[3] == 0u); g_mem->write8(ctx.r[16] + uint32_t(158), uint8_t(ctx.r[2])); if (_take) { goto L_088c9e8c; } }
    { ctx.r[17] = 0u + 0u; ctx.r[31] = 0x088c9e6cu; sub_0888dd4c(ctx); }
    { ctx.r[18] = ctx.r[2] + 0u; goto L_088c9e7c; }
L_088c9e74:;
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(148)); ctx.r[31] = 0x088c9e7cu; sub_0888deb8(ctx); }
L_088c9e7c:;
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[19])) ? 1u : 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_088c9e74; } }
L_088c9e8c:;
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(168));
    if (ctx.r[16] != 0u) { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(158))); goto L_088c9e54; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088c9eb4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(168));
    { bool _take = (ctx.r[2] == ctx.r[5]); ctx.r[16] = ctx.r[5] + 0u; if (_take) { goto L_088c9f08; } }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088c9ee4; } }
    { ctx.r[5] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(158))))); ctx.r[31] = 0x088c9ee4u; sub_088c9e30(ctx); }
L_088c9ee4:;
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[17] + uint32_t(168), ctx.r[16]); if (_take) { goto L_088c9f08; } }
    ctx.r[5] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(158)))));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9d98(ctx); return; }
L_088c9f08:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088c9f1c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
L_088c9f34:;
    if (ctx.r[17] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(148)); goto L_088c9f50; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(160));
    ctx.r[2] = ctx.r[2] & 0x0800u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_088c9f88; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(148));
L_088c9f50:;
    if (ctx.r[2] == 0u) { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(168)); goto L_088c9f80; }
    { /* nop */ ctx.r[31] = 0x088c9f60u; sub_0888dd4c(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(148));
    ctx.r[6] = (ctx.r[17] < uint32_t(1)) ? 1u : 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0888dec8(ctx); return; }
L_088c9f80:;
    { bool _take = (ctx.r[16] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_088c9f34; } }
L_088c9f88:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088c9f98(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = 0u + 0u; ctx.r[31] = 0x088c9fd0u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[19] = ctx.r[2] + 0u; goto L_088ca000; }
L_088c9fd8:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088c9fe8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(40));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[20] + 0u; ctx.r[31] = 0x088c9ffcu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[18] = ctx.r[18] | ctx.r[2];
L_088ca000:;
    ctx.r[2] = (ctx.r[16] < ctx.r[19]) ? 1u : 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(1); if (_take) { goto L_088c9fd8; } }
    { ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(176)); goto L_088ca034; }
L_088ca01c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088ca02cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(172));
    ctx.r[18] = ctx.r[18] | ctx.r[2];
L_088ca034:;
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[16] != 0u); ctx.r[5] = ctx.r[20] + 0u; if (_take) { goto L_088ca01c; } }
    { bool _take = (ctx.r[18] != 0u); ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(160)); if (_take) { goto L_088ca054; } }
    ctx.r[2] = ctx.r[3] | 0x0080u;
    { g_mem->write32(ctx.r[17] + uint32_t(160), ctx.r[2]); goto L_088ca074; }
L_088ca054:;
    ctx.r[3] = (ctx.r[3] & ~0x80u) | ((0u & 0x1u) << 7);
    ctx.r[2] = ctx.r[18] & 0x0002u;
    g_mem->write32(ctx.r[17] + uint32_t(160), ctx.r[3]);
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(2); if (_take) { goto L_088ca078; } }
    ctx.r[2] = ctx.r[18] & 0x0001u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_088ca078; } }
L_088ca074:;
    ctx.r[3] = 0u + 0u;
L_088ca078:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088ca09c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(164), ctx.r[5]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-29456));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x088ca0c4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(160));
    ctx.r[2] = ctx.r[2] | 0x0400u;
    g_mem->write32(ctx.r[16] + uint32_t(160), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088ca0e0(PspCpuContext& ctx) {
    ctx.r[2] = 0xab600000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] | 0x3d96u;
    { bool _take = (ctx.r[5] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); if (_take) { goto L_088ca104; } }
    { /* nop */ ctx.r[31] = 0x088ca0fcu; sub_0892b22c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_088ca108; } }
L_088ca104:;
    ctx.r[3] = 0u + uint32_t(1);
L_088ca108:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088ca118(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25840));
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_088ca2d4; } }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088ca138u; sub_0892a2fc(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(-25840), ctx.r[2]); ctx.r[31] = 0x088ca144u; sub_089295e4(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25840));
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088d0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-14700);
    ctx.r[6] = ctx.r[6] + uint32_t(-14692);
    ctx.r[8] = ctx.r[8] + uint32_t(-20712);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088ca16cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25840));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088d0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-14668);
    ctx.r[6] = ctx.r[6] + uint32_t(-14660);
    ctx.r[8] = ctx.r[8] + uint32_t(-17204);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088ca194u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25840));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088d0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-14632);
    ctx.r[6] = ctx.r[6] + uint32_t(-14624);
    ctx.r[8] = ctx.r[8] + uint32_t(-18364);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088ca1bcu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25840));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088d0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-14596);
    ctx.r[6] = ctx.r[6] + uint32_t(-14584);
    ctx.r[8] = ctx.r[8] + uint32_t(-16096);
    ctx.r[7] = 0u + uint32_t(4);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088ca1e4u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25840));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088d0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-14556);
    ctx.r[6] = ctx.r[6] + uint32_t(-14544);
    ctx.r[8] = ctx.r[8] + uint32_t(-18088);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088ca20cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25840));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088d0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-14512);
    ctx.r[6] = ctx.r[6] + uint32_t(-14500);
    ctx.r[8] = ctx.r[8] + uint32_t(-20536);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088ca234u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25840));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088d0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-14468);
    ctx.r[6] = ctx.r[6] + uint32_t(-14456);
    ctx.r[8] = ctx.r[8] + uint32_t(-23776);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088ca25cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25840));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088d0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-14424);
    ctx.r[6] = ctx.r[6] + uint32_t(-14412);
    ctx.r[8] = ctx.r[8] + uint32_t(-23684);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088ca284u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25840));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088d0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-14380);
    ctx.r[6] = ctx.r[6] + uint32_t(-14368);
    ctx.r[8] = ctx.r[8] + uint32_t(-21268);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088ca2acu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25840));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088d0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-14336);
    ctx.r[6] = ctx.r[6] + uint32_t(-14328);
    ctx.r[8] = ctx.r[8] + uint32_t(-23528);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088ca2d4u; sub_0892c680(ctx); }
L_088ca2d4:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25840));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088ca2e8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25840));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088ca310; } }
    { /* nop */ ctx.r[31] = 0x088ca30cu; sub_08929910(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(-25840), 0u);
L_088ca310:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088ca320(PspCpuContext& ctx) {
    ctx.r[4] = 0xab600000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x3d96u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x088ca33cu; sub_0892b9a4(ctx); }
    ctx.r[4] = ctx.r[2] + uint32_t(128);
    { bool _take = (ctx.r[2] == 0u); ctx.f[12] = u32_to_f32(0u); if (_take) { goto L_088ca368; } }
    { /* nop */ ctx.r[31] = 0x088ca350u; sub_0892bbe0(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55140(ctx); return; }
L_088ca368:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_088ca37c(PspCpuContext& ctx) {
    ctx.r[4] = 0xab600000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = ctx.r[4] | 0x3d96u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[29] + uint32_t(4);
    { g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]); ctx.r[31] = 0x088ca3a4u; sub_0892b9a4(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088ca3b0u; sub_08b5582c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x088ca3c0u; sub_0892ba60(ctx); }
    ctx.r[3] = ctx.r[16] + uint32_t(80);
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[16] == 0u); ctx.r[5] = ctx.r[17] + 0u; if (_take) { goto L_088ca3f8; } }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[3] + uint32_t(48), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    g_mem->writef32(ctx.r[3] + uint32_t(52), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9924));
    g_mem->writef32(ctx.r[3] + uint32_t(56), ctx.f[1]);
    { g_mem->writef32(ctx.r[3] + uint32_t(60), ctx.f[0]); ctx.r[31] = 0x088ca3f8u; sub_08b56564(ctx); }
L_088ca3f8:;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x088ca400u; sub_08b550b4(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088ca418(PspCpuContext& ctx) {
    ctx.r[4] = 0xab600000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x3d96u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x088ca434u; sub_0892b9a4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088ca44c; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(48));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088ca44cu; g_hle->dispatchCall(ctx, _tgt); }
L_088ca44c:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_088ca460(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-7184);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c9610(ctx); return; }
}

void sub_088ca470(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-7184);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c9610(ctx); return; }
}

void sub_088ca480(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-7184);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088ca4a0u; sub_088c9610(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_088ca4b4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-176);
    g_mem->write32(ctx.r[29] + uint32_t(144), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(140), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(132), ctx.r[17]);
    ctx.r[17] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(128), ctx.r[16]);
    ctx.r[16] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(164), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(160), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(156), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(152), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(148), ctx.r[21]);
    { g_mem->write32(ctx.r[29] + uint32_t(136), ctx.r[18]); goto L_088ca510; }
L_088ca4f4:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(12));
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(4)); ctx.r[31] = 0x088ca50cu; sub_088c9574(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(-4), ctx.r[2]);
L_088ca510:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(12));
    ctx.r[3] = ctx.r[16] << 2;
    ctx.r[6] = ctx.r[19] + 0u;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(4); if (_take) { goto L_088ca4f4; } }
    ctx.r[2] = ctx.r[16] << 2;
    ctx.r[18] = ctx.r[16] + 0u;
    ctx.r[17] = ctx.r[20] + 0u;
    { ctx.r[22] = ctx.r[2] + ctx.r[29]; goto L_088ca5e0; }
L_088ca544:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088ca54cu; sub_08913550(ctx); }
    ctx.r[30] = ctx.r[2] + 0u;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(4)));
    if (ctx.r[2] != 0u) { ctx.r[17] = ctx.r[30] + 0u; goto L_088ca5e0; }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088ca564u; sub_08913548(ctx); }
    ctx.r[23] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[21] = 0u + 0u;
    { ctx.r[20] = ctx.r[29] + 0u; goto L_088ca598; }
L_088ca574:;
    ctx.r[16] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[20] = ctx.r[20] + uint32_t(4);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088ca58cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    if (ctx.r[2] == ctx.r[3]) { ctx.r[17] = 0u + uint32_t(1); goto L_088ca5ac; }
L_088ca598:;
    ctx.r[2] = (ctx.r[21] < ctx.r[18]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[21] = ctx.r[21] + uint32_t(1); if (_take) { goto L_088ca574; } }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_088ca6a8; }
L_088ca5ac:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088ca5bcu; g_hle->dispatchCall(ctx, _tgt); }
    if (ctx.r[2] != ctx.r[23]) { ctx.r[17] = ctx.r[30] + 0u; goto L_088ca5e0; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[30] + 0u; ctx.r[31] = 0x088ca5dcu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[17] = ctx.r[30] + 0u;
L_088ca5e0:;
    { bool _take = (ctx.r[17] != 0u); /* nop */ if (_take) { goto L_088ca544; } }
    { bool _take = (ctx.r[18] == 0u); g_mem->write32(ctx.r[19] + uint32_t(188), ctx.r[18]); if (_take) { goto L_088ca6a0; } }
    { ctx.r[4] = ctx.r[18] << 2; ctx.r[31] = 0x088ca5f8u; sub_089209e8(ctx); }
    ctx.r[5] = 0u + 0u;
    ctx.r[4] = 0u + 0u;
    { g_mem->write32(ctx.r[19] + uint32_t(192), ctx.r[2]); goto L_088ca61c; }
L_088ca608:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(192));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]);
    ctx.r[4] = ctx.r[4] + uint32_t(4);
L_088ca61c:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(188));
    ctx.r[3] = ctx.r[4] + ctx.r[29];
    ctx.r[2] = (ctx.r[5] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[5] + uint32_t(1); if (_take) { goto L_088ca608; } }
    { ctx.r[17] = 0u + 0u; goto L_088ca684; }
L_088ca638:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(192));
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088ca654u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(192));
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(52));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088ca670u; g_hle->dispatchCall(ctx, _tgt); }
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(188)); goto L_088ca688; }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(160));
    ctx.r[2] = (ctx.r[2] & ~0x20u) | ((0u & 0x1u) << 5);
    g_mem->write32(ctx.r[19] + uint32_t(160), ctx.r[2]);
L_088ca684:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(188));
L_088ca688:;
    ctx.r[16] = ctx.r[17] << 2;
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_088ca638; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(164)); goto L_088ca6dc; }
L_088ca6a0:;
    { g_mem->write32(ctx.r[19] + uint32_t(192), 0u); goto L_088ca6d8; }
L_088ca6a8:;
    ctx.r[5] = ctx.r[23] + 0u;
    ctx.r[6] = ctx.r[19] + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088ca6b8u; sub_088c9574(ctx); }
    g_mem->write32(ctx.r[22] + uint32_t(0), ctx.r[2]);
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[22] = ctx.r[22] + uint32_t(4);
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = 0u + 0u; if (_take) { goto L_088ca5ac; } }
    { ctx.r[17] = ctx.r[30] + 0u; goto L_088ca5e0; }
L_088ca6d8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(164));
L_088ca6dc:;
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(160));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(156));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(152));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(148));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(144));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(140));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(136));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(132));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(128));
    { ctx.r[29] = ctx.r[29] + uint32_t(176); return; }
}

void sub_088ca708(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(192));
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[5] = ctx.r[5] + ctx.r[2];
    { ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0)); return; }
}

void sub_088ca71c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-26360));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088ca744; } }
    { /* nop */ ctx.r[31] = 0x088ca740u; sub_08929910(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(-26360), 0u);
L_088ca744:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088ca754(PspCpuContext& ctx) {
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-26368));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    g_mem->write32(ctx.r[4] + uint32_t(184), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-26368));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    if (ctx.r[2] != 0u) { g_mem->write32(ctx.r[2] + uint32_t(180), ctx.r[4]); goto L_088ca774; }
L_088ca774:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-26368));
    { g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[4]); return; }
}

void sub_088ca780(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(-29452));
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    ctx.r[23] = ctx.r[9] + 0u;
    ctx.r[2] = (int32_t(ctx.r[16]) < 32) ? 1u : 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[10] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]); if (_take) { goto L_088ca848; } }
    { /* nop */ ctx.r[31] = 0x088ca7e0u; sub_0888c8f4(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(-29452));
    ctx.r[3] = ctx.r[16] << 5;
    ctx.r[6] = ctx.r[16] << 7;
    ctx.r[16] = 0x08c90000u;
    ctx.r[6] = ctx.r[6] - ctx.r[3];
    ctx.r[16] = ctx.r[16] + uint32_t(-29440);
    ctx.r[4] = ctx.r[5] << 7;
    ctx.r[5] = ctx.r[5] << 5;
    ctx.r[4] = ctx.r[4] - ctx.r[5];
    ctx.r[6] = ctx.r[6] + ctx.r[16];
    ctx.r[4] = ctx.r[4] + ctx.r[16];
    g_mem->write32(ctx.r[6] + uint32_t(64), ctx.r[2]);
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x088ca818u; sub_08919c84(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(-29452));
    ctx.r[4] = ctx.r[3] << 5;
    ctx.r[2] = ctx.r[3] << 7;
    ctx.r[2] = ctx.r[2] - ctx.r[4];
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(80), ctx.r[20]);
    g_mem->write32(ctx.r[17] + uint32_t(-29452), ctx.r[3]);
    g_mem->write32(ctx.r[2] + uint32_t(68), ctx.r[22]);
    g_mem->write32(ctx.r[2] + uint32_t(72), ctx.r[21]);
    g_mem->write16(ctx.r[2] + uint32_t(76), uint16_t(ctx.r[19]));
    g_mem->write16(ctx.r[2] + uint32_t(78), uint16_t(ctx.r[23]));
L_088ca848:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_088ca874(PspCpuContext& ctx) {
    ctx.r[7] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(-26356));
    ctx.r[3] = 0x08c90000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-26352);
    ctx.r[6] = ctx.r[2] << 3;
    ctx.r[6] = ctx.r[6] + ctx.r[3];
    ctx.r[3] = ctx.r[2] + uint32_t(1);
    ctx.r[2] = (ctx.r[2] < uint32_t(64)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088ca8a8; } }
    g_mem->write32(ctx.r[7] + uint32_t(-26356), ctx.r[3]);
    g_mem->write32(ctx.r[6] + uint32_t(4), ctx.r[5]);
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[4]);
L_088ca8a8:;
    { /* nop */ return; }
}

void sub_088ca8b0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(-26356));
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = ctx.r[2] + uint32_t(-26352);
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = ctx.r[3] + uint32_t(4); goto L_088ca8e4; }
L_088ca8cc:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[2] != ctx.r[4]); ctx.r[3] = ctx.r[3] + uint32_t(8); if (_take) { goto L_088ca8e0; } }
    { ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0)); return; }
L_088ca8e0:;
    ctx.r[6] = ctx.r[6] + uint32_t(8);
L_088ca8e4:;
    ctx.r[2] = (ctx.r[5] < ctx.r[7]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[5] + uint32_t(1); if (_take) { goto L_088ca8cc; } }
    { /* nop */ return; }
}

void sub_088ca8f8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[20] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-26368));
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(0)); goto L_088ca944; }
L_088ca934:;
    { /* nop */ ctx.r[31] = 0x088ca93cu; sub_088c98e8(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(184));
    ctx.r[17] = ctx.r[17] + ctx.r[2];
L_088ca944:;
    ctx.r[6] = ctx.r[17] << 2;
    ctx.r[6] = ctx.r[19] + ctx.r[6];
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[7] = ctx.r[18] - ctx.r[17];
    { bool _take = (ctx.r[16] != 0u); ctx.r[5] = ctx.r[20] + 0u; if (_take) { goto L_088ca934; } }
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088ca980(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[2] + uint32_t(-29364);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); goto L_088caa8c; }
L_088ca9bc:;
    if (ctx.r[2] != ctx.r[20]) { ctx.r[18] = ctx.r[18] + uint32_t(1); goto L_088caa84; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    if (ctx.r[2] != ctx.r[21]) { ctx.r[18] = ctx.r[18] + uint32_t(1); goto L_088caa84; }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-12));
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-29452)); if (_take) { goto L_088ca9f4; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088ca9ecu; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(-12), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-29452));
L_088ca9f4:;
    ctx.r[3] = ctx.r[2] + uint32_t(-1);
    { bool _take = (ctx.r[18] == ctx.r[3]); g_mem->write32(ctx.r[17] + uint32_t(-29452), ctx.r[3]); if (_take) { goto L_088caa80; } }
    ctx.r[2] = ctx.r[3] << 7;
    ctx.r[3] = ctx.r[3] << 5;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[3] = 0x08c90000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-29440);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(76)));
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(78)));
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(68));
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(72));
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(64));
    ctx.r[9] = g_mem->read32(ctx.r[2] + uint32_t(80));
    ctx.r[10] = ctx.r[2] + 0u;
    g_mem->write16(ctx.r[16] + uint32_t(0), uint16_t(ctx.r[4]));
    ctx.r[11] = ctx.r[19] + ctx.r[3];
    ctx.r[12] = ctx.r[2] + uint32_t(64);
    g_mem->write16(ctx.r[16] + uint32_t(2), uint16_t(ctx.r[5]));
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[6]);
    g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[7]);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[8]);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[9]);
L_088caa54:;
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[10] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[10] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[10] + uint32_t(12));
    g_mem->write32(ctx.r[11] + uint32_t(0), ctx.r[2]);
    ctx.r[10] = ctx.r[10] + uint32_t(16);
    ctx.r[11] = ctx.r[11] + uint32_t(16);
    g_mem->write32(ctx.r[11] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[11] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[10] != ctx.r[12]); g_mem->write32(ctx.r[11] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088caa54; } }
L_088caa80:;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
L_088caa84:;
    ctx.r[19] = ctx.r[19] + uint32_t(96);
    ctx.r[16] = ctx.r[16] + uint32_t(96);
L_088caa8c:;
    ctx.r[17] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-29452));
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-8)); goto L_088ca9bc; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088caac4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]); if (_take) { goto L_088cab04; } }
    { bool _take = (ctx.r[6] == 0u); /* nop */ if (_take) { goto L_088caafc; } }
    { /* nop */ ctx.r[31] = 0x088caaf0u; sub_088a6354(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088caafcu; sub_089bad14(ctx); }
L_088caafc:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088cab04u; sub_08a62084(ctx); }
L_088cab04:;
    ctx.r[4] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[17] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_088cab2c; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { uint32_t _tgt = ctx.r[25]; ctx.r[29] = ctx.r[29] + uint32_t(16); g_hle->dispatchCall(ctx, _tgt); return; }
L_088cab2c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088cab40(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-26368));
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(0)); goto L_088cab7c; }
L_088cab5c:;
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_088cab78; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088cab78u; g_hle->dispatchCall(ctx, _tgt); }
L_088cab78:;
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(184));
L_088cab7c:;
    if (ctx.r[16] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(148)); goto L_088cab5c; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088cab94(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[30]);
    ctx.r[30] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    ctx.r[23] = ctx.r[11] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[10] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[18] = ctx.r[17] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x088cabe8u; sub_0892b208(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-7248);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[20] == 0u); g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]); if (_take) { goto L_088cac10; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[20] + uint32_t(4)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[2] = ctx.r[2] & 0xffffu;
    g_mem->write16(ctx.r[20] + uint32_t(4), uint16_t(ctx.r[2]));
L_088cac10:;
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[21]);
    { g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[22]); ctx.r[31] = 0x088cac1cu; sub_08919c84(ctx); }
    ctx.r[2] = ctx.r[17] + uint32_t(80);
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[19] + uint32_t(80);
    g_mem->write32(ctx.r[17] + uint32_t(168), ctx.r[19]);
    { bool _take = (ctx.r[19] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088cac50; } }
    { /* nop */ ctx.r[31] = 0x088cac3cu; sub_08919f5c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(168));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(156)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write8(ctx.r[17] + uint32_t(156), uint8_t(ctx.r[2])); goto L_088cac5c; }
L_088cac50:;
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x088cac58u; sub_08919c84(ctx); }
    g_mem->write8(ctx.r[17] + uint32_t(156), uint8_t(0u));
L_088cac5c:;
    ctx.r[2] = 0u + uint32_t(2080);
    ctx.r[4] = 0u + uint32_t(2081);
    if (ctx.r[23] == 0) { ctx.r[4] = ctx.r[2]; }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[3] = 0u + uint32_t(2);
    if (ctx.r[2] == 0) { ctx.r[3] = 0u; }
    ctx.r[4] = ctx.r[4] | ctx.r[3];
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[2] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[17] + uint32_t(144), ctx.r[20]);
    if (ctx.r[3] == 0) { ctx.r[2] = 0u; }
    ctx.r[4] = ctx.r[4] | ctx.r[2];
    g_mem->write32(ctx.r[17] + uint32_t(148), ctx.r[30]);
    ctx.r[4] = ctx.r[4] | 0x0200u;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(56));
    g_mem->write32(ctx.r[17] + uint32_t(160), ctx.r[4]);
    g_mem->write32(ctx.r[17] + uint32_t(152), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(164), 0u);
    g_mem->write8(ctx.r[17] + uint32_t(157), uint8_t(0u));
    g_mem->write8(ctx.r[17] + uint32_t(158), uint8_t(0u));
    g_mem->write32(ctx.r[17] + uint32_t(172), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(176), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(180), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(184), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_088cacec(PspCpuContext& ctx) {
    ctx.r[4] = 0xab600000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x3d96u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); ctx.r[31] = 0x088cad10u; sub_0892b9a4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-22232));
    ctx.r[5] = 0xe35e0000u;
    ctx.r[5] = ctx.r[5] | 0x00dfu;
    { ctx.r[4] = ctx.r[4] + uint32_t(8); ctx.r[31] = 0x088cad2cu; sub_0892b994(ctx); }
    { bool _take = (ctx.r[16] == 0u); ctx.r[17] = ctx.r[2] + uint32_t(80); if (_take) { goto L_088cad54; } }
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[17] + 0u; if (_take) { goto L_088cad54; } }
    { /* nop */ ctx.r[31] = 0x088cad48u; sub_08b5659c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x088cad54u; sub_08b56530(ctx); }
L_088cad54:;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_088cad70(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-26368));
    { ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0)); goto L_088cad8c; }
L_088cad80:;
    { bool _take = (ctx.r[2] == ctx.r[4]); /* nop */ if (_take) { goto L_088cad94; } }
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(184));
L_088cad8c:;
    if (ctx.r[3] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8)); goto L_088cad80; }
L_088cad94:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_088cad9c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-26368));
    { ctx.r[18] = g_mem->read32(ctx.r[2] + uint32_t(0)); goto L_088cae64; }
L_088cadc8:;
    ctx.r[2] = ctx.r[2] & 0x0002u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[18] + 0u; if (_take) { goto L_088cae60; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088cade4u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[19] = ctx.r[2] + 0u; if (_take) { goto L_088cae60; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(160));
    ctx.r[2] = ctx.r[2] & 0x0004u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[20] = g_mem->read32(ctx.r[18] + uint32_t(8)); if (_take) { goto L_088cae38; } }
    { /* nop */ ctx.r[31] = 0x088cae04u; sub_088d3168(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    { ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(44)); ctx.r[31] = 0x088cae14u; sub_088d27fc(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[20] ^ ctx.r[16];
    { ctx.r[6] = ctx.r[19] + 0u; ctx.r[31] = 0x088cae24u; sub_08899d7c(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { uint32_t _tgt = ctx.r[17]; ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x088cae30u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[18] = g_mem->read32(ctx.r[18] + uint32_t(184)); goto L_088cae64; }
L_088cae38:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(44)); ctx.r[31] = 0x088cae44u; sub_088d27ec(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[20] + 0u;
    { ctx.r[6] = ctx.r[19] + 0u; ctx.r[31] = 0x088cae54u; sub_08899d7c(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { uint32_t _tgt = ctx.r[16]; ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x088cae60u; g_hle->dispatchCall(ctx, _tgt); }
L_088cae60:;
    ctx.r[18] = g_mem->read32(ctx.r[18] + uint32_t(184));
L_088cae64:;
    if (ctx.r[18] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(160)); goto L_088cadc8; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088cae8c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-26368));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
L_088cae98:;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(184)); goto L_088cae98; }
    { /* nop */ return; }
}

void sub_088caea8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-26368));
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(0)); goto L_088caf00; }
L_088caec4:;
    if (ctx.r[2] != 0u) { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(184)); goto L_088caf00; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(168));
    if (ctx.r[2] != 0u) { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(184)); goto L_088caf00; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(160));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = ctx.r[2] & 0x0200u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_088caefc; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088caefcu; g_hle->dispatchCall(ctx, _tgt); }
L_088caefc:;
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(184));
L_088caf00:;
    if (ctx.r[16] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(148)); goto L_088caec4; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088caf18(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[4] = 0xab600000u;
    ctx.r[4] = ctx.r[4] | 0x3d96u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { ctx.r[17] = ctx.r[5] + 0u; ctx.r[31] = 0x088caf40u; sub_0892b9a4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_088cafb0; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(168));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_088caf84; } }
    { bool _take = (ctx.r[18] != ctx.r[2]); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_088caf84; } }
    { /* nop */ ctx.r[31] = 0x088caf68u; sub_08b54fd0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_088caf84; } }
    { /* nop */ ctx.r[31] = 0x088caf78u; sub_08b55054(ctx); }
    ctx.r[3] = 0u + uint32_t(1);
    { bool _take = (ctx.r[2] == ctx.r[3]); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_088caf90; } }
L_088caf84:;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(8));
    { ctx.r[4] = ctx.r[17] + 0u; goto L_088caf98; }
L_088caf90:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(168));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(8));
L_088caf98:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b564e8(ctx); return; }
L_088cafb0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_088cafc8(PspCpuContext& ctx) {
    ctx.r[4] = 0xab600000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x3d96u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x088cafe4u; sub_0892b9a4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_088caff4; } }
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(168));
L_088caff4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550e0(ctx); return; }
}

void sub_088cb004(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(160));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = (ctx.r[2] & ~0x40u) | ((0u & 0x1u) << 6);
    g_mem->write32(ctx.r[4] + uint32_t(160), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(80));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088cb060; } }
    { /* nop */ ctx.r[31] = 0x088cb034u; sub_0892b610(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088cb040u; sub_08b5566c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(80));
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[6] = 0u + uint32_t(-1);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0892b360(ctx); return; }
L_088cb060:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088cb070(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088cb0a0u; sub_0892b8ac(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x088cb0b0u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[20] = ctx.r[2] + 0u; goto L_088cb110; }
L_088cb0b8:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088cb0c8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(80));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088cb0dcu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_088cb110; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088cb0f4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088cb100u; sub_0892b610(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[21] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088cb110u; sub_08b58074(ctx); }
L_088cb110:;
    ctx.r[2] = (ctx.r[19] < ctx.r[20]) ? 1u : 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = ctx.r[19] + uint32_t(1); if (_take) { goto L_088cb0b8; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088cb148(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-26360));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_088cb1c8; } }
    { /* nop */ ctx.r[31] = 0x088cb16cu; sub_0892a2fc(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(-26360), ctx.r[2]); ctx.r[31] = 0x088cb178u; sub_089295e4(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-26360));
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088d0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-14300);
    ctx.r[6] = ctx.r[6] + uint32_t(-14292);
    ctx.r[8] = ctx.r[8] + uint32_t(-12996);
    ctx.r[7] = 0u + uint32_t(4);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088cb1a0u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-26360));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088d0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-14272);
    ctx.r[6] = ctx.r[6] + uint32_t(-14248);
    ctx.r[8] = ctx.r[8] + uint32_t(-14500);
    ctx.r[7] = 0u + uint32_t(4);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088cb1c8u; sub_0892c680(ctx); }
L_088cb1c8:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-26360)); ctx.r[31] = 0x088cb1d0u; sub_0892a2fc(ctx); }
    ctx.r[4] = 0xaf130000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] | 0x06deu;
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55978(ctx); return; }
}

void sub_088cb1ec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(256);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    { ctx.r[4] = ctx.r[4] + uint32_t(4); ctx.r[31] = 0x088cb210u; sub_08b47578(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(260), 0u);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088cb148(ctx); return; }
}

void sub_088cb228(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    ctx.r[4] = 0u + uint32_t(264);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-26368));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_088cb260; } }
    { /* nop */ ctx.r[31] = 0x088cb250u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088cb25cu; sub_088cb1ec(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(-26368), ctx.r[16]);
L_088cb260:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088cb274(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(256);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    { ctx.r[4] = ctx.r[4] + uint32_t(4); ctx.r[31] = 0x088cb298u; sub_08b47578(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(260), 0u);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088cb148(ctx); return; }
}

void sub_088cb2b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(160));
    ctx.r[2] = ctx.r[2] & 0x0002u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = ctx.r[4] + 0u; if (_take) { goto L_088cb368; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088cb2ecu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[19] = ctx.r[2] + 0u; if (_take) { goto L_088cb368; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(160));
    ctx.r[2] = ctx.r[2] & 0x0004u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[20] = g_mem->read32(ctx.r[18] + uint32_t(8)); if (_take) { goto L_088cb340; } }
    { /* nop */ ctx.r[31] = 0x088cb30cu; sub_088d3168(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    { ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(44)); ctx.r[31] = 0x088cb31cu; sub_088d27fc(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[20] ^ ctx.r[16];
    { ctx.r[6] = ctx.r[19] + 0u; ctx.r[31] = 0x088cb32cu; sub_08899d7c(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { uint32_t _tgt = ctx.r[17]; ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x088cb338u; g_hle->dispatchCall(ctx, _tgt); }
    { /* nop */ goto L_088cb368; }
L_088cb340:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(44)); ctx.r[31] = 0x088cb34cu; sub_088d27ec(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[20] + 0u;
    { ctx.r[6] = ctx.r[19] + 0u; ctx.r[31] = 0x088cb35cu; sub_08899d7c(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { uint32_t _tgt = ctx.r[16]; ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x088cb368u; g_hle->dispatchCall(ctx, _tgt); }
L_088cb368:;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x088cb370u; sub_088cb598(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(52));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x088cb380u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-26368));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    if (ctx.r[18] != ctx.r[2]) { ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(180)); goto L_088cb3a0; }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(184));
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(180));
L_088cb3a0:;
    if (ctx.r[3] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(184)); goto L_088cb3b4; }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(184));
    g_mem->write32(ctx.r[3] + uint32_t(184), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(184));
L_088cb3b4:;
    { bool _take = (ctx.r[3] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_088cb3c8; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(180));
    g_mem->write32(ctx.r[3] + uint32_t(180), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
L_088cb3c8:;
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088cb3e4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = 0u + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(157)));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    { bool _take = (ctx.r[2] != 0u); g_mem->write8(ctx.r[4] + uint32_t(157), uint8_t(ctx.r[2])); if (_take) { goto L_088cb438; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(160));
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088cb43c; } }
    { /* nop */ ctx.r[31] = 0x088cb424u; sub_088cb2b0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088cb434u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = 0u + uint32_t(1);
L_088cb438:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_088cb43c:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088cb44c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + uint32_t(16);
    ctx.r[6] = ctx.r[4] + uint32_t(80);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[31]);
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088cb47cu; sub_08919f5c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x088cb488u; sub_08919c84(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(160));
    ctx.r[2] = ctx.r[2] & 0x0008u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_088cb4b0; } }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088cb4a0u; sub_088cb3e4(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[4] = ctx.r[17] + 0u; goto L_088cb4b0; }
    { ctx.r[17] = 0u + 0u; goto L_088cb4b8; }
L_088cb4b0:;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088cb4b8u; sub_088c9eb4(ctx); }
L_088cb4b8:;
    ctx.r[4] = ctx.r[18] + uint32_t(176);
L_088cb4bc:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088cb4d0; } }
    if (ctx.r[2] != ctx.r[17]) { ctx.r[4] = ctx.r[2] + uint32_t(172); goto L_088cb4bc; }
L_088cb4d0:;
    if (ctx.r[17] == 0u) { g_mem->write32(ctx.r[4] + uint32_t(0), 0u); goto L_088cb4e4; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(172));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(172), 0u);
L_088cb4e4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(76));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_088cb4fc(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(168));
    ctx.r[5] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088cb514; } }
    { /* nop */ sub_088cb44c(ctx); return; }
L_088cb514:;
    { /* nop */ return; }
}

void sub_088cb51c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088cb538u; sub_088cb4fc(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(188)); goto L_088cb560; }
L_088cb540:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088cb55c; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088cb55cu; g_hle->dispatchCall(ctx, _tgt); }
L_088cb55c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(188));
L_088cb560:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(192));
    ctx.r[3] = ctx.r[17] << 2;
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    ctx.r[3] = ctx.r[3] + ctx.r[4];
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_088cb540; } }
    { /* nop */ ctx.r[31] = 0x088cb580u; sub_08921044(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(192), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088cb598(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-96);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]);
    { ctx.r[17] = g_mem->read32(ctx.r[4] + uint32_t(176)); goto L_088cb608; }
L_088cb5bc:;
    { ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(172)); ctx.r[31] = 0x088cb5c4u; sub_088c9eb4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(160));
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(172), 0u);
    ctx.r[2] = ctx.r[2] & 0x0008u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[16] + 0u; if (_take) { goto L_088cb5ec; } }
    { /* nop */ ctx.r[31] = 0x088cb5e4u; sub_088cb3e4(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_088cb60c; } }
L_088cb5ec:;
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    { ctx.r[6] = ctx.r[18] + uint32_t(80); ctx.r[31] = 0x088cb5fcu; sub_08919f5c(ctx); }
    ctx.r[4] = ctx.r[19] + 0u;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x088cb608u; sub_08919c84(ctx); }
L_088cb608:;
    ctx.r[4] = ctx.r[17] + 0u;
L_088cb60c:;
    ctx.r[5] = 0u + 0u;
    { bool _take = (ctx.r[17] != 0u); ctx.r[19] = ctx.r[17] + uint32_t(16); if (_take) { goto L_088cb5bc; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(160));
    g_mem->write32(ctx.r[18] + uint32_t(176), 0u);
    ctx.r[2] = (ctx.r[2] & ~0x10u) | ((0u & 0x1u) << 4);
    g_mem->write32(ctx.r[18] + uint32_t(160), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(76));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(96); return; }
}

void sub_088cb644(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(157)));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    { g_mem->write8(ctx.r[4] + uint32_t(157), uint8_t(ctx.r[2])); ctx.r[31] = 0x088cb668u; sub_088c9e30(ctx); }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(157)))));
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_088cb6a0; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(160));
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088cb6a0; } }
    { /* nop */ ctx.r[31] = 0x088cb68cu; sub_088cb2b0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088cb69cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = 0u + uint32_t(1);
L_088cb6a0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088cb6b4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]); goto L_088cb6e0; }
L_088cb6d8:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-4)); ctx.r[31] = 0x088cb6e0u; sub_088cb644(ctx); }
L_088cb6e0:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(260));
    ctx.r[16] = ctx.r[16] + uint32_t(8);
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_088cb6d8; } }
    ctx.r[4] = ctx.r[17] + uint32_t(4);
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(256); ctx.r[31] = 0x088cb704u; sub_08b47578(ctx); }
    { ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_088cb72c; }
L_088cb70c:;
    { /* nop */ ctx.r[31] = 0x088cb714u; sub_088cb2b0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(184));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[3] + 0u; ctx.r[31] = 0x088cb72cu; g_hle->dispatchCall(ctx, _tgt); }
L_088cb72c:;
    { bool _take = (ctx.r[16] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088cb70c; } }
    { g_mem->write32(ctx.r[17] + uint32_t(0), 0u); ctx.r[31] = 0x088cb73cu; sub_088ca2e8(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088ca71c(ctx); return; }
}

void sub_088cb758(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(-26368));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088cb78c; } }
    { /* nop */ ctx.r[31] = 0x088cb780u; sub_088cb6b4(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088cb788u; sub_08921044(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(-26368), 0u);
L_088cb78c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088cb7a0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]); goto L_088cb7cc; }
L_088cb7c4:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-4)); ctx.r[31] = 0x088cb7ccu; sub_088cb644(ctx); }
L_088cb7cc:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(260));
    ctx.r[16] = ctx.r[16] + uint32_t(8);
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_088cb7c4; } }
    ctx.r[4] = ctx.r[17] + uint32_t(4);
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(256); ctx.r[31] = 0x088cb7f0u; sub_08b47578(ctx); }
    { ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_088cb818; }
L_088cb7f8:;
    { /* nop */ ctx.r[31] = 0x088cb800u; sub_088cb2b0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(184));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[3] + 0u; ctx.r[31] = 0x088cb818u; g_hle->dispatchCall(ctx, _tgt); }
L_088cb818:;
    { bool _take = (ctx.r[16] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088cb7f8; } }
    { g_mem->write32(ctx.r[17] + uint32_t(0), 0u); ctx.r[31] = 0x088cb828u; sub_088ca2e8(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088ca71c(ctx); return; }
}

void sub_088cb844(PspCpuContext& ctx) {
    ctx.r[4] = 0xab600000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x3d96u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x088cb860u; sub_0892b9a4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088cb870; } }
    { /* nop */ ctx.r[31] = 0x088cb870u; sub_088cb644(ctx); }
L_088cb870:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_088cb884(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-26368));
    { ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(0)); goto L_088cb938; }
L_088cb8a8:;
    ctx.r[3] = ctx.r[2] & 0x0004u;
    ctx.r[2] = ctx.r[2] & 0x0002u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_088cb924; } }
    { bool _take = (ctx.r[3] == 0u); ctx.r[18] = g_mem->read32(ctx.r[17] + uint32_t(8)); if (_take) { goto L_088cb8dc; } }
    { /* nop */ ctx.r[31] = 0x088cb8c8u; sub_088d3168(ctx); }
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088cb8d0u; sub_088d27fc(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[18] ^ ctx.r[16]; goto L_088cb8ec; }
L_088cb8dc:;
    { /* nop */ ctx.r[31] = 0x088cb8e4u; sub_088d27ec(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
L_088cb8ec:;
    { /* nop */ ctx.r[31] = 0x088cb8f4u; sub_08899e28(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0)); if (_take) { goto L_088cb918; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(40));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088cb910u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[17] = g_mem->read32(ctx.r[17] + uint32_t(184)); goto L_088cb938; }
L_088cb918:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(48));
    { ctx.r[4] = ctx.r[17] + 0u; goto L_088cb92c; }
L_088cb924:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(48));
L_088cb92c:;
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088cb934u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[17] = g_mem->read32(ctx.r[17] + uint32_t(184));
L_088cb938:;
    if (ctx.r[17] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(160)); goto L_088cb8a8; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088cb958(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0xab600000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[2] | 0x3d96u;
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { ctx.r[18] = ctx.r[5] + 0u; ctx.r[31] = 0x088cb980u; sub_0892b9a4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_088cb9d0; } }
    { /* nop */ ctx.r[31] = 0x088cb994u; sub_08b5580c(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[5] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[4] + uint32_t(-14212); if (_take) { goto L_088cb9c8; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-22232));
    { ctx.r[4] = ctx.r[4] + uint32_t(8); ctx.r[31] = 0x088cb9b4u; sub_0892b994(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088cb9c0u; sub_088cb44c(ctx); }
    { ctx.r[4] = ctx.r[18] + 0u; goto L_088cb9d4; }
L_088cb9c8:;
    { /* nop */ ctx.r[31] = 0x088cb9d0u; sub_08929e1c(ctx); }
L_088cb9d0:;
    ctx.r[4] = ctx.r[18] + 0u;
L_088cb9d4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_088cb9ec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088cba08u; sub_0888dd4c(ctx); }
    ctx.r[19] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c90000u;
L_088cba10:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-26368));
    ctx.r[18] = 0u + 0u;
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(0)); goto L_088cba70; }
L_088cba20:;
    { bool _take = (ctx.r[5] == 0u); ctx.r[17] = g_mem->read32(ctx.r[16] + uint32_t(184)); if (_take) { goto L_088cba3c; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[19] + 0u; if (_take) { goto L_088cba3c; } }
    { /* nop */ ctx.r[31] = 0x088cba3cu; sub_0888dec0(ctx); }
L_088cba3c:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(157)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088cba50; } }
    { ctx.r[16] = ctx.r[17] + 0u; goto L_088cba70; }
L_088cba50:;
    { ctx.r[18] = ctx.r[18] + uint32_t(1); ctx.r[31] = 0x088cba58u; sub_088cb2b0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(184));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[3] + 0u; ctx.r[31] = 0x088cba70u; g_hle->dispatchCall(ctx, _tgt); }
L_088cba70:;
    if (ctx.r[16] != 0u) { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(148)); goto L_088cba20; }
    { bool _take = (int32_t(ctx.r[18]) > 0); ctx.r[2] = 0x08c90000u; if (_take) { goto L_088cba10; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[16] = ctx.r[2] + uint32_t(-29376);
    { ctx.r[17] = 0u + 0u; goto L_088cbab4; }
L_088cba90:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088cbab0; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088cbaacu; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(0), 0u);
L_088cbab0:;
    ctx.r[16] = ctx.r[16] + uint32_t(96);
L_088cbab4:;
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-29452));
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_088cba90; } }
    g_mem->write32(ctx.r[3] + uint32_t(-29452), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088cbaec(PspCpuContext& ctx) {
L_088cbaec:;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(168));
    { bool _take = (ctx.r[6] == 0u); ctx.r[4] = ctx.r[4] + uint32_t(80); if (_take) { goto L_088cbb28; } }
    { ctx.r[6] = ctx.r[6] + uint32_t(80); ctx.r[31] = 0x088cbb20u; sub_08919f5c(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_088cbb34; }
L_088cbb28:;
    { /* nop */ ctx.r[31] = 0x088cbb30u; sub_08919c84(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
L_088cbb34:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[17] = 0u + 0u; ctx.r[31] = 0x088cbb44u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[18] = ctx.r[2] + 0u; goto L_088cbb70; }
L_088cbb4c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088cbb5cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(56));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x088cbb70u; g_hle->dispatchCall(ctx, _tgt); }
L_088cbb70:;
    ctx.r[2] = (ctx.r[17] < ctx.r[18]) ? 1u : 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_088cbb4c; } }
    { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(176)); goto L_088cbb98; }
L_088cbb8c:;
    { /* nop */ ctx.r[31] = 0x088cbb94u; goto L_088cbaec; }
L_088cbb94:;
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(172));
L_088cbb98:;
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[16] != 0u); ctx.r[5] = ctx.r[19] + 0u; if (_take) { goto L_088cbb8c; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); switch (ctx.r[31]) { case 0x088cbb94u: goto L_088cbb94; default: return; } }
}

void sub_088cbbc0(PspCpuContext& ctx) {
L_088cbbc0:;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); if (_take) { goto L_088cbcac; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[17] = 0u + 0u; ctx.r[31] = 0x088cbbfcu; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[19] = ctx.r[2] + 0u; goto L_088cbc28; }
L_088cbc04:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088cbc14u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(44));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x088cbc28u; g_hle->dispatchCall(ctx, _tgt); }
L_088cbc28:;
    ctx.r[2] = (ctx.r[17] < ctx.r[19]) ? 1u : 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_088cbc04; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(84));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088cbc80; } }
    { /* nop */ ctx.r[31] = 0x088cbc54u; sub_0892b610(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088cbc60u; sub_08b5566c(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x088cbc6cu; sub_08b55030(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[5] = 0u + uint32_t(2);
    ctx.r[6] = 0u + uint32_t(-1);
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(84)); ctx.r[31] = 0x088cbc80u; sub_0892b360(ctx); }
L_088cbc80:;
    { bool _take = (ctx.r[20] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_088cbcb0; } }
    { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(176)); goto L_088cbc9c; }
L_088cbc90:;
    { /* nop */ ctx.r[31] = 0x088cbc98u; goto L_088cbbc0; }
L_088cbc98:;
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(172));
L_088cbc9c:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[16] != 0u); ctx.r[6] = ctx.r[20] + 0u; if (_take) { goto L_088cbc90; } }
L_088cbcac:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
L_088cbcb0:;
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); switch (ctx.r[31]) { case 0x088cbc98u: goto L_088cbc98; default: return; } }
}

void sub_088cbccc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0xab600000u;
    ctx.r[4] = ctx.r[4] | 0x3d96u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { ctx.r[18] = ctx.r[5] + 0u; ctx.r[31] = 0x088cbcf4u; sub_0892b9a4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_088cbd90; } }
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[16] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_088cbd18; } }
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[4] = 0x08bf0000u; if (_take) { goto L_088cbd88; } }
    { /* nop */ goto L_088cbd40; }
L_088cbd18:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088cbd20u; sub_08b55010(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[4] = 0x08bf0000u; goto L_088cbd88; }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088cbd30u; sub_08b5509c(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[6] = 0u + 0u; goto L_088cbd78; }
L_088cbd40:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088cbd48u; sub_08b55010(ctx); }
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x088cbd50u; sub_08b54fd0(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[4] = 0x08bf0000u; goto L_088cbd88; }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088cbd60u; sub_08b5509c(ctx); }
    ctx.r[4] = 0u + uint32_t(2);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088cbd6cu; sub_08b55054(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
L_088cbd78:;
    { /* nop */ ctx.r[31] = 0x088cbd80u; sub_088cbbc0(ctx); }
    { ctx.r[4] = ctx.r[18] + 0u; goto L_088cbd94; }
L_088cbd88:;
    { ctx.r[4] = ctx.r[4] + uint32_t(-14172); ctx.r[31] = 0x088cbd90u; sub_08929e1c(ctx); }
L_088cbd90:;
    ctx.r[4] = ctx.r[18] + 0u;
L_088cbd94:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_088cbdac(PspCpuContext& ctx) {
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[3] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(160)); if (_take) { goto L_088cbdcc; } }
    ctx.r[5] = 0x4c960000u;
    ctx.r[2] = ctx.r[2] | 0x0200u;
    { ctx.r[5] = ctx.r[5] | 0x481du; goto L_088cbddc; }
L_088cbdcc:;
    ctx.r[5] = 0x33540000u;
    ctx.r[2] = (ctx.r[2] & ~0x200u) | ((0u & 0x1u) << 9);
    ctx.r[5] = ctx.r[5] | 0x7ffdu;
    ctx.r[6] = 0u + uint32_t(1);
L_088cbddc:;
    { g_mem->write32(ctx.r[3] + uint32_t(160), ctx.r[2]); sub_088cbbc0(ctx); return; }
}

void sub_088cbde4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[30]);
    ctx.r[30] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    ctx.r[23] = ctx.r[11] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[10] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[18] = ctx.r[17] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x088cbe38u; sub_0892b208(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-7248);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[20] == 0u); g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]); if (_take) { goto L_088cbe60; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[20] + uint32_t(4)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[2] = ctx.r[2] & 0xffffu;
    g_mem->write16(ctx.r[20] + uint32_t(4), uint16_t(ctx.r[2]));
L_088cbe60:;
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[21]);
    { g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[22]); ctx.r[31] = 0x088cbe6cu; sub_08919c84(ctx); }
    ctx.r[2] = ctx.r[17] + uint32_t(80);
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[19] + uint32_t(80);
    g_mem->write32(ctx.r[17] + uint32_t(168), ctx.r[19]);
    { bool _take = (ctx.r[19] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088cbea0; } }
    { /* nop */ ctx.r[31] = 0x088cbe8cu; sub_08919f5c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(168));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(156)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write8(ctx.r[17] + uint32_t(156), uint8_t(ctx.r[2])); goto L_088cbeac; }
L_088cbea0:;
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x088cbea8u; sub_08919c84(ctx); }
    g_mem->write8(ctx.r[17] + uint32_t(156), uint8_t(0u));
L_088cbeac:;
    ctx.r[2] = 0u + uint32_t(2080);
    ctx.r[4] = 0u + uint32_t(2081);
    if (ctx.r[23] == 0) { ctx.r[4] = ctx.r[2]; }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[3] = 0u + uint32_t(2);
    if (ctx.r[2] == 0) { ctx.r[3] = 0u; }
    ctx.r[4] = ctx.r[4] | ctx.r[3];
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[2] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[17] + uint32_t(144), ctx.r[20]);
    if (ctx.r[3] == 0) { ctx.r[2] = 0u; }
    ctx.r[4] = ctx.r[4] | ctx.r[2];
    g_mem->write32(ctx.r[17] + uint32_t(148), ctx.r[30]);
    ctx.r[4] = ctx.r[4] | 0x0200u;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(56));
    g_mem->write32(ctx.r[17] + uint32_t(160), ctx.r[4]);
    g_mem->write32(ctx.r[17] + uint32_t(152), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(164), 0u);
    g_mem->write8(ctx.r[17] + uint32_t(157), uint8_t(0u));
    g_mem->write8(ctx.r[17] + uint32_t(158), uint8_t(0u));
    g_mem->write32(ctx.r[17] + uint32_t(172), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(176), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(180), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(184), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_088cbf3c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(32));
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(36));
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(40));
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]); ctx.r[31] = 0x088cbf70u; sub_088cbde4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-7184);
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]); if (_take) { goto L_088cbf94; } }
    { /* nop */ ctx.r[31] = 0x088cbf8cu; sub_0888cb4c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088cbfa0; } }
L_088cbf94:;
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = 0u + 0u; goto L_088cbfb8; }
L_088cbfa0:;
    { /* nop */ ctx.r[31] = 0x088cbfa8u; sub_0888cb4c(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088cbfb0u; sub_089146e8(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
L_088cbfb8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_088ca4b4(ctx); return; }
}

void sub_088cbfcc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(32));
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(36));
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(40));
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]); ctx.r[31] = 0x088cc000u; sub_088cbde4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-7184);
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]); if (_take) { goto L_088cc024; } }
    { /* nop */ ctx.r[31] = 0x088cc01cu; sub_0888cb4c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088cc030; } }
L_088cc024:;
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = 0u + 0u; goto L_088cc048; }
L_088cc030:;
    { /* nop */ ctx.r[31] = 0x088cc038u; sub_0888cb4c(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088cc040u; sub_089146e8(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
L_088cc048:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_088ca4b4(ctx); return; }
}

void sub_088cc05c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-160);
    g_mem->write32(ctx.r[29] + uint32_t(148), ctx.r[21]);
    ctx.r[21] = ctx.r[29] + uint32_t(64);
    g_mem->write32(ctx.r[29] + uint32_t(144), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(140), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(136), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(132), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(128), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(152), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(176));
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(176), ctx.r[5]);
    g_mem->write32(ctx.r[5] + uint32_t(172), ctx.r[2]);
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088cc0acu; sub_088c9eb4(ctx); }
    ctx.r[5] = ctx.r[16] + uint32_t(80);
    { bool _take = (ctx.r[17] == 0u); ctx.r[4] = ctx.r[21] + 0u; if (_take) { goto L_088cc0d0; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(160));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(157)));
    ctx.r[2] = ctx.r[2] | 0x0008u;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[18] + uint32_t(160), ctx.r[2]);
    g_mem->write8(ctx.r[18] + uint32_t(157), uint8_t(ctx.r[3]));
L_088cc0d0:;
    { bool _take = (ctx.r[19] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(152)); if (_take) { goto L_088cc100; } }
    { /* nop */ ctx.r[31] = 0x088cc0e0u; sub_0891a018(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = ctx.r[20] + 0u;
    { ctx.r[6] = ctx.r[21] + 0u; ctx.r[31] = 0x088cc0f0u; sub_08919f5c(ctx); }
    ctx.r[4] = ctx.r[20] + 0u;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x088cc0fcu; sub_08919c84(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(152));
L_088cc100:;
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(148));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(144));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(140));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(136));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(132));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(128));
    { ctx.r[29] = ctx.r[29] + uint32_t(160); return; }
}

void sub_088cc120(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0xab600000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[2] | 0x3d96u;
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); ctx.r[31] = 0x088cc14cu; sub_0892b9a4(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_088cc1d8; } }
    { /* nop */ ctx.r[31] = 0x088cc160u; sub_08b5580c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(2); if (_take) { goto L_088cc188; } }
    { /* nop */ ctx.r[31] = 0x088cc170u; sub_08b54fd0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(3); if (_take) { goto L_088cc188; } }
    { /* nop */ ctx.r[31] = 0x088cc180u; sub_08b54fd0(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_088cc19c; } }
L_088cc188:;
    ctx.r[4] = 0x08bf0000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(-14112); ctx.r[31] = 0x088cc194u; sub_08929e1c(ctx); }
    { ctx.r[4] = ctx.r[19] + 0u; goto L_088cc1dc; }
L_088cc19c:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-22232));
    { ctx.r[4] = ctx.r[4] + uint32_t(8); ctx.r[31] = 0x088cc1acu; sub_0892b994(ctx); }
    ctx.r[4] = 0u + uint32_t(2);
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x088cc1b8u; sub_08b55054(ctx); }
    ctx.r[4] = 0u + uint32_t(3);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088cc1c4u; sub_08b55054(ctx); }
    ctx.r[7] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[6] = ctx.r[16] + 0u; ctx.r[31] = 0x088cc1d8u; sub_088cc05c(ctx); }
L_088cc1d8:;
    ctx.r[4] = ctx.r[19] + 0u;
L_088cc1dc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08b550b4(ctx); return; }
}

void sub_088cc1f8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-144);
    g_mem->write32(ctx.r[29] + uint32_t(128), ctx.r[30]);
    ctx.r[30] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(124), ctx.r[23]);
    ctx.r[23] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(120), ctx.r[22]);
    ctx.r[22] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(116), ctx.r[21]);
    ctx.r[21] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(108), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(104), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[16]);
    ctx.r[16] = ctx.r[10] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(132), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(112), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[6]); ctx.r[31] = 0x088cc244u; sub_0888cb4c(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[16] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088cc254; } }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(24));
L_088cc254:;
    { ctx.r[17] = 0u + 0u; ctx.r[31] = 0x088cc25cu; sub_088c7de8(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_088cc3f4; } }
    ctx.r[4] = ctx.r[29] + uint32_t(16);
    ctx.r[5] = ctx.r[18] + uint32_t(40);
    { ctx.r[6] = ctx.r[18] + uint32_t(28); ctx.r[31] = 0x088cc274u; sub_0891a8bc(ctx); }
    { bool _take = (ctx.r[19] == 0u); ctx.r[20] = 0u + 0u; if (_take) { goto L_088cc290; } }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088cc284u; sub_088c7b18(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[20] = 0u + uint32_t(1); if (_take) { goto L_088cc290; } }
    ctx.r[20] = 0u + 0u;
L_088cc290:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088cc298u; sub_088c7b20(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(76));
    { bool _take = (ctx.r[4] == 0u); ctx.r[19] = ctx.r[2] + 0u; if (_take) { goto L_088cc30c; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088cc2b4u; g_hle->dispatchCall(ctx, _tgt); }
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(76)); goto L_088cc2d0; }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x088cc2c4u; sub_089146e8(ctx); }
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_088cc30c; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(76));
L_088cc2d0:;
    ctx.r[9] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[11] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[22]);
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[7] = ctx.r[21] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[20]);
    ctx.r[8] = ctx.r[23] + 0u;
    ctx.r[10] = ctx.r[30] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[19]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[29] + uint32_t(16); ctx.r[31] = 0x088cc304u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[17] = ctx.r[2] + 0u; goto L_088cc348; }
L_088cc30c:;
    { ctx.r[4] = 0u + uint32_t(208); ctx.r[31] = 0x088cc314u; sub_08920a10(ctx); }
    ctx.r[9] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[11] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[7] = ctx.r[21] + 0u;
    ctx.r[8] = ctx.r[23] + 0u;
    ctx.r[10] = ctx.r[30] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[22]);
    ctx.r[17] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[20]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[19]); ctx.r[31] = 0x088cc348u; sub_088cbf3c(ctx); }
L_088cc348:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(157)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { bool _take = (ctx.r[20] == 0u); g_mem->write8(ctx.r[17] + uint32_t(157), uint8_t(ctx.r[2])); if (_take) { goto L_088cc3c0; } }
    { bool _take = (ctx.r[19] == 0u); ctx.r[18] = g_mem->read32(ctx.r[18] + uint32_t(0)); if (_take) { goto L_088cc37c; } }
    { /* nop */ ctx.r[31] = 0x088cc368u; sub_088d3168(ctx); }
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088cc370u; sub_088d27fc(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[18] ^ ctx.r[16]; goto L_088cc38c; }
L_088cc37c:;
    { /* nop */ ctx.r[31] = 0x088cc384u; sub_088d27ec(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
L_088cc38c:;
    { /* nop */ ctx.r[31] = 0x088cc394u; sub_08899e28(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0)); if (_take) { goto L_088cc3b4; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(40));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088cc3acu; g_hle->dispatchCall(ctx, _tgt); }
    { /* nop */ goto L_088cc3d4; }
L_088cc3b4:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(48));
    { ctx.r[4] = ctx.r[17] + 0u; goto L_088cc3cc; }
L_088cc3c0:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(48));
L_088cc3cc:;
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088cc3d4u; g_hle->dispatchCall(ctx, _tgt); }
L_088cc3d4:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088cc3dcu; sub_088ca754(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(160));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[17] + 0u; if (_take) { goto L_088cc3f8; } }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088cc3f4u; sub_088cc428(ctx); }
L_088cc3f4:;
    ctx.r[2] = ctx.r[17] + 0u;
L_088cc3f8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(132));
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(128));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(124));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(120));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(116));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(112));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(108));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(104));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(96));
    { ctx.r[29] = ctx.r[29] + uint32_t(144); return; }
}

void sub_088cc428(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(144));
    { bool _take = (ctx.r[4] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_088cc530; } }
    { /* nop */ ctx.r[31] = 0x088cc45cu; sub_0888cb4c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_088cc530; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(160));
    ctx.r[2] = ctx.r[3] & 0x0010u;
    if (ctx.r[2] != 0u) { ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16)); goto L_088cc534; }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(144));
    ctx.r[2] = ctx.r[3] | 0x0010u;
    { g_mem->write32(ctx.r[16] + uint32_t(160), ctx.r[2]); ctx.r[31] = 0x088cc484u; sub_0888cb4c(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088cc48cu; sub_0891460c(ctx); }
    ctx.r[19] = ctx.r[2] + 0u;
    ctx.r[18] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[20] = 0u + 0u; if (_take) { goto L_088cc514; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20)); goto L_088cc530; }
L_088cc4a4:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(4));
    { ctx.r[18] = ctx.r[18] + uint32_t(4); ctx.r[31] = 0x088cc4b0u; sub_0888c8f4(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[8] = ctx.r[16] + 0u;
    ctx.r[9] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[10] = 0u + 0u; if (_take) { goto L_088cc514; } }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(160));
    ctx.r[7] = ctx.r[6] & 0x0002u;
    { ctx.r[6] = ctx.r[6] & 0x0001u; ctx.r[31] = 0x088cc4dcu; sub_088cc1f8(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_088cc504; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(160));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(176));
    g_mem->write32(ctx.r[16] + uint32_t(176), ctx.r[6]);
    ctx.r[2] = ctx.r[2] | 0x0008u;
    g_mem->write32(ctx.r[6] + uint32_t(160), ctx.r[2]);
    g_mem->write32(ctx.r[6] + uint32_t(172), ctx.r[3]);
L_088cc504:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088cc514u; g_hle->dispatchCall(ctx, _tgt); }
L_088cc514:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[2] = (ctx.r[20] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[20] = ctx.r[20] + uint32_t(1); if (_take) { goto L_088cc4a4; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
L_088cc530:;
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
L_088cc534:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088cc54c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    ctx.r[22] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[30]);
    ctx.r[30] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[23]);
    ctx.r[23] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    { g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]); ctx.r[31] = 0x088cc598u; sub_0888cb4c(ctx); }
    ctx.r[19] = ctx.r[2] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(24)); ctx.r[31] = 0x088cc5a4u; sub_088c7de8(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_088cc728; } }
    { bool _take = (ctx.r[18] == 0u); ctx.r[18] = 0u + 0u; if (_take) { goto L_088cc5c8; } }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088cc5bcu; sub_088c7b18(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = 0u + uint32_t(1); if (_take) { goto L_088cc5c8; } }
    ctx.r[18] = 0u + 0u;
L_088cc5c8:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088cc5d0u; sub_088c7b20(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(76));
    { bool _take = (ctx.r[4] == 0u); ctx.r[21] = ctx.r[2] + 0u; if (_take) { goto L_088cc644; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088cc5ecu; g_hle->dispatchCall(ctx, _tgt); }
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(76)); goto L_088cc608; }
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x088cc5fcu; sub_089146e8(ctx); }
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_088cc644; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(76));
L_088cc608:;
    ctx.r[9] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[5] = ctx.r[22] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[18]);
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[7] = ctx.r[20] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[21]);
    ctx.r[10] = ctx.r[23] + 0u;
    ctx.r[11] = ctx.r[30] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; ctx.r[8] = 0u + 0u; ctx.r[31] = 0x088cc63cu; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[17] = ctx.r[2] + 0u; goto L_088cc680; }
L_088cc644:;
    { ctx.r[4] = 0u + uint32_t(208); ctx.r[31] = 0x088cc64cu; sub_08920a10(ctx); }
    ctx.r[9] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[5] = ctx.r[22] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[7] = ctx.r[20] + 0u;
    ctx.r[10] = ctx.r[23] + 0u;
    ctx.r[11] = ctx.r[30] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[8] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[18]);
    ctx.r[17] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[21]);
    { g_mem->write32(ctx.r[29] + uint32_t(8), 0u); ctx.r[31] = 0x088cc680u; sub_088cbf3c(ctx); }
L_088cc680:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088cc688u; sub_088c9e1c(ctx); }
    if (ctx.r[18] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_088cc6f8; }
    { bool _take = (ctx.r[21] == 0u); ctx.r[18] = g_mem->read32(ctx.r[19] + uint32_t(0)); if (_take) { goto L_088cc6b4; } }
    { /* nop */ ctx.r[31] = 0x088cc6a0u; sub_088d3168(ctx); }
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088cc6a8u; sub_088d27fc(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[18] ^ ctx.r[16]; goto L_088cc6c4; }
L_088cc6b4:;
    { /* nop */ ctx.r[31] = 0x088cc6bcu; sub_088d27ec(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
L_088cc6c4:;
    { /* nop */ ctx.r[31] = 0x088cc6ccu; sub_08899e28(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0)); if (_take) { goto L_088cc6ec; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(40));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088cc6e4u; g_hle->dispatchCall(ctx, _tgt); }
    { /* nop */ goto L_088cc708; }
L_088cc6ec:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(48));
    { ctx.r[4] = ctx.r[17] + 0u; goto L_088cc700; }
L_088cc6f8:;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(48));
L_088cc700:;
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088cc708u; g_hle->dispatchCall(ctx, _tgt); }
L_088cc708:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088cc710u; sub_088ca754(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(160));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[17] + 0u; if (_take) { goto L_088cc72c; } }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088cc728u; sub_088cc428(ctx); }
L_088cc728:;
    ctx.r[2] = ctx.r[17] + 0u;
L_088cc72c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_088cc75c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-96);
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(88), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(92), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[16]); ctx.r[31] = 0x088cc77cu; sub_08b55010(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0x08bf0000u; if (_take) { goto L_088cc7a4; } }
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x088cc78cu; sub_08b5580c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0x08bf0000u; if (_take) { goto L_088cc7a4; } }
    { ctx.r[4] = 0u + uint32_t(3); ctx.r[31] = 0x088cc79cu; sub_08b54fd0(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0x08bf0000u; if (_take) { goto L_088cc7b4; } }
L_088cc7a4:;
    { ctx.r[4] = ctx.r[4] + uint32_t(-14044); ctx.r[31] = 0x088cc7acu; sub_08929e1c(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(92)); goto L_088cc8b0; }
L_088cc7b4:;
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x088cc7bcu; sub_08b5582c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(4);
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x088cc7ccu; sub_0892ba60(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9928));
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.r[17] = ctx.r[29] + uint32_t(16);
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.f[12] = ctx.f[0] - ctx.f[12]; ctx.r[31] = 0x088cc7e8u; sub_0891a0b4(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.r[2] = 0x08c00000u;
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9932));
    { g_mem->writef32(ctx.r[29] + uint32_t(76), ctx.f[0]); ctx.r[31] = 0x088cc814u; sub_08b5509c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088cc824u; sub_0888c8f4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_088cc894; } }
    { ctx.r[4] = 0u + uint32_t(3); ctx.r[31] = 0x088cc834u; sub_08b55054(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[7] = 0u + 0u;
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x088cc84cu; sub_088cc54c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0x08bf0000u; if (_take) { goto L_088cc870; } }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088cc85cu; sub_0892b610(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x088cc868u; sub_08b55140(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_088cc87c; }
L_088cc870:;
    { ctx.r[4] = ctx.r[4] + uint32_t(-13904); ctx.r[31] = 0x088cc878u; sub_08929e1c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
L_088cc87c:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088cc88cu; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(92)); goto L_088cc8b0; }
L_088cc894:;
    { /* nop */ ctx.r[31] = 0x088cc89cu; sub_08b55724(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-13796);
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088cc8acu; sub_08929e1c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(92));
L_088cc8b0:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(88));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(80));
    { ctx.r[29] = ctx.r[29] + uint32_t(96); return; }
}

void sub_088cc8c4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    ctx.r[23] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[2] + uint32_t(-29364);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); goto L_088cca38; }
L_088cc904:;
    { ctx.r[30] = ctx.r[16] + uint32_t(-12); ctx.r[31] = 0x088cc90cu; sub_0888ccac(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[19] = ctx.r[19] + uint32_t(1); goto L_088cca30; }
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(-12));
    ctx.r[6] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[16] + uint32_t(0)))));
    ctx.r[7] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[16] + uint32_t(2)))));
    ctx.r[8] = g_mem->read32(ctx.r[16] + uint32_t(-4));
    ctx.r[2] = ctx.r[2] + uint32_t(-29440);
    ctx.r[18] = ctx.r[23] + ctx.r[2];
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x088cc938u; sub_088cc54c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-12));
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[21] = ctx.r[16] + uint32_t(2);
    ctx.r[22] = ctx.r[16] + uint32_t(-4);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[20] = ctx.r[16] + uint32_t(-8); ctx.r[31] = 0x088cc95cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-8));
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[16] + uint32_t(-12), 0u); if (_take) { goto L_088cc97c; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x088cc974u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[3] = 0x08c90000u; goto L_088cc99c; }
L_088cc97c:;
    ctx.r[5] = 0x9f790000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[5] | 0x558fu;
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x088cc990u; sub_088cbbc0(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088cc998u; sub_088cb644(ctx); }
    ctx.r[3] = 0x08c90000u;
L_088cc99c:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-29452));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    { bool _take = (ctx.r[19] == ctx.r[2]); g_mem->write32(ctx.r[3] + uint32_t(-29452), ctx.r[2]); if (_take) { goto L_088cca2c; } }
    ctx.r[3] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-29440);
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[8] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(76)));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(78)));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(68));
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(72));
    ctx.r[6] = g_mem->read32(ctx.r[3] + uint32_t(64));
    ctx.r[7] = g_mem->read32(ctx.r[3] + uint32_t(80));
    ctx.r[9] = ctx.r[3] + 0u;
    g_mem->write16(ctx.r[21] + uint32_t(0), uint16_t(ctx.r[2]));
    ctx.r[10] = ctx.r[18] + 0u;
    ctx.r[11] = ctx.r[3] + uint32_t(64);
    g_mem->write32(ctx.r[20] + uint32_t(0), ctx.r[4]);
    g_mem->write32(ctx.r[22] + uint32_t(0), ctx.r[5]);
    g_mem->write32(ctx.r[30] + uint32_t(0), ctx.r[6]);
    g_mem->write16(ctx.r[16] + uint32_t(0), uint16_t(ctx.r[8]));
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[7]);
L_088cca00:;
    ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[9] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[9] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[9] + uint32_t(12));
    g_mem->write32(ctx.r[10] + uint32_t(0), ctx.r[2]);
    ctx.r[9] = ctx.r[9] + uint32_t(16);
    ctx.r[10] = ctx.r[10] + uint32_t(16);
    g_mem->write32(ctx.r[10] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[10] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[9] != ctx.r[11]); g_mem->write32(ctx.r[10] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088cca00; } }
L_088cca2c:;
    ctx.r[19] = ctx.r[19] + uint32_t(1);
L_088cca30:;
    ctx.r[23] = ctx.r[23] + uint32_t(96);
    ctx.r[16] = ctx.r[16] + uint32_t(96);
L_088cca38:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-29452));
    ctx.r[2] = (int32_t(ctx.r[19]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-12)); goto L_088cc904; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_088cca7c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); ctx.r[31] = 0x088cca9cu; sub_088cc8c4(ctx); }
    { /* nop */ ctx.r[31] = 0x088ccaa4u; sub_0888dd4c(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-26368));
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(0)); goto L_088ccb3c; }
L_088ccab8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[17] = g_mem->read32(ctx.r[16] + uint32_t(184)); ctx.r[31] = 0x088ccac8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(148));
    if (ctx.r[5] == 0u) { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(157))))); goto L_088ccaec; }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[18] + 0u; if (_take) { goto L_088ccae8; } }
    { /* nop */ ctx.r[31] = 0x088ccae8u; sub_0888dec0(ctx); }
L_088ccae8:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(157)))));
L_088ccaec:;
    if (ctx.r[2] != 0u) { ctx.r[16] = ctx.r[17] + 0u; goto L_088ccb3c; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(160));
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088ccb14; } }
    { /* nop */ ctx.r[31] = 0x088ccb0cu; sub_088c99c0(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[16] = ctx.r[17] + 0u; goto L_088ccb3c; }
L_088ccb14:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088ccb1cu; sub_088cb2b0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(184));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[3] + 0u; ctx.r[31] = 0x088ccb34u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.f[12] = ctx.f[20]; goto L_088ccb40; }
L_088ccb3c:;
    ctx.f[12] = ctx.f[20];
L_088ccb40:;
    { bool _take = (ctx.r[16] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088ccab8; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088ccb64(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    ctx.r[21] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[23]);
    ctx.r[23] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    ctx.r[22] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]); ctx.r[31] = 0x088ccbacu; sub_088c7de8(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_088ccd0c; } }
    { bool _take = (ctx.r[18] == 0u); ctx.r[20] = 0u + 0u; if (_take) { goto L_088ccbd8; } }
    { bool _take = (ctx.r[19] == 0u); /* nop */ if (_take) { goto L_088ccbd8; } }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088ccbccu; sub_088c7b18(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[20] = 0u + uint32_t(1); if (_take) { goto L_088ccbd8; } }
    ctx.r[20] = 0u + 0u;
L_088ccbd8:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088ccbe0u; sub_088c7b20(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(76));
    { bool _take = (ctx.r[4] == 0u); ctx.r[18] = ctx.r[2] + 0u; if (_take) { goto L_088ccc28; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[20]);
    ctx.r[5] = ctx.r[21] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[18]);
    ctx.r[10] = ctx.r[22] + 0u;
    ctx.r[11] = ctx.r[23] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; ctx.r[9] = ctx.r[19] + 0u; ctx.r[31] = 0x088ccc20u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[17] = ctx.r[2] + 0u; goto L_088ccc64; }
L_088ccc28:;
    { ctx.r[4] = 0u + uint32_t(208); ctx.r[31] = 0x088ccc30u; sub_08920a10(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[21] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[10] = ctx.r[22] + 0u;
    ctx.r[11] = ctx.r[23] + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = ctx.r[19] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[20]);
    ctx.r[17] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[18]);
    { g_mem->write32(ctx.r[29] + uint32_t(8), 0u); ctx.r[31] = 0x088ccc64u; sub_088cbf3c(ctx); }
L_088ccc64:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088ccc6cu; sub_088c9e1c(ctx); }
    if (ctx.r[20] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_088cccdc; }
    { bool _take = (ctx.r[18] == 0u); /* nop */ if (_take) { goto L_088ccc98; } }
    { /* nop */ ctx.r[31] = 0x088ccc84u; sub_088d3168(ctx); }
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088ccc8cu; sub_088d27fc(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[19] ^ ctx.r[16]; goto L_088ccca8; }
L_088ccc98:;
    { /* nop */ ctx.r[31] = 0x088ccca0u; sub_088d27ec(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
L_088ccca8:;
    { /* nop */ ctx.r[31] = 0x088cccb0u; sub_08899e28(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0)); if (_take) { goto L_088cccd0; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(40));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088cccc8u; g_hle->dispatchCall(ctx, _tgt); }
    { /* nop */ goto L_088cccec; }
L_088cccd0:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(48));
    { ctx.r[4] = ctx.r[17] + 0u; goto L_088ccce4; }
L_088cccdc:;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(48));
L_088ccce4:;
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088cccecu; g_hle->dispatchCall(ctx, _tgt); }
L_088cccec:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088cccf4u; sub_088ca754(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(160));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[17] + 0u; if (_take) { goto L_088ccd10; } }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088ccd0cu; sub_088cc428(ctx); }
L_088ccd0c:;
    ctx.r[2] = ctx.r[17] + 0u;
L_088ccd10:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_088ccd3c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-96);
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(88), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(92), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[16]); ctx.r[31] = 0x088ccd5cu; sub_08b55010(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(2); if (_take) { goto L_088ccd88; } }
    { /* nop */ ctx.r[31] = 0x088ccd6cu; sub_08b5580c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(3); if (_take) { goto L_088ccd88; } }
    { /* nop */ ctx.r[31] = 0x088ccd7cu; sub_08b54fd0(ctx); }
    ctx.r[17] = ctx.r[29] + uint32_t(16);
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(2); if (_take) { goto L_088ccd94; } }
L_088ccd88:;
    ctx.r[4] = 0x08bf0000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(-13708); goto L_088cce44; }
L_088ccd94:;
    { /* nop */ ctx.r[31] = 0x088ccd9cu; sub_08b5582c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(4);
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x088ccdacu; sub_0892ba60(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9936));
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.f[12] = ctx.f[0] - ctx.f[12]; ctx.r[31] = 0x088ccdc4u; sub_0891a0b4(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.r[2] = 0x08c00000u;
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9940));
    { g_mem->writef32(ctx.r[29] + uint32_t(76), ctx.f[0]); ctx.r[31] = 0x088ccdf0u; sub_08b5509c(ctx); }
    ctx.r[4] = 0u + uint32_t(3);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088ccdfcu; sub_08b55054(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + 0u;
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088cce18u; sub_088ccb64(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088cce3c; } }
    { /* nop */ ctx.r[31] = 0x088cce28u; sub_0892b610(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x088cce34u; sub_08b55140(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(92)); goto L_088cce50; }
L_088cce3c:;
    ctx.r[4] = 0x08bf0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-13592);
L_088cce44:;
    { /* nop */ ctx.r[31] = 0x088cce4cu; sub_08929e1c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(92));
L_088cce50:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(88));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(80));
    { ctx.r[29] = ctx.r[29] + uint32_t(96); return; }
}

void sub_088cce64(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[18]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[31]);
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-26368));
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(260));
    ctx.r[3] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[2] + uint32_t(4); goto L_088cceb0; }
L_088cce98:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { bool _take = (ctx.r[2] != ctx.r[18]); ctx.r[3] = ctx.r[3] + uint32_t(8); if (_take) { goto L_088cceac; } }
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0)); goto L_088ccf24; }
L_088cceac:;
    ctx.r[4] = ctx.r[4] + uint32_t(8);
L_088cceb0:;
    ctx.r[2] = (ctx.r[5] < ctx.r[6]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[5] + uint32_t(1); if (_take) { goto L_088cce98; } }
    ctx.r[17] = 0x08c90000u;
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x088ccec8u; sub_08919cac(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(-26368));
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(260));
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[7] = 0u + 0u;
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[16] = ctx.r[16] + ctx.r[2];
    ctx.r[8] = 0u + 0u;
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088ccef4u; sub_088ccb64(ctx); }
    ctx.r[3] = ctx.r[16] + uint32_t(4);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[18]);
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(-26368));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(260));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(260), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(-26368));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(260));
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-4));
L_088ccf24:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(76));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_088ccf3c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8)); ctx.r[31] = 0x088ccf54u; sub_0891e02c(ctx); }
    ctx.r[5] = ctx.r[2] << 3;
    ctx.r[2] = 0x08c30000u;
    ctx.r[6] = ctx.r[2] + uint32_t(-6680);
    ctx.r[2] = 0x08c30000u;
    ctx.r[7] = ctx.r[2] + uint32_t(-6656);
L_088ccf68:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]);
    ctx.r[6] = ctx.r[6] + uint32_t(8);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[7]); ctx.r[5] = ctx.r[5] + uint32_t(8); if (_take) { goto L_088ccf68; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088ccfa4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[5] = 0x08bf0000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[5] = ctx.r[5] + uint32_t(-13472);
    ctx.r[6] = 0u + uint32_t(3);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[4] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088ccfd4u; sub_08920b14(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[2]); ctx.r[31] = 0x088ccfe0u; sub_0892042c(ctx); }
    { ctx.r[4] = 0u + uint32_t(40); ctx.r[31] = 0x088ccfe8u; sub_0891e03c(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[2]);
    { ctx.r[4] = 0u + uint32_t(536); ctx.r[31] = 0x088ccff4u; sub_089209e8(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[2]);
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088cd000u; sub_088ccf3c(ctx); }
    { ctx.r[4] = 0u + uint32_t(97); ctx.r[31] = 0x088cd008u; sub_0891d53c(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(16), ctx.r[2]);
    { ctx.r[4] = 0u + uint32_t(28); ctx.r[31] = 0x088cd014u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088cd020u; sub_0891fc40(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(20), ctx.r[16]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(1000);
    { ctx.r[6] = 0u + uint32_t(20); ctx.r[31] = 0x088cd034u; sub_0891fdb8(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0892042c(ctx); return; }
}

void sub_088cd04c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(-25824));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(24);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_088cd090; } }
    { /* nop */ ctx.r[31] = 0x088cd07cu; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x088cd08cu; sub_088ccfa4(ctx); }
    g_mem->write32(ctx.r[18] + uint32_t(-25824), ctx.r[16]);
L_088cd090:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088cd0a8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + ctx.r[5];
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
L_088cd0d0:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25824));
    ctx.r[6] = 0u + 0u;
    ctx.r[5] = 0u + uint32_t(20);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { ctx.r[17] = ctx.r[18] + uint32_t(24); ctx.r[31] = 0x088cd0e8u; sub_0891fed4(ctx); }
    ctx.r[19] = ctx.r[2] + 0u;
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[18] + uint32_t(7), ctx.r[4]);
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[18] + uint32_t(3), ctx.r[2]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[18] + uint32_t(11), ctx.r[5]);
    ctx.r[6] = mips_lwl(*g_mem, ctx.r[18] + uint32_t(15), ctx.r[6]);
    ctx.r[7] = mips_lwl(*g_mem, ctx.r[18] + uint32_t(19), ctx.r[7]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[18] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = mips_lwr(*g_mem, ctx.r[18] + uint32_t(12), ctx.r[6]);
    ctx.r[7] = mips_lwr(*g_mem, ctx.r[18] + uint32_t(16), ctx.r[7]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[18] + uint32_t(4), ctx.r[4]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[18] + uint32_t(8), ctx.r[5]);
    ctx.r[3] = ctx.r[18] + uint32_t(20);
    g_mem->write32(ctx.r[19] + uint32_t(16), ctx.r[7]);
    g_mem->write32(ctx.r[19] + uint32_t(12), ctx.r[6]);
    g_mem->write32(ctx.r[19] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[19] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[3] + uint32_t(3), ctx.r[2]);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25824));
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[3] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4)); ctx.r[31] = 0x088cd148u; sub_0892042c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[5] = 0u + uint32_t(4); ctx.r[31] = 0x088cd154u; sub_0892094c(ctx); }
    ctx.r[4] = 0u + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088cd160u; sub_0892042c(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x088cd170u; sub_08b47198(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = ctx.r[16] & 0x0003u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[18] = ctx.r[17] + ctx.r[2];
    ctx.r[7] = ctx.r[29] + uint32_t(4);
    { bool _take = (ctx.r[3] == 0u); ctx.r[8] = ctx.r[16] + uint32_t(32); if (_take) { goto L_088cd1e4; } }
L_088cd18c:;
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[6] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[6] + uint32_t(7), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[6] + uint32_t(11), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[6] + uint32_t(15), ctx.r[5]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[6] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[6] + uint32_t(4), ctx.r[3]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[6] + uint32_t(8), ctx.r[4]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[6] + uint32_t(12), ctx.r[5]);
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[3]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[7] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[8]); g_mem->write32(ctx.r[7] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088cd18c; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[6] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[6] + uint32_t(7), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[6] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[6] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[3]); goto L_088cd220; }
L_088cd1e4:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(12));
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[7] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[8]); g_mem->write32(ctx.r[7] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088cd1e4; } }
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(0));
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[3]);
L_088cd220:;
    ctx.r[2] = 0u + 0u;
    ctx.r[3] = 0u + uint32_t(10);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
L_088cd22c:;
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[2] = ctx.r[2] + uint32_t(1); if (_take) { goto L_088cd22c; } }
    g_mem->write32(ctx.r[19] + uint32_t(16), ctx.r[16]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[6] = ctx.r[19] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25824));
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(0));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(16)); ctx.r[31] = 0x088cd250u; sub_0891d344(ctx); }
    { bool _take = (ctx.r[18] != ctx.r[20]); ctx.r[16] = 0x08c90000u; if (_take) { goto L_088cd0d0; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(60));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_088cd278(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(20);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[7] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(-25824));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(20)); ctx.r[31] = 0x088cd2bcu; sub_0891fed4(ctx); }
    g_mem->write32(ctx.r[2] + uint32_t(16), ctx.r[16]);
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[2] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[19]);
    g_mem->write16(ctx.r[2] + uint32_t(12), uint16_t(0u));
    g_mem->write8(ctx.r[2] + uint32_t(14), uint8_t(0u));
    g_mem->write8(ctx.r[2] + uint32_t(15), uint8_t(0u));
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(-25824));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_0891d344(ctx); return; }
}

void sub_088cd308(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); goto L_088cd344; }
L_088cd320:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25824));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(16)); ctx.r[31] = 0x088cd330u; sub_0891dff4(ctx); }
    ctx.r[5] = 0x088d0000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(-11400);
    { ctx.r[6] = ctx.r[2] + 0u; ctx.r[31] = 0x088cd344u; sub_0891d64c(ctx); }
L_088cd344:;
    ctx.r[16] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25824));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8)); ctx.r[31] = 0x088cd354u; sub_0891e02c(ctx); }
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_088cd320; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088cd378(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(4));
    { bool _take = (ctx.r[3] != ctx.r[2]); /* nop */ if (_take) { goto L_088cd39c; } }
    ctx.r[25] = g_mem->read32(ctx.r[7] + uint32_t(16));
    { bool _take = (ctx.r[25] == 0u); /* nop */ if (_take) { goto L_088cd39c; } }
    { uint32_t _tgt = ctx.r[25]; ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(16)); g_hle->dispatchCall(ctx, _tgt); return; }
L_088cd39c:;
    { /* nop */ return; }
}

void sub_088cd3a4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = 0x088d0000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25824));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[4]);
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(-11296);
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(16)); ctx.r[31] = 0x088cd3d0u; sub_0891d64c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088cd3e0(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    { bool _take = (ctx.r[3] != ctx.r[2]); /* nop */ if (_take) { goto L_088cd3fc; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[2]);
L_088cd3fc:;
    { /* nop */ return; }
}

void sub_088cd404(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_088cd454; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25824));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(16)); ctx.r[31] = 0x088cd42cu; sub_0891d2ac(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_088cd454; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    if (ctx.r[2] == ctx.r[16]) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16)); goto L_088cd458; }
    ctx.r[2] = 0u + uint32_t(-1);
    if (ctx.r[16] != ctx.r[2]) { ctx.r[2] = 0u + 0u; goto L_088cd458; }
    { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16)); goto L_088cd458; }
L_088cd454:;
    ctx.r[2] = 0u + 0u;
L_088cd458:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088cd468(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25824));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[6]);
    ctx.r[6] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[5]);
    ctx.r[5] = 0x088d0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-11092);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[4]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(16)); ctx.r[31] = 0x088cd49cu; sub_0891d64c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088cd4ac(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(12));
    { bool _take = (ctx.r[3] != ctx.r[2]); /* nop */ if (_take) { goto L_088cd4ec; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = ctx.r[2] << 2;
    ctx.r[5] = ctx.r[2] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088cd4ec; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(16));
    ctx.r[2] = ctx.r[4] + ctx.r[2];
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(8), ctx.r[5]);
L_088cd4ec:;
    { /* nop */ return; }
    { /* nop */ return; }
}

void sub_088cd4fc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25824));
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[4]);
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4)); ctx.r[31] = 0x088cd51cu; sub_0892042c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25824));
    ctx.r[5] = 0x088d0000u;
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(16));
    { ctx.r[5] = ctx.r[5] + uint32_t(-10932); ctx.r[31] = 0x088cd534u; sub_0891d64c(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088cd53cu; sub_0892042c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088cd54c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(8));
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[16] = ctx.r[6] + 0u; if (_take) { goto L_088cd5c0; } }
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[6] + uint32_t(12)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_088cd590; } }
    { ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(16)); ctx.r[31] = 0x088cd58cu; sub_08920f94(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
L_088cd590:;
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x088cd598u; sub_0891d3ec(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25824));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(20));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0891fcc8(ctx); return; }
L_088cd5c0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088cd5d8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25824));
    ctx.r[5] = 0x088d0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-10764);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(16));
    { ctx.r[6] = 0u + 0u; sub_0891d64c(ctx); return; }
}

void sub_088cd5f4(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088cd5fc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25824));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4)); ctx.r[31] = 0x088cd618u; sub_0892042c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25824));
    ctx.r[5] = 0x088d0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-10164);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(16));
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088cd630u; sub_0891d64c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25824));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(16)); ctx.r[31] = 0x088cd63cu; sub_0891d590(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25824));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(20)); ctx.r[31] = 0x088cd648u; sub_0891fd10(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0892042c(ctx); return; }
}

void sub_088cd65c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4)); ctx.r[31] = 0x088cd678u; sub_0892042c(ctx); }
    { /* nop */ ctx.r[31] = 0x088cd680u; sub_088cd5fc(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(16)); ctx.r[31] = 0x088cd688u; sub_0891d614(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(20));
    if (ctx.r[16] == 0u) { ctx.r[16] = 0u + 0u; goto L_088cd6c8; }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088cd69cu; sub_0891fcc0(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088cd6a4u; sub_08921044(ctx); }
    { ctx.r[16] = 0u + 0u; goto L_088cd6c8; }
L_088cd6ac:;
    { /* nop */ ctx.r[31] = 0x088cd6b4u; sub_0891dff4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088cd6c8; } }
    { /* nop */ ctx.r[31] = 0x088cd6c8u; sub_0892102c(ctx); }
L_088cd6c8:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8)); ctx.r[31] = 0x088cd6d0u; sub_0891e02c(ctx); }
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(1); if (_take) { goto L_088cd6ac; } }
    { /* nop */ ctx.r[31] = 0x088cd6ecu; sub_0891e0c4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(12));
    { bool _take = (ctx.r[4] == 0u); /* nop */ if (_take) { goto L_088cd700; } }
    { /* nop */ ctx.r[31] = 0x088cd700u; sub_0892102c(ctx); }
L_088cd700:;
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088cd708u; sub_0892042c(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(4)); ctx.r[31] = 0x088cd710u; sub_08920404(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088cd718u; sub_08920f94(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0892105c(ctx); return; }
}

void sub_088cd730(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(-25824));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088cd764; } }
    { /* nop */ ctx.r[31] = 0x088cd758u; sub_088cd65c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088cd760u; sub_08921044(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(-25824), 0u);
L_088cd764:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088cd778(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4)); ctx.r[31] = 0x088cd794u; sub_0892042c(ctx); }
    { /* nop */ ctx.r[31] = 0x088cd79cu; sub_088cd5fc(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(16)); ctx.r[31] = 0x088cd7a4u; sub_0891d614(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(20));
    if (ctx.r[16] == 0u) { ctx.r[16] = 0u + 0u; goto L_088cd7e4; }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088cd7b8u; sub_0891fcc0(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088cd7c0u; sub_08921044(ctx); }
    { ctx.r[16] = 0u + 0u; goto L_088cd7e4; }
L_088cd7c8:;
    { /* nop */ ctx.r[31] = 0x088cd7d0u; sub_0891dff4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088cd7e4; } }
    { /* nop */ ctx.r[31] = 0x088cd7e4u; sub_0892102c(ctx); }
L_088cd7e4:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8)); ctx.r[31] = 0x088cd7ecu; sub_0891e02c(ctx); }
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(1); if (_take) { goto L_088cd7c8; } }
    { /* nop */ ctx.r[31] = 0x088cd808u; sub_0891e0c4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(12));
    { bool _take = (ctx.r[4] == 0u); /* nop */ if (_take) { goto L_088cd81c; } }
    { /* nop */ ctx.r[31] = 0x088cd81cu; sub_0892102c(ctx); }
L_088cd81c:;
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088cd824u; sub_0892042c(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(4)); ctx.r[31] = 0x088cd82cu; sub_08920404(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088cd834u; sub_08920f94(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0892105c(ctx); return; }
}

void sub_088cd84c(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[6] + uint32_t(12)))));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088cd860; } }
    { ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(16)); sub_08920f94(ctx); return; }
L_088cd860:;
    { /* nop */ return; }
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25824));
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4)); return; }
}

void sub_088cd878(PspCpuContext& ctx) {
L_088cd878:;
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[30]);
    ctx.r[30] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    ctx.r[23] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); goto L_088cdad4; }
L_088cd8bc:;
    ctx.r[3] = ctx.r[22] << 4;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[2] = ctx.r[3] << 3;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[16] = ctx.r[30] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[3] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = (ctx.r[3] < uint32_t(15)) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28)); goto L_088cd904; }
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[3] = 0x08bd0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(18608);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x088cd900u: goto L_088cd900; case 0x088cd9a0u: goto L_088cd9a0; case 0x088cd9acu: goto L_088cd9ac; case 0x088cd9d4u: goto L_088cd9d4; case 0x088cd9fcu: goto L_088cd9fc; case 0x088cda14u: goto L_088cda14; case 0x088cda40u: goto L_088cda40; case 0x088cda54u: goto L_088cda54; case 0x088cdad0u: goto L_088cdad0; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_088cd900:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28));
L_088cd904:;
    if (ctx.r[2] == 0u) { ctx.r[22] = ctx.r[22] + uint32_t(1); goto L_088cdad4; }
    ctx.r[21] = ctx.r[16] + uint32_t(84);
    ctx.r[3] = ctx.r[21] + 0u;
    ctx.r[19] = 0u + uint32_t(1);
    { ctx.r[4] = ctx.r[23] - ctx.r[22]; goto L_088cd924; }
L_088cd920:;
    ctx.r[19] = ctx.r[19] + uint32_t(1);
L_088cd924:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = 0u + 0u; if (_take) { goto L_088cd96c; } }
    { bool _take = (ctx.r[19] != ctx.r[4]); ctx.r[3] = ctx.r[3] + uint32_t(84); if (_take) { goto L_088cd920; } }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20)); goto L_088cd970; }
L_088cd940:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28));
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.lo = ctx.r[7];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[17])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[5] = ctx.r[21] + 0u;
    ctx.r[6] = ctx.r[19] + uint32_t(-1);
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    { ctx.r[7] = ctx.lo; ctx.r[31] = 0x088cd964u; goto L_088cd878; }
L_088cd964:;
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20)); goto L_088cd970; }
L_088cd96c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
L_088cd970:;
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(4)); goto L_088cd940; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[22] + ctx.r[19]; if (_take) { goto L_088cd998; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[2] = ctx.r[18] + ctx.r[2];
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
    ctx.r[2] = ctx.r[22] + ctx.r[19];
L_088cd998:;
    { ctx.r[22] = ctx.r[2] + uint32_t(-1); goto L_088cdad0; }
L_088cd9a0:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(40)); goto L_088cd9c4; }
L_088cd9ac:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(40));
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(9944));
    { ctx.f[12] = ctx.f[0] * ctx.f[12]; ctx.r[31] = 0x088cd9c0u; sub_08b3f404(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
L_088cd9c4:;
    ctx.r[2] = ctx.r[18] + ctx.r[2];
    ctx.r[2] = ctx.r[2] + ctx.r[20];
    { g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[0]); goto L_088cdad0; }
L_088cd9d4:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9948));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(40));
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(9944));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    { ctx.f[12] = ctx.f[1] * ctx.f[12]; ctx.r[31] = 0x088cd9f4u; sub_08b3f404(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4)); goto L_088cd9c4; }
L_088cd9fc:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(44));
    ctx.r[2] = ctx.r[18] + ctx.r[2];
    ctx.r[2] = ctx.r[2] + ctx.r[20];
    { g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]); goto L_088cdad0; }
L_088cda14:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = ctx.r[16] + uint32_t(48);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(48));
    ctx.r[2] = ctx.r[18] + ctx.r[20];
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[2]);
    { g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]); goto L_088cdad0; }
L_088cda40:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = ctx.r[18] + ctx.r[2];
    ctx.r[2] = ctx.r[2] + ctx.r[20];
    { g_mem->write8(ctx.r[2] + uint32_t(0), uint8_t(0u)); goto L_088cdad0; }
L_088cda54:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(46)));
    ctx.r[3] = ctx.r[18] + ctx.r[20];
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(9952));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    ctx.r[2] = ctx.r[3] + ctx.r[2];
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[0]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(45)));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.r[2] = ctx.r[3] + ctx.r[2];
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(44)));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.r[2] = ctx.r[3] + ctx.r[2];
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(47)));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[0]);
L_088cdad0:;
    ctx.r[22] = ctx.r[22] + uint32_t(1);
L_088cdad4:;
    ctx.r[2] = (int32_t(ctx.r[22]) < int32_t(ctx.r[23])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = ctx.r[22] << 2; goto L_088cd8bc; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); switch (ctx.r[31]) { case 0x088cd964u: goto L_088cd964; default: return; } }
}

void sub_088cdb10(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x088cdb2cu; sub_0890dfb4(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x088cdb38u; sub_088cd404(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088cdb48(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[5] = 0x08bf0000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[5] = ctx.r[5] + uint32_t(-13472);
    ctx.r[6] = 0u + uint32_t(3);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[4] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088cdb78u; sub_08920b14(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[2]); ctx.r[31] = 0x088cdb84u; sub_0892042c(ctx); }
    { ctx.r[4] = 0u + uint32_t(40); ctx.r[31] = 0x088cdb8cu; sub_0891e03c(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[2]);
    { ctx.r[4] = 0u + uint32_t(536); ctx.r[31] = 0x088cdb98u; sub_089209e8(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[2]);
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088cdba4u; sub_088ccf3c(ctx); }
    { ctx.r[4] = 0u + uint32_t(97); ctx.r[31] = 0x088cdbacu; sub_0891d53c(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(16), ctx.r[2]);
    { ctx.r[4] = 0u + uint32_t(28); ctx.r[31] = 0x088cdbb8u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088cdbc4u; sub_0891fc40(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(20), ctx.r[16]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(1000);
    { ctx.r[6] = 0u + uint32_t(20); ctx.r[31] = 0x088cdbd8u; sub_0891fdb8(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0892042c(ctx); return; }
}

void sub_088cdbf0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-1376);
    g_mem->write32(ctx.r[29] + uint32_t(1364), ctx.r[31]);
    ctx.r[7] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1356), ctx.r[23]);
    ctx.r[23] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1352), ctx.r[22]);
    ctx.r[22] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1348), ctx.r[21]);
    ctx.r[21] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[22] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1328), ctx.r[16]);
    ctx.r[16] = ctx.r[29] + uint32_t(28);
    g_mem->write32(ctx.r[29] + uint32_t(1360), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(1344), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(1340), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(1336), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(1332), ctx.r[17]);
    ctx.r[6] = g_mem->read32(ctx.r[6] + uint32_t(20));
    { ctx.r[5] = g_mem->read32(ctx.r[23] + uint32_t(24)); ctx.r[31] = 0x088cdc40u; sub_088cd878(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[23] + uint32_t(8));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-13432);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088cdc54u; sub_08b4a418(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(28));
    ctx.r[3] = g_mem->read32(ctx.r[23] + uint32_t(32));
    g_mem->write32(ctx.r[29] + uint32_t(1312), 0u);
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { g_mem->write32(ctx.r[2] + uint32_t(-12), ctx.r[16]); goto L_088ce268; }
L_088cdc70:;
    { ctx.r[4] = ctx.r[21] + 0u; ctx.r[31] = 0x088cdc78u; sub_08922ccc(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[21] + uint32_t(20));
    ctx.r[2] = 0u + uint32_t(999);
    if (ctx.r[5] != ctx.r[2]) { ctx.r[6] = g_mem->read32(ctx.r[23] + uint32_t(20)); goto L_088cdc94; }
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[29] + uint32_t(1312), ctx.r[2]); goto L_088ce268; }
L_088cdc94:;
    ctx.r[4] = 0u + 0u;
    ctx.r[19] = 0u + 0u;
    { ctx.r[3] = 0u + 0u; goto L_088cdcc4; }
L_088cdca4:;
    ctx.r[16] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    if (ctx.r[2] != 0u) { ctx.r[19] = ctx.r[19] + uint32_t(1); goto L_088cdcc0; }
    { bool _take = (ctx.r[4] == ctx.r[5]); ctx.r[4] = ctx.r[4] + uint32_t(1); if (_take) { goto L_088cdcd8; } }
    ctx.r[19] = ctx.r[19] + uint32_t(1);
L_088cdcc0:;
    ctx.r[3] = ctx.r[3] + uint32_t(84);
L_088cdcc4:;
    ctx.r[2] = (int32_t(ctx.r[19]) < int32_t(ctx.r[6])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(24)); goto L_088cdca4; }
    { /* nop */ goto L_088ce284; }
L_088cdcd8:;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12));
    { bool _take = (ctx.r[5] == 0u); ctx.r[4] = ctx.r[21] + 0u; if (_take) { goto L_088cdd4c; } }
    ctx.r[6] = ctx.r[29] + uint32_t(156);
    { ctx.r[7] = 0u + uint32_t(1); ctx.r[31] = 0x088cdcf0u; sub_089237ec(ctx); }
    ctx.r[18] = g_mem->read32(ctx.r[16] + uint32_t(20));
    { ctx.r[17] = 0u + 0u; goto L_088cdd1c; }
L_088cdcfc:;
    ctx.r[2] = ctx.r[17] << 2;
    ctx.r[4] = ctx.r[29] + uint32_t(156);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x088cdd10u; sub_08b4aa34(ctx); }
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088cdd30; } }
    ctx.r[17] = ctx.r[17] + uint32_t(1);
L_088cdd1c:;
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[18])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(16)); goto L_088cdcfc; }
    { ctx.r[20] = 0u + 0u; goto L_088cdd8c; }
L_088cdd30:;
    if (int32_t(ctx.r[17]) < 0) { ctx.r[20] = 0u + 0u; goto L_088cdd8c; }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28));
    ctx.lo = ctx.r[3];
    { { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[17])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); } goto L_088cdd88; }
L_088cdd4c:;
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(28));
    { bool _take = (ctx.r[6] == 0u); ctx.r[20] = 0u + 0u; if (_take) { goto L_088cdd8c; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[5] = ctx.r[22] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = (int32_t(ctx.r[4]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[30] = ctx.r[19] + uint32_t(1); goto L_088cdd90; }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = ctx.r[4] + uint32_t(1);
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
    ctx.lo = ctx.r[3];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[6])) * int64_t(int32_t(ctx.r[4])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
L_088cdd88:;
    ctx.r[20] = ctx.lo;
L_088cdd8c:;
    ctx.r[30] = ctx.r[19] + uint32_t(1);
L_088cdd90:;
    ctx.r[2] = ctx.r[30] << 2;
    ctx.r[3] = ctx.r[30] << 4;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[23] + uint32_t(24));
    ctx.r[2] = ctx.r[3] << 3;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    { ctx.r[17] = ctx.r[4] + ctx.r[2]; goto L_088ce24c; }
L_088cddb0:;
    ctx.r[2] = (ctx.r[3] < uint32_t(14)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(8)); if (_take) { goto L_088cdddc; } }
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[3] = 0x08bd0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(18668);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x088cddd8u: goto L_088cddd8; case 0x088cde04u: goto L_088cde04; case 0x088cde3cu: goto L_088cde3c; case 0x088cde78u: goto L_088cde78; case 0x088cdeb4u: goto L_088cdeb4; case 0x088cdec8u: goto L_088cdec8; case 0x088cdef4u: goto L_088cdef4; case 0x088cdf38u: goto L_088cdf38; case 0x088cdf7cu: goto L_088cdf7c; case 0x088cdfc8u: goto L_088cdfc8; case 0x088ce0d0u: goto L_088ce0d0; case 0x088ce164u: goto L_088ce164; case 0x088ce1bcu: goto L_088ce1bc; case 0x088ce20cu: goto L_088ce20c; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_088cddd8:;
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(8));
L_088cdddc:;
    ctx.r[4] = ctx.r[21] + 0u;
    { ctx.r[6] = ctx.r[29] + uint32_t(24); ctx.r[31] = 0x088cdde8u; sub_08923a14(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[17] = ctx.r[17] + uint32_t(84); goto L_088ce248; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.r[2] = ctx.r[22] + ctx.r[2];
    { ctx.r[2] = ctx.r[2] + ctx.r[20]; goto L_088cde70; }
L_088cde04:;
    ctx.r[4] = ctx.r[21] + 0u;
    { ctx.r[6] = ctx.r[29] + uint32_t(24); ctx.r[31] = 0x088cde10u; sub_08923a14(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[17] = ctx.r[17] + uint32_t(84); goto L_088ce248; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9956));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.r[3] = ctx.r[22] + ctx.r[3];
    ctx.r[3] = ctx.r[3] + ctx.r[20];
    { g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[1]); goto L_088ce244; }
L_088cde3c:;
    ctx.r[4] = ctx.r[21] + 0u;
    { ctx.r[6] = ctx.r[29] + uint32_t(24); ctx.r[31] = 0x088cde48u; sub_08923a14(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[17] = ctx.r[17] + uint32_t(84); goto L_088ce248; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(9956));
    { ctx.f[12] = ctx.f[0] * ctx.f[12]; ctx.r[31] = 0x088cde64u; sub_08b3f404(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
L_088cde68:;
    ctx.r[2] = ctx.r[22] + ctx.r[2];
    ctx.r[2] = ctx.r[2] + ctx.r[20];
L_088cde70:;
    { g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[0]); goto L_088ce244; }
L_088cde78:;
    ctx.r[4] = ctx.r[21] + 0u;
    { ctx.r[6] = ctx.r[29] + uint32_t(24); ctx.r[31] = 0x088cde84u; sub_08923a14(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[17] = ctx.r[17] + uint32_t(84); goto L_088ce248; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9960));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(9956));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    { ctx.f[12] = ctx.f[1] * ctx.f[12]; ctx.r[31] = 0x088cdeacu; sub_08b3f404(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4)); goto L_088cde68; }
L_088cdeb4:;
    ctx.r[4] = ctx.r[21] + 0u;
    { ctx.r[6] = ctx.r[29] + uint32_t(20); ctx.r[31] = 0x088cdec0u; sub_08923854(ctx); }
    { /* nop */ goto L_088cded4; }
L_088cdec8:;
    ctx.r[4] = ctx.r[21] + 0u;
    { ctx.r[6] = ctx.r[29] + uint32_t(20); ctx.r[31] = 0x088cded4u; sub_0892372c(ctx); }
L_088cded4:;
    if (ctx.r[2] == 0u) { ctx.r[17] = ctx.r[17] + uint32_t(84); goto L_088ce248; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[2] = ctx.r[22] + ctx.r[2];
    ctx.r[2] = ctx.r[2] + ctx.r[20];
    { g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]); goto L_088ce244; }
L_088cdef4:;
    ctx.r[4] = ctx.r[21] + 0u;
    ctx.r[6] = ctx.r[29] + uint32_t(20);
    ctx.r[7] = ctx.r[29] + uint32_t(16);
    { ctx.r[8] = ctx.r[29] + uint32_t(12); ctx.r[31] = 0x088cdf08u; sub_08923ad8(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[17] = ctx.r[17] + uint32_t(84); goto L_088ce248; }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.r[2] = ctx.r[22] + ctx.r[20];
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    { g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]); goto L_088ce244; }
L_088cdf38:;
    ctx.r[16] = ctx.r[29] + uint32_t(156);
    ctx.r[4] = ctx.r[21] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[7] = 0u + uint32_t(1); ctx.r[31] = 0x088cdf4cu; sub_089237ec(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[17] = ctx.r[17] + uint32_t(84); goto L_088ce248; }
    { /* nop */ ctx.r[31] = 0x088cdf5cu; sub_08b55724(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[29] + uint32_t(8);
    ctx.r[16] = ctx.r[22] + ctx.r[20];
    { ctx.r[16] = ctx.r[16] + ctx.r[2]; ctx.r[31] = 0x088cdf74u; sub_0890dfb4(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(8)); goto L_088ce240; }
L_088cdf7c:;
    ctx.r[18] = ctx.r[29] + uint32_t(284);
    ctx.r[4] = ctx.r[21] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088cdf90u; sub_089237ec(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[17] = ctx.r[17] + uint32_t(84); goto L_088ce248; }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(28));
    ctx.r[16] = ctx.r[22] + ctx.r[20];
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x088cdfb0u; sub_08b4b7bc(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(28));
    ctx.r[16] = ctx.r[16] + ctx.r[2];
    ctx.r[16] = ctx.r[16] + ctx.r[3];
    { g_mem->write8(ctx.r[16] + uint32_t(-1), uint8_t(0u)); goto L_088ce244; }
L_088cdfc8:;
    ctx.r[4] = ctx.r[21] + 0u;
    ctx.r[6] = ctx.r[29] + uint32_t(12);
    ctx.r[7] = ctx.r[29] + uint32_t(16);
    ctx.r[8] = ctx.r[29] + uint32_t(20);
    { ctx.r[9] = ctx.r[29] + uint32_t(24); ctx.r[31] = 0x088cdfe0u; sub_0892398c(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[17] = ctx.r[17] + uint32_t(84); goto L_088ce248; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[4] = ctx.r[22] + ctx.r[20];
    ctx.r[5] = ctx.r[4] + ctx.r[2];
    ctx.r[6] = ctx.r[17] + uint32_t(4);
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.f[0] = u32_to_f32(0u); if (_take) { goto L_088ce020; } }
    ctx.r[2] = 0u + uint32_t(255);
    ctx.r[3] = uint32_t((int32_t(ctx.r[3]) < int32_t(ctx.r[2])) ? int32_t(ctx.r[3]) : int32_t(ctx.r[2]));
    ctx.f[0] = u32_to_f32(ctx.r[3]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9964));
    ctx.f[0] = ctx.f[1] / ctx.f[0];
L_088ce020:;
    g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[0]);
    ctx.f[0] = u32_to_f32(0u);
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[4] + ctx.r[2];
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.r[5] = ctx.r[2] + uint32_t(4); if (_take) { goto L_088ce058; } }
    ctx.r[2] = 0u + uint32_t(255);
    ctx.r[3] = uint32_t((int32_t(ctx.r[3]) < int32_t(ctx.r[2])) ? int32_t(ctx.r[3]) : int32_t(ctx.r[2]));
    ctx.f[0] = u32_to_f32(ctx.r[3]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9964));
    ctx.f[0] = ctx.f[1] / ctx.f[0];
L_088ce058:;
    g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[0]);
    ctx.f[0] = u32_to_f32(0u);
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[2] = ctx.r[4] + ctx.r[2];
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.r[5] = ctx.r[2] + uint32_t(8); if (_take) { goto L_088ce090; } }
    ctx.r[2] = 0u + uint32_t(255);
    ctx.r[3] = uint32_t((int32_t(ctx.r[3]) < int32_t(ctx.r[2])) ? int32_t(ctx.r[3]) : int32_t(ctx.r[2]));
    ctx.f[0] = u32_to_f32(ctx.r[3]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9964));
    ctx.f[0] = ctx.f[1] / ctx.f[0];
L_088ce090:;
    g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[0]);
    ctx.f[0] = u32_to_f32(0u);
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[2] = ctx.r[4] + ctx.r[2];
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.r[4] = ctx.r[2] + uint32_t(12); if (_take) { goto L_088ce0c8; } }
    ctx.r[2] = 0u + uint32_t(255);
    ctx.r[3] = uint32_t((int32_t(ctx.r[3]) < int32_t(ctx.r[2])) ? int32_t(ctx.r[3]) : int32_t(ctx.r[2]));
    ctx.f[0] = u32_to_f32(ctx.r[3]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9964));
    ctx.f[0] = ctx.f[1] / ctx.f[0];
L_088ce0c8:;
    { g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]); goto L_088ce244; }
L_088ce0d0:;
    ctx.r[16] = ctx.r[29] + uint32_t(156);
    ctx.r[4] = ctx.r[21] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[7] = 0u + uint32_t(1); ctx.r[31] = 0x088ce0e4u; sub_089237ec(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[17] = ctx.r[17] + uint32_t(84); goto L_088ce248; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[29] + uint32_t(4);
    ctx.r[16] = ctx.r[22] + ctx.r[20];
    { ctx.r[16] = ctx.r[16] + ctx.r[2]; ctx.r[31] = 0x088ce104u; sub_0890dfb4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[18] = ctx.r[16] + uint32_t(4);
    ctx.r[19] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); goto L_088ce14c; }
L_088ce118:;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[7] = ctx.r[19] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(-13428);
    ctx.r[6] = ctx.r[29] + uint32_t(156);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088ce130u; sub_08b4a418(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088ce13cu; sub_0890dfb4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[19] = ctx.r[19] + uint32_t(1);
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[2]);
    ctx.r[18] = ctx.r[18] + uint32_t(4);
L_088ce14c:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(28));
    ctx.r[2] = (int32_t(ctx.r[19]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[16] = ctx.r[29] + uint32_t(284); goto L_088ce118; }
    { ctx.r[17] = ctx.r[17] + uint32_t(84); goto L_088ce248; }
L_088ce164:;
    ctx.r[4] = ctx.r[21] + 0u;
    ctx.r[6] = ctx.r[29] + uint32_t(284);
    { ctx.r[7] = 0u + uint32_t(1); ctx.r[31] = 0x088ce174u; sub_089237ec(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = 0u + 0u; if (_take) { goto L_088ce1a4; } }
    { ctx.r[17] = ctx.r[17] + uint32_t(84); goto L_088ce248; }
L_088ce184:;
    ctx.r[2] = ctx.r[16] << 2;
    ctx.r[4] = ctx.r[29] + uint32_t(284);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x088ce198u; sub_08b4a794(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4)); goto L_088ce1fc; }
    ctx.r[16] = ctx.r[16] + uint32_t(1);
L_088ce1a4:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(20));
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(16)); goto L_088ce184; }
    { ctx.r[17] = ctx.r[17] + uint32_t(84); goto L_088ce248; }
L_088ce1bc:;
    ctx.r[16] = ctx.r[29] + uint32_t(284);
    ctx.r[4] = ctx.r[21] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[7] = 0u + uint32_t(1); ctx.r[31] = 0x088ce1d0u; sub_089237ec(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[17] = ctx.r[17] + uint32_t(84); goto L_088ce248; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(16));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(20));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[16] = ctx.r[22] + ctx.r[20];
    { ctx.r[16] = ctx.r[16] + ctx.r[2]; ctx.r[31] = 0x088ce1f4u; sub_0891de18(ctx); }
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); goto L_088ce244; }
L_088ce1fc:;
    ctx.r[2] = ctx.r[22] + ctx.r[2];
    ctx.r[2] = ctx.r[2] + ctx.r[20];
    { g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[16]); goto L_088ce244; }
L_088ce20c:;
    ctx.r[16] = ctx.r[29] + uint32_t(156);
    ctx.r[4] = ctx.r[21] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[7] = 0u + uint32_t(1); ctx.r[31] = 0x088ce220u; sub_089237ec(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[17] = ctx.r[17] + uint32_t(84); goto L_088ce248; }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(32));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[16] = ctx.r[22] + ctx.r[20];
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[16] + ctx.r[3]; ctx.r[31] = 0x088ce240u; g_hle->dispatchCall(ctx, _tgt); }
L_088ce240:;
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
L_088ce244:;
    ctx.r[17] = ctx.r[17] + uint32_t(84);
L_088ce248:;
    ctx.r[30] = ctx.r[30] + uint32_t(1);
L_088ce24c:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    if (ctx.r[3] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(4140)); goto L_088ce26c; }
    ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(20));
    ctx.r[2] = (int32_t(ctx.r[30]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[3] + uint32_t(-2); if (_take) { goto L_088cddb0; } }
L_088ce268:;
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(4140));
L_088ce26c:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(1312));
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    if (ctx.r[2] == 0u) { ctx.r[5] = g_mem->read32(ctx.r[23] + uint32_t(32)); goto L_088cdc70; }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(1364)); goto L_088ce294; }
L_088ce284:;
    { ctx.r[4] = ctx.r[21] + 0u; ctx.r[31] = 0x088ce28cu; sub_089233ec(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(4140)); goto L_088ce26c; }
L_088ce294:;
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(1360));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(1356));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(1352));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(1348));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(1344));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(1340));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(1336));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(1332));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(1328));
    { ctx.r[29] = ctx.r[29] + uint32_t(1376); return; }
}

void sub_088ce2c0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16608);
    g_mem->write32(ctx.r[29] + uint32_t(16600), ctx.r[22]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[22] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16580), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16576), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16604), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16596), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16592), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(16588), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(16584), ctx.r[18]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25824));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4)); ctx.r[31] = 0x088ce300u; sub_0892042c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(9968));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    { ctx.r[4] = ctx.r[29] + uint32_t(132); ctx.r[31] = 0x088ce318u; sub_0892290c(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4272)); goto L_088ce494; }
L_088ce320:;
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(-25824));
    ctx.r[20] = ctx.r[29] + uint32_t(132);
    ctx.r[4] = ctx.r[20] + 0u;
    { ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(12)); ctx.r[31] = 0x088ce334u; sub_08922ccc(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(152));
    ctx.r[2] = ctx.r[16] + uint32_t(-64);
    ctx.r[2] = (ctx.r[2] < uint32_t(2)) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4272)); if (_take) { goto L_088ce494; } }
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(-25824));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8)); ctx.r[31] = 0x088ce354u; sub_0891e02c(ctx); }
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(-25824)); if (_take) { goto L_088ce488; } }
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(152));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8)); ctx.r[31] = 0x088ce36cu; sub_0891dff4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[5] = 0u + uint32_t(4);
    { ctx.r[18] = ctx.r[2] + 0u; ctx.r[31] = 0x088ce37cu; sub_0892094c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = ctx.r[2] + 0u; if (_take) { goto L_088ce388; } }
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
L_088ce388:;
    ctx.r[2] = 0x08bd0000u;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(18724)));
    ctx.r[4] = ctx.r[29] + uint32_t(5);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(127);
    { g_mem->write8(ctx.r[29] + uint32_t(4), uint8_t(ctx.r[2])); ctx.r[31] = 0x088ce3a4u; sub_08b47578(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(12));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(24)); goto L_088ce3d0; }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088ce3b8u; sub_0892042c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[4] = ctx.r[20] + 0u;
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x088ce3c8u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[17] = ctx.r[2] + 0u; goto L_088ce424; }
L_088ce3d0:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = 0u + 0u; if (_take) { goto L_088ce430; } }
    ctx.r[16] = ctx.r[29] + uint32_t(4);
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[7] = 0u + uint32_t(1);
    ctx.r[5] = ctx.r[5] + uint32_t(-13416);
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x088ce3f4u; sub_089237ec(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x088ce400u; sub_0890dfb4(ctx); }
    { ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x088ce408u; sub_08b55724(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088ce410u; sub_0892042c(ctx); }
    ctx.r[4] = ctx.r[20] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[16] + 0u; ctx.r[31] = 0x088ce424u; sub_088cdbf0(ctx); }
L_088ce424:;
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(-25824));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4)); ctx.r[31] = 0x088ce430u; sub_0892042c(ctx); }
L_088ce430:;
    ctx.r[16] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25824));
    ctx.r[5] = 0u + uint32_t(20);
    ctx.r[6] = 0u + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(20)); ctx.r[31] = 0x088ce448u; sub_0891fed4(ctx); }
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[17]);
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(0));
    g_mem->write32(ctx.r[2] + uint32_t(16), ctx.r[19]);
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[3]);
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write16(ctx.r[2] + uint32_t(12), uint16_t(ctx.r[3]));
    g_mem->write32(ctx.r[2] + uint32_t(8), ctx.r[22]);
    g_mem->write8(ctx.r[2] + uint32_t(14), uint8_t(0u));
    g_mem->write8(ctx.r[2] + uint32_t(15), uint8_t(0u));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25824));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(16)); ctx.r[31] = 0x088ce480u; sub_0891d344(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4272)); goto L_088ce494; }
L_088ce488:;
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x088ce490u; sub_089233ec(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4272));
L_088ce494:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[21] = 0x08c90000u; if (_take) { goto L_088ce320; } }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088ce4a4u; sub_0892042c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16604));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(16600));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(16596));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16592));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(16588));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(16584));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(16580));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16576));
    { ctx.r[29] = ctx.r[29] + uint32_t(16608); return; }
}

void sub_088ce4cc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-96);
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[23]);
    ctx.r[23] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[22]);
    ctx.r[22] = ctx.r[10] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[21]);
    ctx.r[21] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[19]);
    ctx.r[19] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[16] = ctx.r[11] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25824));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4)); ctx.r[31] = 0x088ce524u; sub_0892042c(ctx); }
    { /* nop */ ctx.r[31] = 0x088ce52cu; sub_08b55724(ctx); }
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(28), 0u);
    { bool _take = (ctx.r[21] == 0u); g_mem->write32(ctx.r[29] + uint32_t(32), 0u); if (_take) { goto L_088ce63c; } }
    ctx.r[3] = ctx.r[21] + 0u;
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u + 0u; goto L_088ce578; }
L_088ce568:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[3] = ctx.r[3] + uint32_t(84);
    ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u;
    ctx.r[4] = ctx.r[4] + ctx.r[2];
L_088ce578:;
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[22])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[5] + uint32_t(1); if (_take) { goto L_088ce568; } }
    { bool _take = (int32_t(ctx.r[4]) <= 0); ctx.r[16] = 0x08c90000u; if (_take) { goto L_088ce640; } }
    ctx.r[4] = ctx.r[4] + uint32_t(2);
    { ctx.r[4] = ctx.r[4] << 3; ctx.r[31] = 0x088ce598u; sub_089209e8(ctx); }
    ctx.r[9] = ctx.r[21] + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[2]); goto L_088ce5dc; }
L_088ce5ac:;
    ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(0));
    if (ctx.r[2] != 0u) { ctx.r[9] = ctx.r[9] + uint32_t(84); goto L_088ce5dc; }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[6]);
    ctx.r[6] = ctx.r[6] + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[3] = g_mem->read32(ctx.r[9] + uint32_t(8));
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[3]);
    ctx.r[9] = ctx.r[9] + uint32_t(84);
L_088ce5dc:;
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[22])) ? 1u : 0u;
    ctx.r[4] = ctx.r[6] << 3;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[5] + uint32_t(1); if (_take) { goto L_088ce5ac; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[3] = 0u + uint32_t(999);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]);
    ctx.r[4] = ctx.r[6] + uint32_t(1);
    ctx.r[4] = ctx.r[4] << 3;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    ctx.r[2] = 0x80000000u;
    ctx.r[2] = ctx.r[2] | 0xdeadu;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[5] = ctx.r[6] + uint32_t(2);
    ctx.r[3] = ctx.r[3] + ctx.r[4];
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[5]);
L_088ce63c:;
    ctx.r[16] = 0x08c90000u;
L_088ce640:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25824));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8)); ctx.r[31] = 0x088ce64cu; sub_0891e02c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(-25824));
    ctx.r[4] = ctx.r[2] << 3;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(12));
    ctx.r[3] = ctx.r[3] + ctx.r[4];
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25824));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[23]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25824));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8)); ctx.r[31] = 0x088ce680u; sub_0891e188(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25824)); ctx.r[31] = 0x088ce688u; sub_088ccf3c(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088ce690u; sub_0892042c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(76));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(60));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(96); return; }
    { /* nop */ return; }
    { /* nop */ return; }
}

void sub_088ce6cc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[6] = 0u + uint32_t(64);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(112)); ctx.r[31] = 0x088ce6e8u; sub_08b4b7bc(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(112));
    g_mem->write8(ctx.r[2] + uint32_t(63), uint8_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088ce700(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-1040);
    g_mem->write32(ctx.r[29] + uint32_t(1024), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1028), ctx.r[31]);
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x088ce718u; sub_08b50a78(ctx); }
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(112));
    { ctx.r[6] = 0u + uint32_t(64); ctx.r[31] = 0x088ce728u; sub_08b4b7bc(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(112));
    g_mem->write8(ctx.r[2] + uint32_t(63), uint8_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(1028));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(1024));
    { ctx.r[29] = ctx.r[29] + uint32_t(1040); return; }
}

void sub_088ce740(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    ctx.r[2] = ctx.r[29] + uint32_t(40);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[6]);
    ctx.r[6] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[7]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[8]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[9]);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[11]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088ce770u; sub_088ce700(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
    g_mem->writef32(ctx.r[4] + uint32_t(104), ctx.f[15]);
    g_mem->writef32(ctx.r[4] + uint32_t(92), ctx.f[12]);
    g_mem->writef32(ctx.r[4] + uint32_t(96), ctx.f[13]);
    { g_mem->writef32(ctx.r[4] + uint32_t(100), ctx.f[14]); return; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9972));
    g_mem->writef32(ctx.r[4] + uint32_t(48), ctx.f[12]);
    g_mem->writef32(ctx.r[4] + uint32_t(60), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(52), ctx.f[13]);
    { g_mem->writef32(ctx.r[4] + uint32_t(56), ctx.f[14]); return; }
    g_mem->writef32(ctx.r[4] + uint32_t(68), ctx.f[13]);
    { g_mem->writef32(ctx.r[4] + uint32_t(64), ctx.f[12]); return; }
    g_mem->writef32(ctx.r[4] + uint32_t(76), ctx.f[13]);
    { g_mem->writef32(ctx.r[4] + uint32_t(72), ctx.f[12]); return; }
    { g_mem->write32(ctx.r[4] + uint32_t(108), ctx.r[5]); return; }
}

void sub_088ce7cc(PspCpuContext& ctx) {
    ctx.r[3] = ctx.r[5] & 0x0007u;
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[3] == ctx.r[2]); g_mem->write32(ctx.r[4] + uint32_t(80), ctx.r[5]); if (_take) { goto L_088ce7f0; } }
    ctx.r[2] = 0u + uint32_t(4);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0x08c00000u; if (_take) { goto L_088ce7f8; } }
    { ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9976)); goto L_088ce800; }
L_088ce7f0:;
    { g_mem->write32(ctx.r[4] + uint32_t(84), 0u); goto L_088ce804; }
L_088ce7f8:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9980));
L_088ce800:;
    g_mem->writef32(ctx.r[4] + uint32_t(84), ctx.f[0]);
L_088ce804:;
    ctx.r[5] = ctx.r[5] & 0x0038u;
    ctx.r[2] = 0u + uint32_t(8);
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(16); if (_take) { goto L_088ce824; } }
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[2] = 0x08c00000u; if (_take) { goto L_088ce82c; } }
    { ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9984)); goto L_088ce834; }
L_088ce824:;
    { g_mem->write32(ctx.r[4] + uint32_t(88), 0u); return; }
L_088ce82c:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9988));
L_088ce834:;
    { g_mem->writef32(ctx.r[4] + uint32_t(88), ctx.f[0]); return; }
    ctx.r[4] = ctx.r[4] & 0x00ffu;
    ctx.r[6] = ctx.r[4] + 0u;
    ctx.r[3] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(4);
L_088ce84c:;
    ctx.r[2] = (ctx.r[4] < uint32_t(64)) ? 1u : 0u;
    ctx.r[5] = ctx.r[4] + ctx.r[6];
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[3] + uint32_t(1); if (_take) { goto L_088ce864; } }
    { bool _take = (ctx.r[3] != ctx.r[7]); ctx.r[4] = ctx.r[5] & 0x00ffu; if (_take) { goto L_088ce84c; } }
L_088ce864:;
    { ctx.r[2] = ctx.r[4] + 0u; return; }
}

void sub_088ce86c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088ce880u; sub_0890e0c8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088ce894u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-25816));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write16(ctx.r[3] + uint32_t(4), uint16_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088ce8b4(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + uint32_t(-1);
    ctx.r[2] = ctx.r[4] & ctx.r[2];
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_088ce8d0; } }
    { ctx.r[2] = ctx.r[4] + 0u; return; }
L_088ce8cc:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
L_088ce8d0:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = ctx.r[4] >> 1; if (_take) { goto L_088ce8cc; } }
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[4] = ctx.r[2] << (ctx.r[3] & 31u);
    ctx.r[2] = ctx.r[4] + 0u;
    { /* nop */ return; }
}

void sub_088ce8ec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    { bool _take = (ctx.r[6] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_088ce918; } }
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(16));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088ce918; } }
    { /* nop */ ctx.r[31] = 0x088ce914u; sub_08920f94(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
L_088ce918:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088ce928(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[5] = 0x088d0000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[5] = ctx.r[5] + uint32_t(-5908);
    ctx.r[6] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25792));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088ce988; } }
    { /* nop */ ctx.r[31] = 0x088ce958u; sub_0891d64c(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25792)); ctx.r[31] = 0x088ce960u; sub_0891d590(ctx); }
    ctx.r[4] = 0u + uint32_t(101);
    ctx.r[2] = 0x08c30000u;
    { g_mem->write32(ctx.r[2] + uint32_t(-6152), 0u); ctx.r[31] = 0x088ce970u; sub_0891d53c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(-25792), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0891d29c(ctx); return; }
L_088ce988:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088ce998(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[2] + uint32_t(-25812);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(16));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088ce9c8; } }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088ce9c4u; sub_088d2398(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(16), 0u);
L_088ce9c8:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(20));
    { bool _take = (ctx.r[4] == 0u); ctx.r[17] = 0u + 0u; if (_take) { goto L_088ce9dc; } }
    { /* nop */ ctx.r[31] = 0x088ce9dcu; sub_08920f94(ctx); }
L_088ce9dc:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(1248));
    { ctx.r[17] = ctx.r[17] + uint32_t(1); ctx.r[31] = 0x088ce9e8u; sub_08921044(ctx); }
    ctx.r[2] = 0u + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(1248), 0u);
    { bool _take = (ctx.r[17] != ctx.r[2]); ctx.r[16] = ctx.r[16] + uint32_t(4); if (_take) { goto L_088ce9dc; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088cea0c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(-25816));
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088ceac0; } }
    { /* nop */ ctx.r[31] = 0x088cea44u; sub_088ce998(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088cea4cu; sub_08921044(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-25780));
    { g_mem->write32(ctx.r[17] + uint32_t(-25816), 0u); ctx.r[31] = 0x088cea5cu; sub_08944514(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(-25788));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088cea74; } }
    { /* nop */ ctx.r[31] = 0x088cea70u; sub_08920f94(ctx); }
    g_mem->write32(ctx.r[19] + uint32_t(-25788), 0u);
L_088cea74:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(-25792));
    ctx.r[5] = 0x088d0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-5908);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088cea88u; sub_0891d64c(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(-25792)); ctx.r[31] = 0x088cea90u; sub_0891d590(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(-25816));
    ctx.r[2] = 0x08c30000u;
    g_mem->write32(ctx.r[2] + uint32_t(-6152), 0u);
    g_mem->write32(ctx.r[18] + uint32_t(-25792), 0u);
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(1312));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08920f94(ctx); return; }
L_088ceac0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088ceadc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[2] + uint32_t(-25812);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(16));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088ceb0c; } }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088ceb08u; sub_088d2398(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(16), 0u);
L_088ceb0c:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(20));
    { bool _take = (ctx.r[4] == 0u); ctx.r[17] = 0u + 0u; if (_take) { goto L_088ceb20; } }
    { /* nop */ ctx.r[31] = 0x088ceb20u; sub_08920f94(ctx); }
L_088ceb20:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(1248));
    { ctx.r[17] = ctx.r[17] + uint32_t(1); ctx.r[31] = 0x088ceb2cu; sub_08921044(ctx); }
    ctx.r[2] = 0u + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(1248), 0u);
    { bool _take = (ctx.r[17] != ctx.r[2]); ctx.r[16] = ctx.r[16] + uint32_t(4); if (_take) { goto L_088ceb20; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088ceb50(PspCpuContext& ctx) {
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-25816));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088ceb6c; } }
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[12]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-25816));
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[13]);
L_088ceb6c:;
    { /* nop */ return; }
}

void sub_088ceb74(PspCpuContext& ctx) {
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-25816));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088ceb98; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-25816));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[0]);
L_088ceb98:;
    { /* nop */ return; }
}

void sub_088ceba0(PspCpuContext& ctx) {
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-25816));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088cebc4; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(1236)));
    g_mem->write8(ctx.r[4] + uint32_t(0), uint8_t(ctx.r[2]));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-25816));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(1237)));
    g_mem->write8(ctx.r[5] + uint32_t(0), uint8_t(ctx.r[2]));
L_088cebc4:;
    { /* nop */ return; }
}

void sub_088cebcc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25816));
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(1328)); return; }
}

void sub_088cebdc(PspCpuContext& ctx) {
    ctx.r[6] = 0u + 0u;
    { ctx.r[8] = 0u + 0u; goto L_088cec7c; }
L_088cebe8:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25816));
    ctx.r[3] = ctx.r[4] + ctx.r[3];
    ctx.lo = ctx.r[3];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[8])) * int64_t(int32_t(ctx.r[5])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(1312));
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + ctx.r[6];
    ctx.r[3] = ctx.lo;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(0)));
    ctx.r[6] = ctx.r[6] + uint32_t(1);
    g_mem->write8(ctx.r[2] + uint32_t(0), uint8_t(ctx.r[3]));
L_088cec18:;
    ctx.r[7] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(-25784));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(84));
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(80));
    ctx.r[2] = (int32_t(ctx.r[4]) < int32_t(ctx.r[5])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(88)); goto L_088cebe8; }
    ctx.r[9] = ctx.r[7] + 0u;
    ctx.r[5] = 0u + 0u;
    { ctx.r[7] = 0x08c90000u; goto L_088cec54; }
L_088cec44:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(1312));
    ctx.r[2] = ctx.r[2] + ctx.r[6];
    g_mem->write8(ctx.r[2] + uint32_t(0), uint8_t(0u));
    ctx.r[6] = ctx.r[6] + uint32_t(1);
L_088cec54:;
    ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(-25784));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(-25816));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(84));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(1340)));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(80));
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[5] + uint32_t(1); if (_take) { goto L_088cec44; } }
    ctx.r[8] = ctx.r[8] + uint32_t(1);
L_088cec7c:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25784));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(84));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(76));
    ctx.r[2] = (int32_t(ctx.r[8]) < int32_t(ctx.r[5])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c90000u; if (_take) { goto L_088cecd0; } }
    { ctx.r[4] = 0u + 0u; goto L_088cec18; }
L_088ceca0:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(1312));
    ctx.r[2] = ctx.r[2] + ctx.r[6];
    g_mem->write8(ctx.r[2] + uint32_t(0), uint8_t(0u));
    ctx.r[6] = ctx.r[6] + uint32_t(1);
L_088cecb0:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-25816));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(1340)));
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[3] + uint32_t(1); if (_take) { goto L_088ceca0; } }
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    ctx.r[2] = 0x08c90000u;
L_088cecd0:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25816));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(1342)));
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_088cecb0; } }
    { /* nop */ return; }
}

void sub_088cecec(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] & 0x00ffu;
    ctx.r[5] = ctx.r[5] & 0x00ffu;
    ctx.r[5] = ctx.r[5] << 8;
    ctx.r[2] = ctx.r[2] << 16;
    ctx.r[2] = ctx.r[2] | ctx.r[5];
    ctx.r[6] = ctx.r[6] & 0x00ffu;
    { ctx.r[2] = ctx.r[2] | ctx.r[6]; return; }
}

void sub_088ced0c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(-25800));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(20));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(9992));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = u32_to_f32(0u);
    { ctx.f[0] = ctx.f[1] + ctx.f[0]; return; }
}

void sub_088ced3c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-25816));
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-25796));
    { ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(0)); ctx.r[31] = 0x088ced64u; sub_088ced0c(ctx); }
    ctx.f[0] = ctx.f[20] * ctx.f[0];
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088ced78(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[4] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(24));
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = (ctx.r[2] < uint32_t(91)) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[6] + 0u; if (_take) { goto L_088cede4; } }
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(16));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088cedb8; } }
    { /* nop */ ctx.r[31] = 0x088cedb4u; sub_08920f94(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
L_088cedb8:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[2] = 0x01000000u;
    ctx.r[4] = 0u + uint32_t(1);
    ctx.r[3] = ctx.r[3] & ctx.r[2];
    { bool _take = (ctx.r[3] != 0u); ctx.r[5] = ctx.r[16] + uint32_t(20); if (_take) { goto L_088cedd8; } }
    { /* nop */ ctx.r[31] = 0x088cedd8u; sub_0890b6a8(ctx); }
L_088cedd8:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088cede0u; sub_08920f94(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
L_088cede4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088cedf8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    { g_mem->write32(ctx.r[2] + uint32_t(-25812), ctx.r[4]); return; }
}

void sub_088cee04(PspCpuContext& ctx) {
    ctx.r[4] = 0xac200000u;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[9] = 0x08c30000u;
    ctx.r[4] = ctx.r[4] | 0x59b6u;
    ctx.r[5] = ctx.r[5] + uint32_t(-13340);
    ctx.r[9] = ctx.r[9] + uint32_t(-6656);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(32);
    ctx.r[10] = 0u + uint32_t(6);
    { ctx.r[11] = 0u + 0u; sub_088ce4cc(ctx); return; }
    { /* nop */ return; }
}

void sub_088cee3c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25772));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_088cef18; } }
    { /* nop */ ctx.r[31] = 0x088cee60u; sub_0892a2fc(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(-25772), ctx.r[2]); ctx.r[31] = 0x088cee6cu; sub_089295e4(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25772));
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088d0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-13328);
    ctx.r[6] = ctx.r[6] + uint32_t(-13312);
    ctx.r[8] = ctx.r[8] + uint32_t(2464);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088cee94u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25772));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088d0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-13288);
    ctx.r[6] = ctx.r[6] + uint32_t(-13268);
    ctx.r[8] = ctx.r[8] + uint32_t(-1328);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088ceebcu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25772));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088d0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-13240);
    ctx.r[6] = ctx.r[6] + uint32_t(-13220);
    ctx.r[8] = ctx.r[8] + uint32_t(-2392);
    ctx.r[7] = 0u + uint32_t(3);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088ceee4u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25772));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088d0000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = ctx.r[5] + uint32_t(-13192);
    ctx.r[6] = ctx.r[6] + uint32_t(-13172);
    ctx.r[8] = ctx.r[8] + uint32_t(-2244);
    ctx.r[7] = 0u + uint32_t(-1);
    ctx.r[9] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0892c680(ctx); return; }
L_088cef18:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088cef28(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25772));
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_088cef48; } }
    { /* nop */ ctx.r[31] = 0x088cef48u; sub_088cee3c(ctx); }
L_088cef48:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25772));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088cef5c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25772));
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_088cef80; } }
    { /* nop */ ctx.r[31] = 0x088cef80u; sub_088cee3c(ctx); }
L_088cef80:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25772)); ctx.r[31] = 0x088cef88u; sub_0892a2fc(ctx); }
    ctx.r[4] = 0x24350000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] | 0x9c69u;
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55978(ctx); return; }
}

void sub_088cefa4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = ctx.r[4] + uint32_t(1344);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[3] = 0u + uint32_t(5);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[4] + uint32_t(1336), 0u);
L_088cefc8:;
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = ctx.r[2] + uint32_t(16); if (_take) { goto L_088cefc8; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9996));
    g_mem->write32(ctx.r[16] + uint32_t(20), 0u);
    ctx.r[17] = ctx.r[16] + 0u;
    ctx.r[18] = 0u + 0u;
    g_mem->writef32(ctx.r[16] + uint32_t(16), ctx.f[0]);
    g_mem->write32(ctx.r[16] + uint32_t(0), 0u);
    g_mem->write16(ctx.r[16] + uint32_t(4), uint16_t(0u));
    g_mem->write16(ctx.r[16] + uint32_t(6), uint16_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(1244), 0u);
L_088cf00c:;
    { ctx.r[4] = 0u + uint32_t(128); ctx.r[31] = 0x088cf014u; sub_089209e8(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(1248), ctx.r[2]);
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[2] = 0u + uint32_t(16);
    { bool _take = (ctx.r[18] != ctx.r[2]); ctx.r[17] = ctx.r[17] + uint32_t(4); if (_take) { goto L_088cf00c; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10000));
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(12), ctx.f[0]);
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(32), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(1312), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088cef5c(ctx); return; }
}

void sub_088cf064(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25816));
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(72)); if (_take) { goto L_088cf334; } }
    { ctx.r[4] = 0u + uint32_t(1432); ctx.r[31] = 0x088cf09cu; sub_08920a10(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088cf0a8u; sub_088cefa4(ctx); }
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[17] + uint32_t(-25816), ctx.r[16]);
    ctx.r[4] = 0u + uint32_t(19200);
    ctx.r[5] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[2] + uint32_t(-25788), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(1328), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25816));
    g_mem->write32(ctx.r[2] + uint32_t(1324), 0u);
    { ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(-25816)); ctx.r[31] = 0x088cf0d0u; sub_0892094c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25816));
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { bool _take = (ctx.r[16] == 0u); ctx.r[2] = 0x08c90000u; if (_take) { goto L_088cf114; } }
    ctx.r[17] = 0u + uint32_t(100);
L_088cf0e8:;
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[17] = ctx.r[17] + uint32_t(-1);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.f[13] = ctx.f[12];
    { bool _take = (ctx.r[16] == 0u); ctx.f[14] = ctx.f[12]; if (_take) { goto L_088cf108; } }
    { /* nop */ ctx.r[31] = 0x088cf108u; sub_088cf3ec(ctx); }
L_088cf108:;
    { bool _take = (ctx.r[17] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(192); if (_take) { goto L_088cf0e8; } }
    ctx.r[2] = 0x08c90000u;
L_088cf114:;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-25816));
    ctx.r[7] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = 0u + uint32_t(100);
    ctx.r[6] = 0u + 0u;
    { g_mem->write32(ctx.r[3] + uint32_t(24), ctx.r[2]); goto L_088cf140; }
L_088cf130:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[2] = ctx.r[2] + ctx.r[6];
    g_mem->write32(ctx.r[3] + uint32_t(36), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(192);
L_088cf140:;
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(-25816));
    ctx.r[3] = ctx.r[5] << 2;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[3] = ctx.r[3] + ctx.r[4];
    ctx.r[2] = (ctx.r[5] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[5] + uint32_t(1); if (_take) { goto L_088cf130; } }
    ctx.r[5] = 0x08c90000u;
    ctx.r[3] = ctx.r[5] + uint32_t(-25812);
    ctx.r[4] = 0u + uint32_t(2);
L_088cf168:;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(12), 0u);
    { bool _take = (ctx.r[2] != ctx.r[4]); g_mem->write32(ctx.r[3] + uint32_t(8), 0u); if (_take) { goto L_088cf168; } }
    ctx.r[4] = 0x08c90000u;
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    ctx.r[4] = ctx.r[4] + uint32_t(-25780);
    ctx.r[20] = 0x08c90000u;
    g_mem->write32(ctx.r[3] + uint32_t(16), 0u);
    ctx.r[21] = 0x08c90000u;
    { g_mem->write32(ctx.r[5] + uint32_t(-25812), 0u); ctx.r[31] = 0x088cf198u; sub_08944548(ctx); }
    ctx.r[4] = 0xba540000u;
    ctx.r[5] = 0xac200000u;
    ctx.r[4] = ctx.r[4] | 0xd88du;
    { ctx.r[5] = ctx.r[5] | 0x59b6u; ctx.r[31] = 0x088cf1acu; sub_088cd404(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(-25816));
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[4] = ctx.r[29] + uint32_t(16);
    { g_mem->write32(ctx.r[2] + uint32_t(1428), ctx.r[18]); ctx.r[31] = 0x088cf1c4u; sub_08b4aaa8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(16));
    { ctx.r[19] = g_mem->read32(ctx.r[20] + uint32_t(-25816)); ctx.r[31] = 0x088cf1d0u; sub_08b23f84(ctx); }
    ctx.r[4] = 0x08c00000u;
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(21376));
    ctx.r[17] = g_mem->read32(ctx.r[4] + uint32_t(21380));
    ctx.r[5] = ctx.r[3] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[7] = ctx.r[17] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088cf1f0u; sub_08b236c0(ctx); }
    ctx.r[5] = ctx.r[3] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088cf1fcu; sub_08b2239c(ctx); }
    g_mem->write8(ctx.r[19] + uint32_t(1238), uint8_t(ctx.r[2]));
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(20));
    { ctx.r[19] = g_mem->read32(ctx.r[20] + uint32_t(-25816)); ctx.r[31] = 0x088cf20cu; sub_08b23f84(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[7] = ctx.r[17] + 0u;
    { ctx.r[5] = ctx.r[3] + 0u; ctx.r[31] = 0x088cf220u; sub_08b236c0(ctx); }
    ctx.r[5] = ctx.r[3] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088cf22cu; sub_08b2239c(ctx); }
    g_mem->write8(ctx.r[19] + uint32_t(1239), uint8_t(ctx.r[2]));
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(24));
    { ctx.r[18] = g_mem->read32(ctx.r[20] + uint32_t(-25816)); ctx.r[31] = 0x088cf23cu; sub_08b23f84(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[3] + 0u; ctx.r[31] = 0x088cf250u; sub_08b236c0(ctx); }
    ctx.r[5] = ctx.r[3] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088cf25cu; sub_08b2239c(ctx); }
    g_mem->write8(ctx.r[18] + uint32_t(1240), uint8_t(ctx.r[2]));
    ctx.r[4] = 0x00010000u;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[16] = g_mem->read32(ctx.r[20] + uint32_t(-25816));
    ctx.r[4] = ctx.r[4] | 0x7958u;
    ctx.r[5] = ctx.r[5] + uint32_t(-13144);
    { ctx.r[6] = 0u + uint32_t(5); ctx.r[31] = 0x088cf27cu; sub_08920b14(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(1316), ctx.r[2]);
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0u + uint32_t(5);
    ctx.r[16] = g_mem->read32(ctx.r[20] + uint32_t(-25816));
    ctx.r[5] = ctx.r[5] + uint32_t(-13124);
    { ctx.r[4] = 0u + uint32_t(4800); ctx.r[31] = 0x088cf298u; sub_08920b14(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(1320), ctx.r[2]);
    ctx.r[4] = 0x00100000u;
    { ctx.r[5] = 0u + uint32_t(5); ctx.r[31] = 0x088cf2a8u; sub_0892094c(ctx); }
    { g_mem->write32(ctx.r[21] + uint32_t(-25788), ctx.r[2]); ctx.r[31] = 0x088cf2b0u; sub_0890e0c8(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-13112);
    ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { ctx.r[4] = ctx.r[29] + uint32_t(16); ctx.r[31] = 0x088cf2ccu; sub_08b4a87c(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { uint32_t _tgt = ctx.r[17]; ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088cf2dcu; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088cf2e4u; sub_0890e0c8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(40));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088cf2f8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = 0x08c80000u;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(18600));
    ctx.r[9] = g_mem->read32(ctx.r[21] + uint32_t(-25788));
    ctx.r[10] = 0x088d0000u;
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(236));
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[10] = ctx.r[10] + uint32_t(-6036);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[11] = ctx.r[16] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088cf330u; sub_08896034(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(72));
L_088cf334:;
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(60));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_088cf354(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[17] + uint32_t(-25812);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088cf378u; sub_088cf064(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25812));
    { bool _take = (ctx.r[2] == ctx.r[16]); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088cf3d4; } }
    { g_mem->write32(ctx.r[17] + uint32_t(-25812), ctx.r[16]); ctx.r[31] = 0x088cf38cu; sub_089249d4(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    g_mem->write32(ctx.r[18] + uint32_t(4), ctx.r[2]);
    ctx.r[5] = 0u + 0u;
    ctx.f[13] = ctx.f[12];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.f[14] = ctx.f[12];
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-25812));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(6)));
    ctx.f[0] = u32_to_f32(ctx.r[3]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    g_mem->writef32(ctx.r[18] + uint32_t(8), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(8)));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    { g_mem->writef32(ctx.r[18] + uint32_t(12), ctx.f[0]); ctx.r[31] = 0x088cf3d0u; sub_088d230c(ctx); }
    g_mem->write32(ctx.r[18] + uint32_t(16), ctx.r[2]);
L_088cf3d4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088cf3ec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[22]);
    ctx.f[22] = ctx.f[14];
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    ctx.f[21] = ctx.f[13];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x088cf418u; sub_088cf064(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088cf420u; sub_08919cac(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(10004));
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(10020));
    ctx.r[2] = ctx.r[16] + uint32_t(116);
    g_mem->write32(ctx.r[16] + uint32_t(112), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10008));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[16] + uint32_t(48), ctx.f[20]);
    g_mem->writef32(ctx.r[16] + uint32_t(92), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10012));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[16] + uint32_t(52), ctx.f[21]);
    g_mem->writef32(ctx.r[16] + uint32_t(96), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10016));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[16] + uint32_t(56), ctx.f[22]);
    g_mem->writef32(ctx.r[16] + uint32_t(100), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10024));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[16] + uint32_t(104), ctx.f[1]);
    g_mem->writef32(ctx.r[16] + uint32_t(72), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10028));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->writef32(ctx.r[16] + uint32_t(64), ctx.f[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(76), ctx.f[0]);
    g_mem->write32(ctx.r[16] + uint32_t(80), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(108), 0u);
    g_mem->writef32(ctx.r[16] + uint32_t(60), ctx.f[1]);
    g_mem->write8(ctx.r[16] + uint32_t(116), uint8_t(0u));
    g_mem->writef32(ctx.r[16] + uint32_t(68), ctx.f[2]);
    g_mem->write32(ctx.r[16] + uint32_t(84), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(88), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088cf4c4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[22]);
    ctx.f[22] = ctx.f[14];
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    ctx.f[21] = ctx.f[13];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x088cf4f0u; sub_088cf064(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088cf4f8u; sub_08919cac(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(10032));
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(10048));
    ctx.r[2] = ctx.r[16] + uint32_t(116);
    g_mem->write32(ctx.r[16] + uint32_t(112), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10036));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[16] + uint32_t(48), ctx.f[20]);
    g_mem->writef32(ctx.r[16] + uint32_t(92), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10040));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[16] + uint32_t(52), ctx.f[21]);
    g_mem->writef32(ctx.r[16] + uint32_t(96), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10044));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[16] + uint32_t(56), ctx.f[22]);
    g_mem->writef32(ctx.r[16] + uint32_t(100), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10052));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[16] + uint32_t(104), ctx.f[1]);
    g_mem->writef32(ctx.r[16] + uint32_t(72), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10056));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->writef32(ctx.r[16] + uint32_t(64), ctx.f[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(76), ctx.f[0]);
    g_mem->write32(ctx.r[16] + uint32_t(80), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(108), 0u);
    g_mem->writef32(ctx.r[16] + uint32_t(60), ctx.f[1]);
    g_mem->write8(ctx.r[16] + uint32_t(116), uint8_t(0u));
    g_mem->writef32(ctx.r[16] + uint32_t(68), ctx.f[2]);
    g_mem->write32(ctx.r[16] + uint32_t(84), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(88), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088cf59c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25772));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088cf5c4; } }
    { /* nop */ ctx.r[31] = 0x088cf5c0u; sub_08929910(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(-25772), 0u);
L_088cf5c4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = 0x4f510000u;
    ctx.r[2] = ctx.r[2] | 0x8d24u;
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[3] = 0u + uint32_t(4); if (_take) { goto L_088cf638; } }
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[4])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x66d20000u; if (_take) { goto L_088cf618; } }
    ctx.r[2] = 0xaf7d0000u;
    ctx.r[2] = ctx.r[2] | 0xd9f0u;
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[3] = 0u + uint32_t(16); if (_take) { goto L_088cf638; } }
    ctx.r[2] = 0x35d30000u;
    ctx.r[2] = ctx.r[2] | 0xb237u;
    if (ctx.r[4] != ctx.r[2]) { ctx.r[3] = 0u + 0u; goto L_088cf638; }
    { ctx.r[3] = 0u + uint32_t(2); goto L_088cf638; }
L_088cf618:;
    ctx.r[2] = ctx.r[2] | 0x4070u;
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_088cf638; } }
    ctx.r[2] = 0x757e0000u;
    ctx.r[2] = ctx.r[2] | 0x1269u;
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[3] = 0u + uint32_t(8); if (_take) { goto L_088cf638; } }
    ctx.r[3] = 0u + 0u;
L_088cf638:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_088cf640(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088cf650u; sub_088cad70(ctx); }
    ctx.r[5] = 0xe16f0000u;
    ctx.r[5] = ctx.r[5] | 0x3a56u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088cf660u; sub_088c9844(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088cf66cu; sub_088c9b34(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088cf674u; sub_08914654(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088cf688(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = ctx.r[2] | 0x0040u;
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(20)); sub_08b610d4(ctx); return; }
}

void sub_088cf6a8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088cf6c4u; sub_08b5509c(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088cf6ccu; sub_088cf640(ctx); }
    ctx.r[4] = 0u + uint32_t(2);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088cf6d8u; sub_08b5506c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(10060));
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[0] - ctx.f[1]; goto L_088cf6fc; }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[5] = f32_to_u32(ctx.f[0]); goto L_088cf70c; }
L_088cf6fc:;
    ctx.r[2] = 0x80000000u;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[5] = f32_to_u32(ctx.f[0]);
    ctx.r[5] = ctx.r[5] | ctx.r[2];
L_088cf70c:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088cf714u; sub_088cf688(ctx); }
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(4)));
    ctx.r[5] = 0u + uint32_t(-32768);
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[3] = ctx.r[3] | ctx.r[5];
    g_mem->write16(ctx.r[2] + uint32_t(4), uint16_t(ctx.r[3]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_088cf73c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088cf75cu; sub_08b5509c(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088cf764u; sub_088cf640(ctx); }
    ctx.r[4] = 0u + uint32_t(16);
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x088cf770u; sub_08920a10(ctx); }
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[17]);
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088cf780u; sub_08b5506c(ctx); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[4] = 0u + uint32_t(3);
    { g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[0]); ctx.r[31] = 0x088cf790u; sub_08b5506c(ctx); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[4] = 0u + uint32_t(4);
    { g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[0]); ctx.r[31] = 0x088cf7a0u; sub_08b5506c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(10068));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(10064));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.fcr31 = (ctx.f[2] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[0] - ctx.f[2]; goto L_088cf7d0; }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[3] = f32_to_u32(ctx.f[0]); goto L_088cf7e0; }
L_088cf7d0:;
    ctx.r[2] = 0x80000000u;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[3] = f32_to_u32(ctx.f[0]);
    ctx.r[3] = ctx.r[3] | ctx.r[2];
L_088cf7e0:;
    g_mem->write8(ctx.r[16] + uint32_t(12), uint8_t(ctx.r[3]));
    { ctx.r[4] = 0u + uint32_t(5); ctx.r[31] = 0x088cf7ecu; sub_08b5506c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(10068));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(10064));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.fcr31 = (ctx.f[2] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[0] - ctx.f[2]; goto L_088cf81c; }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[3] = f32_to_u32(ctx.f[0]); goto L_088cf82c; }
L_088cf81c:;
    ctx.r[2] = 0x80000000u;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[3] = f32_to_u32(ctx.f[0]);
    ctx.r[3] = ctx.r[3] | ctx.r[2];
L_088cf82c:;
    g_mem->write8(ctx.r[16] + uint32_t(13), uint8_t(ctx.r[3]));
    { ctx.r[4] = 0u + uint32_t(6); ctx.r[31] = 0x088cf838u; sub_08b5506c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(10068));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(10064));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.fcr31 = (ctx.f[2] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[0] - ctx.f[2]; goto L_088cf868; }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[3] = f32_to_u32(ctx.f[0]); goto L_088cf878; }
L_088cf868:;
    ctx.r[2] = 0x80000000u;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[3] = f32_to_u32(ctx.f[0]);
    ctx.r[3] = ctx.r[3] | ctx.r[2];
L_088cf878:;
    g_mem->write8(ctx.r[16] + uint32_t(14), uint8_t(ctx.r[3]));
    { ctx.r[4] = 0u + uint32_t(7); ctx.r[31] = 0x088cf884u; sub_08b5506c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(10068));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(10064));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.fcr31 = (ctx.f[2] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[0] - ctx.f[2]; goto L_088cf8b4; }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[3] = f32_to_u32(ctx.f[0]); goto L_088cf8c4; }
L_088cf8b4:;
    ctx.r[2] = 0x80000000u;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[3] = f32_to_u32(ctx.f[0]);
    ctx.r[3] = ctx.r[3] | ctx.r[2];
L_088cf8c4:;
    ctx.r[5] = 0x088d0000u;
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->write8(ctx.r[16] + uint32_t(15), uint8_t(ctx.r[3]));
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[7] = ctx.r[17] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(-1796); ctx.r[31] = 0x088cf8e0u; sub_088a0cfc(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_088cf8fc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(0));
    { ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(4)); ctx.r[31] = 0x088cf918u; sub_088cf688(ctx); }
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(4)));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(24));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[3] = ctx.r[3] & 0x7fdfu;
    ctx.r[5] = ctx.r[5] | 0x0200u;
    g_mem->write16(ctx.r[2] + uint32_t(4), uint16_t(ctx.r[3]));
    g_mem->write32(ctx.r[2] + uint32_t(24), ctx.r[5]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    g_mem->write32(ctx.r[2] + uint32_t(32), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_088cf94c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[3] = ctx.r[5] + 0u; if (_take) { goto L_088cf980; } }
    ctx.r[4] = 0x08c90000u;
    ctx.r[2] = 0u | 0xffffu;
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(20);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-25812); if (_take) { goto L_088cf980; } }
    { /* nop */ ctx.r[31] = 0x088cf980u; sub_08b47578(ctx); }
L_088cf980:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088cf98c(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_088cf94c(ctx); return; }
}

void sub_088cf998(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    ctx.f[12] = ctx.f[15];
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[22]);
    ctx.f[22] = ctx.f[14];
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    { ctx.f[21] = ctx.f[13]; ctx.r[31] = 0x088cf9e0u; sub_08b23254(ctx); }
    ctx.r[4] = 0x08c00000u;
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(21384));
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(21388));
    ctx.r[5] = ctx.r[3] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088cf9f8u; sub_08b236c0(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[3] + 0u; ctx.r[31] = 0x088cfa04u; sub_08b2416c(ctx); }
    ctx.r[3] = ctx.r[19] & 0x0007u;
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[3] == ctx.r[2]); g_mem->writef32(ctx.r[18] + uint32_t(0), ctx.f[0]); if (_take) { goto L_088cfa30; } }
    ctx.r[2] = 0u + uint32_t(4);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_088cfa38; } }
    if (ctx.r[3] != ctx.r[2]) { g_mem->write32(ctx.r[16] + uint32_t(0), 0u); goto L_088cfa50; }
    { ctx.r[2] = 0x08c00000u; goto L_088cfa40; }
L_088cfa30:;
    { g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[20]); goto L_088cfa50; }
L_088cfa38:;
    { ctx.f[0] = ctx.f[20] + ctx.f[22]; goto L_088cfa4c; }
L_088cfa40:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10072));
    ctx.f[0] = ctx.f[22] * ctx.f[0];
    ctx.f[0] = ctx.f[20] + ctx.f[0];
L_088cfa4c:;
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[0]);
L_088cfa50:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25816));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    ctx.r[7] = ctx.r[19] & 0x0038u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(1244));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(16);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    { bool _take = (ctx.r[7] == ctx.r[2]); ctx.f[1] = ctx.f[0] * ctx.f[1]; if (_take) { goto L_088cfa90; } }
    ctx.r[2] = 0u + uint32_t(32);
    if (ctx.r[7] != ctx.r[2]) { g_mem->writef32(ctx.r[17] + uint32_t(0), ctx.f[21]); goto L_088cfaa8; }
    { ctx.r[2] = 0x08c00000u; goto L_088cfa98; }
L_088cfa90:;
    { ctx.f[0] = ctx.f[21] + ctx.f[1]; goto L_088cfaa4; }
L_088cfa98:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10072));
    ctx.f[0] = ctx.f[1] * ctx.f[0];
    ctx.f[0] = ctx.f[21] + ctx.f[0];
L_088cfaa4:;
    g_mem->writef32(ctx.r[17] + uint32_t(0), ctx.f[0]);
L_088cfaa8:;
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

void sub_088cfad0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[17] = ctx.r[5] + 0u; ctx.r[31] = 0x088cfaecu; sub_08b5506c(ctx); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-25816));
    ctx.r[4] = f32_to_u32(ctx.f[0]);
    ctx.r[2] = ctx.r[4] << 4;
    ctx.r[2] = ctx.r[2] + uint32_t(1344);
    ctx.r[16] = ctx.r[3] + ctx.r[2];
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_088cfb4c; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0)); ctx.r[31] = 0x088cfb18u; sub_0890b9dc(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_088cfb2c; } }
    { ctx.r[4] = ctx.r[17] + 0u; goto L_088cfb4c; }
L_088cfb2c:;
    { /* nop */ ctx.r[31] = 0x088cfb34u; sub_0890b6a8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    g_mem->write32(ctx.r[16] + uint32_t(0), 0u);
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
L_088cfb4c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_088cfb60(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    ctx.r[5] = 0xac200000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0xba540000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[5] = ctx.r[5] | 0x59b6u;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(-25816));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(1336));
    { bool _take = (ctx.r[2] == ctx.r[16]); ctx.r[4] = ctx.r[4] | 0xd88du; if (_take) { goto L_088cfc7c; } }
    { g_mem->write32(ctx.r[3] + uint32_t(1336), ctx.r[16]); ctx.r[31] = 0x088cfb9cu; sub_088cd404(ctx); }
    ctx.r[2] = 0x21850000u;
    ctx.r[2] = ctx.r[2] | 0x68e4u;
    { bool _take = (ctx.r[16] == ctx.r[2]); ctx.r[2] = 0x75450000u; if (_take) { goto L_088cfbe8; } }
    ctx.r[2] = ctx.r[2] | 0xea13u;
    { bool _take = (ctx.r[16] == ctx.r[2]); ctx.r[2] = 0xd3fb0000u; if (_take) { goto L_088cfc10; } }
    ctx.r[2] = ctx.r[2] | 0xe249u;
    if (ctx.r[16] != ctx.r[2]) { ctx.r[17] = 0x08c90000u; goto L_088cfc34; }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(-25816));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(1238)));
    g_mem->write8(ctx.r[3] + uint32_t(1236), uint8_t(ctx.r[2]));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(-25816));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(1238)));
    g_mem->write8(ctx.r[3] + uint32_t(1237), uint8_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(2);
    { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(-25816)); goto L_088cfc08; }
L_088cfbe8:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(-25816));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(1239)));
    g_mem->write8(ctx.r[3] + uint32_t(1236), uint8_t(ctx.r[2]));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(-25816));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(1239)));
    g_mem->write8(ctx.r[3] + uint32_t(1237), uint8_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(-25816));
L_088cfc08:;
    { g_mem->write8(ctx.r[3] + uint32_t(1335), uint8_t(ctx.r[2])); goto L_088cfc30; }
L_088cfc10:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(-25816));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(1240)));
    g_mem->write8(ctx.r[3] + uint32_t(1236), uint8_t(ctx.r[2]));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(-25816));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(1240)));
    g_mem->write8(ctx.r[3] + uint32_t(1237), uint8_t(ctx.r[2]));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25816));
    g_mem->write8(ctx.r[2] + uint32_t(1335), uint8_t(0u));
L_088cfc30:;
    ctx.r[17] = 0x08c90000u;
L_088cfc34:;
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(-25816));
    { ctx.r[4] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(1236))); ctx.r[31] = 0x088cfc40u; sub_088ce8b4(ctx); }
    g_mem->write16(ctx.r[16] + uint32_t(1340), uint16_t(ctx.r[2]));
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(-25816));
    { ctx.r[4] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(1237))); ctx.r[31] = 0x088cfc50u; sub_088ce8b4(ctx); }
    g_mem->write16(ctx.r[16] + uint32_t(1342), uint16_t(ctx.r[2]));
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(-25816));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-25784));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[6] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(1237)));
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(1236)));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08940c10(ctx); return; }
L_088cfc7c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088cfc90(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[7] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0x08c90000u;
    ctx.r[8] = ctx.r[19] + uint32_t(-25784);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[6] = 0x00100000u;
    ctx.r[18] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(-25788));
    ctx.r[2] = 0x08c90000u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-25780)); ctx.r[31] = 0x088cfcd0u; sub_08942970(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(-25816));
    ctx.r[2] = 0u + uint32_t(-1);
    ctx.r[4] = 0u + uint32_t(101);
    { g_mem->write32(ctx.r[3] + uint32_t(1336), ctx.r[2]); ctx.r[31] = 0x088cfce4u; sub_0891d53c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[3] = 0x08c90000u;
    { g_mem->write32(ctx.r[3] + uint32_t(-25792), ctx.r[2]); ctx.r[31] = 0x088cfcf4u; sub_0891d29c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(-25816));
    { ctx.r[4] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(1238))); ctx.r[31] = 0x088cfd00u; sub_088ce8b4(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[17] = g_mem->read32(ctx.r[18] + uint32_t(-25816));
    ctx.r[5] = 0u + uint32_t(5);
    ctx.r[16] = ctx.lo;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088cfd18u; sub_0892094c(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(1312), ctx.r[2]);
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(-25816));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(1312)); ctx.r[31] = 0x088cfd30u; sub_08b47578(ctx); }
    ctx.r[4] = 0x75450000u;
    { ctx.r[4] = ctx.r[4] | 0xea13u; ctx.r[31] = 0x088cfd3cu; sub_088cfb60(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(-25784));
    { ctx.r[5] = 0u + uint32_t(65); ctx.r[31] = 0x088cfd48u; sub_0893881c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(-25784));
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + 0u;
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x088cfd5cu; sub_0893f2ec(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(-25784));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(84));
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(10080));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 6);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10076));
    ctx.f[0] = ctx.f[1] * ctx.f[0];
    ctx.fcr31 = (ctx.f[2] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(-25816)); if (_take) { goto L_088cfda8; } }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[3] = f32_to_u32(ctx.f[0]); goto L_088cfdbc; }
L_088cfda8:;
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    ctx.r[2] = 0x80000000u;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[3] = f32_to_u32(ctx.f[0]);
    ctx.r[3] = ctx.r[3] | ctx.r[2];
L_088cfdbc:;
    g_mem->write8(ctx.r[4] + uint32_t(1332), uint8_t(ctx.r[3]));
    ctx.r[4] = 0xd3fb0000u;
    ctx.r[4] = ctx.r[4] | 0xe249u;
    { ctx.r[16] = 0x08c90000u; ctx.r[31] = 0x088cfdd0u; sub_088cfb60(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25784));
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088cfde0u; sub_0893f2ec(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25784));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(84));
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(10080));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(28));
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-25816));
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 6);
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    ctx.f[0] = u32_to_f32(ctx.r[3]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10076));
    ctx.f[0] = ctx.f[1] * ctx.f[0];
    ctx.fcr31 = (ctx.f[2] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[0] - ctx.f[2]; goto L_088cfe34; }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[3] = f32_to_u32(ctx.f[0]); goto L_088cfe44; }
L_088cfe34:;
    ctx.r[2] = 0x80000000u;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[3] = f32_to_u32(ctx.f[0]);
    ctx.r[3] = ctx.r[3] | ctx.r[2];
L_088cfe44:;
    g_mem->write8(ctx.r[4] + uint32_t(1334), uint8_t(ctx.r[3]));
    ctx.r[4] = 0x21850000u;
    ctx.r[4] = ctx.r[4] | 0x68e4u;
    { ctx.r[16] = 0x08c90000u; ctx.r[31] = 0x088cfe58u; sub_088cfb60(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25784));
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088cfe68u; sub_0893f2ec(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25784));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(84));
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(10080));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(28));
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-25816));
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 6);
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    ctx.f[0] = u32_to_f32(ctx.r[3]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10076));
    ctx.f[0] = ctx.f[1] * ctx.f[0];
    ctx.fcr31 = (ctx.f[2] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[0] - ctx.f[2]; goto L_088cfebc; }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[3] = f32_to_u32(ctx.f[0]); goto L_088cfecc; }
L_088cfebc:;
    ctx.r[2] = 0x80000000u;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[3] = f32_to_u32(ctx.f[0]);
    ctx.r[3] = ctx.r[3] | ctx.r[2];
L_088cfecc:;
    g_mem->write8(ctx.r[4] + uint32_t(1333), uint8_t(ctx.r[3]));
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-25816));
    g_mem->write32(ctx.r[2] + uint32_t(1424), 0u);
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(-25816));
    g_mem->write16(ctx.r[3] + uint32_t(6), uint16_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088cff04(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = 0x08c90000u; ctx.r[31] = 0x088cff18u; sub_088cf064(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25816));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[2] + uint32_t(4)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(-25816)); if (_take) { goto L_088cff40; } }
    { /* nop */ ctx.r[31] = 0x088cff34u; sub_088cfc90(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25816));
    g_mem->write16(ctx.r[2] + uint32_t(4), uint16_t(0u));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(-25816));
L_088cff40:;
    ctx.r[5] = 0x088d0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-4744);
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[3] + uint32_t(6)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[3] + uint32_t(1328); if (_take) { goto L_088cff98; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-25792));
    { ctx.r[7] = g_mem->read32(ctx.r[3] + uint32_t(1324)); ctx.r[31] = 0x088cff64u; sub_0891d6e0(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(-25816));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(1324));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(1324), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(-25816));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(1324));
    ctx.r[2] = (ctx.r[2] < uint32_t(101)) ? 1u : 0u;
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[3] + uint32_t(1324), 0u); goto L_088cff88; }
L_088cff88:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(-25816));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(1328));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(1328), ctx.r[2]);
L_088cff98:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088cffa8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = g_hle ? g_hle->mapFontCharCode(ctx.r[6] & 0x00ffu) : (ctx.r[6] & 0x00ffu);
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-25784)); ctx.r[31] = 0x088cffd4u; sub_0893881c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-25784));
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088cffe4u; sub_0893f2ec(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25784));
    ctx.r[5] = 0u + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(84)); ctx.r[31] = 0x088cfff4u; sub_0893cffc(ctx); }
    ctx.r[4] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(-25816));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(1335)));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(1332)));
    g_mem->write8(ctx.r[16] + uint32_t(10), uint8_t(ctx.r[2]));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(-25816));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(1328));
    g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(-25816));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25784));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(1340)));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(84));
    ctx.f[0] = u32_to_f32(ctx.r[3]);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(80));
    ctx.f[2] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.f[0] = ctx.f[0] / ctx.f[2];
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[0]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(-25816));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25784));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(1342)));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(84));
    ctx.f[0] = u32_to_f32(ctx.r[3]);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(76));
    ctx.f[2] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.f[0] = ctx.f[0] / ctx.f[2];
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25784));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(84));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(80));
    g_mem->write8(ctx.r[16] + uint32_t(12), uint8_t(ctx.r[2]));
    ctx.r[4] = ctx.r[2] & 0x00ffu;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25784));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(84));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(76));
    g_mem->write8(ctx.r[16] + uint32_t(13), uint8_t(ctx.r[2]));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25784));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(84));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(28));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(36));
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 6);
    g_mem->write8(ctx.r[16] + uint32_t(9), uint8_t(ctx.r[2]));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25784));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(84));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(64));
    ctx.r[2] = (ctx.r[2] >> 6) & 0xffu;
    ctx.r[3] = (ctx.r[4] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[3] != 0u); g_mem->write8(ctx.r[16] + uint32_t(8), uint8_t(ctx.r[2])); if (_take) { goto L_088d00d0; } }
    g_mem->write8(ctx.r[16] + uint32_t(8), uint8_t(ctx.r[4]));
    { g_mem->write8(ctx.r[16] + uint32_t(14), uint8_t(0u)); goto L_088d0118; }
L_088d00d0:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25784));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(84));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { bool _take = (int32_t(ctx.r[2]) >= 0); ctx.r[3] = uint32_t(int32_t(ctx.r[2]) >> 6); if (_take) { goto L_088d00ec; } }
    { g_mem->write8(ctx.r[16] + uint32_t(14), uint8_t(0u)); goto L_088d00f0; }
L_088d00ec:;
    g_mem->write8(ctx.r[16] + uint32_t(14), uint8_t(ctx.r[3]));
L_088d00f0:;
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(12)));
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(14)));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(8)));
    ctx.r[2] = ctx.r[5] & 0x00ffu;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[2] = ctx.r[4] & 0x00ffu;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    { bool _take = (int32_t(ctx.r[3]) >= 0); ctx.r[5] = ctx.r[5] + ctx.r[4]; if (_take) { goto L_088d0120; } }
    g_mem->write8(ctx.r[16] + uint32_t(8), uint8_t(ctx.r[5]));
L_088d0118:;
    { g_mem->write8(ctx.r[16] + uint32_t(15), uint8_t(0u)); goto L_088d0124; }
L_088d0120:;
    g_mem->write8(ctx.r[16] + uint32_t(15), uint8_t(ctx.r[3]));
L_088d0124:;
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[18]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-25792));
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0891d344(ctx); return; }
}

void sub_088d0150(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25816));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(1342)));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(1340)));
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    { ctx.r[21] = ctx.lo; goto L_088d0294; }
L_088d0190:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(-25816));
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(1236)));
    { ctx.r[6] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(1237))); ctx.r[31] = 0x088d01a0u; sub_088cecec(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-25792));
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x088d01b4u; sub_0891d2ac(ctx); }
    ctx.r[3] = ctx.r[17] + uint32_t(-1);
    ctx.r[3] = ctx.r[3] & 0x00ffu;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = (ctx.r[3] < uint32_t(4)) ? 1u : 0u; if (_take) { goto L_088d0294; } }
    ctx.r[2] = ctx.r[17] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = (ctx.r[2] < uint32_t(14)) ? 1u : 0u; if (_take) { goto L_088d0294; } }
    if (ctx.r[2] != 0u) { ctx.r[17] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[20] + uint32_t(0))))); goto L_088d0298; }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(-25816));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(1320)); ctx.r[31] = 0x088d01e8u; sub_0892042c(ctx); }
    ctx.r[5] = 0u + uint32_t(2);
    { ctx.r[4] = 0u + uint32_t(28); ctx.r[31] = 0x088d01f4u; sub_0892094c(ctx); }
    ctx.r[4] = 0u + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088d0200u; sub_0892042c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(-25816));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(1316)); ctx.r[31] = 0x088d020cu; sub_0892042c(ctx); }
    ctx.r[5] = 0u + uint32_t(5);
    { ctx.r[4] = ctx.r[21] + 0u; ctx.r[31] = 0x088d0218u; sub_0892094c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[2]);
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088d0224u; sub_0892042c(ctx); }
    g_mem->write8(ctx.r[16] + uint32_t(11), uint8_t(ctx.r[17]));
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[7] = ctx.r[18] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(-25816));
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088d023cu; sub_088cffa8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(-25816));
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088d0248u; sub_088cebdc(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(-25816));
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(1312));
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(1340)));
    { ctx.r[5] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(1342))); ctx.r[31] = 0x088d0260u; sub_089270ec(ctx); }
    ctx.r[17] = g_mem->read32(ctx.r[16] + uint32_t(20));
    { ctx.r[18] = g_mem->read32(ctx.r[16] + uint32_t(16)); ctx.r[31] = 0x088d026cu; sub_0890cd48(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(-25816));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[8] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(1342)));
    ctx.r[7] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(1340)));
    { ctx.r[6] = ctx.r[2] + 0u; ctx.r[31] = 0x088d0288u; sub_0890cdd0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(16));
    { ctx.r[5] = ctx.r[21] + 0u; ctx.r[31] = 0x088d0294u; g_hle->callNid(ctx, "UtilsForUser", 0x3ee30821u); }
    if (g_hle) {
        const uint32_t fm = g_mem->read32(ctx.r[19] + uint32_t(-25816));
        g_hle->onFontGlyphRasterized(
            g_mem->read32(ctx.r[16] + uint32_t(16)),
            uint32_t(g_mem->read16(fm + uint32_t(1340))),
            uint32_t(g_mem->read16(fm + uint32_t(1342))),
            uint32_t(g_mem->read8(ctx.r[16] + uint32_t(11))),
            uint32_t(g_mem->read8(fm + uint32_t(1236))),
            uint32_t(g_mem->read8(fm + uint32_t(1237))),
            uint32_t(g_mem->read8(ctx.r[16] + uint32_t(12))),
            uint32_t(g_mem->read8(ctx.r[16] + uint32_t(13))));
    }
L_088d0294:;
    ctx.r[17] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[20] + uint32_t(0)))));
L_088d0298:;
    ctx.r[19] = 0x08c90000u;
    ctx.r[20] = ctx.r[20] + uint32_t(1);
    { bool _take = (ctx.r[17] != 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_088d0190; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088d02cc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(112)); ctx.r[31] = 0x088d02e4u; sub_0890de18(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = (ctx.r[2] < uint32_t(64)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088d0444; } }
    if (ctx.r[3] == 0u) { ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_088d0448; }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(108));
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_088d0444; } }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(80));
    ctx.r[3] = ctx.r[6] & 0x0007u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_088d0328; } }
    ctx.r[2] = 0u + uint32_t(4);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[4] = 0u + 0u; if (_take) { goto L_088d0328; } }
    ctx.r[4] = 0u + uint32_t(2);
L_088d0328:;
    ctx.r[3] = ctx.r[6] & 0x0038u;
    ctx.r[2] = 0u + uint32_t(8);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(16); if (_take) { goto L_088d0348; } }
    if (ctx.r[3] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0)); goto L_088d0350; }
    { ctx.r[4] = ctx.r[4] | 0x0020u; goto L_088d034c; }
L_088d0348:;
    ctx.r[4] = ctx.r[4] | 0x0010u;
L_088d034c:;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
L_088d0350:;
    ctx.r[3] = 0x08c00000u;
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(10084));
    ctx.r[2] = (ctx.r[2] & ~0xffu) | ((0u & 0xffu) << 0);
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[16] + uint32_t(48);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(108));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = ctx.r[2] | ctx.r[4];
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(108));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(64));
    g_mem->writef32(ctx.r[2] + uint32_t(16), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(108));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(68));
    g_mem->writef32(ctx.r[2] + uint32_t(20), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(104));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(100));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(96));
    ctx.f[0] = ctx.f[0] * ctx.f[4];
    ctx.f[2] = ctx.f[2] * ctx.f[4];
    ctx.f[3] = ctx.f[3] * ctx.f[4];
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(92));
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { int32_t t = int32_t(ctx.f[2]); ctx.f[2] = u32_to_f32(uint32_t(t)); }
    ctx.f[1] = ctx.f[1] * ctx.f[4];
    { int32_t t = int32_t(ctx.f[3]); ctx.f[3] = u32_to_f32(uint32_t(t)); }
    ctx.r[3] = f32_to_u32(ctx.f[0]);
    ctx.r[4] = f32_to_u32(ctx.f[2]);
    { int32_t t = int32_t(ctx.f[1]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[2] = ctx.r[3] << 24;
    ctx.r[3] = ctx.r[4] << 16;
    ctx.r[4] = f32_to_u32(ctx.f[3]);
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.r[3] = ctx.r[4] << 8;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.r[3] = f32_to_u32(ctx.f[0]);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(108));
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(108));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(112));
    g_mem->write32(ctx.r[3] + uint32_t(28), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(108));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(48));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.r[2] = ctx.r[3] + uint32_t(4);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(108));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(28)); ctx.r[31] = 0x088d0424u; sub_088d0150(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(108));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(-25792));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = 0u + uint32_t(1);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088d22c0(ctx); return; }
L_088d0444:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_088d0448:;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088d0450(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25812));
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_088d04a0; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); goto L_088d0530; }
L_088d0480:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(836));
    g_mem->write32(ctx.r[17] + uint32_t(32), ctx.r[5]);
    ctx.r[3] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[17];
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(36), ctx.r[4]);
    g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[2]);
L_088d04a0:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(32));
    ctx.r[5] = ctx.r[3] + uint32_t(-1);
    ctx.r[2] = ctx.r[5] << 2;
    { bool _take = (ctx.r[3] != 0u); ctx.r[4] = ctx.r[2] + ctx.r[17]; if (_take) { goto L_088d0480; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(28));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_088d0530; } }
    { ctx.r[18] = ctx.r[17] + 0u; ctx.r[31] = 0x088d04c8u; sub_08924260(ctx); }
    { ctx.r[19] = 0u + 0u; goto L_088d04f4; }
L_088d04d0:;
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(432));
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088d04dcu; sub_088d02cc(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(32));
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(836), ctx.r[16]);
    g_mem->write32(ctx.r[17] + uint32_t(32), ctx.r[3]);
L_088d04f4:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(28));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[2] = (ctx.r[19] < ctx.r[2]) ? 1u : 0u;
    ctx.r[18] = ctx.r[18] + uint32_t(4);
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = ctx.r[19] + uint32_t(1); if (_take) { goto L_088d04d0; } }
    g_mem->write32(ctx.r[17] + uint32_t(28), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08924390(ctx); return; }
L_088d0530:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088d0548(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x088d0558u; sub_088cf064(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-25816));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088d0450(ctx); return; }
}

void sub_088d056c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-1120);
    g_mem->write32(ctx.r[29] + uint32_t(1048), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1044), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1040), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(1076), ctx.f[25]);
    ctx.f[25] = ctx.f[13];
    g_mem->writef32(ctx.r[29] + uint32_t(1072), ctx.f[24]);
    ctx.f[24] = ctx.f[12];
    g_mem->writef32(ctx.r[29] + uint32_t(1068), ctx.f[23]);
    ctx.f[23] = ctx.f[14];
    g_mem->writef32(ctx.r[29] + uint32_t(1064), ctx.f[22]);
    ctx.f[22] = ctx.f[15];
    g_mem->writef32(ctx.r[29] + uint32_t(1060), ctx.f[21]);
    ctx.f[21] = ctx.f[16];
    g_mem->writef32(ctx.r[29] + uint32_t(1056), ctx.f[20]);
    ctx.f[20] = ctx.f[17];
    g_mem->write32(ctx.r[29] + uint32_t(1052), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(1100), ctx.r[7]);
    g_mem->write32(ctx.r[29] + uint32_t(1104), ctx.r[8]);
    g_mem->write32(ctx.r[29] + uint32_t(1108), ctx.r[9]);
    g_mem->write32(ctx.r[29] + uint32_t(1112), ctx.r[10]);
    { g_mem->write32(ctx.r[29] + uint32_t(1116), ctx.r[11]); ctx.r[31] = 0x088d05d4u; sub_088cf064(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25796));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[29] + uint32_t(1100); if (_take) { goto L_088d0734; } }
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[29] + uint32_t(4);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088d05f8u; sub_08b50a78(ctx); }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x088d0600u; sub_088cfb60(ctx); }
    ctx.r[3] = ctx.r[17] & 0x0007u;
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_088d0620; } }
    ctx.r[2] = 0u + uint32_t(4);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[5] = 0u + 0u; if (_take) { goto L_088d0620; } }
    ctx.r[5] = 0u + uint32_t(2);
L_088d0620:;
    ctx.r[4] = ctx.r[17] & 0x0038u;
    ctx.r[2] = 0u + uint32_t(8);
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(16); if (_take) { goto L_088d0640; } }
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[16] = 0x08c90000u; if (_take) { goto L_088d0648; } }
    { ctx.r[5] = ctx.r[5] | 0x0020u; goto L_088d0648; }
L_088d0640:;
    ctx.r[5] = ctx.r[5] | 0x0010u;
    ctx.r[16] = 0x08c90000u;
L_088d0648:;
    ctx.r[16] = ctx.r[16] + uint32_t(-25812);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[3] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(10088));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[17] = 0x08c90000u;
    ctx.f[1] = ctx.f[20] * ctx.f[0];
    ctx.r[2] = (ctx.r[2] & ~0xffu) | ((0u & 0xffu) << 0);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.f[2] = ctx.f[21] * ctx.f[0];
    { int32_t t = int32_t(ctx.f[1]); ctx.f[1] = u32_to_f32(uint32_t(t)); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.f[3] = ctx.f[22] * ctx.f[0];
    ctx.f[0] = ctx.f[23] * ctx.f[0];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { int32_t t = int32_t(ctx.f[2]); ctx.f[2] = u32_to_f32(uint32_t(t)); }
    { int32_t t = int32_t(ctx.f[3]); ctx.f[3] = u32_to_f32(uint32_t(t)); }
    ctx.r[2] = ctx.r[2] | ctx.r[5];
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = f32_to_u32(ctx.f[1]);
    { int32_t t = int32_t(ctx.f[0]); ctx.f[4] = u32_to_f32(uint32_t(t)); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25816));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[3] = ctx.r[5] << 24;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.r[5] = f32_to_u32(ctx.f[2]);
    g_mem->writef32(ctx.r[4] + uint32_t(16), ctx.f[0]);
    ctx.r[4] = f32_to_u32(ctx.f[3]);
    ctx.r[2] = ctx.r[5] << 16;
    ctx.r[3] = ctx.r[3] | ctx.r[2];
    ctx.r[2] = ctx.r[4] << 8;
    ctx.r[3] = ctx.r[3] | ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25816));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[4] = f32_to_u32(ctx.f[4]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.r[3] = ctx.r[3] | ctx.r[4];
    g_mem->writef32(ctx.r[5] + uint32_t(20), ctx.f[0]);
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
    g_mem->write32(ctx.r[2] + uint32_t(24), ctx.r[3]);
    ctx.r[2] = ctx.r[29] + uint32_t(4);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(16));
    g_mem->write32(ctx.r[3] + uint32_t(28), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[3] = ctx.r[2] + uint32_t(4);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[25]);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    { g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[24]); ctx.r[31] = 0x088d0710u; sub_088cfb60(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(28)); ctx.r[31] = 0x088d071cu; sub_088d0150(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(-25816));
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(-25792));
    { ctx.r[6] = g_mem->read32(ctx.r[3] + uint32_t(0)); ctx.r[31] = 0x088d0734u; sub_088d22c0(ctx); }
L_088d0734:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(1052));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(1048));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(1044));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(1040));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(1076));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(1072));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(1068));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(1064));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(1060));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(1056));
    { ctx.r[29] = ctx.r[29] + uint32_t(1120); return; }
}

void sub_088d0764(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(-25816));
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = uint32_t(int32_t(int8_t(ctx.r[4] & 0xFFu)));
    ctx.r[4] = ctx.r[19] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(1236)));
    { ctx.r[6] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(1237))); ctx.r[31] = 0x088d0798u; sub_088cecec(ctx); }
    ctx.r[3] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(-25792));
    ctx.r[3] = 0x01000000u;
    ctx.r[17] = ctx.r[2] | ctx.r[3];
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x088d07b0u; sub_0891d2ac(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[16] != 0u); ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(-25816)); if (_take) { goto L_088d08b8; } }
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(1320)); ctx.r[31] = 0x088d07c4u; sub_0892042c(ctx); }
    ctx.r[5] = 0u + uint32_t(2);
    { ctx.r[4] = 0u + uint32_t(28); ctx.r[31] = 0x088d07d0u; sub_0892094c(ctx); }
    ctx.r[4] = 0u + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088d07dcu; sub_0892042c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(-25816));
    ctx.r[6] = ctx.r[19] + 0u;
    ctx.r[7] = ctx.r[17] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088d07f0u; sub_088cffa8(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25784));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(84));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(88));
    if (ctx.r[2] != 0u) { g_mem->write32(ctx.r[16] + uint32_t(24), 0u); goto L_088d0810; }
    { g_mem->write32(ctx.r[16] + uint32_t(16), 0u); goto L_088d08c0; }
L_088d0810:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(-25816));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(1316)); ctx.r[31] = 0x088d081cu; sub_0892042c(ctx); }
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(13)));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(12)));
    ctx.r[5] = 0u + uint32_t(5);
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[4])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    { ctx.r[4] = ctx.lo; ctx.r[31] = 0x088d0834u; sub_0892094c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[2]);
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088d0840u; sub_0892042c(ctx); }
    ctx.r[7] = 0u + 0u;
    { ctx.r[6] = 0u + 0u; goto L_088d0894; }
L_088d084c:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[2] = ctx.r[4] + ctx.r[2];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[6])) * int64_t(int32_t(ctx.r[5])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[3] = ctx.r[3] + ctx.r[7];
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    ctx.r[7] = ctx.r[7] + uint32_t(1);
    ctx.r[2] = ctx.lo;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(0)));
    g_mem->write8(ctx.r[3] + uint32_t(0), uint8_t(ctx.r[2]));
    ctx.r[2] = 0x08c90000u;
L_088d0878:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25784));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(84));
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(80));
    ctx.r[2] = (int32_t(ctx.r[4]) < int32_t(ctx.r[5])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(88)); goto L_088d084c; }
    ctx.r[6] = ctx.r[6] + uint32_t(1);
L_088d0894:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25784));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(84));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(76));
    ctx.r[2] = (int32_t(ctx.r[6]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_088d08c0; } }
    { ctx.r[2] = 0x08c90000u; goto L_088d0878; }
L_088d08b8:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(1328));
    g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[2]);
L_088d08c0:;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088d08e0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = ctx.r[4] + uint32_t(1344);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[3] = 0u + uint32_t(5);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[4] + uint32_t(1336), 0u);
L_088d0904:;
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = ctx.r[2] + uint32_t(16); if (_take) { goto L_088d0904; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10092));
    g_mem->write32(ctx.r[16] + uint32_t(20), 0u);
    ctx.r[17] = ctx.r[16] + 0u;
    ctx.r[18] = 0u + 0u;
    g_mem->writef32(ctx.r[16] + uint32_t(16), ctx.f[0]);
    g_mem->write32(ctx.r[16] + uint32_t(0), 0u);
    g_mem->write16(ctx.r[16] + uint32_t(4), uint16_t(0u));
    g_mem->write16(ctx.r[16] + uint32_t(6), uint16_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(1244), 0u);
L_088d0948:;
    { ctx.r[4] = 0u + uint32_t(128); ctx.r[31] = 0x088d0950u; sub_089209e8(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(1248), ctx.r[2]);
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[2] = 0u + uint32_t(16);
    { bool _take = (ctx.r[18] != ctx.r[2]); ctx.r[17] = ctx.r[17] + uint32_t(4); if (_take) { goto L_088d0948; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10096));
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(12), ctx.f[0]);
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(32), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(1312), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088cef5c(ctx); return; }
}

void sub_088d09a0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-320);
    g_mem->write32(ctx.r[29] + uint32_t(292), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(5);
    g_mem->write32(ctx.r[29] + uint32_t(304), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(308), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(300), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(296), ctx.r[18]);
    { g_mem->write32(ctx.r[29] + uint32_t(288), ctx.r[16]); ctx.r[31] = 0x088d09ccu; sub_08b55010(ctx); }
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088d09ec; } }
    { ctx.r[4] = 0u + uint32_t(5); ctx.r[31] = 0x088d09dcu; sub_08b5509c(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088d09e4u; sub_0889242c(ctx); }
    { ctx.r[18] = ctx.r[17] + uint32_t(-9); goto L_088d09f8; }
L_088d09ec:;
    { ctx.r[4] = 0u + uint32_t(5); ctx.r[31] = 0x088d09f4u; sub_08b564cc(ctx); }
    ctx.r[18] = ctx.r[17] + uint32_t(-9);
L_088d09f8:;
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[17] = 0u + 0u;
    { ctx.r[19] = ctx.r[29] + 0u; goto L_088d0a1c; }
L_088d0a08:;
    { ctx.r[4] = ctx.r[17] + uint32_t(9); ctx.r[31] = 0x088d0a10u; sub_08b5506c(ctx); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    g_mem->writef32(ctx.r[19] + uint32_t(-4), ctx.f[0]);
L_088d0a1c:;
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[18])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[19] = ctx.r[19] + uint32_t(4); if (_take) { goto L_088d0a34; } }
    ctx.r[2] = (ctx.r[17] < uint32_t(5)) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_088d0a08; } }
L_088d0a34:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088d0a3cu; sub_0890de18(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[2] = (ctx.r[18] < uint32_t(5)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0x08bd0000u; if (_take) { goto L_088d0ad8; } }
    ctx.r[2] = ctx.r[18] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(18852);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[29] + uint32_t(20); switch (_tgt) { case 0x088d0a64u: goto L_088d0a64; case 0x088d0a78u: goto L_088d0a78; case 0x088d0a8cu: goto L_088d0a8c; case 0x088d0aa4u: goto L_088d0aa4; case 0x088d0ac0u: goto L_088d0ac0; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_088d0a64:;
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[6] = ctx.r[6] + uint32_t(1); ctx.r[31] = 0x088d0a70u; sub_08b4b7bc(ctx); }
    { /* nop */ goto L_088d0ad8; }
L_088d0a78:;
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088d0a84u; sub_08b4a418(ctx); }
    { /* nop */ goto L_088d0ad8; }
L_088d0a8c:;
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(4));
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088d0a9cu; sub_08b4a418(ctx); }
    { /* nop */ goto L_088d0ad8; }
L_088d0aa4:;
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[8] = g_mem->read32(ctx.r[29] + uint32_t(8));
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088d0ab8u; sub_08b4a418(ctx); }
    { /* nop */ goto L_088d0ad8; }
L_088d0ac0:;
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[8] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[9] = g_mem->read32(ctx.r[29] + uint32_t(12));
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088d0ad8u; sub_08b4a418(ctx); }
L_088d0ad8:;
    { ctx.r[4] = 0u + uint32_t(8); ctx.r[31] = 0x088d0ae0u; sub_08b5509c(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088d0ae8u; sub_088cfb60(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088d0af0u; sub_08b5506c(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088d0af8u; sub_08b5506c(ctx); }
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x088d0b00u; sub_08b5506c(ctx); }
    { ctx.r[4] = 0u + uint32_t(3); ctx.r[31] = 0x088d0b08u; sub_08b5506c(ctx); }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x088d0b10u; sub_08b5506c(ctx); }
    { ctx.r[4] = 0u + uint32_t(6); ctx.r[31] = 0x088d0b18u; sub_08b5509c(ctx); }
    { ctx.r[4] = 0u + uint32_t(7); ctx.r[31] = 0x088d0b20u; sub_08b5509c(ctx); }
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x088d0b28u; sub_08b550b4(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(308));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(304));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(300));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(296));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(292));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(288));
    { ctx.r[29] = ctx.r[29] + uint32_t(320); return; }
}

void sub_088d0b48(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-96);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[25]);
    ctx.f[25] = ctx.f[15];
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[24]);
    ctx.f[24] = ctx.f[14];
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[23]);
    ctx.f[23] = ctx.f[17];
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[22]);
    ctx.f[22] = ctx.f[16];
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    ctx.f[21] = ctx.f[13];
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[8]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[6]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[7]);
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[9]);
    g_mem->write32(ctx.r[29] + uint32_t(88), ctx.r[10]);
    { g_mem->write32(ctx.r[29] + uint32_t(92), ctx.r[11]); ctx.r[31] = 0x088d0bacu; sub_088cf064(ctx); }
    ctx.r[8] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(-25816));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + uint32_t(-1); if (_take) { goto L_088d0c64; } }
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[7] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    ctx.r[2] = (ctx.r[2] < uint32_t(100)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_088d0c64; } }
    g_mem->write32(ctx.r[3] + uint32_t(24), ctx.r[4]);
    ctx.r[6] = g_mem->read32(ctx.r[8] + uint32_t(-25816));
    ctx.r[16] = g_mem->read32(ctx.r[7] + uint32_t(36));
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(28));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[3] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[6];
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[6] + uint32_t(28), ctx.r[2]);
    g_mem->write32(ctx.r[3] + uint32_t(436), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(-25816));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    g_mem->writef32(ctx.r[16] + uint32_t(64), ctx.f[0]);
    { g_mem->writef32(ctx.r[16] + uint32_t(68), ctx.f[1]); ctx.r[31] = 0x088d0c18u; sub_088ce7cc(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10100));
    g_mem->writef32(ctx.r[16] + uint32_t(48), ctx.f[20]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = ctx.r[29] + uint32_t(72);
    g_mem->writef32(ctx.r[16] + uint32_t(52), ctx.f[21]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    g_mem->writef32(ctx.r[16] + uint32_t(60), ctx.f[0]);
    ctx.r[6] = ctx.r[3] + 0u;
    g_mem->writef32(ctx.r[16] + uint32_t(92), ctx.f[24]);
    g_mem->writef32(ctx.r[16] + uint32_t(96), ctx.f[25]);
    g_mem->writef32(ctx.r[16] + uint32_t(100), ctx.f[22]);
    g_mem->writef32(ctx.r[16] + uint32_t(104), ctx.f[23]);
    g_mem->write32(ctx.r[16] + uint32_t(56), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25796));
    g_mem->write32(ctx.r[16] + uint32_t(108), ctx.r[2]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[3]); ctx.r[31] = 0x088d0c64u; sub_088ce700(ctx); }
L_088d0c64:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(96); return; }
}

void sub_088d0c90(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-1280);
    ctx.r[2] = ctx.r[29] + uint32_t(1252);
    g_mem->write32(ctx.r[29] + uint32_t(1196), ctx.r[19]);
    ctx.r[19] = ctx.r[29] + uint32_t(160);
    g_mem->write32(ctx.r[29] + uint32_t(1192), ctx.r[18]);
    ctx.r[18] = ctx.r[29] + uint32_t(96);
    g_mem->writef32(ctx.r[29] + uint32_t(1224), ctx.f[22]);
    ctx.f[22] = ctx.f[13];
    g_mem->writef32(ctx.r[29] + uint32_t(1220), ctx.f[21]);
    ctx.f[21] = ctx.f[12];
    g_mem->writef32(ctx.r[29] + uint32_t(1216), ctx.f[20]);
    ctx.f[20] = ctx.f[14];
    g_mem->write32(ctx.r[29] + uint32_t(1252), ctx.r[5]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[19] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1256), ctx.r[6]);
    ctx.r[6] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1200), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(1272), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(1276), ctx.r[11]);
    g_mem->write32(ctx.r[29] + uint32_t(1260), ctx.r[7]);
    g_mem->write32(ctx.r[29] + uint32_t(1264), ctx.r[8]);
    g_mem->write32(ctx.r[29] + uint32_t(1268), ctx.r[9]);
    g_mem->write32(ctx.r[29] + uint32_t(1188), ctx.r[17]);
    ctx.r[17] = ctx.r[29] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(1184), ctx.r[16]);
    ctx.r[16] = ctx.r[29] + uint32_t(32);
    g_mem->writef32(ctx.r[29] + uint32_t(1232), ctx.f[24]);
    ctx.f[24] = ctx.f[16];
    g_mem->writef32(ctx.r[29] + uint32_t(1228), ctx.f[23]);
    ctx.f[23] = ctx.f[15];
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088d0d14u; sub_08b50a78(ctx); }
    ctx.r[4] = 0u + uint32_t(2982);
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x088d0d20u; sub_0890c174(ctx); }
    ctx.r[4] = 0u + uint32_t(2983);
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088d0d2cu; sub_0890c174(ctx); }
    ctx.r[4] = 0u + uint32_t(2978);
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x088d0d38u; sub_0890b8a8(ctx); }
    ctx.f[12] = ctx.f[21];
    ctx.f[13] = ctx.f[22];
    ctx.f[14] = ctx.f[20];
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[7] = ctx.r[29] + uint32_t(4);
    ctx.r[8] = ctx.r[29] + uint32_t(8);
    { ctx.r[9] = ctx.r[29] + uint32_t(12); ctx.r[31] = 0x088d0d60u; sub_0890bbac(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(10104));
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.fcr31 = (ctx.f[1] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_088d0e0c; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10108));
    ctx.fcr31 = (ctx.f[12] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[13] = g_mem->readf32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_088d0e0c; } }
    ctx.fcr31 = (ctx.f[1] < ctx.f[13]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_088d0e0c; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10112));
    ctx.fcr31 = (ctx.f[13] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_088d0e0c; } }
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10116));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c90000u; if (_take) { goto L_088d0e0c; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25816));
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(16));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[4] = 0u + uint32_t(2); if (_take) { goto L_088d0e0c; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[14] = g_mem->readf32(ctx.r[2] + uint32_t(10120));
    ctx.f[12] = ctx.f[12] + ctx.f[23];
    ctx.r[2] = 0x08c00000u;
    ctx.f[13] = ctx.f[13] + ctx.f[24];
    ctx.f[15] = ctx.f[14];
    ctx.f[16] = ctx.f[14];
    { ctx.f[17] = g_mem->readf32(ctx.r[2] + uint32_t(10124)); ctx.r[31] = 0x088d0e0cu; sub_088d0b48(ctx); }
L_088d0e0c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(1200));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(1196));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(1192));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(1188));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(1184));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(1232));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(1228));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(1224));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(1220));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(1216));
    { ctx.r[29] = ctx.r[29] + uint32_t(1280); return; }
}

void sub_088d0e3c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    ctx.f[21] = u32_to_f32(0u);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    ctx.f[20] = ctx.f[21];
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); ctx.r[31] = 0x088d0e74u; sub_088cf064(ctx); }
    { ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(0))))); goto L_088d0f64; }
L_088d0e7c:;
    ctx.r[17] = ctx.r[3] + 0u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[18] = ctx.r[16] + uint32_t(1); if (_take) { goto L_088d0e94; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(1)))));
    ctx.r[18] = ctx.r[16] + uint32_t(2);
    ctx.r[17] = ctx.r[2] | 0x8000u;
L_088d0e94:;
    ctx.r[2] = ctx.r[17] + uint32_t(-1);
    ctx.r[2] = (ctx.r[2] < uint32_t(4)) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x08c90000u; if (_take) { goto L_088d0eb8; } }
    ctx.r[2] = ctx.r[17] + uint32_t(-16);
    ctx.r[2] = (ctx.r[2] < uint32_t(14)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[19] = 0x08c90000u; if (_take) { goto L_088d0ed0; } }
    ctx.r[2] = 0x08c90000u;
L_088d0eb8:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-25812));
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x088d0ec4u; sub_08924a70(ctx); }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25816)); goto L_088d0f18; }
L_088d0ed0:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(-25816));
    if (ctx.r[2] == 0u) { ctx.r[2] = 0x08c90000u; goto L_088d0ee8; }
    ctx.r[21] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(1237)));
    ctx.r[20] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(1236)));
    ctx.r[2] = 0x08c90000u;
L_088d0ee8:;
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(-25792));
    ctx.r[6] = ctx.r[21] + 0u;
    ctx.r[4] = uint32_t(int32_t(int8_t(ctx.r[17] & 0xFFu)));
    { ctx.r[5] = ctx.r[20] + 0u; ctx.r[31] = 0x088d0efcu; sub_088cecec(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088d0f08u; sub_0891d2ac(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(8)));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(-25816));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
L_088d0f18:;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.r[2] = 0u + uint32_t(92);
    ctx.r[16] = ctx.r[18] + 0u;
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    { bool _take = (ctx.r[17] != ctx.r[2]); ctx.f[20] = ctx.f[20] + ctx.f[0]; if (_take) { goto L_088d0f40; } }
    ctx.r[17] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[18] + uint32_t(0)))));
    ctx.r[2] = 0u + uint32_t(110);
    { bool _take = (ctx.r[17] == ctx.r[2]); ctx.r[16] = ctx.r[18] + uint32_t(1); if (_take) { goto L_088d0f4c; } }
L_088d0f40:;
    ctx.r[2] = 0u + uint32_t(10);
    if (ctx.r[17] != ctx.r[2]) { ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(0))))); goto L_088d0f64; }
L_088d0f4c:;
    ctx.fcr31 = (ctx.f[20] < ctx.f[21]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[21] = ctx.f[20]; goto L_088d0f5c; }
L_088d0f5c:;
    ctx.f[20] = u32_to_f32(0u);
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(0)))));
L_088d0f64:;
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = 0u + uint32_t(128); if (_take) { goto L_088d0e7c; } }
    ctx.fcr31 = (ctx.f[20] < ctx.f[21]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[21] = ctx.f[20]; goto L_088d0f7c; }
L_088d0f7c:;
    ctx.f[0] = ctx.f[21];
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_088d0fac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); ctx.r[31] = 0x088d0fe8u; sub_088cf064(ctx); }
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-25816));
    g_mem->write32(ctx.r[2] + uint32_t(1244), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-25816));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(1248));
    ctx.r[18] = ctx.r[2] + uint32_t(1248);
    { g_mem->write8(ctx.r[3] + uint32_t(0), uint8_t(0u)); goto L_088d1160; }
L_088d1008:;
    { bool _take = (ctx.r[17] != ctx.r[2]); ctx.r[22] = ctx.r[16] + uint32_t(1); if (_take) { goto L_088d1020; } }
    ctx.r[17] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(1)))));
    ctx.r[2] = 0u + uint32_t(110);
    { bool _take = (ctx.r[17] == ctx.r[2]); ctx.r[22] = ctx.r[16] + uint32_t(2); if (_take) { goto L_088d102c; } }
L_088d1020:;
    ctx.r[2] = 0u + uint32_t(10);
    { bool _take = (ctx.r[17] != ctx.r[2]); ctx.r[19] = 0x08c90000u; if (_take) { goto L_088d1064; } }
L_088d102c:;
    ctx.r[4] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(-25816));
    ctx.r[20] = 0u + 0u;
    ctx.r[21] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(1244));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(1244), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(-25816));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(1244));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { g_mem->write8(ctx.r[2] + uint32_t(0), uint8_t(0u)); goto L_088d1148; }
L_088d1064:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(-25816));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(1244));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + ctx.r[20];
    g_mem->write8(ctx.r[2] + uint32_t(0), uint8_t(ctx.r[17]));
    ctx.r[20] = ctx.r[20] + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(-25816));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(1244));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + ctx.r[20];
    g_mem->write8(ctx.r[2] + uint32_t(0), uint8_t(0u));
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(-25816));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(1244));
    ctx.f[12] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x088d10bcu; sub_088d0e3c(ctx); }
    ctx.fcr31 = (ctx.f[0] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0u + uint32_t(32); if (_take) { goto L_088d10dc; } }
    if (ctx.r[17] == ctx.r[2]) { ctx.r[21] = ctx.r[20] + 0u; goto L_088d1148; }
    { ctx.r[2] = 0x08c90000u; goto L_088d114c; }
L_088d10dc:;
    { bool _take = (int32_t(ctx.r[21]) <= 0); ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(-25816)); if (_take) { goto L_088d1148; } }
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(1244));
    ctx.r[2] = ctx.r[16] << 2;
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.r[16] = ctx.r[16] << 2;
    ctx.r[16] = ctx.r[18] + ctx.r[16];
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { ctx.r[5] = ctx.r[5] + ctx.r[21]; ctx.r[31] = 0x088d110cu; sub_08b4aaa8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(-25816));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(1244));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + ctx.r[21];
    g_mem->write8(ctx.r[2] + uint32_t(0), uint8_t(0u));
    ctx.r[21] = 0u + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0)); ctx.r[31] = 0x088d1134u; sub_0890de18(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(-25816));
    ctx.r[20] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(1244));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(1244), ctx.r[2]);
L_088d1148:;
    ctx.r[2] = 0x08c90000u;
L_088d114c:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25816));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(1244));
    ctx.r[2] = (ctx.r[2] < uint32_t(16)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[22] + 0u; if (_take) { goto L_088d1188; } }
L_088d1160:;
    ctx.r[17] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(0)))));
    { bool _take = (ctx.r[17] != 0u); ctx.r[2] = 0u + uint32_t(92); if (_take) { goto L_088d1008; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-25816));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(1244));
    ctx.r[2] = (ctx.r[3] < uint32_t(16)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[3] + uint32_t(1); if (_take) { goto L_088d1188; } }
    g_mem->write32(ctx.r[4] + uint32_t(1244), ctx.r[2]);
L_088d1188:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_088d11b4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-1136);
    g_mem->write32(ctx.r[29] + uint32_t(1064), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(1120), ctx.r[8]);
    g_mem->write32(ctx.r[29] + uint32_t(1124), ctx.r[9]);
    g_mem->write32(ctx.r[29] + uint32_t(1128), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(1132), ctx.r[11]);
    g_mem->write32(ctx.r[29] + uint32_t(1060), ctx.r[21]);
    ctx.r[21] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1056), ctx.r[20]);
    ctx.r[20] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1052), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1048), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(1044), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1040), ctx.r[16]);
    ctx.r[16] = ctx.r[29] + uint32_t(16);
    g_mem->writef32(ctx.r[29] + uint32_t(1108), ctx.f[29]);
    g_mem->writef32(ctx.r[29] + uint32_t(1104), ctx.f[28]);
    g_mem->writef32(ctx.r[29] + uint32_t(1100), ctx.f[27]);
    ctx.f[27] = ctx.f[16];
    g_mem->writef32(ctx.r[29] + uint32_t(1096), ctx.f[26]);
    ctx.f[26] = ctx.f[17];
    g_mem->writef32(ctx.r[29] + uint32_t(1092), ctx.f[25]);
    ctx.f[25] = ctx.f[18];
    g_mem->writef32(ctx.r[29] + uint32_t(1088), ctx.f[24]);
    ctx.f[24] = ctx.f[19];
    g_mem->writef32(ctx.r[29] + uint32_t(1084), ctx.f[23]);
    ctx.f[23] = ctx.f[14];
    g_mem->writef32(ctx.r[29] + uint32_t(1080), ctx.f[22]);
    ctx.f[22] = ctx.f[13];
    g_mem->writef32(ctx.r[29] + uint32_t(1076), ctx.f[21]);
    ctx.f[21] = ctx.f[15];
    g_mem->writef32(ctx.r[29] + uint32_t(1072), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    ctx.f[29] = g_mem->readf32(ctx.r[29] + uint32_t(1136));
    { ctx.f[28] = g_mem->readf32(ctx.r[29] + uint32_t(1140)); ctx.r[31] = 0x088d124cu; sub_088cf064(ctx); }
    ctx.r[2] = ctx.r[29] + uint32_t(1128);
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088d1264u; sub_08b50a78(ctx); }
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x088d126cu; sub_088cfb60(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088d1274u; sub_088d0150(ctx); }
    ctx.f[12] = ctx.f[21];
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[17] = 0u + 0u; ctx.r[31] = 0x088d1284u; sub_088d0fac(ctx); }
    ctx.f[12] = ctx.f[20];
    ctx.f[13] = ctx.f[22];
    ctx.f[14] = ctx.f[21];
    ctx.f[15] = ctx.f[23];
    ctx.r[4] = ctx.r[29] + uint32_t(8);
    ctx.r[5] = ctx.r[29] + uint32_t(4);
    ctx.r[6] = ctx.r[29] + uint32_t(12);
    ctx.r[7] = ctx.r[21] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(12), 0u); ctx.r[31] = 0x088d12b4u; sub_088cf998(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25816));
    { ctx.r[18] = g_mem->read32(ctx.r[2] + uint32_t(1244)); goto L_088d1378; }
L_088d12c4:;
    ctx.f[2] = u32_to_f32(ctx.r[18]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[2])));
    ctx.f[0] = ctx.f[29] * ctx.f[0];
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    ctx.fcr31 = (ctx.f[0] <= ctx.f[28]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[17] = ctx.r[17] + ctx.r[19]; goto L_088d1378; }
    ctx.r[2] = ctx.r[17] + uint32_t(2);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[29] * ctx.f[0];
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    ctx.fcr31 = (ctx.f[28] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[17] = ctx.r[17] + ctx.r[19]; goto L_088d1378; }
    { ctx.r[16] = 0u + 0u; goto L_088d1344; }
L_088d1314:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25816));
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[13] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.r[2] = ctx.r[6] + ctx.r[2];
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(1248));
    { ctx.r[16] = ctx.r[16] + uint32_t(1); ctx.r[31] = 0x088d1334u; sub_088d056c(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
L_088d1344:;
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[19])) ? 1u : 0u;
    ctx.f[14] = ctx.f[27];
    ctx.f[15] = ctx.f[26];
    ctx.f[16] = ctx.f[25];
    ctx.f[17] = ctx.f[24];
    ctx.r[4] = ctx.r[21] + 0u;
    ctx.r[5] = ctx.r[20] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[18] - ctx.r[17]; if (_take) { goto L_088d1374; } }
    ctx.r[2] = ctx.r[16] + ctx.r[17];
    { bool _take = (ctx.r[16] != ctx.r[3]); ctx.r[6] = ctx.r[2] << 2; if (_take) { goto L_088d1314; } }
L_088d1374:;
    ctx.r[17] = ctx.r[17] + ctx.r[19];
L_088d1378:;
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[18])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.f[1] = u32_to_f32(ctx.r[17]); if (_take) { goto L_088d12c4; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(1064));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(1060));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(1056));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(1052));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(1048));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(1044));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(1040));
    ctx.f[29] = g_mem->readf32(ctx.r[29] + uint32_t(1108));
    ctx.f[28] = g_mem->readf32(ctx.r[29] + uint32_t(1104));
    ctx.f[27] = g_mem->readf32(ctx.r[29] + uint32_t(1100));
    ctx.f[26] = g_mem->readf32(ctx.r[29] + uint32_t(1096));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(1092));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(1088));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(1084));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(1080));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(1076));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(1072));
    { ctx.r[29] = ctx.r[29] + uint32_t(1136); return; }
}

void sub_088d13d0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-1136);
    g_mem->write32(ctx.r[29] + uint32_t(1116), ctx.r[7]);
    g_mem->write32(ctx.r[29] + uint32_t(1056), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(1120), ctx.r[8]);
    g_mem->write32(ctx.r[29] + uint32_t(1124), ctx.r[9]);
    g_mem->write32(ctx.r[29] + uint32_t(1128), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(1132), ctx.r[11]);
    g_mem->write32(ctx.r[29] + uint32_t(1052), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1048), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1044), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1040), ctx.r[16]);
    ctx.r[16] = ctx.r[29] + uint32_t(16);
    g_mem->writef32(ctx.r[29] + uint32_t(1100), ctx.f[27]);
    ctx.f[27] = ctx.f[16];
    g_mem->writef32(ctx.r[29] + uint32_t(1096), ctx.f[26]);
    ctx.f[26] = ctx.f[17];
    g_mem->writef32(ctx.r[29] + uint32_t(1092), ctx.f[25]);
    ctx.f[25] = ctx.f[18];
    g_mem->writef32(ctx.r[29] + uint32_t(1088), ctx.f[24]);
    ctx.f[24] = ctx.f[19];
    g_mem->writef32(ctx.r[29] + uint32_t(1084), ctx.f[23]);
    ctx.f[23] = ctx.f[14];
    g_mem->writef32(ctx.r[29] + uint32_t(1080), ctx.f[22]);
    ctx.f[22] = ctx.f[13];
    g_mem->writef32(ctx.r[29] + uint32_t(1076), ctx.f[21]);
    ctx.f[21] = ctx.f[15];
    g_mem->writef32(ctx.r[29] + uint32_t(1072), ctx.f[20]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x088d1450u; sub_088cf064(ctx); }
    ctx.r[2] = ctx.r[29] + uint32_t(1116);
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088d1468u; sub_08b50a78(ctx); }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x088d1470u; sub_088cfb60(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088d1478u; sub_088d0150(ctx); }
    ctx.f[12] = ctx.f[21];
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[16] = 0u + 0u; ctx.r[31] = 0x088d1488u; sub_088d0fac(ctx); }
    ctx.f[12] = ctx.f[20];
    ctx.f[13] = ctx.f[22];
    ctx.f[14] = ctx.f[21];
    ctx.f[15] = ctx.f[23];
    ctx.r[4] = ctx.r[29] + uint32_t(8);
    ctx.r[5] = ctx.r[29] + uint32_t(4);
    ctx.r[6] = ctx.r[29] + uint32_t(12);
    ctx.r[7] = ctx.r[19] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(12), 0u); ctx.r[31] = 0x088d14b8u; sub_088cf998(ctx); }
    { ctx.r[2] = 0x08c90000u; goto L_088d14e4; }
L_088d14c0:;
    ctx.r[6] = g_mem->read32(ctx.r[3] + uint32_t(1248));
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    { ctx.f[13] = g_mem->readf32(ctx.r[29] + uint32_t(4)); ctx.r[31] = 0x088d14d0u; sub_088d056c(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    ctx.r[2] = 0x08c90000u;
L_088d14e4:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25816));
    ctx.r[3] = ctx.r[16] << 2;
    ctx.f[14] = ctx.f[27];
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(1244));
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.f[15] = ctx.f[26];
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[6])) ? 1u : 0u;
    ctx.f[16] = ctx.f[25];
    ctx.f[17] = ctx.f[24];
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(1); if (_take) { goto L_088d14c0; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(1056));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(1052));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(1048));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(1044));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(1040));
    ctx.f[27] = g_mem->readf32(ctx.r[29] + uint32_t(1100));
    ctx.f[26] = g_mem->readf32(ctx.r[29] + uint32_t(1096));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(1092));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(1088));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(1084));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(1080));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(1076));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(1072));
    ctx.r[2] = ctx.r[6] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(1136); return; }
}

void sub_088d1558(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-1136);
    g_mem->write32(ctx.r[29] + uint32_t(1116), ctx.r[7]);
    g_mem->write32(ctx.r[29] + uint32_t(1056), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(1120), ctx.r[8]);
    g_mem->write32(ctx.r[29] + uint32_t(1124), ctx.r[9]);
    g_mem->write32(ctx.r[29] + uint32_t(1128), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(1132), ctx.r[11]);
    g_mem->write32(ctx.r[29] + uint32_t(1052), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1048), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1044), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1040), ctx.r[16]);
    ctx.r[16] = ctx.r[29] + uint32_t(16);
    g_mem->writef32(ctx.r[29] + uint32_t(1100), ctx.f[27]);
    ctx.f[27] = ctx.f[16];
    g_mem->writef32(ctx.r[29] + uint32_t(1096), ctx.f[26]);
    ctx.f[26] = ctx.f[17];
    g_mem->writef32(ctx.r[29] + uint32_t(1092), ctx.f[25]);
    ctx.f[25] = ctx.f[18];
    g_mem->writef32(ctx.r[29] + uint32_t(1088), ctx.f[24]);
    ctx.f[24] = ctx.f[19];
    g_mem->writef32(ctx.r[29] + uint32_t(1084), ctx.f[23]);
    ctx.f[23] = ctx.f[14];
    g_mem->writef32(ctx.r[29] + uint32_t(1080), ctx.f[22]);
    ctx.f[22] = ctx.f[13];
    g_mem->writef32(ctx.r[29] + uint32_t(1076), ctx.f[21]);
    ctx.f[21] = ctx.f[15];
    g_mem->writef32(ctx.r[29] + uint32_t(1072), ctx.f[20]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x088d15d8u; sub_088cf064(ctx); }
    ctx.r[2] = ctx.r[29] + uint32_t(1116);
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088d15f0u; sub_08b50a78(ctx); }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x088d15f8u; sub_088cfb60(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088d1600u; sub_088d0150(ctx); }
    ctx.f[12] = ctx.f[21];
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[16] = 0u + 0u; ctx.r[31] = 0x088d1610u; sub_088d0fac(ctx); }
    ctx.f[12] = ctx.f[20];
    ctx.f[13] = ctx.f[22];
    ctx.f[14] = ctx.f[21];
    ctx.f[15] = ctx.f[23];
    ctx.r[4] = ctx.r[29] + uint32_t(8);
    ctx.r[5] = ctx.r[29] + uint32_t(4);
    ctx.r[6] = ctx.r[29] + uint32_t(12);
    ctx.r[7] = ctx.r[19] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(12), 0u); ctx.r[31] = 0x088d1640u; sub_088cf998(ctx); }
    { ctx.r[2] = 0x08c90000u; goto L_088d166c; }
L_088d1648:;
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(1248));
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    { ctx.f[13] = g_mem->readf32(ctx.r[29] + uint32_t(4)); ctx.r[31] = 0x088d1658u; sub_088d0b48(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    ctx.r[2] = 0x08c90000u;
L_088d166c:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25816));
    ctx.r[3] = ctx.r[16] << 2;
    ctx.f[14] = ctx.f[27];
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(1244));
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.f[15] = ctx.f[26];
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[5])) ? 1u : 0u;
    ctx.f[16] = ctx.f[25];
    ctx.f[17] = ctx.f[24];
    ctx.r[4] = ctx.r[19] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(1); if (_take) { goto L_088d1648; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(1056));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(1052));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(1048));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(1044));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(1040));
    ctx.f[27] = g_mem->readf32(ctx.r[29] + uint32_t(1100));
    ctx.f[26] = g_mem->readf32(ctx.r[29] + uint32_t(1096));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(1092));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(1088));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(1084));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(1080));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(1076));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(1072));
    ctx.r[2] = ctx.r[5] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(1136); return; }
}

void sub_088d16dc(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] << 4;
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[5] = ctx.r[5] + ctx.r[2];
    ctx.r[5] = ctx.r[5] + ctx.r[4];
    { int32_t t = int32_t(ctx.f[12]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    g_mem->write32(ctx.r[5] + uint32_t(272), ctx.r[6]);
    ctx.r[2] = 0x08c00000u;
    { int32_t t = int32_t(ctx.f[13]); ctx.f[1] = u32_to_f32(uint32_t(t)); }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(260));
    ctx.r[6] = f32_to_u32(ctx.f[0]);
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(10128));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(6)));
    ctx.r[2] = ctx.r[6] << 10;
    { int32_t t = int32_t(ctx.f[15]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { int32_t d = int32_t(ctx.r[3]); if (d) { ctx.lo = uint32_t(int32_t(ctx.r[2]) / d); ctx.hi = uint32_t(int32_t(ctx.r[2]) % d); } }
    ctx.r[6] = f32_to_u32(ctx.f[1]);
    { int32_t t = int32_t(ctx.f[14]); ctx.f[2] = u32_to_f32(uint32_t(t)); }
    ctx.r[8] = f32_to_u32(ctx.f[0]);
    ctx.r[3] = ctx.r[6] << 10;
    ctx.r[7] = f32_to_u32(ctx.f[2]);
    ctx.r[6] = ctx.r[7] << 10;
    ctx.r[7] = ctx.r[8] << 10;
    ctx.r[2] = ctx.lo;
    ctx.f[1] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    g_mem->writef32(ctx.r[5] + uint32_t(276), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(260));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(6)));
    { int32_t d = int32_t(ctx.r[2]); if (d) { ctx.lo = uint32_t(int32_t(ctx.r[3]) / d); ctx.hi = uint32_t(int32_t(ctx.r[3]) % d); } }
    ctx.r[3] = ctx.lo;
    ctx.f[1] = u32_to_f32(ctx.r[3]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    g_mem->writef32(ctx.r[5] + uint32_t(284), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(260));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(8)));
    { int32_t d = int32_t(ctx.r[2]); if (d) { ctx.lo = uint32_t(int32_t(ctx.r[6]) / d); ctx.hi = uint32_t(int32_t(ctx.r[6]) % d); } }
    ctx.r[6] = ctx.lo;
    ctx.f[1] = u32_to_f32(ctx.r[6]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    g_mem->writef32(ctx.r[5] + uint32_t(280), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(260));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(8)));
    { int32_t d = int32_t(ctx.r[2]); if (d) { ctx.lo = uint32_t(int32_t(ctx.r[7]) / d); ctx.hi = uint32_t(int32_t(ctx.r[7]) % d); } }
    ctx.r[7] = ctx.lo;
    ctx.f[1] = u32_to_f32(ctx.r[7]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    { g_mem->writef32(ctx.r[5] + uint32_t(288), ctx.f[0]); return; }
}

void sub_088d17ac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(256)); ctx.r[31] = 0x088d17d4u; sub_08892254(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(260), ctx.r[2]);
L_088d17d8:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10132));
    ctx.f[13] = g_mem->readf32(ctx.r[16] + uint32_t(284));
    ctx.f[15] = g_mem->readf32(ctx.r[16] + uint32_t(288));
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(272));
    ctx.f[13] = ctx.f[13] + ctx.f[0];
    ctx.f[15] = ctx.f[15] + ctx.f[0];
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(276));
    ctx.f[14] = g_mem->readf32(ctx.r[16] + uint32_t(280));
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088d1808u; sub_088d16dc(ctx); }
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[2] = 0u + uint32_t(320);
    { bool _take = (ctx.r[18] != ctx.r[2]); ctx.r[16] = ctx.r[16] + uint32_t(20); if (_take) { goto L_088d17d8; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088d1830(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088d1838(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    { ctx.r[17] = ctx.r[4] + 0u; ctx.r[31] = 0x088d1854u; sub_08b4aaa8(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088d1860u; sub_0890dfb4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[17] + uint32_t(272);
    g_mem->write32(ctx.r[17] + uint32_t(260), 0u);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(6400);
    g_mem->write32(ctx.r[17] + uint32_t(256), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(264), 0u);
    { g_mem->write32(ctx.r[17] + uint32_t(268), 0u); ctx.r[31] = 0x088d1884u; sub_08b47578(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088d1898(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-576);
    g_mem->write32(ctx.r[29] + uint32_t(552), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    ctx.r[5] = 0x08bf0000u;
    g_mem->write32(ctx.r[29] + uint32_t(548), ctx.r[17]);
    ctx.r[17] = ctx.r[29] + uint32_t(24);
    ctx.r[5] = ctx.r[5] + uint32_t(-13088);
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[7] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(560), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(556), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(544), ctx.r[16]); ctx.r[31] = 0x088d18d0u; sub_089237ec(ctx); }
    ctx.r[16] = ctx.r[29] + uint32_t(280);
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(-13080);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x088d18ecu; sub_089237ec(ctx); }
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x088d18fcu; sub_088d1838(ctx); }
    { ctx.r[16] = 0u + 0u; goto L_088d19cc; }
L_088d1904:;
    { /* nop */ ctx.r[31] = 0x088d190cu; sub_08922ccc(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(20));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-13072);
    ctx.r[6] = ctx.r[29] + uint32_t(12);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[19] + 0u; if (_take) { goto L_088d1938; } }
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] != ctx.r[2]); /* nop */ if (_take) { goto L_088d19c4; } }
    { ctx.r[16] = 0u + uint32_t(1); goto L_088d19cc; }
L_088d1938:;
    { /* nop */ ctx.r[31] = 0x088d1940u; sub_08923a14(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(-13068);
    ctx.r[6] = ctx.r[29] + uint32_t(16);
    ctx.r[7] = ctx.r[29] + uint32_t(20);
    ctx.r[8] = ctx.r[29] + uint32_t(4);
    { ctx.r[9] = ctx.r[29] + 0u; ctx.r[31] = 0x088d1960u; sub_08923b58(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(10136));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[0] - ctx.f[1]; goto L_088d1988; }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[3] = f32_to_u32(ctx.f[0]); goto L_088d1998; }
L_088d1988:;
    ctx.r[2] = 0x80000000u;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[3] = f32_to_u32(ctx.f[0]);
    ctx.r[3] = ctx.r[3] | ctx.r[2];
L_088d1998:;
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    g_mem->write32(ctx.r[18] + uint32_t(272), ctx.r[3]);
    g_mem->writef32(ctx.r[18] + uint32_t(276), ctx.f[0]);
    g_mem->writef32(ctx.r[18] + uint32_t(284), ctx.f[1]);
    g_mem->writef32(ctx.r[18] + uint32_t(280), ctx.f[2]);
    g_mem->writef32(ctx.r[18] + uint32_t(288), ctx.f[3]);
    { ctx.r[18] = ctx.r[18] + uint32_t(20); goto L_088d19cc; }
L_088d19c4:;
    { /* nop */ ctx.r[31] = 0x088d19ccu; sub_089233ec(ctx); }
L_088d19cc:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(4140));
    ctx.r[5] = 0x08c30000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-6148);
    ctx.r[2] = ctx.r[2] | ctx.r[16];
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[19] + 0u; if (_take) { goto L_088d1904; } }
    ctx.r[4] = ctx.r[29] + uint32_t(8);
    { ctx.r[5] = ctx.r[29] + uint32_t(24); ctx.r[31] = 0x088d19f0u; sub_0890dfb4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(560));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(556));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(552));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(548));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(544));
    { ctx.r[29] = ctx.r[29] + uint32_t(576); return; }
}

void sub_088d1a10(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[30]);
    ctx.r[30] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[23]);
    ctx.r[23] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    ctx.r[22] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    ctx.r[21] = ctx.r[23] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(28));
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x088d1a60u; sub_088ceba0(ctx); }
    { bool _take = (ctx.r[16] != 0u); ctx.r[18] = 0u + 0u; if (_take) { goto L_088d1b50; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(52)); goto L_088d1b7c; }
L_088d1a70:;
    ctx.r[17] = ctx.r[3] + 0u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[19] = ctx.r[16] + uint32_t(1); if (_take) { goto L_088d1a88; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(1)))));
    ctx.r[19] = ctx.r[16] + uint32_t(2);
    ctx.r[17] = ctx.r[2] | 0x8000u;
L_088d1a88:;
    ctx.r[6] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(1)));
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0)));
    { ctx.r[4] = uint32_t(int32_t(int8_t(ctx.r[17] & 0xFFu))); ctx.r[31] = 0x088d1a98u; sub_088cecec(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[30] + 0u; ctx.r[31] = 0x088d1aa4u; sub_0891d2ac(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = ctx.r[17] + uint32_t(-1);
    ctx.r[2] = (ctx.r[2] < uint32_t(4)) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x08c90000u; if (_take) { goto L_088d1acc; } }
    ctx.r[2] = ctx.r[17] + uint32_t(-16);
    ctx.r[2] = (ctx.r[2] < uint32_t(14)) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[3] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(8))); goto L_088d1af0; }
    ctx.r[2] = 0x08c90000u;
L_088d1acc:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-25812));
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x088d1ad8u; sub_08924a70(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[20] + uint32_t(16));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[2] = f32_to_u32(ctx.f[0]);
    { ctx.r[18] = ctx.r[18] + ctx.r[2]; goto L_088d1b14; }
L_088d1af0:;
    ctx.f[3] = u32_to_f32(ctx.r[18]);
    ctx.f[2] = g_mem->readf32(ctx.r[20] + uint32_t(16));
    ctx.f[0] = u32_to_f32(ctx.r[3]);
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[3])));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    { int32_t t = int32_t(ctx.f[1]); ctx.f[1] = u32_to_f32(uint32_t(t)); }
    ctx.r[18] = f32_to_u32(ctx.f[1]);
L_088d1b14:;
    ctx.r[2] = 0u + uint32_t(92);
    { bool _take = (ctx.r[17] != ctx.r[2]); ctx.r[16] = ctx.r[19] + 0u; if (_take) { goto L_088d1b30; } }
    ctx.r[17] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[19] + uint32_t(0)))));
    ctx.r[2] = 0u + uint32_t(110);
    { bool _take = (ctx.r[17] == ctx.r[2]); ctx.r[16] = ctx.r[19] + uint32_t(1); if (_take) { goto L_088d1b3c; } }
L_088d1b30:;
    ctx.r[2] = 0u + uint32_t(10);
    if (ctx.r[17] != ctx.r[2]) { ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(0))))); goto L_088d1b54; }
L_088d1b3c:;
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[22])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[21] = ctx.r[21] + ctx.r[23]; if (_take) { goto L_088d1b4c; } }
    ctx.r[22] = ctx.r[18] + 0u;
L_088d1b4c:;
    ctx.r[18] = 0u + 0u;
L_088d1b50:;
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(0)))));
L_088d1b54:;
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = 0u + uint32_t(128); if (_take) { goto L_088d1a70; } }
    ctx.r[22] = uint32_t((int32_t(ctx.r[22]) > int32_t(ctx.r[18])) ? int32_t(ctx.r[22]) : int32_t(ctx.r[18]));
    ctx.f[1] = u32_to_f32(ctx.r[22]);
    ctx.f[2] = u32_to_f32(ctx.r[21]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[2])));
    g_mem->writef32(ctx.r[20] + uint32_t(32), ctx.f[0]);
    g_mem->writef32(ctx.r[20] + uint32_t(36), ctx.f[1]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(52));
L_088d1b7c:;
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_088d1ba8(PspCpuContext& ctx) {
L_088d1ba8:;
    ctx.r[29] = ctx.r[29] + uint32_t(-400);
    g_mem->write32(ctx.r[29] + uint32_t(328), ctx.r[22]);
    ctx.r[22] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(316), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(304), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(340), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(336), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(332), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(324), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(320), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(312), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(308), ctx.r[17]);
    g_mem->writef32(ctx.r[29] + uint32_t(396), ctx.f[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(392), ctx.f[30]);
    g_mem->writef32(ctx.r[29] + uint32_t(388), ctx.f[29]);
    g_mem->writef32(ctx.r[29] + uint32_t(384), ctx.f[28]);
    g_mem->writef32(ctx.r[29] + uint32_t(380), ctx.f[27]);
    g_mem->writef32(ctx.r[29] + uint32_t(376), ctx.f[26]);
    g_mem->writef32(ctx.r[29] + uint32_t(372), ctx.f[25]);
    g_mem->writef32(ctx.r[29] + uint32_t(368), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(364), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(360), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(356), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(352), ctx.f[20]);
    ctx.r[20] = g_mem->read32(ctx.r[4] + uint32_t(28));
    { bool _take = (ctx.r[20] == 0u); ctx.r[16] = ctx.r[5] + 0u; if (_take) { goto L_088d2250; } }
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x088d1c20u; sub_0890de18(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(340)); if (_take) { goto L_088d2254; } }
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(16));
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(1);
    g_mem->writef32(ctx.r[29] + uint32_t(296), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(20));
    { g_mem->writef32(ctx.r[29] + uint32_t(292), ctx.f[1]); ctx.r[31] = 0x088d1c44u; sub_088ceba0(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25812));
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(20));
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[7] = ctx.r[22] + 0u;
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[5] = f32_to_u32(ctx.f[0]); ctx.r[31] = 0x088d1c78u; sub_088d1a10(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(1);
    ctx.f[27] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.r[3] = ctx.r[4] & 0x000fu;
    ctx.f[23] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.f[29] = g_mem->readf32(ctx.r[19] + uint32_t(12)); if (_take) { goto L_088d1cb8; } }
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(32)); if (_take) { goto L_088d1ca8; } }
    { ctx.f[27] = ctx.f[27] - ctx.f[1]; goto L_088d1cb8; }
L_088d1ca8:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10140));
    ctx.f[0] = ctx.f[1] * ctx.f[0];
    ctx.f[27] = ctx.f[27] + ctx.f[0];
L_088d1cb8:;
    ctx.r[3] = ctx.r[4] & 0x00f0u;
    ctx.r[2] = 0u + uint32_t(16);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(32); if (_take) { goto L_088d1ce8; } }
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(36)); if (_take) { goto L_088d1cd8; } }
    { ctx.f[23] = ctx.f[23] + ctx.f[1]; goto L_088d1ce8; }
L_088d1cd8:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10144));
    ctx.f[0] = ctx.f[1] * ctx.f[0];
    ctx.f[23] = ctx.f[23] + ctx.f[0];
L_088d1ce8:;
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x088d1cf0u; sub_0890b9b0(ctx); }
    ctx.r[4] = 0u + uint32_t(2);
    { g_mem->write32(ctx.r[29] + uint32_t(300), ctx.r[2]); ctx.r[31] = 0x088d1cfcu; sub_0890b9b0(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[30] = ctx.r[2] + 0u; ctx.r[31] = 0x088d1d08u; sub_0890b9b0(ctx); }
    ctx.r[4] = 0u + uint32_t(12);
    { ctx.r[23] = ctx.r[2] + 0u; ctx.r[31] = 0x088d1d14u; sub_0890aacc(ctx); }
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x088d1d1cu; sub_0890ab0c(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[29] + uint32_t(288), 0u); ctx.r[31] = 0x088d1d28u; sub_0890aacc(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088d1d30u; sub_0890b734(ctx); }
    { ctx.r[18] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[20] + uint32_t(0))))); goto L_088d2200; }
L_088d1d38:;
    ctx.r[2] = (ctx.r[2] < uint32_t(4)) ? 1u : 0u;
    ctx.r[16] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[21] = ctx.r[20] + uint32_t(1); if (_take) { goto L_088d1d58; } }
    ctx.r[2] = ctx.r[18] + uint32_t(-16);
    ctx.r[2] = (ctx.r[2] < uint32_t(14)) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[7] = uint32_t(g_mem->read8(ctx.r[19] + uint32_t(27))); goto L_088d1f64; }
L_088d1d58:;
    ctx.r[16] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25812));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8)); ctx.r[31] = 0x088d1d68u; sub_0891ddd8(ctx); }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[19] + uint32_t(27)));
    ctx.f[1] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = u32_to_f32(ctx.r[3]);
    ctx.r[3] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[3] + uint32_t(10148));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[15] = g_mem->readf32(ctx.r[2] + uint32_t(10152));
    ctx.f[13] = ctx.f[12];
    ctx.f[14] = ctx.f[12];
    ctx.f[15] = ctx.f[0] * ctx.f[15];
    { ctx.f[22] = float(int32_t(f32_to_u32(ctx.f[1]))); ctx.r[31] = 0x088d1d9cu; sub_0890b3b8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25812));
    ctx.r[5] = ctx.r[18] & 0x00ffu;
    { ctx.r[6] = ctx.r[29] + uint32_t(4); ctx.r[31] = 0x088d1dacu; sub_089249dc(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(10144));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.r[4] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[20] + uint32_t(1)))));
    { bool _take = (ctx.r[4] == 0u); ctx.f[24] = ctx.f[0] + ctx.f[20]; if (_take) { goto L_088d1e3c; } }
    ctx.r[2] = ctx.r[4] + uint32_t(-1);
    ctx.r[2] = (ctx.r[2] < uint32_t(4)) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.f[20] = u32_to_f32(0u); goto L_088d1e70; }
    ctx.r[2] = ctx.r[4] + uint32_t(-16);
    ctx.r[2] = (ctx.r[2] < uint32_t(14)) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[6] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(1))); goto L_088d1dec; }
    { ctx.f[20] = u32_to_f32(0u); goto L_088d1e70; }
L_088d1dec:;
    { ctx.r[5] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0))); ctx.r[31] = 0x088d1df4u; sub_088cecec(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[22] + 0u; ctx.r[31] = 0x088d1e00u; sub_0891d2ac(ctx); }
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[2] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(20)); if (_take) { goto L_088d1e24; } }
    ctx.f[0] = ctx.f[2] * ctx.f[1];
    { ctx.f[0] = ctx.f[22] - ctx.f[0]; goto L_088d1e28; }
L_088d1e24:;
    ctx.f[0] = ctx.f[22] - ctx.f[1];
L_088d1e28:;
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.f[20] = ctx.f[0] * ctx.f[20];
    ctx.f[23] = ctx.f[23] - ctx.f[20];
    { g_mem->writef32(ctx.r[29] + uint32_t(288), ctx.f[20]); goto L_088d1e70; }
L_088d1e3c:;
    ctx.f[0] = u32_to_f32(0u);
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(288));
    ctx.fcr31 = (ctx.f[3] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_088d1e60; } }
    ctx.f[23] = ctx.f[23] - ctx.f[3];
    { ctx.f[20] = ctx.f[0]; goto L_088d1e70; }
L_088d1e60:;
    ctx.f[20] = ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10140));
    ctx.f[0] = ctx.f[22] * ctx.f[0];
    ctx.f[23] = ctx.f[23] + ctx.f[0];
L_088d1e70:;
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x088d1e78u; sub_0890aacc(ctx); }
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x088d1e80u; sub_0890ab0c(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088d1e88u; sub_0890aacc(ctx); }
    ctx.r[5] = 0u + uint32_t(3);
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x088d1e94u; sub_0890ae24(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088d1e9cu; sub_0890b734(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(4));
    { ctx.r[20] = ctx.r[21] + 0u; ctx.r[31] = 0x088d1ea8u; sub_0890ceb0(ctx); }
    ctx.r[4] = 0u + uint32_t(3);
    ctx.r[5] = 0u + uint32_t(5126);
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = ctx.r[29] + uint32_t(20); ctx.r[31] = 0x088d1ebcu; sub_0890bb98(ctx); }
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[4] = 0u + uint32_t(2);
    ctx.r[5] = 0u + uint32_t(5126);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088d1ed0u; sub_0890bac0(ctx); }
    { ctx.f[12] = ctx.f[27]; ctx.r[31] = 0x088d1ed8u; sub_08b3f4f4(ctx); }
    ctx.f[12] = ctx.f[23] + ctx.f[22];
    ctx.f[21] = ctx.f[0];
    { g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[0]); ctx.r[31] = 0x088d1ee8u; sub_08b3f4f4(ctx); }
    ctx.f[12] = ctx.f[23];
    ctx.f[22] = ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[29]);
    ctx.f[23] = ctx.f[23] + ctx.f[20];
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[0]);
    { g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[21]); ctx.r[31] = 0x088d1f04u; sub_08b3f4f4(ctx); }
    ctx.f[12] = ctx.f[27] + ctx.f[24];
    ctx.f[20] = ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[29]);
    { g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[0]); ctx.r[31] = 0x088d1f18u; sub_08b3f4f4(ctx); }
    ctx.r[4] = 0u + uint32_t(3);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(6);
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[20]);
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[29]);
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[20]);
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[29]);
    g_mem->writef32(ctx.r[29] + uint32_t(76), ctx.f[29]);
    { g_mem->writef32(ctx.r[29] + uint32_t(88), ctx.f[29]); ctx.r[31] = 0x088d1f58u; sub_0890c928(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    { ctx.f[27] = ctx.f[27] + ctx.f[0]; goto L_088d21fc; }
L_088d1f64:;
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[19] + uint32_t(25)));
    ctx.r[6] = uint32_t(g_mem->read8(ctx.r[19] + uint32_t(26)));
    { ctx.r[4] = uint32_t(g_mem->read8(ctx.r[19] + uint32_t(24))); ctx.r[31] = 0x088d1f74u; sub_08b6110c(ctx); }
    ctx.r[6] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(1)));
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0)));
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x088d1f84u; sub_088cecec(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[22] + 0u; ctx.r[31] = 0x088d1f90u; sub_0891d2ac(ctx); }
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x088d1f98u; sub_088cebcc(ctx); }
    ctx.r[4] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(9)))));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(10)));
    g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[2]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = ctx.r[4] - ctx.r[3];
    ctx.f[0] = u32_to_f32(ctx.r[4]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25812));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(292));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[2] = g_mem->readf32(ctx.r[19] + uint32_t(20));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.f[1] = ctx.f[1] * ctx.f[2];
    { int32_t t = int32_t(ctx.f[0]); ctx.f[2] = u32_to_f32(uint32_t(t)); }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10144));
    ctx.r[2] = 0u + uint32_t(128);
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    ctx.f[31] = float(int32_t(f32_to_u32(ctx.f[2])));
    { int32_t t = int32_t(ctx.f[1]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.f[28] = ctx.f[23] + ctx.f[31];
    { bool _take = (ctx.r[18] == ctx.r[2]); ctx.f[2] = float(int32_t(f32_to_u32(ctx.f[0]))); if (_take) { goto L_088d1ffc; } }
    { ctx.r[20] = ctx.r[21] + 0u; goto L_088d2008; }
L_088d1ffc:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[20] + uint32_t(1)))));
    ctx.r[20] = ctx.r[20] + uint32_t(2);
    ctx.r[16] = ctx.r[2] | 0x8000u;
L_088d2008:;
    ctx.r[2] = 0u + uint32_t(92);
    if (ctx.r[16] != ctx.r[2]) { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(8))); goto L_088d203c; }
    ctx.r[16] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[20] + uint32_t(0)))));
    ctx.r[2] = 0u + uint32_t(110);
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[20] = ctx.r[20] + uint32_t(1); if (_take) { goto L_088d202c; } }
    { ctx.r[16] = 0u + uint32_t(10); goto L_088d2038; }
L_088d202c:;
    ctx.r[3] = ctx.r[16] ^ 0x0074u;
    ctx.r[2] = 0u + uint32_t(9);
    if (ctx.r[3] == 0) { ctx.r[16] = ctx.r[2]; }
L_088d2038:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(8)));
L_088d203c:;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(14)));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(296));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[1] = u32_to_f32(ctx.r[3]);
    ctx.r[2] = 0u + uint32_t(10);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { int32_t t = int32_t(ctx.f[1]); ctx.f[30] = u32_to_f32(uint32_t(t)); }
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[18] = f32_to_u32(ctx.f[0]); if (_take) { goto L_088d2078; } }
    { ctx.f[28] = ctx.f[28] - ctx.f[2]; goto L_088d21f8; }
L_088d2078:;
    ctx.r[2] = 0u + uint32_t(32);
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[2] = 0u + uint32_t(9); if (_take) { goto L_088d208c; } }
    { ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0]))); goto L_088d20a4; }
L_088d208c:;
    if (ctx.r[16] != ctx.r[2]) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(20)); goto L_088d20ac; }
    ctx.r[2] = ctx.r[18] << 1;
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
L_088d20a4:;
    { ctx.f[27] = ctx.f[27] + ctx.f[0]; goto L_088d21f8; }
L_088d20ac:;
    { ctx.f[24] = float(int32_t(f32_to_u32(ctx.f[30]))); ctx.r[31] = 0x088d20b4u; sub_0890ceb0(ctx); }
    ctx.r[4] = 0u + uint32_t(12);
    ctx.r[5] = 0u + uint32_t(10241);
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x088d20c4u; sub_0890baec(ctx); }
    ctx.r[4] = 0u + uint32_t(12);
    ctx.r[5] = 0u + uint32_t(10240);
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x088d20d4u; sub_0890baec(ctx); }
    ctx.r[4] = 0u + uint32_t(12);
    ctx.r[5] = 0u + uint32_t(10242);
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x088d20e4u; sub_0890baec(ctx); }
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[4] = 0u + uint32_t(12);
    { ctx.r[5] = 0u + uint32_t(10243); ctx.r[31] = 0x088d20f4u; sub_0890baec(ctx); }
    ctx.r[5] = 0u + uint32_t(3);
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x088d2100u; sub_0890ae24(ctx); }
    ctx.f[24] = ctx.f[27] + ctx.f[24];
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x088d210cu; sub_0890aacc(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(20)); ctx.r[31] = 0x088d2114u; sub_0890ceb0(ctx); }
    ctx.f[12] = ctx.f[24];
    ctx.f[25] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    { ctx.f[26] = g_mem->readf32(ctx.r[17] + uint32_t(0)); ctx.r[31] = 0x088d2124u; sub_08b3f4f4(ctx); }
    ctx.f[12] = ctx.f[28];
    { ctx.f[23] = ctx.f[0]; ctx.r[31] = 0x088d2130u; sub_08b3f4f4(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(12)));
    ctx.f[22] = ctx.f[0];
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[12] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(296));
    { ctx.f[12] = ctx.f[12] * ctx.f[0]; ctx.r[31] = 0x088d214cu; sub_08b3f4f4(ctx); }
    ctx.r[17] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(13)));
    ctx.f[21] = ctx.f[0];
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(292));
    ctx.f[0] = u32_to_f32(ctx.r[17]);
    ctx.f[21] = ctx.f[23] + ctx.f[21];
    ctx.f[12] = float(int32_t(f32_to_u32(ctx.f[0])));
    { ctx.f[12] = ctx.f[12] * ctx.f[1]; ctx.r[31] = 0x088d216cu; sub_08b3f4f4(ctx); }
    ctx.r[4] = 0u + uint32_t(4);
    { ctx.f[20] = ctx.f[0]; ctx.r[31] = 0x088d2178u; sub_0890aee4(ctx); }
    ctx.f[13] = ctx.f[25];
    ctx.f[12] = u32_to_f32(0u);
    { ctx.f[20] = ctx.f[22] + ctx.f[20]; ctx.r[31] = 0x088d2188u; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[23];
    { ctx.f[13] = ctx.f[22]; ctx.r[31] = 0x088d2194u; sub_0890c46c(ctx); }
    ctx.f[12] = ctx.f[26];
    { ctx.f[13] = ctx.f[25]; ctx.r[31] = 0x088d21a0u; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[21];
    { ctx.f[13] = ctx.f[22]; ctx.r[31] = 0x088d21acu; sub_0890c46c(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    { ctx.f[13] = ctx.f[12]; ctx.r[31] = 0x088d21b8u; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[23];
    { ctx.f[13] = ctx.f[20]; ctx.r[31] = 0x088d21c4u; sub_0890c46c(ctx); }
    ctx.f[12] = ctx.f[26];
    { ctx.f[13] = u32_to_f32(0u); ctx.r[31] = 0x088d21d0u; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[21];
    { ctx.f[13] = ctx.f[20]; ctx.r[31] = 0x088d21dcu; sub_0890c46c(ctx); }
    { /* nop */ ctx.r[31] = 0x088d21e4u; sub_0890c474(ctx); }
    ctx.r[2] = f32_to_u32(ctx.f[30]);
    ctx.r[2] = ctx.r[18] - ctx.r[2];
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[27] = ctx.f[24] + ctx.f[0];
L_088d21f8:;
    ctx.f[23] = ctx.f[28] - ctx.f[31];
L_088d21fc:;
    ctx.r[18] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[20] + uint32_t(0)))));
L_088d2200:;
    { bool _take = (ctx.r[18] != 0u); ctx.r[2] = ctx.r[18] + uint32_t(-1); if (_take) { goto L_088d1d38; } }
    ctx.r[4] = 0u + uint32_t(2);
    { ctx.r[5] = 0u + uint32_t(3); ctx.r[31] = 0x088d2214u; sub_0890ae24(ctx); }
    { bool _take = (ctx.r[23] != 0u); ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(300)); if (_take) { goto L_088d2228; } }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088d2224u; sub_0890ab0c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(300));
L_088d2228:;
    { bool _take = (ctx.r[3] != 0u); /* nop */ if (_take) { goto L_088d2238; } }
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x088d2238u; sub_0890ab0c(ctx); }
L_088d2238:;
    { bool _take = (ctx.r[30] == 0u); /* nop */ if (_take) { goto L_088d2248; } }
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x088d2248u; sub_0890aacc(ctx); }
L_088d2248:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088d2250u; sub_0890b734(ctx); }
L_088d2250:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(340));
L_088d2254:;
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(336));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(332));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(328));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(324));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(320));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(316));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(312));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(308));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(304));
    ctx.f[31] = g_mem->readf32(ctx.r[29] + uint32_t(396));
    ctx.f[30] = g_mem->readf32(ctx.r[29] + uint32_t(392));
    ctx.f[29] = g_mem->readf32(ctx.r[29] + uint32_t(388));
    ctx.f[28] = g_mem->readf32(ctx.r[29] + uint32_t(384));
    ctx.f[27] = g_mem->readf32(ctx.r[29] + uint32_t(380));
    ctx.f[26] = g_mem->readf32(ctx.r[29] + uint32_t(376));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(372));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(368));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(364));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(360));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(356));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(352));
    { ctx.r[29] = ctx.r[29] + uint32_t(400); return; }
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[6] + 0u;
    { ctx.r[6] = ctx.r[2] + 0u; goto L_088d1ba8; }
}

void sub_088d22c0(PspCpuContext& ctx) {
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[6] + 0u;
    { ctx.r[6] = ctx.r[2] + 0u; sub_088d1ba8(ctx); return; }
}

void sub_088d22d4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10156));
    ctx.r[2] = ctx.r[4] + uint32_t(4);
    g_mem->write32(ctx.r[4] + uint32_t(28), ctx.r[6]);
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[14]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[13]);
    ctx.r[2] = 0u + uint32_t(-1);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[12]);
    g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[2]);
    g_mem->writef32(ctx.r[4] + uint32_t(20), ctx.f[0]);
    g_mem->write32(ctx.r[4] + uint32_t(32), 0u);
    { g_mem->writef32(ctx.r[4] + uint32_t(16), ctx.f[0]); return; }
}

void sub_088d230c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[22]);
    ctx.f[22] = ctx.f[14];
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    ctx.f[21] = ctx.f[13];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(40);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x088d2348u; sub_08920a38(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.f[12] = ctx.f[20];
    ctx.f[13] = ctx.f[21];
    ctx.f[14] = ctx.f[22];
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088d2370; } }
    { /* nop */ ctx.r[31] = 0x088d2370u; sub_088d22d4(ctx); }
L_088d2370:;
    ctx.r[2] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088d2398(PspCpuContext& ctx) {
    { /* nop */ sub_08920f94(ctx); return; }
}

void sub_088d23a0(PspCpuContext& ctx) {
    { /* nop */ sub_088d467c(ctx); return; }
}

void sub_088d23a8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[3] = 0x00020000u;
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1828)); sub_088d449c(ctx); return; }
}

void sub_088d23c4(PspCpuContext& ctx) {
    { /* nop */ sub_08891c58(ctx); return; }
}

void sub_088d23cc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[3] = 0x00020000u;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1828)); sub_088d44a8(ctx); return; }
}

void sub_088d23e4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[3] = 0x00020000u;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1828)); sub_088d44b0(ctx); return; }
}

void sub_088d23fc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[3] = 0x00020000u;
    ctx.r[7] = ctx.r[4] + 0u;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1828));
    ctx.r[6] = ctx.r[5] + 0u;
    { ctx.r[5] = ctx.r[7] + 0u; sub_088d44b8(ctx); return; }
}

void sub_088d2420(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[3] = 0x00020000u;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1828)); sub_088d46e8(ctx); return; }
}

void sub_088d2438(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[3] = 0x00020000u;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1828)); sub_088d44f4(ctx); return; }
}

void sub_088d2450(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[3] = 0x00020000u;
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1828)); sub_088d44fc(ctx); return; }
}

void sub_088d246c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[3] = 0x00020000u;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1828)); sub_088d4504(ctx); return; }
}

void sub_088d2484(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[3] = 0x00020000u;
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1828)); sub_088d4510(ctx); return; }
}

void sub_088d24a0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[3] = 0x00020000u;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1828)); sub_088d452c(ctx); return; }
}

void sub_088d24b8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[3] = 0x00020000u;
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1828)); sub_088d4538(ctx); return; }
}

void sub_088d24d4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[3] = 0x00020000u;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1828)); sub_088d4554(ctx); return; }
}

void sub_088d24ec(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[3] = 0x00020000u;
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1828)); sub_088d4560(ctx); return; }
}

void sub_088d2508(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[3] = 0x00020000u;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1828)); sub_088d457c(ctx); return; }
}

void sub_088d2520(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[3] = 0x00020000u;
    ctx.r[7] = ctx.r[4] + 0u;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1828));
    ctx.r[6] = ctx.r[5] + 0u;
    { ctx.r[5] = ctx.r[7] + 0u; sub_088d475c(ctx); return; }
}

void sub_088d2544(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[3] = 0x00020000u;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1828)); sub_088d4588(ctx); return; }
}

void sub_088d255c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[3] = 0x00020000u;
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1828)); sub_088d4590(ctx); return; }
}

void sub_088d2578(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[3] = 0x00020000u;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1828)); sub_088d4598(ctx); return; }
}

void sub_088d2590(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[3] = 0x00020000u;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1828)); sub_088d45b0(ctx); return; }
}

void sub_088d25a8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[3] = 0x00020000u;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1828)); sub_088d45a0(ctx); return; }
}

void sub_088d25c0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[3] = 0x00020000u;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1828)); sub_088d45e4(ctx); return; }
}

void sub_088d25d8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[3] = 0x00020000u;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1828)); sub_088d45a8(ctx); return; }
}

void sub_088d25f0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[3] = 0x00020000u;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1828)); sub_088d4618(ctx); return; }
}

void sub_088d2608(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x00020000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25756));
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1828));
    ctx.r[2] = 0x08c00000u;
    { ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(10160)); ctx.r[31] = 0x088d2638u; sub_088d48c8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25756));
    ctx.r[3] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[3] + uint32_t(10164));
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1828)); ctx.r[31] = 0x088d2650u; sub_088d4810(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25756));
    ctx.r[3] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[3] + uint32_t(10168));
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1828)); ctx.r[31] = 0x088d2668u; sub_088d486c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25756));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1828));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088d493c(ctx); return; }
}

void sub_088d268c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[3] = 0x00020000u;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1828)); sub_088d44d4(ctx); return; }
}

void sub_088d26a4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[3] = 0x00020000u;
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1828)); sub_088d493c(ctx); return; }
}

void sub_088d26c0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[3] = 0x00020000u;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1828)); sub_088d44dc(ctx); return; }
}

void sub_088d26d8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[3] = 0x00020000u;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1828)); sub_088d48c8(ctx); return; }
}

void sub_088d26f0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[3] = 0x00020000u;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1828)); sub_088d44e4(ctx); return; }
}

void sub_088d2708(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[3] = 0x00020000u;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1828)); sub_088d486c(ctx); return; }
}

void sub_088d2720(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[3] = 0x00020000u;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1828)); sub_088d44ec(ctx); return; }
}

void sub_088d2738(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[3] = 0x00020000u;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1828)); sub_088d4810(ctx); return; }
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[3] = 0x00020000u;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1828)); sub_088d464c(ctx); return; }
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[3] = 0x00020000u;
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1828)); sub_088d4654(ctx); return; }
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[3] = 0x00020000u;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1828)); sub_088d465c(ctx); return; }
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[3] = 0x00020000u;
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1828)); sub_088d4664(ctx); return; }
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[3] = 0x00020000u;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1828)); sub_088d466c(ctx); return; }
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[3] = 0x00020000u;
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1828)); sub_088d4674(ctx); return; }
}

void sub_088d27ec(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(48)); return; }
}

void sub_088d27fc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(52)); return; }
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(60)); return; }
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(44)); return; }
}

void sub_088d282c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25756));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(48)); ctx.r[31] = 0x088d2850u; sub_08899ef4(ctx); }
    ctx.r[2] = (ctx.r[2] < uint32_t(30721)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_088d2890; } }
    { bool _take = (ctx.r[16] == 0u); ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25756)); if (_take) { goto L_088d2874; } }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(48));
    ctx.r[5] = 0u | 0xfcc4u;
    { ctx.r[5] = ctx.r[2] + ctx.r[5]; goto L_088d2880; }
L_088d2874:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(48));
    ctx.r[5] = ctx.r[2] + uint32_t(196);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_088d2880:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08899f2c(ctx); return; }
L_088d2890:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088d28a0(PspCpuContext& ctx) {
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = 0x08c90000u; if (_take) { goto L_088d28bc; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[5] = 0u | 0xfcc4u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(48));
    { ctx.r[5] = ctx.r[2] + ctx.r[5]; goto L_088d28c8; }
L_088d28bc:;
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(48));
    ctx.r[5] = ctx.r[5] + uint32_t(196);
L_088d28c8:;
    { /* nop */ sub_08899f90(ctx); return; }
}

void sub_088d28d0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(48)); sub_08899e58(ctx); return; }
}

void sub_088d28e0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25756));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(52)); ctx.r[31] = 0x088d2904u; sub_08899ef4(ctx); }
    ctx.r[3] = 0u | 0x8000u;
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_088d294c; } }
    { bool _take = (ctx.r[16] == 0u); ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25756)); if (_take) { goto L_088d2930; } }
    ctx.r[5] = 0x00010000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(52));
    ctx.r[5] = ctx.r[5] | 0x74c4u;
    { ctx.r[5] = ctx.r[2] + ctx.r[5]; goto L_088d293c; }
L_088d2930:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(52));
    ctx.r[5] = ctx.r[2] + uint32_t(30916);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_088d293c:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08899f2c(ctx); return; }
L_088d294c:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088d295c(PspCpuContext& ctx) {
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = 0x08c90000u; if (_take) { goto L_088d297c; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[5] = 0x00010000u;
    ctx.r[5] = ctx.r[5] | 0x74c4u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(52));
    { ctx.r[5] = ctx.r[2] + ctx.r[5]; goto L_088d2988; }
L_088d297c:;
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(52));
    ctx.r[5] = ctx.r[5] + uint32_t(30916);
L_088d2988:;
    { /* nop */ sub_08899f90(ctx); return; }
}

void sub_088d2990(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(52)); sub_08899e58(ctx); return; }
}

void sub_088d29a0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25756));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(56)); ctx.r[31] = 0x088d29bcu; sub_08899ef4(ctx); }
    ctx.r[2] = (ctx.r[2] < uint32_t(1025)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25756)); if (_take) { goto L_088d29dc; } }
    ctx.r[5] = 0u | 0xf8c4u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(56));
    { ctx.r[5] = ctx.r[2] + ctx.r[5]; ctx.r[31] = 0x088d29d8u; sub_08899f2c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25756));
L_088d29dc:;
    ctx.r[3] = 0x00020000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(-1828));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1824));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088d49b0(ctx); return; }
}

void sub_088d29fc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[5] = 0u | 0xf8c4u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25756));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(56));
    { ctx.r[5] = ctx.r[2] + ctx.r[5]; ctx.r[31] = 0x088d2a20u; sub_08899f90(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25756));
    ctx.r[3] = 0x00020000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(-1824));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1828));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088d49b0(ctx); return; }
}

void sub_088d2a44(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25756));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(56)); ctx.r[31] = 0x088d2a60u; sub_08899e58(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25756));
    ctx.r[3] = 0x00020000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1828));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088d4b7c(ctx); return; }
}

void sub_088d2a80(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25756));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(60)); ctx.r[31] = 0x088d2a9cu; sub_08899ef4(ctx); }
    ctx.r[2] = (ctx.r[2] < uint32_t(1025)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25756)); if (_take) { goto L_088d2ac0; } }
    ctx.r[5] = 0x00010000u;
    ctx.r[5] = ctx.r[5] | 0xf4d4u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(60));
    { ctx.r[5] = ctx.r[2] + ctx.r[5]; ctx.r[31] = 0x088d2abcu; sub_08899f2c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25756));
L_088d2ac0:;
    ctx.r[3] = 0x00020000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(-1836));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1832));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088d4c60(ctx); return; }
}

void sub_088d2ae0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[5] = 0x00010000u;
    ctx.r[5] = ctx.r[5] | 0xf4d4u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25756));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(60));
    { ctx.r[5] = ctx.r[2] + ctx.r[5]; ctx.r[31] = 0x088d2b08u; sub_08899f90(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25756));
    ctx.r[3] = 0x00020000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(-1832));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1836));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088d4c60(ctx); return; }
}

void sub_088d2b2c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25756));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(60)); ctx.r[31] = 0x088d2b48u; sub_08899e58(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25756));
    ctx.r[3] = 0x00020000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1836));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088d4cb0(ctx); return; }
}

void sub_088d2b68(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = 0x00020000u;
    ctx.r[5] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25756));
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25756));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write32(ctx.r[2] + uint32_t(-1816), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25756));
    g_mem->write8(ctx.r[2] + uint32_t(20), uint8_t(0u));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25756));
    g_mem->write8(ctx.r[2] + uint32_t(21), uint8_t(0u));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25756));
    g_mem->write8(ctx.r[2] + uint32_t(22), uint8_t(0u));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25756));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x088d2bb8u; sub_0889cbc8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25756));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = ctx.r[5] + uint32_t(-13064);
    ctx.r[4] = ctx.r[4] + uint32_t(24);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b4aaa8(ctx); return; }
}

void sub_088d2bd8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088d2bf0u; sub_088d4754(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + uint32_t(7);
    { ctx.r[16] = 0x00020000u; ctx.r[31] = 0x088d2c00u; sub_0892094c(ctx); }
    ctx.r[16] = ctx.r[17] + ctx.r[16];
    { g_mem->write32(ctx.r[16] + uint32_t(-1828), ctx.r[2]); ctx.r[31] = 0x088d2c0cu; sub_088d4754(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = 0u + uint32_t(7); ctx.r[31] = 0x088d2c18u; sub_0892094c(ctx); }
    { g_mem->write32(ctx.r[16] + uint32_t(-1824), ctx.r[2]); ctx.r[31] = 0x088d2c20u; sub_088d4c58(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = 0u + uint32_t(7); ctx.r[31] = 0x088d2c2cu; sub_0892094c(ctx); }
    { g_mem->write32(ctx.r[16] + uint32_t(-1836), ctx.r[2]); ctx.r[31] = 0x088d2c34u; sub_088d4c58(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = 0u + uint32_t(7); ctx.r[31] = 0x088d2c40u; sub_0892094c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(-1832), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(40), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(4), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088d2c64(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088d2c7cu; sub_088d4754(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + uint32_t(7);
    { ctx.r[16] = 0x00020000u; ctx.r[31] = 0x088d2c8cu; sub_0892094c(ctx); }
    ctx.r[16] = ctx.r[17] + ctx.r[16];
    { g_mem->write32(ctx.r[16] + uint32_t(-1828), ctx.r[2]); ctx.r[31] = 0x088d2c98u; sub_088d4754(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = 0u + uint32_t(7); ctx.r[31] = 0x088d2ca4u; sub_0892094c(ctx); }
    { g_mem->write32(ctx.r[16] + uint32_t(-1824), ctx.r[2]); ctx.r[31] = 0x088d2cacu; sub_088d4c58(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = 0u + uint32_t(7); ctx.r[31] = 0x088d2cb8u; sub_0892094c(ctx); }
    { g_mem->write32(ctx.r[16] + uint32_t(-1836), ctx.r[2]); ctx.r[31] = 0x088d2cc0u; sub_088d4c58(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = 0u + uint32_t(7); ctx.r[31] = 0x088d2cccu; sub_0892094c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(-1832), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(40), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(4), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088d2cf0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0x00020000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + ctx.r[2];
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-1828)); ctx.r[31] = 0x088d2d0cu; sub_08920f94(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-1824)); ctx.r[31] = 0x088d2d14u; sub_08920f94(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-1836)); ctx.r[31] = 0x088d2d1cu; sub_08920f94(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-1832));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08920f94(ctx); return; }
}

void sub_088d2d30(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0x00020000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + ctx.r[2];
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-1828)); ctx.r[31] = 0x088d2d4cu; sub_08920f94(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-1824)); ctx.r[31] = 0x088d2d54u; sub_08920f94(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-1836)); ctx.r[31] = 0x088d2d5cu; sub_08920f94(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-1832));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08920f94(ctx); return; }
}

void sub_088d2d70(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x00020000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25756));
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1828)); ctx.r[31] = 0x088d2d98u; sub_088d4b7c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25756));
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1824)); ctx.r[31] = 0x088d2da8u; sub_088d4b7c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25756));
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1836)); ctx.r[31] = 0x088d2db8u; sub_088d4cb0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25756));
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1832)); ctx.r[31] = 0x088d2dc8u; sub_088d4cb0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25756));
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25756));
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25756));
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    g_mem->write32(ctx.r[2] + uint32_t(-1816), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25756));
    g_mem->write8(ctx.r[2] + uint32_t(20), uint8_t(0u));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25756));
    g_mem->write8(ctx.r[2] + uint32_t(21), uint8_t(0u));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25756));
    { g_mem->write8(ctx.r[2] + uint32_t(22), uint8_t(0u)); ctx.r[31] = 0x088d2e00u; sub_088d2608(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25756));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = ctx.r[5] + uint32_t(-13064);
    ctx.r[4] = ctx.r[4] + uint32_t(24);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b4aaa8(ctx); return; }
}

void sub_088d2e24(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[23]);
    ctx.r[23] = 0x00010000u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    ctx.r[22] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    ctx.r[21] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[23] | 0xf8ecu;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(-25756));
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = ctx.r[7] + 0u; if (_take) { goto L_088d3008; } }
    { /* nop */ ctx.r[31] = 0x088d2e78u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088d2e84u; sub_088d2c64(ctx); }
    { g_mem->write32(ctx.r[18] + uint32_t(-25756), ctx.r[16]); ctx.r[31] = 0x088d2e8cu; sub_088d2d70(ctx); }
    ctx.r[4] = 0u + uint32_t(196);
    { ctx.r[17] = g_mem->read32(ctx.r[18] + uint32_t(-25756)); ctx.r[31] = 0x088d2e98u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = 0x088d0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(17348);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[8] = 0x088d0000u;
    ctx.r[9] = 0x088d0000u;
    ctx.r[10] = 0x088d0000u;
    ctx.r[11] = 0x088d0000u;
    ctx.r[2] = 0x088d0000u;
    ctx.r[7] = ctx.r[19] << 1;
    ctx.r[8] = ctx.r[8] + uint32_t(14328);
    ctx.r[9] = ctx.r[9] + uint32_t(15536);
    ctx.r[10] = ctx.r[10] + uint32_t(15792);
    ctx.r[11] = ctx.r[11] + uint32_t(14396);
    ctx.r[5] = ctx.r[20] + uint32_t(16);
    ctx.r[6] = ctx.r[21] + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(14428);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]); ctx.r[31] = 0x088d2ee8u; sub_0889bc3c(ctx); }
    ctx.r[5] = 0x08bf0000u;
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[16]);
    ctx.r[6] = 0u + uint32_t(3);
    ctx.r[5] = ctx.r[5] + uint32_t(-13052);
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(-25756));
    { ctx.r[4] = ctx.r[22] << 10; ctx.r[31] = 0x088d2f04u; sub_08920b14(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(44), ctx.r[2]);
    { ctx.r[4] = 0u + uint32_t(16); ctx.r[31] = 0x088d2f10u; sub_08920a10(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(-25756));
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(44)); ctx.r[31] = 0x088d2f24u; sub_08899cc8(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(48), ctx.r[17]);
    { ctx.r[4] = 0u + uint32_t(16); ctx.r[31] = 0x088d2f30u; sub_08920a10(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(-25756));
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(44)); ctx.r[31] = 0x088d2f44u; sub_08899cc8(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(52), ctx.r[17]);
    { ctx.r[4] = 0u + uint32_t(16); ctx.r[31] = 0x088d2f50u; sub_08920a10(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(-25756));
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(44)); ctx.r[31] = 0x088d2f64u; sub_08899cc8(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(56), ctx.r[17]);
    { ctx.r[4] = 0u + uint32_t(16); ctx.r[31] = 0x088d2f70u; sub_08920a10(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(-25756));
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(44)); ctx.r[31] = 0x088d2f84u; sub_08899cc8(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(60), ctx.r[17]);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(30720);
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(-25756));
    { ctx.r[4] = ctx.r[4] + uint32_t(196); ctx.r[31] = 0x088d2f9cu; sub_08b47578(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(-25756));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u | 0x8000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(30916); ctx.r[31] = 0x088d2fb0u; sub_08b47578(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(-25756));
    ctx.r[4] = 0u | 0xf8c4u;
    ctx.r[5] = 0u + 0u;
    ctx.r[4] = ctx.r[2] + ctx.r[4];
    { ctx.r[6] = 0u + uint32_t(1024); ctx.r[31] = 0x088d2fc8u; sub_08b47578(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(-25756));
    ctx.r[4] = ctx.r[23] | 0xf4d4u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[5] = 0u + 0u;
    ctx.r[4] = ctx.r[2] + ctx.r[4];
    ctx.r[6] = 0u + uint32_t(1024);
    { ctx.r[29] = ctx.r[29] + uint32_t(64); sub_08b47578(ctx); return; }
L_088d3008:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_088d3034(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-25756));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_088d3118; } }
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[16] == 0u); ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25756)); if (_take) { goto L_088d3070; } }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088d3064u; sub_0889af58(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088d306cu; sub_08921044(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25756));
L_088d3070:;
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(48));
    { bool _take = (ctx.r[16] == 0u); ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25756)); if (_take) { goto L_088d3090; } }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088d3084u; sub_08899d44(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088d308cu; sub_08921044(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25756));
L_088d3090:;
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(52));
    { bool _take = (ctx.r[16] == 0u); ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25756)); if (_take) { goto L_088d30b0; } }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088d30a4u; sub_08899d44(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088d30acu; sub_08921044(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25756));
L_088d30b0:;
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(56));
    { bool _take = (ctx.r[16] == 0u); ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25756)); if (_take) { goto L_088d30d0; } }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088d30c4u; sub_08899d44(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088d30ccu; sub_08921044(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25756));
L_088d30d0:;
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(60));
    { bool _take = (ctx.r[16] == 0u); ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25756)); if (_take) { goto L_088d30f0; } }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088d30e4u; sub_08899d44(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088d30ecu; sub_08921044(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25756));
L_088d30f0:;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(44)); ctx.r[31] = 0x088d30f8u; sub_0892105c(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(-25756));
    if (ctx.r[16] == 0u) { g_mem->write32(ctx.r[17] + uint32_t(-25756), 0u); goto L_088d3118; }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088d310cu; sub_088d2d30(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088d3114u; sub_08921044(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(-25756), 0u);
L_088d3118:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_088d3148; } }
    g_mem->write32(ctx.r[3] + uint32_t(40), ctx.r[5]);
    ctx.r[4] = 0u + uint32_t(1);
L_088d3148:;
    { ctx.r[2] = ctx.r[4] + 0u; return; }
}

void sub_088d3150(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[3] = 0x00020000u;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { g_mem->write32(ctx.r[2] + uint32_t(-1816), ctx.r[4]); return; }
}

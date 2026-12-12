#include "recomp_funcs.h"
#include "psp_vfpu.h"
#include <cmath>
#include <cstdint>

void sub_088ace9c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088acec8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[7] = 0x08c30000u;
    ctx.r[4] = ctx.r[16] + uint32_t(28);
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[10] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = ctx.r[7] + uint32_t(-15604);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(5);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_088acf04(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[5] = 0x1a6b0000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[5] = ctx.r[5] | 0x0f5du;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(28));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { g_mem->write32(ctx.r[2] + uint32_t(24), ctx.r[3]); ctx.r[31] = 0x088acf2cu; sub_088c9844(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[4] + uint32_t(-15920); if (_take) { goto L_088acf64; } }
    { /* nop */ ctx.r[31] = 0x088acf44u; sub_088a73b8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(40));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[3] = ctx.r[3] | ctx.r[2];
    g_mem->write32(ctx.r[16] + uint32_t(40), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b56624(ctx); return; }
L_088acf64:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088acf74(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36));
    if (ctx.r[5] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32)); goto L_088acf88; }
    { g_mem->write32(ctx.r[4] + uint32_t(24), 0u); return; }
L_088acf88:;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_088acf94; } }
    g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[2]);
L_088acf94:;
    { /* nop */ return; }
}

void sub_088acf9c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); ctx.f[0] = u32_to_f32(0u); if (_take) { goto L_088acfac; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(44));
L_088acfac:;
    { /* nop */ return; }
}

void sub_088acfb4(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); ctx.f[0] = u32_to_f32(0u); if (_take) { goto L_088acfc4; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(40));
L_088acfc4:;
    { /* nop */ return; }
}

void sub_088acfcc(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    { g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[2]); return; }
}

void sub_088acfd8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088acfecu; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-16120);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088ad00c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088ad020u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-16120);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088ad040(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0xa3c80000u;
    ctx.r[17] = ctx.r[17] | 0x3815u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088ad060u; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088ad06cu; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-15604);
    ctx.r[5] = 0u + uint32_t(20);
    ctx.r[7] = 0u + uint32_t(5);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_088ad094(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(48);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088ad0c0u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x088ad0d8u; sub_088acda8(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088ad0f8(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088ad100(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_088ad120; } }
    ctx.r[4] = 0x08c80000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(32192); if (_take) { goto L_088ad13c; } }
    { /* nop */ sub_088acfd8(ctx); return; }
L_088ad120:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c80000u; if (_take) { goto L_088ad13c; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(32192); if (_take) { goto L_088ad13c; } }
    { /* nop */ sub_08b5ee4c(ctx); return; }
L_088ad13c:;
    { /* nop */ return; }
}

void sub_088ad144(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_088ad100(ctx); return; }
}

void sub_088ad150(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_088ad100(ctx); return; }
}

void sub_088ad15c(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    { g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[3]); return; }
}

void sub_088ad16c(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    { g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]); return; }
}

void sub_088ad17c(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(4); return; }
}

void sub_088ad184(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x088ad1a0u; sub_08b580c4(ctx); }
    ctx.r[3] = 0x08c10000u;
    ctx.r[2] = ctx.r[17] + uint32_t(44);
    ctx.r[7] = ctx.r[17] + uint32_t(56);
    ctx.r[3] = ctx.r[3] + uint32_t(-15992);
    ctx.r[8] = ctx.r[17] + uint32_t(68);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[3]);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(20);
    g_mem->write32(ctx.r[17] + uint32_t(36), 0u);
    ctx.r[4] = ctx.r[8] + 0u;
    g_mem->write8(ctx.r[17] + uint32_t(40), uint8_t(0u));
    g_mem->write8(ctx.r[17] + uint32_t(41), uint8_t(0u));
    g_mem->write32(ctx.r[17] + uint32_t(44), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[7] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[7] + uint32_t(4), 0u);
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[17] + uint32_t(56), 0u); if (_take) { goto L_088ad23c; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(7), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(11), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(15), ctx.r[5]);
    ctx.r[6] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(19), ctx.r[6]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(4), ctx.r[3]);
    ctx.r[6] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(16), ctx.r[6]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(8), ctx.r[4]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(12), ctx.r[5]);
    g_mem->write32(ctx.r[17] + uint32_t(68), ctx.r[2]);
    g_mem->write32(ctx.r[8] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[8] + uint32_t(8), ctx.r[4]);
    g_mem->write32(ctx.r[8] + uint32_t(12), ctx.r[5]);
    g_mem->write32(ctx.r[8] + uint32_t(16), ctx.r[6]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_088ad23c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_088ad250(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x088ad26cu; sub_08b580c4(ctx); }
    ctx.r[3] = 0x08c10000u;
    ctx.r[2] = ctx.r[17] + uint32_t(44);
    ctx.r[7] = ctx.r[17] + uint32_t(56);
    ctx.r[3] = ctx.r[3] + uint32_t(-15992);
    ctx.r[8] = ctx.r[17] + uint32_t(68);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[3]);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(20);
    g_mem->write32(ctx.r[17] + uint32_t(36), 0u);
    ctx.r[4] = ctx.r[8] + 0u;
    g_mem->write8(ctx.r[17] + uint32_t(40), uint8_t(0u));
    g_mem->write8(ctx.r[17] + uint32_t(41), uint8_t(0u));
    g_mem->write32(ctx.r[17] + uint32_t(44), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[7] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[7] + uint32_t(4), 0u);
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[17] + uint32_t(56), 0u); if (_take) { goto L_088ad308; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(7), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(11), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(15), ctx.r[5]);
    ctx.r[6] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(19), ctx.r[6]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(4), ctx.r[3]);
    ctx.r[6] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(16), ctx.r[6]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(8), ctx.r[4]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(12), ctx.r[5]);
    g_mem->write32(ctx.r[17] + uint32_t(68), ctx.r[2]);
    g_mem->write32(ctx.r[8] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[8] + uint32_t(8), ctx.r[4]);
    g_mem->write32(ctx.r[8] + uint32_t(12), ctx.r[5]);
    g_mem->write32(ctx.r[8] + uint32_t(16), ctx.r[6]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_088ad308:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_088ad31c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-15992);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_088ad380; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    ctx.r[5] = ctx.r[3] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088ad36c; } }
    { /* nop */ ctx.r[31] = 0x088ad358u; sub_089a5b08(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(28)); ctx.r[31] = 0x088ad360u; sub_08a62084(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(24));
    if (ctx.r[3] == 0u) { g_mem->write32(ctx.r[16] + uint32_t(24), 0u); goto L_088ad380; }
L_088ad36c:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[3] + 0u; ctx.r[31] = 0x088ad37cu; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
L_088ad380:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5811c(ctx); return; }
}

void sub_088ad394(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-15992);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_088ad3f8; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    ctx.r[5] = ctx.r[3] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088ad3e4; } }
    { /* nop */ ctx.r[31] = 0x088ad3d0u; sub_089a5b08(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(28)); ctx.r[31] = 0x088ad3d8u; sub_08a62084(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(24));
    if (ctx.r[3] == 0u) { g_mem->write32(ctx.r[16] + uint32_t(24), 0u); goto L_088ad3f8; }
L_088ad3e4:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[3] + 0u; ctx.r[31] = 0x088ad3f4u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
L_088ad3f8:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5811c(ctx); return; }
}

void sub_088ad40c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-15992);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_088ad470; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    ctx.r[5] = ctx.r[3] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088ad45c; } }
    { /* nop */ ctx.r[31] = 0x088ad448u; sub_089a5b08(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(28)); ctx.r[31] = 0x088ad450u; sub_08a62084(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(24));
    if (ctx.r[3] == 0u) { g_mem->write32(ctx.r[16] + uint32_t(24), 0u); goto L_088ad470; }
L_088ad45c:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[3] + 0u; ctx.r[31] = 0x088ad46cu; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
L_088ad470:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088ad478u; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_088ad48c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088ad4b8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[7] = 0x08c30000u;
    ctx.r[4] = ctx.r[16] + uint32_t(68);
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[10] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = ctx.r[7] + uint32_t(-15484);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(5);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_088ad4f4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[6] = 0u + 0u;
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(80));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088ad524; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(40)))));
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_088ad55c; } }
L_088ad524:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(76)); ctx.r[31] = 0x088ad530u; sub_088cbbc0(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[3] = ctx.r[16] + uint32_t(44);
    { bool _take = (ctx.r[17] == 0u); g_mem->write8(ctx.r[16] + uint32_t(40), uint8_t(ctx.r[2])); if (_take) { goto L_088ad558; } }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(44), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[2]);
L_088ad558:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_088ad55c:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088ad56c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088ad584u; sub_08b58178(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(28));
    if (ctx.r[2] != 0u) { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(41))))); goto L_088ad5ec; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(32));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088ad5e8; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(84));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088ad5acu; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[17] + uint32_t(28), ctx.r[2]);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(8); if (_take) { goto L_088ad5e8; } }
    { /* nop */ ctx.r[31] = 0x088ad5c0u; sub_08920a10(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088ad5d0u; sub_08b5ee9c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(28));
    ctx.r[5] = ctx.r[16] + 0u;
    { g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[16]); ctx.r[31] = 0x088ad5e0u; sub_089a5fb0(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(28)); ctx.r[31] = 0x088ad5e8u; sub_08a62010(ctx); }
L_088ad5e8:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(41)))));
L_088ad5ec:;
    ctx.r[4] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[17] + uint32_t(56); if (_take) { goto L_088ad604; } }
    { /* nop */ ctx.r[31] = 0x088ad600u; sub_088ad4f4(ctx); }
    g_mem->write8(ctx.r[17] + uint32_t(41), uint8_t(0u));
L_088ad604:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088ad618(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.f[12] = std::fabs(ctx.f[12]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(72));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[4] = ctx.r[6] + 0u; if (_take) { goto L_088ad69c; } }
    { /* nop */ ctx.r[31] = 0x088ad650u; sub_088a6468(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(68));
    ctx.r[4] = 0u + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { ctx.r[3] = ctx.r[2] + 0u; goto L_088ad690; }
L_088ad668:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { bool _take = (ctx.r[2] != ctx.r[6]); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_088ad690; } }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088ad4f4(ctx); return; }
L_088ad690:;
    ctx.r[2] = (ctx.r[4] < ctx.r[5]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[4] + uint32_t(1); if (_take) { goto L_088ad668; } }
L_088ad69c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088ad6b0(PspCpuContext& ctx) {
    { g_mem->write8(ctx.r[4] + uint32_t(40), uint8_t(0u)); return; }
}

void sub_088ad6b8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088ad6ccu; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-15896);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088ad6ec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088ad700u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-15896);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088ad720(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x4a000000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088ad73cu; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] | 0x2006u; ctx.r[31] = 0x088ad748u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] | 0x2006u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-15484);
    ctx.r[5] = 0u + uint32_t(20);
    ctx.r[7] = 0u + uint32_t(5);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_088ad770(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(88);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088ad79cu; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x088ad7b4u; sub_088ad250(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088ad7d4(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088ad7dc(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_088ad7fc; } }
    ctx.r[4] = 0x08c80000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(32268); if (_take) { goto L_088ad818; } }
    { /* nop */ sub_088ad6b8(ctx); return; }
L_088ad7fc:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c80000u; if (_take) { goto L_088ad818; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(32268); if (_take) { goto L_088ad818; } }
    { /* nop */ sub_08b5eec0(ctx); return; }
L_088ad818:;
    { /* nop */ return; }
}

void sub_088ad820(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_088ad7dc(ctx); return; }
}

void sub_088ad82c(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_088ad7dc(ctx); return; }
}

void sub_088ad838(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[5] = 0xd7290000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[5] = ctx.r[5] | 0x3008u;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    { g_mem->write32(ctx.r[16] + uint32_t(28), 0u); ctx.r[31] = 0x088ad860u; sub_088c9844(ctx); }
    ctx.r[5] = 0x0b6c0000u;
    ctx.r[5] = ctx.r[5] | 0x8f2bu;
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[16] + uint32_t(32), ctx.r[2]); if (_take) { goto L_088ad894; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x088ad878u; sub_088c9844(ctx); }
    ctx.r[5] = 0x7c220000u;
    ctx.r[5] = ctx.r[5] | 0xac2fu;
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[16] + uint32_t(32), ctx.r[2]); if (_take) { goto L_088ad894; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x088ad890u; sub_088c9844(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(32), ctx.r[2]);
L_088ad894:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088ad8a4(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    { g_mem->write8(ctx.r[4] + uint32_t(40), uint8_t(ctx.r[3])); return; }
}

void sub_088ad8b4(PspCpuContext& ctx) {
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(40)))));
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    { g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]); return; }
}

void sub_088ad8c4(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(4); return; }
}

void sub_088ad8cc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x088ad8e8u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-15720);
    ctx.r[9] = ctx.r[17] + uint32_t(24);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(28);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[9] + 0u; if (_take) { goto L_088ad970; } }
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(7), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(11), ctx.r[5]);
    ctx.r[6] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(15), ctx.r[6]);
    ctx.r[7] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(19), ctx.r[7]);
    ctx.r[8] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(23), ctx.r[8]);
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(27), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[3]);
    ctx.r[8] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(20), ctx.r[8]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(24), ctx.r[2]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(8), ctx.r[5]);
    ctx.r[6] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(12), ctx.r[6]);
    ctx.r[7] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(16), ctx.r[7]);
    g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[3]);
    g_mem->write32(ctx.r[9] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[9] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[9] + uint32_t(12), ctx.r[6]);
    g_mem->write32(ctx.r[9] + uint32_t(16), ctx.r[7]);
    g_mem->write32(ctx.r[9] + uint32_t(24), ctx.r[2]);
    g_mem->write32(ctx.r[9] + uint32_t(20), ctx.r[8]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_088ad970:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_088ad984(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x088ad9a0u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-15720);
    ctx.r[9] = ctx.r[17] + uint32_t(24);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(28);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[9] + 0u; if (_take) { goto L_088ada28; } }
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(7), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(11), ctx.r[5]);
    ctx.r[6] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(15), ctx.r[6]);
    ctx.r[7] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(19), ctx.r[7]);
    ctx.r[8] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(23), ctx.r[8]);
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(27), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[3]);
    ctx.r[8] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(20), ctx.r[8]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(24), ctx.r[2]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(8), ctx.r[5]);
    ctx.r[6] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(12), ctx.r[6]);
    ctx.r[7] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(16), ctx.r[7]);
    g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[3]);
    g_mem->write32(ctx.r[9] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[9] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[9] + uint32_t(12), ctx.r[6]);
    g_mem->write32(ctx.r[9] + uint32_t(16), ctx.r[7]);
    g_mem->write32(ctx.r[9] + uint32_t(24), ctx.r[2]);
    g_mem->write32(ctx.r[9] + uint32_t(20), ctx.r[8]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_088ada28:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_088ada3c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088ada68u; g_hle->dispatchCall(ctx, _tgt); }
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
    ctx.r[7] = ctx.r[7] + uint32_t(-15364);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(7);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_088adaa4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(36));
    { bool _take = (ctx.r[3] != 0u); ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(-22244)); if (_take) { goto L_088adad4; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(40));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(44)); goto L_088adb48; }
L_088adad4:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(44));
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(32)); goto L_088adb04; }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x088adae8u; sub_0892b610(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088adaf4u; sub_08b5566c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(32));
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[6] = 0u + uint32_t(1); goto L_088adb0c; }
L_088adb04:;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = 0u + 0u;
L_088adb0c:;
    { ctx.r[7] = ctx.r[17] + 0u; ctx.r[31] = 0x088adb14u; sub_0892b150(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088adb1cu; sub_08b55fd8(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(40)); goto L_088adb28; }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(36));
L_088adb28:;
    { bool _take = (ctx.r[5] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_088adbc8; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088cbbc0(ctx); return; }
L_088adb48:;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(48)); goto L_088adb84; }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); ctx.r[31] = 0x088adb58u; sub_0892b610(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088adb64u; sub_08b5566c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(48));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(32));
    ctx.r[5] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = 0u + uint32_t(1); if (_take) { goto L_088adb9c; } }
    ctx.r[6] = ctx.r[17] + 0u;
    { ctx.r[5] = 0u + uint32_t(1); goto L_088adbb4; }
L_088adb84:;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(32));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_088adbb4; } }
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = 0u + 0u;
L_088adb9c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = ctx.r[5] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0892b150(ctx); return; }
L_088adbb4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0892c608(ctx); return; }
L_088adbc8:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088adbd8(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088adbf8; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    { bool _take = (ctx.r[5] != ctx.r[2]); /* nop */ if (_take) { goto L_088adbf8; } }
    { /* nop */ sub_088adaa4(ctx); return; }
L_088adbf8:;
    { /* nop */ return; }
}

void sub_088adc00(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[5] + 0u; if (_take) { goto L_088adc20; } }
    { /* nop */ ctx.r[31] = 0x088adc20u; sub_088adaa4(ctx); }
L_088adc20:;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088adc34(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088adc48; } }
    { /* nop */ sub_088adaa4(ctx); return; }
L_088adc48:;
    { /* nop */ return; }
}

void sub_088adc50(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088adc64u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-15624);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088adc84(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088adc98u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-15624);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088adcb8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x99190000u;
    ctx.r[17] = ctx.r[17] | 0x4c8eu;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088adcd8u; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088adce4u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-15364);
    ctx.r[5] = 0u + uint32_t(28);
    ctx.r[7] = 0u + uint32_t(7);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_088add0c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(52);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088add38u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x088add50u; sub_088ad984(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088add70(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088add78(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_088add98; } }
    ctx.r[4] = 0x08c80000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(32340); if (_take) { goto L_088addb4; } }
    { /* nop */ sub_088adc50(ctx); return; }
L_088add98:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c80000u; if (_take) { goto L_088addb4; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(32340); if (_take) { goto L_088addb4; } }
    { /* nop */ sub_08b5f0f8(ctx); return; }
L_088addb4:;
    { /* nop */ return; }
}

void sub_088addbc(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_088add78(ctx); return; }
}

void sub_088addc8(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_088add78(ctx); return; }
}

void sub_088addd4(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(12), 0u); return; }
}

void sub_088addf4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x088ade10u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-15512);
    ctx.r[8] = ctx.r[17] + uint32_t(24);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(24);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[8] + 0u; if (_take) { goto L_088ade8c; } }
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(7), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(11), ctx.r[5]);
    ctx.r[6] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(15), ctx.r[6]);
    ctx.r[7] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(19), ctx.r[7]);
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(23), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[3]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(20), ctx.r[2]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(8), ctx.r[5]);
    ctx.r[6] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(12), ctx.r[6]);
    ctx.r[7] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(16), ctx.r[7]);
    g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[3]);
    g_mem->write32(ctx.r[8] + uint32_t(20), ctx.r[2]);
    g_mem->write32(ctx.r[8] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[8] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[8] + uint32_t(12), ctx.r[6]);
    g_mem->write32(ctx.r[8] + uint32_t(16), ctx.r[7]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_088ade8c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_088adea0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x088adebcu; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-15512);
    ctx.r[8] = ctx.r[17] + uint32_t(24);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(24);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[8] + 0u; if (_take) { goto L_088adf38; } }
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(7), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(11), ctx.r[5]);
    ctx.r[6] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(15), ctx.r[6]);
    ctx.r[7] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(19), ctx.r[7]);
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(23), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[3]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(20), ctx.r[2]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(8), ctx.r[5]);
    ctx.r[6] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(12), ctx.r[6]);
    ctx.r[7] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(16), ctx.r[7]);
    g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[3]);
    g_mem->write32(ctx.r[8] + uint32_t(20), ctx.r[2]);
    g_mem->write32(ctx.r[8] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[8] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[8] + uint32_t(12), ctx.r[6]);
    g_mem->write32(ctx.r[8] + uint32_t(16), ctx.r[7]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_088adf38:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_088adf4c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088adf78u; g_hle->dispatchCall(ctx, _tgt); }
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
    ctx.r[7] = ctx.r[7] + uint32_t(-15196);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(6);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_088adfb4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[5] = 0x1a6b0000u;
    ctx.r[5] = ctx.r[5] | 0x0f5du;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); ctx.r[31] = 0x088adfd8u; sub_088c9844(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(-15908);
    { g_mem->write32(ctx.r[17] + uint32_t(48), ctx.r[2]); ctx.r[31] = 0x088adfecu; sub_088a73b8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(40));
    ctx.r[3] = ctx.r[3] | ctx.r[2];
    g_mem->write32(ctx.r[16] + uint32_t(40), ctx.r[3]);
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(48)); ctx.r[31] = 0x088ae000u; sub_08b56624(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(24));
    g_mem->write32(ctx.r[17] + uint32_t(52), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088ae01c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x088ae038u; sub_08b58178(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(52));
    { bool _take = (ctx.r[2] == 0u); ctx.f[1] = u32_to_f32(0u); if (_take) { goto L_088ae074; } }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(56));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.f[0] = ctx.f[0] - ctx.f[20];
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[16] + uint32_t(56), ctx.f[0]); if (_take) { goto L_088ae074; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08b5f1d0(ctx); return; }
L_088ae074:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088ae088(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088ae09cu; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-15416);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088ae0bc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088ae0d0u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-15416);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088ae0f0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x71970000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088ae10cu; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] | 0x611cu; ctx.r[31] = 0x088ae118u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] | 0x611cu;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-15196);
    ctx.r[5] = 0u + uint32_t(24);
    ctx.r[7] = 0u + uint32_t(6);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_088ae140(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(60);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088ae16cu; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x088ae184u; sub_088adea0(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088ae1a4(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088ae1ac(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_088ae1cc; } }
    ctx.r[4] = 0x08c80000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(32412); if (_take) { goto L_088ae1e8; } }
    { /* nop */ sub_088ae088(ctx); return; }
L_088ae1cc:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c80000u; if (_take) { goto L_088ae1e8; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(32412); if (_take) { goto L_088ae1e8; } }
    { /* nop */ sub_08b5f1e0(ctx); return; }
L_088ae1e8:;
    { /* nop */ return; }
}

void sub_088ae1f0(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_088ae1ac(ctx); return; }
}

void sub_088ae1fc(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_088ae1ac(ctx); return; }
}

void sub_088ae208(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(52));
    ctx.f[2] = ctx.f[12];
    { bool _take = (ctx.r[2] == 0u); ctx.f[1] = u32_to_f32(0u); if (_take) { goto L_088ae288; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(48));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(40));
    ctx.f[4] = ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(56));
    ctx.f[12] = ctx.f[0] * ctx.f[0];
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(36));
    ctx.f[0] = ctx.f[1] * ctx.f[1];
    ctx.fcr31 = (ctx.f[0] == ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[1] = ctx.f[3]; if (_take) { goto L_088ae288; } }
    ctx.f[0] = ctx.f[0] - ctx.f[12];
    ctx.f[1] = ctx.f[2] - ctx.f[12];
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(9240));
    ctx.f[1] = ctx.f[1] / ctx.f[0];
    ctx.f[0] = ctx.f[2] - ctx.f[1];
    ctx.fcr31 = (ctx.f[0] < ctx.f[4]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_088ae274; } }
    { ctx.f[0] = ctx.f[4]; goto L_088ae284; }
L_088ae274:;
    ctx.fcr31 = (ctx.f[2] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[2]; goto L_088ae284; }
L_088ae284:;
    ctx.f[1] = ctx.f[3] * ctx.f[0];
L_088ae288:;
    { ctx.f[0] = ctx.f[1]; return; }
}

void sub_088ae290(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(48));
    { ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(56)); return; }
}

void sub_088ae29c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088ae2b0; } }
    { /* nop */ sub_08b5f4d4(ctx); return; }
L_088ae2b0:;
    { /* nop */ sub_08b5f1d0(ctx); return; }
}

void sub_088ae2b8(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32));
    { bool _take = (ctx.r[5] != ctx.r[2]); /* nop */ if (_take) { goto L_088ae2cc; } }
    { /* nop */ sub_08b5f4d4(ctx); return; }
L_088ae2cc:;
    { /* nop */ return; }
}

void sub_088ae2d4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088ae2f0u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-15256);
    ctx.r[4] = ctx.r[16] + uint32_t(48);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write16(ctx.r[16] + uint32_t(24), uint16_t(0u));
    { g_mem->write32(ctx.r[16] + uint32_t(36), 0u); ctx.r[31] = 0x088ae30cu; sub_08919cac(ctx); }
    { bool _take = (ctx.r[17] == 0u); ctx.r[4] = ctx.r[16] + uint32_t(116); if (_take) { goto L_088ae3e4; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(32); if (_take) { goto L_088ae38c; } }
L_088ae32c:;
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
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088ae32c; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[4]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(11), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[4]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[3]); goto L_088ae3cc; }
L_088ae38c:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088ae38c; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(4));
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]);
L_088ae3cc:;
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_088ae3e4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(44);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_088ae400(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088ae41cu; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-15256);
    ctx.r[4] = ctx.r[16] + uint32_t(48);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write16(ctx.r[16] + uint32_t(24), uint16_t(0u));
    { g_mem->write32(ctx.r[16] + uint32_t(36), 0u); ctx.r[31] = 0x088ae438u; sub_08919cac(ctx); }
    { bool _take = (ctx.r[17] == 0u); ctx.r[4] = ctx.r[16] + uint32_t(116); if (_take) { goto L_088ae510; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(32); if (_take) { goto L_088ae4b8; } }
L_088ae458:;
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
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088ae458; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[4]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(11), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[4]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[3]); goto L_088ae4f8; }
L_088ae4b8:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088ae4b8; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(4));
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]);
L_088ae4f8:;
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_088ae510:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(44);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_088ae52c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-15256);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(36));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_088ae568; } }
    { /* nop */ ctx.r[31] = 0x088ae55cu; sub_08900de4(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(36)); ctx.r[31] = 0x088ae564u; sub_08921044(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(36), 0u);
L_088ae568:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5811c(ctx); return; }
}

void sub_088ae57c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-15256);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(36));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_088ae5b8; } }
    { /* nop */ ctx.r[31] = 0x088ae5acu; sub_08900de4(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(36)); ctx.r[31] = 0x088ae5b4u; sub_08921044(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(36), 0u);
L_088ae5b8:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5811c(ctx); return; }
}

void sub_088ae5cc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-15256);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(36));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_088ae608; } }
    { /* nop */ ctx.r[31] = 0x088ae5fcu; sub_08900de4(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(36)); ctx.r[31] = 0x088ae604u; sub_08921044(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(36), 0u);
L_088ae608:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088ae610u; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_088ae624(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088ae650u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[7] = 0x08c30000u;
    ctx.r[4] = ctx.r[16] + uint32_t(116);
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[10] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = ctx.r[7] + uint32_t(-15052);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(5);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->writef32(ctx.r[4] + uint32_t(32), ctx.f[13]);
    g_mem->write16(ctx.r[4] + uint32_t(24), uint16_t(ctx.r[2]));
    { g_mem->writef32(ctx.r[4] + uint32_t(28), ctx.f[12]); return; }
    g_mem->writef32(ctx.r[4] + uint32_t(32), ctx.f[13]);
    g_mem->writef32(ctx.r[4] + uint32_t(28), ctx.f[12]);
    { g_mem->write16(ctx.r[4] + uint32_t(24), uint16_t(0u)); return; }
}

void sub_088ae6b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[5] = ctx.r[4] + uint32_t(128);
    ctx.r[6] = ctx.r[16] + uint32_t(116);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[31]);
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x088ae6d0u; sub_0891a8bc(ctx); }
    ctx.r[4] = ctx.r[16] + uint32_t(48);
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[6] = ctx.r[6] + uint32_t(80); ctx.r[31] = 0x088ae6e4u; sub_08919f5c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_088ae6f4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088ae708u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-15160);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088ae728(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088ae73cu; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-15160);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088ae75c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x82860000u;
    ctx.r[17] = ctx.r[17] | 0xf985u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088ae77cu; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088ae788u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-15052);
    ctx.r[5] = 0u + uint32_t(44);
    ctx.r[7] = 0u + uint32_t(5);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_088ae7b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(160);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088ae7dcu; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x088ae7f4u; sub_088ae400(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088ae814(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088ae81c(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_088ae83c; } }
    ctx.r[4] = 0x08c80000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(32484); if (_take) { goto L_088ae858; } }
    { /* nop */ sub_088ae6f4(ctx); return; }
L_088ae83c:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c80000u; if (_take) { goto L_088ae858; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(32484); if (_take) { goto L_088ae858; } }
    { /* nop */ sub_08b5f724(ctx); return; }
L_088ae858:;
    { /* nop */ return; }
}

void sub_088ae860(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_088ae81c(ctx); return; }
}

void sub_088ae86c(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_088ae81c(ctx); return; }
}

void sub_088ae878(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(32);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[31]);
    { ctx.r[17] = ctx.r[16] + uint32_t(48); ctx.r[31] = 0x088ae898u; sub_08920a10(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(36), ctx.r[2]);
    ctx.r[5] = ctx.r[16] + uint32_t(128);
    ctx.r[6] = ctx.r[16] + uint32_t(116);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(36));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9272));
    ctx.r[2] = ctx.r[3] + uint32_t(16);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    ctx.f[1] = ctx.f[0];
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(16), 0u);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(36));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(156));
    g_mem->write32(ctx.r[3] + uint32_t(28), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(144));
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(36)); if (_take) { goto L_088ae8f0; } }
    ctx.f[1] = u32_to_f32(0u);
L_088ae8f0:;
    { g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[1]); ctx.r[31] = 0x088ae8f8u; sub_0891a8bc(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[6] = ctx.r[6] + uint32_t(80); ctx.r[31] = 0x088ae90cu; sub_08919f5c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(156));
    ctx.r[5] = 0x05480000u;
    { ctx.r[5] = ctx.r[5] | 0x7fc3u; ctx.r[31] = 0x088ae91cu; sub_088cd404(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(36));
    g_mem->write32(ctx.r[16] + uint32_t(112), 0u);
    ctx.r[2] = (0u < ctx.r[2]) ? 1u : 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    g_mem->write16(ctx.r[16] + uint32_t(26), uint16_t(ctx.r[2]));
    { ctx.r[6] = ctx.r[16] + uint32_t(112); ctx.r[31] = 0x088ae93cu; sub_08900cbc(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_088ae950(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(148));
    if (ctx.r[5] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(152)); goto L_088ae978; }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write16(ctx.r[4] + uint32_t(24), uint16_t(ctx.r[2]));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9276));
    g_mem->write32(ctx.r[4] + uint32_t(28), 0u);
    { g_mem->writef32(ctx.r[4] + uint32_t(32), ctx.f[0]); goto L_088ae994; }
L_088ae978:;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[2] = 0x4c960000u; if (_take) { goto L_088ae998; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9276));
    g_mem->write16(ctx.r[4] + uint32_t(24), uint16_t(0u));
    g_mem->writef32(ctx.r[4] + uint32_t(28), ctx.f[0]);
    g_mem->write32(ctx.r[4] + uint32_t(32), 0u);
L_088ae994:;
    ctx.r[2] = 0x4c960000u;
L_088ae998:;
    ctx.r[2] = ctx.r[2] | 0x481du;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[2] = 0x33540000u; if (_take) { goto L_088ae9c0; } }
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(24)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c00000u; if (_take) { goto L_088ae9e0; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9276));
    g_mem->writef32(ctx.r[4] + uint32_t(32), ctx.f[0]);
    { g_mem->writef32(ctx.r[4] + uint32_t(28), ctx.f[0]); return; }
L_088ae9c0:;
    ctx.r[2] = ctx.r[2] | 0x7ffdu;
    { bool _take = (ctx.r[5] != ctx.r[2]); /* nop */ if (_take) { goto L_088ae9e0; } }
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(24)))));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088ae9e0; } }
    g_mem->write32(ctx.r[4] + uint32_t(32), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(28), 0u);
L_088ae9e0:;
    { /* nop */ return; }
}

void sub_088ae9e8(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(144));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0x08c00000u; if (_take) { goto L_088aea0c; } }
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(9280));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write16(ctx.r[4] + uint32_t(24), uint16_t(ctx.r[2]));
    g_mem->writef32(ctx.r[4] + uint32_t(32), ctx.f[0]);
    { g_mem->write32(ctx.r[4] + uint32_t(28), 0u); return; }
L_088aea0c:;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(9280));
    g_mem->write32(ctx.r[4] + uint32_t(32), 0u);
    g_mem->writef32(ctx.r[4] + uint32_t(28), ctx.f[0]);
    { g_mem->write16(ctx.r[4] + uint32_t(24), uint16_t(0u)); return; }
}

void sub_088aea20(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-112);
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(92), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(88), ctx.r[18]);
    ctx.r[18] = ctx.r[29] + uint32_t(16);
    g_mem->writef32(ctx.r[29] + uint32_t(100), ctx.f[21]);
    ctx.f[21] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[17]);
    { g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[20]); ctx.r[31] = 0x088aea4cu; sub_08b58178(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x088aea54u; sub_088c9a4c(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[16] + uint32_t(128);
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[16] + uint32_t(116); if (_take) { goto L_088aeb08; } }
    { ctx.r[17] = ctx.r[16] + uint32_t(96); ctx.r[31] = 0x088aea6cu; sub_0891a8bc(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[4] = ctx.r[16] + uint32_t(48);
    { ctx.r[6] = ctx.r[6] + uint32_t(80); ctx.r[31] = 0x088aea80u; sub_08919f5c(ctx); }
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[16] + uint32_t(26)))));
    ctx.f[3] = u32_to_f32(0u);
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(4);
    ctx.r[6] = 0u + uint32_t(20);
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[8] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[9] = 0u + 0u; if (_take) { goto L_088aeb08; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(96));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(9284));
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[2] = ctx.f[2] + ctx.f[3];
    ctx.f[1] = ctx.f[1] - ctx.f[20];
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[2]); ctx.r[31] = 0x088aead4u; sub_088a6c74(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_088aeaec; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9288));
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
L_088aeaec:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(9292));
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[2] = ctx.f[2] - ctx.f[0];
    g_mem->writef32(ctx.r[16] + uint32_t(112), ctx.f[2]);
L_088aeb08:;
    ctx.f[15] = ctx.f[21];
    ctx.r[2] = 0x08c00000u;
    ctx.f[13] = g_mem->readf32(ctx.r[16] + uint32_t(32));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(36));
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(28));
    { ctx.f[14] = g_mem->readf32(ctx.r[2] + uint32_t(9296)); ctx.r[31] = 0x088aeb24u; sub_089142d4(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(92));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(88));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(100));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(96));
    { ctx.r[29] = ctx.r[29] + uint32_t(112); return; }
}

void sub_088aeb44(PspCpuContext& ctx) {
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(24)))));
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    { g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]); return; }
}

void sub_088aeb54(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0x08c00000u; if (_take) { goto L_088aeb78; } }
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(9300));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write16(ctx.r[4] + uint32_t(24), uint16_t(ctx.r[2]));
    g_mem->writef32(ctx.r[4] + uint32_t(32), ctx.f[0]);
    { g_mem->write32(ctx.r[4] + uint32_t(28), 0u); goto L_088aeb88; }
L_088aeb78:;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(9300));
    g_mem->write32(ctx.r[4] + uint32_t(32), 0u);
    g_mem->writef32(ctx.r[4] + uint32_t(28), ctx.f[0]);
    g_mem->write16(ctx.r[4] + uint32_t(24), uint16_t(0u));
L_088aeb88:;
    { ctx.r[2] = ctx.r[5] + uint32_t(4); return; }
}

void sub_088aeb90(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(4); return; }
}

void sub_088aeb98(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088aebb4u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-15056);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + uint32_t(40);
    { bool _take = (ctx.r[17] == 0u); g_mem->write32(ctx.r[16] + uint32_t(24), 0u); if (_take) { goto L_088aec74; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(32); if (_take) { goto L_088aec2c; } }
L_088aebe4:;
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
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088aebe4; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    { ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]); goto L_088aec5c; }
L_088aec2c:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088aec2c; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
L_088aec5c:;
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_088aec74:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(36);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_088aec90(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088aecacu; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-15056);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + uint32_t(40);
    { bool _take = (ctx.r[17] == 0u); g_mem->write32(ctx.r[16] + uint32_t(24), 0u); if (_take) { goto L_088aed6c; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(32); if (_take) { goto L_088aed24; } }
L_088aecdc:;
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
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088aecdc; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    { ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]); goto L_088aed54; }
L_088aed24:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088aed24; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
L_088aed54:;
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_088aed6c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(36);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-15056);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_088aed98(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-15056);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_088aeda8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-15056);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088aedc8u; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_088aeddc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088aee08u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[7] = 0x08c30000u;
    ctx.r[4] = ctx.r[16] + uint32_t(40);
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[10] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = ctx.r[7] + uint32_t(-14932);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(9);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_088aee44(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(60));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(72));
    g_mem->writef32(ctx.r[4] + uint32_t(28), ctx.f[0]);
    g_mem->write32(ctx.r[4] + uint32_t(36), ctx.r[2]);
    { g_mem->writef32(ctx.r[4] + uint32_t(32), ctx.f[0]); return; }
}

void sub_088aee5c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(44));
    if (ctx.r[5] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(48)); goto L_088aee74; }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(48));
L_088aee74:;
    if (ctx.r[5] == ctx.r[2]) { g_mem->write32(ctx.r[4] + uint32_t(24), 0u); goto L_088aee7c; }
L_088aee7c:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(52));
    { bool _take = (ctx.r[5] != ctx.r[2]); /* nop */ if (_take) { goto L_088aee90; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(60));
    g_mem->writef32(ctx.r[4] + uint32_t(28), ctx.f[0]);
L_088aee90:;
    { /* nop */ return; }
}

void sub_088aee98(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); ctx.f[0] = u32_to_f32(0u); if (_take) { goto L_088aeec8; } }
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(28));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_088aeec8; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(64));
    ctx.f[0] = ctx.f[12] * ctx.f[0];
    ctx.f[0] = ctx.f[1] - ctx.f[0];
    g_mem->writef32(ctx.r[4] + uint32_t(28), ctx.f[0]);
L_088aeec8:;
    { /* nop */ return; }
}

void sub_088aeed0(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088aeee4; } }
    { /* nop */ sub_088aee98(ctx); return; }
L_088aeee4:;
    { /* nop */ return; }
}

void sub_088aeeec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(32624));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088aef14; } }
    { /* nop */ ctx.r[31] = 0x088aef10u; sub_08929910(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(32624), 0u);
L_088aef14:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088aef24(PspCpuContext& ctx) {
    ctx.r[4] = 0xceda0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x2313u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[17] = ctx.r[5] + 0u; ctx.r[31] = 0x088aef44u; sub_0892b9a4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_088aef84; } }
    { /* nop */ ctx.r[31] = 0x088aef58u; sub_08b557ec(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_088aef78; } }
    { /* nop */ ctx.r[31] = 0x088aef68u; sub_08b5506c(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[2]);
    { g_mem->writef32(ctx.r[16] + uint32_t(28), ctx.f[0]); goto L_088aef84; }
L_088aef78:;
    ctx.r[4] = 0x08bf0000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(-15896); ctx.r[31] = 0x088aef84u; sub_08929e1c(ctx); }
L_088aef84:;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_088aef9c(PspCpuContext& ctx) {
    ctx.r[4] = 0xceda0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x2313u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x088aefb8u; sub_0892b9a4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088aefd4; } }
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(28));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55110(ctx); return; }
L_088aefd4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088aefe4(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(60));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(40));
    { bool _take = (ctx.r[2] == 0u); g_mem->writef32(ctx.r[4] + uint32_t(28), ctx.f[0]); if (_take) { goto L_088af000; } }
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[2]); return; }
L_088af000:;
    { g_mem->write32(ctx.r[4] + uint32_t(24), 0u); return; }
}

void sub_088af008(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088af01cu; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-14960);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088af03c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088af050u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-14960);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088af070(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0xceda0000u;
    ctx.r[17] = ctx.r[17] | 0x2313u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088af090u; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088af09cu; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-14932);
    ctx.r[5] = 0u + uint32_t(36);
    ctx.r[7] = 0u + uint32_t(9);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_088af0c4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(76);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088af0f0u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x088af108u; sub_088aec90(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088af128(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088af130(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_088af150; } }
    ctx.r[4] = 0x08c80000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(32556); if (_take) { goto L_088af16c; } }
    { /* nop */ sub_088af008(ctx); return; }
L_088af150:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c80000u; if (_take) { goto L_088af16c; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(32556); if (_take) { goto L_088af16c; } }
    { /* nop */ sub_08b5f7b4(ctx); return; }
L_088af16c:;
    { /* nop */ return; }
}

void sub_088af174(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_088af130(ctx); return; }
}

void sub_088af180(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_088af130(ctx); return; }
}

void sub_088af18c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[5] + 0u; if (_take) { goto L_088af20c; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(12));
    ctx.r[6] = ctx.r[3] + uint32_t(128);
    ctx.r[5] = ctx.r[2] + uint32_t(128);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(128));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(128));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[12] = ctx.f[12] - ctx.f[0];
    ctx.f[1] = ctx.f[1] - ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[12] = ctx.f[12] * ctx.f[12];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    ctx.f[12] = ctx.f[12] + ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    { ctx.f[12] = ctx.f[12] + ctx.f[0]; ctx.r[31] = 0x088af1f4u; sub_088ae208(ctx); }
    ctx.f[12] = ctx.f[0];
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088aee98(ctx); return; }
L_088af20c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088af21c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c80000u;
    ctx.r[4] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(32624));
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_088af29c; } }
    { /* nop */ ctx.r[31] = 0x088af240u; sub_0892a2fc(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(32624), ctx.r[2]); ctx.r[31] = 0x088af24cu; sub_089295e4(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(32624));
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088b0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-15860);
    ctx.r[6] = ctx.r[6] + uint32_t(-15852);
    ctx.r[8] = ctx.r[8] + uint32_t(-4316);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088af274u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(32624));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088b0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-15836);
    ctx.r[6] = ctx.r[6] + uint32_t(-15828);
    ctx.r[8] = ctx.r[8] + uint32_t(-4196);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088af29cu; sub_0892c680(ctx); }
L_088af29c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(32624));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088af2b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088af360; } }
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(68));
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[1] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[6] = 0u + 0u; if (_take) { goto L_088af308; } }
    ctx.f[1] = ctx.f[1] * ctx.f[12];
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(28));
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(9304));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.fcr31 = (ctx.f[2] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[2]; goto L_088af304; }
L_088af304:;
    g_mem->writef32(ctx.r[16] + uint32_t(28), ctx.f[0]);
L_088af308:;
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(28));
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(36)); goto L_088af334; }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(56));
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x088af32cu; sub_088cbbc0(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(36));
L_088af334:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_088af360; } }
    { ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(28)); ctx.r[31] = 0x088af344u; sub_08b55648(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(36));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[6] = 0u + uint32_t(-1);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0892b360(ctx); return; }
L_088af360:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088af370(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = ctx.r[5] + uint32_t(8);
    g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[3]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    { g_mem->writef32(ctx.r[4] + uint32_t(28), ctx.f[0]); return; }
}

void sub_088af388(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = ctx.r[5] + uint32_t(8);
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(28));
    { g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[0]); return; }
}

void sub_088af3a0(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(8); return; }
}

void sub_088af3a8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x088af3c4u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-14864);
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]); if (_take) { goto L_088af3e4; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[2]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[17] + uint32_t(28), ctx.r[2]); goto L_088af3e8; }
L_088af3e4:;
    g_mem->write32(ctx.r[17] + uint32_t(28), 0u);
L_088af3e8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088af3fc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x088af418u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-14864);
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]); if (_take) { goto L_088af438; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[2]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[17] + uint32_t(28), ctx.r[2]); goto L_088af43c; }
L_088af438:;
    g_mem->write32(ctx.r[17] + uint32_t(28), 0u);
L_088af43c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-14864);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_088af460(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-14864);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_088af470(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-14864);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088af490u; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_088af4a4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088af4d0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[7] = 0x08c30000u;
    ctx.r[4] = ctx.r[16] + uint32_t(28);
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[10] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = ctx.r[7] + uint32_t(-14716);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(1);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_088af50c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[5] = 0x1a6b0000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = ctx.r[5] | 0x0f5du;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(28));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { g_mem->writef32(ctx.r[2] + uint32_t(24), ctx.f[0]); ctx.r[31] = 0x088af534u; sub_088c9844(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[4] + uint32_t(-15812); ctx.r[31] = 0x088af544u; sub_088a73b8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(40));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[3] = ctx.r[3] | ctx.r[2];
    g_mem->write32(ctx.r[16] + uint32_t(40), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b56624(ctx); return; }
}

void sub_088af564(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088af56c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088af574(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(32700));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088af59c; } }
    { /* nop */ ctx.r[31] = 0x088af598u; sub_08929910(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(32700), 0u);
L_088af59c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088af5ac(PspCpuContext& ctx) {
    ctx.r[4] = 0xba440000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0xe6f8u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[17] = ctx.r[5] + 0u; ctx.r[31] = 0x088af5ccu; sub_0892b9a4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_088af604; } }
    { /* nop */ ctx.r[31] = 0x088af5e0u; sub_08b557ec(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_088af5f8; } }
    { /* nop */ ctx.r[31] = 0x088af5f0u; sub_08b5506c(ctx); }
    { g_mem->writef32(ctx.r[16] + uint32_t(24), ctx.f[0]); goto L_088af604; }
L_088af5f8:;
    ctx.r[4] = 0x08bf0000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(-15804); ctx.r[31] = 0x088af604u; sub_08929e1c(ctx); }
L_088af604:;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_088af61c(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(28));
    { g_mem->writef32(ctx.r[4] + uint32_t(24), ctx.f[0]); return; }
}

void sub_088af628(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088af63cu; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-14768);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088af65c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088af670u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-14768);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088af690(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0xba440000u;
    ctx.r[17] = ctx.r[17] | 0xe6f8u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088af6b0u; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088af6bcu; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-14716);
    ctx.r[5] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_088af6e4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088af710u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x088af728u; sub_088af3fc(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088af748(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088af750(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_088af770; } }
    ctx.r[4] = 0x08c80000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(32632); if (_take) { goto L_088af78c; } }
    { /* nop */ sub_088af628(ctx); return; }
L_088af770:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c80000u; if (_take) { goto L_088af78c; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(32632); if (_take) { goto L_088af78c; } }
    { /* nop */ sub_08b5f844(ctx); return; }
L_088af78c:;
    { /* nop */ return; }
}

void sub_088af794(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_088af750(ctx); return; }
}

void sub_088af7a0(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_088af750(ctx); return; }
}

void sub_088af7ac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c80000u;
    ctx.r[4] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(32700));
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_088af804; } }
    { /* nop */ ctx.r[31] = 0x088af7d0u; sub_0892a2fc(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(32700), ctx.r[2]); ctx.r[31] = 0x088af7dcu; sub_089295e4(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(32700));
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088b0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-15772);
    ctx.r[6] = ctx.r[6] + uint32_t(-15768);
    ctx.r[8] = ctx.r[8] + uint32_t(-2644);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088af804u; sub_0892c680(ctx); }
L_088af804:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(32700));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088af818(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    { g_mem->writef32(ctx.r[4] + uint32_t(24), ctx.f[0]); return; }
}

void sub_088af828(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    { g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[0]); return; }
}

void sub_088af838(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(4); return; }
}

void sub_088af840(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088af85cu; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-14664);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[17] == 0u); ctx.r[4] = ctx.r[16] + uint32_t(24); if (_take) { goto L_088af920; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(48); if (_take) { goto L_088af8e0; } }
L_088af888:;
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
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088af888; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]); goto L_088af93c; }
L_088af8e0:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088af8e0; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]); goto L_088af93c; }
L_088af920:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(56);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
L_088af93c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088af950(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088af96cu; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-14664);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[17] == 0u); ctx.r[4] = ctx.r[16] + uint32_t(24); if (_take) { goto L_088afa30; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(48); if (_take) { goto L_088af9f0; } }
L_088af998:;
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
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088af998; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]); goto L_088afa4c; }
L_088af9f0:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088af9f0; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]); goto L_088afa4c; }
L_088afa30:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(56);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
L_088afa4c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-14664);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_088afa70(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-14664);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_088afa80(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-14664);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088afaa0u; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_088afab4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088afae0u; g_hle->dispatchCall(ctx, _tgt); }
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
    ctx.r[7] = ctx.r[7] + uint32_t(-14692);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(14);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
    g_mem->write32(ctx.r[4] + uint32_t(84), 0u);
    g_mem->write8(ctx.r[4] + uint32_t(81), uint8_t(0u));
    { g_mem->write8(ctx.r[4] + uint32_t(80), uint8_t(0u)); return; }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[4] + uint32_t(82), uint8_t(ctx.r[2]));
    g_mem->write8(ctx.r[4] + uint32_t(80), uint8_t(0u));
    { g_mem->write8(ctx.r[4] + uint32_t(81), uint8_t(0u)); return; }
}

void sub_088afb40(PspCpuContext& ctx) {
    ctx.f[0] = u32_to_f32(0u);
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(84));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[4] + uint32_t(81), uint8_t(ctx.r[2]));
    ctx.fcr31 = (ctx.f[1] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    g_mem->write8(ctx.r[4] + uint32_t(82), uint8_t(ctx.r[2]));
    g_mem->write8(ctx.r[4] + uint32_t(80), uint8_t(0u));
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(36)); if (_take) { goto L_088afb68; } }
    ctx.f[0] = ctx.f[0] - ctx.f[1];
L_088afb68:;
    { g_mem->writef32(ctx.r[4] + uint32_t(84), ctx.f[0]); return; }
}

void sub_088afb70(PspCpuContext& ctx) {
    ctx.f[0] = u32_to_f32(0u);
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(84));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[4] + uint32_t(80), uint8_t(ctx.r[2]));
    ctx.fcr31 = (ctx.f[1] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    g_mem->write8(ctx.r[4] + uint32_t(81), uint8_t(0u));
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(36)); if (_take) { goto L_088afb94; } }
    ctx.f[0] = ctx.f[0] - ctx.f[1];
L_088afb94:;
    { g_mem->writef32(ctx.r[4] + uint32_t(84), ctx.f[0]); return; }
}

void sub_088afb9c(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(81)))));
    if (ctx.r[2] == 0u) { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(80))))); goto L_088afbc4; }
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(88));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(84));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(9308));
    { ctx.f[0] = ctx.f[1] - ctx.f[0]; return; }
L_088afbc4:;
    if (ctx.r[2] != 0u) { ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(88)); goto L_088afbd8; }
    ctx.r[2] = 0x08c00000u;
    { ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9308)); return; }
L_088afbd8:;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(84));
    { ctx.f[0] = ctx.f[0] * ctx.f[1]; return; }
}

void sub_088afbe4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(112);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    { g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]); ctx.r[31] = 0x088afc14u; sub_0890d464(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088afc1cu; sub_0890b734(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088afc24u; sub_0890b9b0(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[18] = ctx.r[2] + 0u; ctx.r[31] = 0x088afc30u; sub_0890aacc(ctx); }
    ctx.r[5] = 0u + uint32_t(3);
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x088afc3cu; sub_0890ae24(ctx); }
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x088afc44u; sub_0890b9b0(ctx); }
    ctx.r[4] = 0u + uint32_t(12);
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x088afc50u; sub_0890aacc(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(40)); ctx.r[31] = 0x088afc58u; sub_0890ceb0(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088afc60u; sub_088afb9c(ctx); }
    ctx.r[4] = 0u + uint32_t(4);
    { ctx.f[23] = ctx.f[0]; ctx.r[31] = 0x088afc6cu; sub_0890aee4(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(96));
    ctx.f[21] = g_mem->readf32(ctx.r[16] + uint32_t(32));
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(9316));
    ctx.f[21] = ctx.f[21] + ctx.f[0];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9312));
    ctx.f[13] = ctx.f[20];
    ctx.f[12] = u32_to_f32(0u);
    { ctx.f[21] = ctx.f[21] * ctx.f[0]; ctx.r[31] = 0x088afc98u; sub_0890c0f8(ctx); }
    ctx.f[15] = ctx.f[23];
    ctx.f[22] = -ctx.f[21];
    ctx.f[12] = ctx.f[20];
    ctx.f[13] = ctx.f[20];
    { ctx.f[14] = ctx.f[20]; ctx.r[31] = 0x088afcb0u; sub_0890b3b8(ctx); }
    ctx.f[12] = ctx.f[22];
    ctx.f[13] = ctx.f[22];
    { ctx.f[14] = u32_to_f32(0u); ctx.r[31] = 0x088afcc0u; sub_0890c340(ctx); }
    ctx.f[12] = ctx.f[20];
    { ctx.f[13] = ctx.f[20]; ctx.r[31] = 0x088afcccu; sub_0890c0f8(ctx); }
    ctx.f[15] = ctx.f[23];
    ctx.f[12] = ctx.f[20];
    ctx.f[13] = ctx.f[20];
    { ctx.f[14] = ctx.f[20]; ctx.r[31] = 0x088afce0u; sub_0890b3b8(ctx); }
    ctx.f[12] = ctx.f[21];
    ctx.f[13] = ctx.f[22];
    { ctx.f[14] = u32_to_f32(0u); ctx.r[31] = 0x088afcf0u; sub_0890c340(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    { ctx.f[13] = ctx.f[12]; ctx.r[31] = 0x088afcfcu; sub_0890c0f8(ctx); }
    ctx.f[15] = ctx.f[23];
    ctx.f[12] = ctx.f[20];
    ctx.f[13] = ctx.f[20];
    { ctx.f[14] = ctx.f[20]; ctx.r[31] = 0x088afd10u; sub_0890b3b8(ctx); }
    ctx.f[12] = ctx.f[22];
    ctx.f[13] = ctx.f[21];
    { ctx.f[14] = u32_to_f32(0u); ctx.r[31] = 0x088afd20u; sub_0890c340(ctx); }
    ctx.f[12] = ctx.f[20];
    { ctx.f[13] = u32_to_f32(0u); ctx.r[31] = 0x088afd2cu; sub_0890c0f8(ctx); }
    ctx.f[15] = ctx.f[23];
    ctx.f[12] = ctx.f[20];
    ctx.f[13] = ctx.f[20];
    { ctx.f[14] = ctx.f[20]; ctx.r[31] = 0x088afd40u; sub_0890b3b8(ctx); }
    ctx.f[12] = ctx.f[21];
    ctx.f[13] = ctx.f[21];
    { ctx.f[14] = u32_to_f32(0u); ctx.r[31] = 0x088afd50u; sub_0890c340(ctx); }
    { /* nop */ ctx.r[31] = 0x088afd58u; sub_0890c474(ctx); }
    { bool _take = (ctx.r[17] != 0u); ctx.r[4] = 0u + uint32_t(12); if (_take) { goto L_088afd68; } }
    { /* nop */ ctx.r[31] = 0x088afd68u; sub_0890ab0c(ctx); }
L_088afd68:;
    { bool _take = (ctx.r[18] != 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_088afd78; } }
    { /* nop */ ctx.r[31] = 0x088afd78u; sub_0890ab0c(ctx); }
L_088afd78:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088afd80u; sub_0890b734(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_0890d088(ctx); return; }
}

void sub_088afda8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(82)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[8] = ctx.r[5] + 0u; if (_take) { goto L_088afdf0; } }
    ctx.r[6] = 0x088b0000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-1052);
    ctx.r[7] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[8] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_088afde8; } }
    ctx.r[8] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[4] = 0u + uint32_t(8);
    { ctx.r[8] = ctx.r[8] + uint32_t(128); ctx.r[31] = 0x088afde0u; sub_0889a254(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_088afdf4; }
L_088afde8:;
    { /* nop */ ctx.r[31] = 0x088afdf0u; sub_088afbe4(ctx); }
L_088afdf0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_088afdf4:;
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088afe00(PspCpuContext& ctx) {
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(82)))));
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = ctx.r[5] + uint32_t(4); if (_take) { goto L_088afe18; } }
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(80)))));
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_088afe1c; } }
L_088afe18:;
    ctx.r[4] = 0u + 0u;
L_088afe1c:;
    { g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[4]); return; }
}

void sub_088afe24(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(60));
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(80)))));
    { bool _take = (ctx.r[3] == 0u); g_mem->write8(ctx.r[4] + uint32_t(82), uint8_t(ctx.r[2])); if (_take) { goto L_088afe3c; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(36));
    g_mem->writef32(ctx.r[4] + uint32_t(84), ctx.f[0]);
L_088afe3c:;
    { /* nop */ return; }
}

void sub_088afe44(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088afe58u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-14568);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088afe78(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088afe8cu; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-14568);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088afeac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x027e0000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088afec8u; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] | 0xb3b3u; ctx.r[31] = 0x088afed4u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] | 0xb3b3u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-14692);
    ctx.r[5] = 0u + uint32_t(56);
    ctx.r[7] = 0u + uint32_t(14);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_088afefc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(176);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088aff28u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x088aff40u; sub_088af950(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088aff60(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088aff68(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_088aff88; } }
    ctx.r[4] = 0x08c80000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(32708); if (_take) { goto L_088affa4; } }
    { /* nop */ sub_088afe44(ctx); return; }
L_088aff88:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c80000u; if (_take) { goto L_088affa4; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(32708); if (_take) { goto L_088affa4; } }
    { /* nop */ sub_08b5f894(ctx); return; }
L_088affa4:;
    { /* nop */ return; }
}

void sub_088affac(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_088aff68(ctx); return; }
}

void sub_088affb8(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_088aff68(ctx); return; }
}

void sub_088affc4(PspCpuContext& ctx) {
    g_mem->write32(ctx.r[4] + uint32_t(84), 0u);
    g_mem->write8(ctx.r[4] + uint32_t(82), uint8_t(0u));
    g_mem->write8(ctx.r[4] + uint32_t(81), uint8_t(0u));
    { g_mem->write8(ctx.r[4] + uint32_t(80), uint8_t(0u)); return; }
}

void sub_088affd8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    { g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]); ctx.r[31] = 0x088b0000u; sub_08b58178(ctx); }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(82)))));
    if (ctx.r[2] == 0u) { ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(92)); goto L_088b0054; }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(80)));
    if (ctx.r[2] == 0u) { ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(92)); goto L_088b0050; }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(84));
    ctx.f[1] = u32_to_f32(0u);
    ctx.f[0] = ctx.f[0] - ctx.f[20];
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[17] + uint32_t(84), ctx.f[0]); if (_take) { goto L_088b004c; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(80)))));
    if (ctx.r[2] != 0u) { g_mem->write8(ctx.r[17] + uint32_t(82), uint8_t(0u)); goto L_088b0040; }
L_088b0040:;
    g_mem->writef32(ctx.r[17] + uint32_t(84), ctx.f[1]);
    g_mem->write8(ctx.r[17] + uint32_t(81), uint8_t(0u));
    g_mem->write8(ctx.r[17] + uint32_t(80), uint8_t(0u));
L_088b004c:;
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(92));
L_088b0050:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(82)))));
L_088b0054:;
    ctx.f[0] = ctx.f[0] + ctx.f[20];
    { bool _take = (ctx.r[2] == 0u); g_mem->writef32(ctx.r[17] + uint32_t(92), ctx.f[0]); if (_take) { goto L_088b00a0; } }
    ctx.f[20] = g_mem->readf32(ctx.r[17] + uint32_t(64));
    ctx.f[1] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[20] == ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { g_mem->write32(ctx.r[17] + uint32_t(100), 0u); goto L_088b00a4; }
    ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(68));
    ctx.fcr31 = (ctx.f[12] == ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { g_mem->write32(ctx.r[17] + uint32_t(100), 0u); goto L_088b00a4; }
    { ctx.f[12] = ctx.f[12] * ctx.f[0]; ctx.r[31] = 0x088b0094u; sub_08b3f5e0(ctx); }
    ctx.f[0] = ctx.f[20] * ctx.f[0];
    { g_mem->writef32(ctx.r[17] + uint32_t(100), ctx.f[0]); goto L_088b00a4; }
L_088b00a0:;
    g_mem->write32(ctx.r[17] + uint32_t(100), 0u);
L_088b00a4:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(82)))));
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[17] + uint32_t(96), 0u); goto L_088b00f0; }
    ctx.f[20] = g_mem->readf32(ctx.r[17] + uint32_t(72));
    ctx.f[1] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[20] == ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { g_mem->write32(ctx.r[17] + uint32_t(96), 0u); goto L_088b00f0; }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(76));
    ctx.fcr31 = (ctx.f[0] == ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { g_mem->write32(ctx.r[17] + uint32_t(96), 0u); goto L_088b00f0; }
    ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(92));
    { ctx.f[12] = ctx.f[0] * ctx.f[12]; ctx.r[31] = 0x088b00e8u; sub_08b3f5e0(ctx); }
    ctx.f[0] = ctx.f[20] * ctx.f[0];
    g_mem->writef32(ctx.r[17] + uint32_t(96), ctx.f[0]);
L_088b00f0:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[4] = ctx.r[29] + uint32_t(12);
    ctx.r[18] = ctx.r[17] + uint32_t(112);
    { bool _take = (ctx.r[2] == 0u); ctx.r[19] = 0x08c00000u; if (_take) { goto L_088b01f4; } }
    ctx.r[2] = 0x00010000u;
    ctx.r[2] = ctx.r[2] | 0x1800u;
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(128));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(136));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    ctx.f[1] = ctx.f[1] - ctx.f[2];
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[0]); ctx.r[31] = 0x088b0138u; sub_0891b584(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[3] = ctx.r[2] + uint32_t(96);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(96));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[2]);
    { g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]); ctx.r[31] = 0x088b0160u; sub_0891b584(ctx); }
    ctx.f[8] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[11] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[7] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[9] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[2] = ctx.f[8] * ctx.f[11];
    ctx.f[10] = ctx.f[7] * ctx.f[9];
    ctx.f[4] = ctx.f[3] * ctx.f[11];
    ctx.f[1] = ctx.f[7] * ctx.f[6];
    ctx.f[0] = ctx.f[3] * ctx.f[9];
    ctx.f[5] = ctx.f[8] * ctx.f[6];
    ctx.f[2] = ctx.f[2] - ctx.f[10];
    ctx.f[1] = ctx.f[1] - ctx.f[4];
    ctx.f[4] = g_mem->readf32(ctx.r[19] + uint32_t(9320));
    ctx.f[0] = ctx.f[0] - ctx.f[5];
    g_mem->writef32(ctx.r[17] + uint32_t(112), ctx.f[2]);
    g_mem->writef32(ctx.r[18] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[18] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[18] + uint32_t(16), ctx.f[3]);
    g_mem->writef32(ctx.r[18] + uint32_t(20), ctx.f[8]);
    g_mem->writef32(ctx.r[18] + uint32_t(24), ctx.f[7]);
    g_mem->writef32(ctx.r[18] + uint32_t(32), ctx.f[6]);
    g_mem->writef32(ctx.r[18] + uint32_t(36), ctx.f[9]);
    g_mem->writef32(ctx.r[18] + uint32_t(40), ctx.f[11]);
    g_mem->write32(ctx.r[18] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[18] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[18] + uint32_t(44), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(128));
    ctx.r[2] = ctx.r[2] + uint32_t(128);
    g_mem->writef32(ctx.r[18] + uint32_t(48), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    g_mem->writef32(ctx.r[18] + uint32_t(52), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    { g_mem->writef32(ctx.r[18] + uint32_t(60), ctx.f[4]); goto L_088b0280; }
L_088b01f4:;
    ctx.r[16] = 0x00010000u;
    ctx.r[2] = ctx.r[16] | 0x1800u;
    ctx.r[3] = ctx.r[5] + uint32_t(128);
    ctx.f[5] = g_mem->readf32(ctx.r[5] + uint32_t(128));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = ctx.f[0] - ctx.f[5];
    ctx.f[2] = ctx.f[2] - ctx.f[4];
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[2]); ctx.r[31] = 0x088b0234u; sub_0891b584(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = ctx.r[16] | 0x18e0u; ctx.r[31] = 0x088b0240u; sub_08919c84(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    g_mem->writef32(ctx.r[18] + uint32_t(36), ctx.f[1]);
    g_mem->writef32(ctx.r[18] + uint32_t(32), ctx.f[0]);
    g_mem->writef32(ctx.r[18] + uint32_t(40), ctx.f[2]);
    g_mem->write32(ctx.r[18] + uint32_t(44), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(9320));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(128));
    ctx.r[2] = ctx.r[2] + uint32_t(128);
    g_mem->writef32(ctx.r[18] + uint32_t(48), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    g_mem->writef32(ctx.r[18] + uint32_t(52), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    g_mem->writef32(ctx.r[18] + uint32_t(60), ctx.f[1]);
L_088b0280:;
    g_mem->writef32(ctx.r[18] + uint32_t(56), ctx.f[0]);
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[4] = ctx.r[17] + uint32_t(112);
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(28));
    ctx.f[13] = g_mem->readf32(ctx.r[17] + uint32_t(100));
    ctx.f[14] = ctx.f[12];
    { ctx.f[13] = ctx.f[0] + ctx.f[13]; ctx.r[31] = 0x088b02a0u; sub_08919f98(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_088b02c0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(36));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9324));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(60));
    g_mem->write8(ctx.r[4] + uint32_t(81), uint8_t(0u));
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    g_mem->write8(ctx.r[4] + uint32_t(80), uint8_t(0u));
    g_mem->write32(ctx.r[4] + uint32_t(92), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(96), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(100), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(84), 0u);
    { bool _take = (ctx.r[3] == 0u); g_mem->writef32(ctx.r[4] + uint32_t(88), ctx.f[0]); if (_take) { goto L_088b02fc; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[4] + uint32_t(82), uint8_t(ctx.r[2]));
L_088b02fc:;
    { /* nop */ return; }
}

void sub_088b0304(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(44));
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088b0338; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[4] + uint32_t(82), uint8_t(ctx.r[2]));
    g_mem->write8(ctx.r[4] + uint32_t(81), uint8_t(0u));
    { g_mem->write8(ctx.r[4] + uint32_t(80), uint8_t(0u)); goto L_088b034c; }
L_088b0338:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(48));
    if (ctx.r[5] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(56)); goto L_088b0350; }
    { /* nop */ ctx.r[31] = 0x088b034cu; sub_088affc4(ctx); }
L_088b034c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(56));
L_088b0350:;
    { bool _take = (ctx.r[17] != ctx.r[2]); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088b036c; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088afb40(ctx); return; }
L_088b036c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(52));
    { bool _take = (ctx.r[17] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_088b0388; } }
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088afb70(ctx); return; }
L_088b0388:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088b0398(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    { g_mem->write8(ctx.r[4] + uint32_t(82), uint8_t(ctx.r[3])); return; }
}

void sub_088b03a8(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(4); return; }
}

void sub_088b03b0(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(12), 0u); return; }
}

void sub_088b03d0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088b03ecu; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-14464);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[17] == 0u); ctx.r[4] = ctx.r[16] + uint32_t(24); if (_take) { goto L_088b04a8; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(48); if (_take) { goto L_088b0460; } }
L_088b0418:;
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
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088b0418; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    { ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]); goto L_088b0490; }
L_088b0460:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088b0460; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
L_088b0490:;
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_088b04a8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(52);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_088b04c4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088b04e0u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-14464);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[17] == 0u); ctx.r[4] = ctx.r[16] + uint32_t(24); if (_take) { goto L_088b059c; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(48); if (_take) { goto L_088b0554; } }
L_088b050c:;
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
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088b050c; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    { ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]); goto L_088b0584; }
L_088b0554:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088b0554; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
L_088b0584:;
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_088b059c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(52);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-14464);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_088b05c8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-14464);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_088b05d8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-14464);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088b05f8u; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_088b060c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088b0638u; g_hle->dispatchCall(ctx, _tgt); }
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
    ctx.r[7] = ctx.r[7] + uint32_t(-14356);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(7);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_088b0674(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-32688));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088b069c; } }
    { /* nop */ ctx.r[31] = 0x088b0698u; sub_08929910(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(-32688), 0u);
L_088b069c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088b06ac(PspCpuContext& ctx) {
    ctx.r[4] = 0x414a0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x80dfu;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[17] = ctx.r[5] + 0u; ctx.r[31] = 0x088b06ccu; sub_0892b9a4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_088b06e4; } }
    { /* nop */ ctx.r[31] = 0x088b06e0u; sub_08b5506c(ctx); }
    g_mem->writef32(ctx.r[16] + uint32_t(32), ctx.f[0]);
L_088b06e4:;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_088b06fc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088b0710u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-14368);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088b0730(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088b0744u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-14368);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088b0764(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0xea1c0000u;
    ctx.r[17] = ctx.r[17] | 0xf70bu;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088b0784u; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088b0790u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-14356);
    ctx.r[5] = 0u + uint32_t(52);
    ctx.r[7] = 0u + uint32_t(7);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_088b07b8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(76);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088b07e4u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x088b07fcu; sub_088b04c4(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088b081c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088b0824(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_088b0844; } }
    ctx.r[4] = 0x08c90000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-32756); if (_take) { goto L_088b0860; } }
    { /* nop */ sub_088b06fc(ctx); return; }
L_088b0844:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c90000u; if (_take) { goto L_088b0860; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-32756); if (_take) { goto L_088b0860; } }
    { /* nop */ sub_08b5f96c(ctx); return; }
L_088b0860:;
    { /* nop */ return; }
}

void sub_088b0868(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_088b0824(ctx); return; }
}

void sub_088b0874(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_088b0824(ctx); return; }
}

void sub_088b0880(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[4] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-32688));
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_088b08d8; } }
    { /* nop */ ctx.r[31] = 0x088b08a4u; sub_0892a2fc(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(-32688), ctx.r[2]); ctx.r[31] = 0x088b08b0u; sub_089295e4(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-32688));
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088b0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-15756);
    ctx.r[6] = ctx.r[6] + uint32_t(-15744);
    ctx.r[8] = ctx.r[8] + uint32_t(1708);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088b08d8u; sub_0892c680(ctx); }
L_088b08d8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-32688));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088b08ec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-160);
    g_mem->write32(ctx.r[29] + uint32_t(136), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[5] = 0x0b6c0000u;
    g_mem->write32(ctx.r[29] + uint32_t(128), ctx.r[16]);
    ctx.r[5] = ctx.r[5] | 0x8f2bu;
    g_mem->write32(ctx.r[29] + uint32_t(144), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(140), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(132), ctx.r[17]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); ctx.r[31] = 0x088b0918u; sub_088c9844(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_088b094c; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(84));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088b0930u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[19] = ctx.r[2] + 0u; ctx.r[31] = 0x088b093cu; sub_088ba124(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088b0944u; sub_088ba3c0(ctx); }
    { ctx.r[16] = ctx.r[29] + uint32_t(64); goto L_088b0988; }
L_088b094c:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[5] = 0x7c220000u;
    { ctx.r[5] = ctx.r[5] | 0xac2fu; ctx.r[31] = 0x088b095cu; sub_088c9844(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(84));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088b0970u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[19] = ctx.r[2] + 0u; ctx.r[31] = 0x088b097cu; sub_088bb370(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088b0984u; sub_088bb600(ctx); }
    ctx.r[16] = ctx.r[29] + uint32_t(64);
L_088b0988:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[18] + uint32_t(60);
    { ctx.r[6] = ctx.r[18] + uint32_t(48); ctx.r[31] = 0x088b0998u; sub_0891a8bc(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(28));
    if (ctx.r[2] == 0u) { ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(32)); goto L_088b09bc; }
    ctx.r[6] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[6] = ctx.r[6] + uint32_t(80); ctx.r[31] = 0x088b09b8u; sub_08919f5c(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(32));
L_088b09bc:;
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(96));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(100));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(104));
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.r[16] = ctx.r[29] + uint32_t(32);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[2]);
    ctx.r[17] = ctx.r[29] + uint32_t(48);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[3]);
    { g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[1]); ctx.r[31] = 0x088b09f4u; sub_088b03b0(ctx); }
    ctx.r[4] = ctx.r[19] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088b0a00u; sub_08b5f8d8(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(9328));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(40));
    ctx.f[6] = g_mem->readf32(ctx.r[18] + uint32_t(44));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(68));
    ctx.f[8] = g_mem->readf32(ctx.r[18] + uint32_t(36));
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(72));
    ctx.f[6] = ctx.f[6] * ctx.f[1];
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[8] = ctx.f[8] * ctx.f[1];
    ctx.f[4] = u32_to_f32(0u);
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(80));
    ctx.f[5] = ctx.f[5] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(84));
    ctx.f[1] = ctx.f[1] * ctx.f[6];
    ctx.f[7] = g_mem->readf32(ctx.r[29] + uint32_t(88));
    ctx.f[0] = ctx.f[0] * ctx.f[6];
    ctx.f[3] = ctx.f[3] + ctx.f[4];
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[7] = ctx.f[7] * ctx.f[6];
    ctx.f[5] = ctx.f[5] + ctx.f[4];
    ctx.f[3] = ctx.f[3] + ctx.f[1];
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(104));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(96));
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(100));
    ctx.f[4] = ctx.f[4] * ctx.f[8];
    ctx.f[5] = ctx.f[5] + ctx.f[7];
    ctx.f[1] = ctx.f[1] * ctx.f[8];
    ctx.f[0] = ctx.f[0] * ctx.f[8];
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.f[5] = ctx.f[5] + ctx.f[4];
    ctx.f[3] = ctx.f[3] + ctx.f[1];
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.r[5] = ctx.r[29] + uint32_t(12);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[3]);
    { g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[2]); ctx.r[31] = 0x088b0aa8u; sub_088b03b0(ctx); }
    ctx.r[4] = ctx.r[19] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x088b0ab4u; sub_08b5f9b0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(144));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(140));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(136));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(132));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(128));
    { ctx.r[29] = ctx.r[29] + uint32_t(160); return; }
}

void sub_088b0ad0(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[5] != ctx.r[2]); /* nop */ if (_take) { goto L_088b0ae4; } }
    { /* nop */ sub_088b08ec(ctx); return; }
L_088b0ae4:;
    { /* nop */ return; }
}

void sub_088b0aec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x088b0b08u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-14264);
    ctx.r[7] = ctx.r[17] + uint32_t(28);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(12);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[7] + 0u; if (_take) { goto L_088b0b60; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[2]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(7), ctx.r[4]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(11), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[17] + uint32_t(28), ctx.r[2]);
    g_mem->write32(ctx.r[7] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[4]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_088b0b60:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_088b0b74(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x088b0b90u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-14264);
    ctx.r[7] = ctx.r[17] + uint32_t(28);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(12);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[7] + 0u; if (_take) { goto L_088b0be8; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[2]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(7), ctx.r[4]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(11), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[17] + uint32_t(28), ctx.r[2]);
    g_mem->write32(ctx.r[7] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[4]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_088b0be8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-14264);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_088b0c0c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-14264);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_088b0c1c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-14264);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088b0c3cu; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_088b0c50(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088b0c7cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[7] = 0x08c30000u;
    ctx.r[4] = ctx.r[16] + uint32_t(28);
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[10] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = ctx.r[7] + uint32_t(-14188);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(3);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_088b0cb8(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088b0cc0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088b0cd4u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-14168);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088b0ce8u; sub_088c9350(ctx); }
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[2] + uint32_t(-32684), ctx.r[16]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088b0d00(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088b0d14u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-14168);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088b0d28u; sub_088c9350(ctx); }
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[2] + uint32_t(-32684), ctx.r[16]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088b0d40(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x6b1a0000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088b0d5cu; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] | 0x5cf7u; ctx.r[31] = 0x088b0d68u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] | 0x5cf7u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-14188);
    ctx.r[5] = 0u + uint32_t(12);
    ctx.r[7] = 0u + uint32_t(3);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_088b0d90(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(40);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088b0dbcu; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x088b0dd4u; sub_088b0b74(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088b0df4(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088b0dfc(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_088b0e1c; } }
    ctx.r[4] = 0x08c90000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-32676); if (_take) { goto L_088b0e38; } }
    { /* nop */ sub_088b0cc0(ctx); return; }
L_088b0e1c:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c90000u; if (_take) { goto L_088b0e38; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-32676); if (_take) { goto L_088b0e38; } }
    { /* nop */ sub_08b5fa1c(ctx); return; }
L_088b0e38:;
    { /* nop */ return; }
}

void sub_088b0e40(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_088b0dfc(ctx); return; }
}

void sub_088b0e4c(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_088b0dfc(ctx); return; }
}

void sub_088b0e58(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    { g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]); return; }
}

void sub_088b0e68(PspCpuContext& ctx) {
    { ctx.r[2] = ctx.r[5] + uint32_t(4); return; }
}

void sub_088b0e70(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(4); return; }
}

void sub_088b0e78(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    ctx.f[0] = u32_to_f32(0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[2] = 0u | 0xffffu;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[19] + uint32_t(112), ctx.r[5]);
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(112));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[20] = ctx.r[5] + 0u; if (_take) { goto L_088b0f08; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(9340));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9332));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(9336));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.fcr31 = (ctx.f[2] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[0] - ctx.f[2]; goto L_088b0ef4; }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[3] = f32_to_u32(ctx.f[0]); goto L_088b0f04; }
L_088b0ef4:;
    ctx.r[2] = 0x80000000u;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[3] = f32_to_u32(ctx.f[0]);
    ctx.r[3] = ctx.r[3] | ctx.r[2];
L_088b0f04:;
    ctx.r[2] = ctx.r[3] & 0xffffu;
L_088b0f08:;
    g_mem->write16(ctx.r[19] + uint32_t(4), uint16_t(ctx.r[2]));
    ctx.r[5] = 0u + uint32_t(4);
    g_mem->write8(ctx.r[19] + uint32_t(6), uint8_t(0u));
    g_mem->write8(ctx.r[19] + uint32_t(7), uint8_t(0u));
    g_mem->write8(ctx.r[19] + uint32_t(8), uint8_t(0u));
    g_mem->write16(ctx.r[19] + uint32_t(2), uint16_t(0u));
    g_mem->write32(ctx.r[19] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(32), 0u);
    g_mem->write8(ctx.r[19] + uint32_t(9), uint8_t(0u));
    g_mem->write8(ctx.r[19] + uint32_t(10), uint8_t(0u));
    g_mem->write32(ctx.r[19] + uint32_t(24), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(120));
    ctx.r[2] = ctx.r[2] << 1;
    ctx.r[2] = ctx.r[2] + uint32_t(2);
    ctx.r[2] = ctx.r[2] & 0xffffu;
    ctx.r[17] = ctx.r[2] + uint32_t(2);
    ctx.r[18] = ctx.r[17] << 2;
    ctx.r[16] = ctx.r[17] << 4;
    ctx.r[16] = ctx.r[16] - ctx.r[18];
    ctx.r[4] = ctx.r[16] + 0u;
    { g_mem->write16(ctx.r[19] + uint32_t(0), uint16_t(ctx.r[2])); ctx.r[31] = 0x088b0f60u; sub_0892094c(ctx); }
    ctx.r[17] = ctx.r[17] << 3;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[19] + uint32_t(12), ctx.r[2]);
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088b0f78u; sub_08b47578(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = 0u + uint32_t(4); ctx.r[31] = 0x088b0f84u; sub_0892094c(ctx); }
    g_mem->write32(ctx.r[19] + uint32_t(16), ctx.r[2]);
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088b0f98u; sub_08b47578(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = 0u + uint32_t(4); ctx.r[31] = 0x088b0fa4u; sub_0892094c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[5] = 0u + 0u;
    { g_mem->write32(ctx.r[19] + uint32_t(20), ctx.r[2]); ctx.r[31] = 0x088b0fb8u; sub_08b47578(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[20] + uint32_t(120));
    ctx.r[16] = ctx.r[16] << 4;
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088b0fccu; sub_08920a38(ctx); }
    g_mem->write32(ctx.r[19] + uint32_t(36), ctx.r[2]);
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08b47578(ctx); return; }
}

void sub_088b0ffc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    ctx.f[0] = u32_to_f32(0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[2] = 0u | 0xffffu;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[19] + uint32_t(112), ctx.r[5]);
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(112));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[20] = ctx.r[5] + 0u; if (_take) { goto L_088b108c; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(9352));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9344));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(9348));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.fcr31 = (ctx.f[2] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[0] - ctx.f[2]; goto L_088b1078; }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[3] = f32_to_u32(ctx.f[0]); goto L_088b1088; }
L_088b1078:;
    ctx.r[2] = 0x80000000u;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[3] = f32_to_u32(ctx.f[0]);
    ctx.r[3] = ctx.r[3] | ctx.r[2];
L_088b1088:;
    ctx.r[2] = ctx.r[3] & 0xffffu;
L_088b108c:;
    g_mem->write16(ctx.r[19] + uint32_t(4), uint16_t(ctx.r[2]));
    ctx.r[5] = 0u + uint32_t(4);
    g_mem->write8(ctx.r[19] + uint32_t(6), uint8_t(0u));
    g_mem->write8(ctx.r[19] + uint32_t(7), uint8_t(0u));
    g_mem->write8(ctx.r[19] + uint32_t(8), uint8_t(0u));
    g_mem->write16(ctx.r[19] + uint32_t(2), uint16_t(0u));
    g_mem->write32(ctx.r[19] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(32), 0u);
    g_mem->write8(ctx.r[19] + uint32_t(9), uint8_t(0u));
    g_mem->write8(ctx.r[19] + uint32_t(10), uint8_t(0u));
    g_mem->write32(ctx.r[19] + uint32_t(24), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(120));
    ctx.r[2] = ctx.r[2] << 1;
    ctx.r[2] = ctx.r[2] + uint32_t(2);
    ctx.r[2] = ctx.r[2] & 0xffffu;
    ctx.r[17] = ctx.r[2] + uint32_t(2);
    ctx.r[18] = ctx.r[17] << 2;
    ctx.r[16] = ctx.r[17] << 4;
    ctx.r[16] = ctx.r[16] - ctx.r[18];
    ctx.r[4] = ctx.r[16] + 0u;
    { g_mem->write16(ctx.r[19] + uint32_t(0), uint16_t(ctx.r[2])); ctx.r[31] = 0x088b10e4u; sub_0892094c(ctx); }
    ctx.r[17] = ctx.r[17] << 3;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[19] + uint32_t(12), ctx.r[2]);
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088b10fcu; sub_08b47578(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = 0u + uint32_t(4); ctx.r[31] = 0x088b1108u; sub_0892094c(ctx); }
    g_mem->write32(ctx.r[19] + uint32_t(16), ctx.r[2]);
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088b111cu; sub_08b47578(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = 0u + uint32_t(4); ctx.r[31] = 0x088b1128u; sub_0892094c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[5] = 0u + 0u;
    { g_mem->write32(ctx.r[19] + uint32_t(20), ctx.r[2]); ctx.r[31] = 0x088b113cu; sub_08b47578(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[20] + uint32_t(120));
    ctx.r[16] = ctx.r[16] << 4;
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088b1150u; sub_08920a38(ctx); }
    g_mem->write32(ctx.r[19] + uint32_t(36), ctx.r[2]);
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08b47578(ctx); return; }
}

void sub_088b1180(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); ctx.r[31] = 0x088b1198u; sub_08920f94(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(16)); ctx.r[31] = 0x088b11a0u; sub_08920f94(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(20)); ctx.r[31] = 0x088b11a8u; sub_08920f94(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(36));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08920f94(ctx); return; }
}

void sub_088b11bc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); ctx.r[31] = 0x088b11d4u; sub_08920f94(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(16)); ctx.r[31] = 0x088b11dcu; sub_08920f94(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(20)); ctx.r[31] = 0x088b11e4u; sub_08920f94(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(36));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08920f94(ctx); return; }
}

void sub_088b11f8(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(36));
    ctx.r[9] = ctx.r[5] << 4;
    ctx.r[5] = ctx.r[5] << 1;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[5] = ctx.r[5] + uint32_t(2);
    ctx.r[3] = ctx.r[3] + ctx.r[9];
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.r[7] = ctx.r[5] << 4;
    ctx.r[3] = ctx.r[5] << 2;
    ctx.r[7] = ctx.r[7] - ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[7];
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[0]);
    ctx.r[8] = ctx.r[5] << 1;
    ctx.r[6] = ctx.r[8] + ctx.r[5];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[6] = ctx.r[6] + uint32_t(3);
    ctx.r[2] = ctx.r[2] + ctx.r[9];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.r[3] = ctx.r[3] + ctx.r[7];
    ctx.r[6] = ctx.r[6] << 2;
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.r[5] = ctx.r[5] << 3;
    ctx.r[8] = ctx.r[8] + uint32_t(2);
    ctx.r[8] = ctx.r[8] << 2;
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = ctx.r[2] + ctx.r[9];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.r[3] = ctx.r[3] + ctx.r[7];
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = ctx.r[2] + ctx.r[9];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.r[3] = ctx.r[3] + ctx.r[6];
    g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = ctx.r[2] + ctx.r[9];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.r[3] = ctx.r[3] + ctx.r[6];
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = ctx.r[2] + ctx.r[9];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.r[3] = ctx.r[3] + ctx.r[6];
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    ctx.r[3] = 0x66660000u;
    ctx.r[3] = ctx.r[3] | 0x6667u;
    ctx.r[6] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(7)));
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[6] = ctx.r[6] + uint32_t(1);
    { int64_t p = int64_t(int32_t(ctx.r[6])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    g_mem->write8(ctx.r[4] + uint32_t(7), uint8_t(ctx.r[6]));
    ctx.r[7] = ctx.r[7] + ctx.r[5];
    ctx.r[3] = ctx.hi;
    ctx.r[3] = ctx.r[3] >> 1;
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[6] = ctx.r[6] - ctx.r[2];
    ctx.f[0] = u32_to_f32(ctx.r[6]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = 0x08c00000u;
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9356));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    g_mem->writef32(ctx.r[7] + uint32_t(0), ctx.f[1]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = ctx.r[2] + ctx.r[8];
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[1]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(9360));
    ctx.r[2] = ctx.r[2] + ctx.r[8];
    { g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]); return; }
}

void sub_088b1348(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[5] = ctx.r[5] << 3;
    ctx.r[3] = ctx.r[5] + uint32_t(8);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write8(ctx.r[2] + uint32_t(0), uint8_t(0u));
    ctx.r[5] = ctx.r[5] + uint32_t(12);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write8(ctx.r[2] + uint32_t(1), uint8_t(0u));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write8(ctx.r[2] + uint32_t(2), uint8_t(0u));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write8(ctx.r[2] + uint32_t(3), uint8_t(0u));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    g_mem->write8(ctx.r[2] + uint32_t(0), uint8_t(0u));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    g_mem->write8(ctx.r[2] + uint32_t(1), uint8_t(0u));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    g_mem->write8(ctx.r[2] + uint32_t(2), uint8_t(0u));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    { g_mem->write8(ctx.r[2] + uint32_t(3), uint8_t(0u)); return; }
}

void sub_088b13b8(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(112));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[5] = ctx.r[5] << 3;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(124)));
    ctx.r[6] = ctx.r[5] + uint32_t(8);
    ctx.r[2] = ctx.r[2] + ctx.r[6];
    g_mem->write8(ctx.r[2] + uint32_t(0), uint8_t(ctx.r[3]));
    ctx.r[5] = ctx.r[5] + uint32_t(12);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(112));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(125)));
    ctx.r[2] = ctx.r[2] + ctx.r[6];
    g_mem->write8(ctx.r[2] + uint32_t(1), uint8_t(ctx.r[3]));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(112));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(126)));
    ctx.r[2] = ctx.r[2] + ctx.r[6];
    g_mem->write8(ctx.r[2] + uint32_t(2), uint8_t(ctx.r[3]));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(112));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(127)));
    ctx.r[2] = ctx.r[2] + ctx.r[6];
    g_mem->write8(ctx.r[2] + uint32_t(3), uint8_t(ctx.r[3]));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(112));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(124)));
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    g_mem->write8(ctx.r[2] + uint32_t(0), uint8_t(ctx.r[3]));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(112));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(125)));
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    g_mem->write8(ctx.r[2] + uint32_t(1), uint8_t(ctx.r[3]));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(112));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(126)));
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    g_mem->write8(ctx.r[2] + uint32_t(2), uint8_t(ctx.r[3]));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(112));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(127)));
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    { g_mem->write8(ctx.r[2] + uint32_t(3), uint8_t(ctx.r[3])); return; }
}

void sub_088b1468(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(9364));
    ctx.r[2] = 0x08c00000u;
    ctx.r[5] = ctx.r[5] & 0x00ffu;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(9368));
    ctx.r[5] = ctx.r[5] << 3;
    ctx.r[5] = ctx.r[5] + uint32_t(8);
    ctx.r[7] = 0u + uint32_t(4);
    ctx.r[8] = 0x80000000u;
L_088b148c:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(4)));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[12];
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[6] = 0u + uint32_t(255); if (_take) { goto L_088b14d8; } }
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[0] - ctx.f[1]; goto L_088b14c8; }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[2] = f32_to_u32(ctx.f[0]); goto L_088b14d4; }
L_088b14c8:;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[2] = f32_to_u32(ctx.f[0]);
    ctx.r[2] = ctx.r[2] | ctx.r[8];
L_088b14d4:;
    ctx.r[6] = ctx.r[2] & 0x00ffu;
L_088b14d8:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[3] = ctx.r[2] + ctx.r[5];
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(0)));
    ctx.r[2] = ctx.r[2] - ctx.r[6];
    if (int32_t(ctx.r[2]) <= 0) { g_mem->write8(ctx.r[3] + uint32_t(0), uint8_t(0u)); goto L_088b14f4; }
    g_mem->write8(ctx.r[3] + uint32_t(0), uint8_t(ctx.r[2]));
L_088b14f4:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[3] = ctx.r[2] + ctx.r[5];
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(4)));
    ctx.r[2] = ctx.r[2] - ctx.r[6];
    if (int32_t(ctx.r[2]) <= 0) { g_mem->write8(ctx.r[3] + uint32_t(4), uint8_t(0u)); goto L_088b1510; }
    g_mem->write8(ctx.r[3] + uint32_t(4), uint8_t(ctx.r[2]));
L_088b1510:;
    ctx.r[2] = ctx.r[7] + uint32_t(-1);
    ctx.r[7] = ctx.r[2] & 0x00ffu;
    { bool _take = (ctx.r[7] != 0u); ctx.r[5] = ctx.r[5] + uint32_t(1); if (_take) { goto L_088b148c; } }
    { /* nop */ return; }
}

void sub_088b1528(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[22]);
    ctx.f[22] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(112));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(148));
    ctx.r[2] = ctx.r[2] ^ 0x0002u;
    { ctx.r[22] = (ctx.r[2] >> 1) & 0x1u; goto L_088b1930; }
L_088b1580:;
    ctx.r[18] = ctx.r[21] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.r[3] = ctx.r[2] + uint32_t(-16);
    ctx.f[21] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[23] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    { ctx.f[24] = g_mem->readf32(ctx.r[2] + uint32_t(8)); ctx.r[31] = 0x088b15a0u; sub_08b490cc(ctx); }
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
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(112));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(36));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(36));
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(9372));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(100));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[1] = ctx.f[21] - ctx.f[3];
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.f[0] = ctx.f[0] * ctx.f[22];
    ctx.f[0] = ctx.f[0] + ctx.f[20];
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[4] = ctx.r[4] + ctx.r[18]; if (_take) { goto L_088b1628; } }
    ctx.f[1] = ctx.f[21] + ctx.f[3];
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_088b162c; } }
L_088b1628:;
    ctx.f[0] = ctx.f[1];
L_088b162c:;
    { g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]); ctx.r[31] = 0x088b1634u; sub_08b490cc(ctx); }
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
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(112));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(36));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(40));
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(9372));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(104));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[1] = ctx.f[23] - ctx.f[3];
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.f[0] = ctx.f[0] * ctx.f[22];
    ctx.f[0] = ctx.f[0] + ctx.f[24];
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[4] = ctx.r[4] + ctx.r[18]; if (_take) { goto L_088b16bc; } }
    ctx.f[1] = ctx.f[23] + ctx.f[3];
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]); goto L_088b16c4; }
L_088b16bc:;
    ctx.f[0] = ctx.f[1];
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]);
L_088b16c4:;
    ctx.r[20] = 0u + uint32_t(101);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(36));
    ctx.r[17] = ctx.r[2] + ctx.r[18];
    { ctx.f[20] = g_mem->readf32(ctx.r[17] + uint32_t(0)); ctx.r[31] = 0x088b16d8u; sub_08b490cc(ctx); }
    ctx.r[3] = 0x288d0000u;
    ctx.r[19] = ctx.r[3] | 0xf0cbu;
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[19])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[5] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.r[3] = 0x08c00000u;
    ctx.f[21] = g_mem->readf32(ctx.r[3] + uint32_t(9372));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(112));
    ctx.r[4] = ctx.hi;
    ctx.r[4] = uint32_t(int32_t(ctx.r[4]) >> 4);
    ctx.lo = ctx.r[2];
    ctx.r[4] = ctx.r[4] - ctx.r[5];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[4])) * int64_t(int32_t(ctx.r[20])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(44));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(24));
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[21];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[22];
    ctx.f[20] = ctx.f[20] + ctx.f[0];
    ctx.fcr31 = (ctx.f[3] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(112)); goto L_088b1798; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(36));
    ctx.r[17] = ctx.r[2] + ctx.r[18];
    { ctx.f[20] = g_mem->readf32(ctx.r[17] + uint32_t(0)); ctx.r[31] = 0x088b1750u; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[19])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(112));
    ctx.r[3] = ctx.hi;
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 4);
    ctx.lo = ctx.r[2];
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[20])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(44));
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[21];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[22];
    ctx.f[3] = ctx.f[20] + ctx.f[0];
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(112));
L_088b1798:;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(20));
    ctx.fcr31 = (ctx.f[3] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { g_mem->writef32(ctx.r[17] + uint32_t(0), ctx.f[2]); goto L_088b186c; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(36));
    ctx.r[17] = ctx.r[2] + ctx.r[18];
    { ctx.f[20] = g_mem->readf32(ctx.r[17] + uint32_t(0)); ctx.r[31] = 0x088b17bcu; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[19])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(112));
    ctx.r[3] = ctx.hi;
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 4);
    ctx.lo = ctx.r[2];
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[20])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(44));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(24));
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[21];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[22];
    ctx.f[20] = ctx.f[20] + ctx.f[0];
    ctx.fcr31 = (ctx.f[2] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { g_mem->writef32(ctx.r[17] + uint32_t(0), ctx.f[2]); goto L_088b186c; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(36));
    ctx.r[17] = ctx.r[2] + ctx.r[18];
    { ctx.f[20] = g_mem->readf32(ctx.r[17] + uint32_t(0)); ctx.r[31] = 0x088b1824u; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[19])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(112));
    ctx.r[3] = ctx.hi;
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 4);
    ctx.lo = ctx.r[2];
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[20])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(44));
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[21];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[22];
    ctx.f[2] = ctx.f[20] + ctx.f[0];
    g_mem->writef32(ctx.r[17] + uint32_t(0), ctx.f[2]);
L_088b186c:;
    ctx.r[3] = ctx.r[21] << 1;
    ctx.r[4] = ctx.r[21] << 3;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(36));
    ctx.r[4] = ctx.r[4] - ctx.r[3];
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.r[5] = ctx.r[4] + uint32_t(6);
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[5];
    g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[0]);
    ctx.r[4] = ctx.r[4] + uint32_t(9);
    ctx.r[4] = ctx.r[4] << 2;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(36));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[6] = ctx.r[21] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.r[3] = ctx.r[3] + ctx.r[5];
    ctx.r[21] = ctx.r[6] & 0x00ffu;
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(36));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.r[3] = ctx.r[3] + ctx.r[5];
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(36));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.r[3] = ctx.r[3] + ctx.r[4];
    g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(36));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.r[3] = ctx.r[3] + ctx.r[4];
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(36));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.r[3] = ctx.r[3] + ctx.r[4];
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
L_088b1930:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] - ctx.r[22];
    ctx.r[2] = (int32_t(ctx.r[21]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(36)); goto L_088b1580; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_088b1980(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-96);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(48);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    ctx.r[23] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = 0u + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[29]);
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[28]);
    g_mem->writef32(ctx.r[29] + uint32_t(76), ctx.f[27]);
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[26]);
    ctx.f[26] = u32_to_f32(0u);
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[25]);
    ctx.f[29] = ctx.f[26];
    ctx.f[25] = ctx.f[26];
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[24]);
    ctx.f[24] = ctx.f[26];
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[21]);
    { g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[20]); ctx.r[31] = 0x088b19f4u; sub_08919c84(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(112));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(120));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(116));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9376));
    ctx.f[28] = ctx.f[2] / ctx.f[1];
    { ctx.f[27] = ctx.f[0] / ctx.f[1]; goto L_088b1cd0; }
L_088b1a18:;
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(36));
    ctx.f[21] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    ctx.r[3] = ctx.r[2] + uint32_t(4);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    ctx.f[0] = ctx.f[21] * ctx.f[28];
    ctx.f[21] = ctx.f[27] * ctx.f[21];
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    ctx.r[16] = g_mem->read32(ctx.r[21] + uint32_t(112));
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(48));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(60));
    ctx.f[22] = g_mem->readf32(ctx.r[16] + uint32_t(72));
    ctx.f[12] = ctx.f[12] * ctx.f[21];
    { ctx.f[12] = ctx.f[12] + ctx.f[0]; ctx.r[31] = 0x088b1a58u; sub_08b3f5e0(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(52));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(64));
    ctx.f[20] = ctx.f[0] * ctx.f[22];
    ctx.f[12] = ctx.f[12] * ctx.f[21];
    { ctx.f[12] = ctx.f[12] + ctx.f[1]; ctx.r[31] = 0x088b1a70u; sub_08b3f5e0(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(56));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(68));
    ctx.f[0] = ctx.f[0] * ctx.f[22];
    ctx.f[12] = ctx.f[12] * ctx.f[21];
    ctx.f[20] = ctx.f[20] + ctx.f[0];
    { ctx.f[12] = ctx.f[12] + ctx.f[1]; ctx.r[31] = 0x088b1a8cu; sub_08b3f5e0(ctx); }
    ctx.f[0] = ctx.f[0] * ctx.f[22];
    { bool _take = (int32_t(ctx.r[23]) <= 0); ctx.f[23] = ctx.f[20] + ctx.f[0]; if (_take) { goto L_088b1abc; } }
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(36));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(88));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(84));
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    ctx.r[2] = ctx.r[2] + uint32_t(-16);
    ctx.f[24] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[25] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[26] = ctx.f[24] * ctx.f[0];
    ctx.f[29] = ctx.f[25] * ctx.f[1];
L_088b1abc:;
    { ctx.r[16] = 0xd1b10000u; ctx.r[31] = 0x088b1ac4u; sub_08b490cc(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    { ctx.r[16] = ctx.r[16] | 0xb919u; ctx.r[31] = 0x088b1ad0u; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[17] = 0x288d0000u;
    ctx.r[17] = ctx.r[17] | 0xf0cbu;
    ctx.r[6] = uint32_t(int32_t(ctx.r[18]) >> 31);
    ctx.r[19] = 0u + uint32_t(101);
    ctx.r[4] = ctx.hi;
    { int64_t p = int64_t(int32_t(ctx.r[18])) * int64_t(int32_t(ctx.r[17])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    ctx.r[5] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.r[4] = uint32_t(int32_t(ctx.r[4]) >> 13);
    ctx.r[4] = ctx.r[4] - ctx.r[5];
    ctx.r[3] = ctx.hi;
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 4);
    ctx.r[3] = ctx.r[3] - ctx.r[6];
    ctx.lo = ctx.r[18];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[19])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[20] = 0u + uint32_t(10001);
    ctx.r[3] = 0x08c00000u;
    ctx.f[21] = g_mem->readf32(ctx.r[3] + uint32_t(9380));
    ctx.r[3] = 0x08c00000u;
    ctx.r[18] = ctx.lo;
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[4])) * int64_t(int32_t(ctx.r[20])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[18] = ctx.r[18] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[18]);
    ctx.f[20] = g_mem->readf32(ctx.r[3] + uint32_t(9384));
    ctx.r[2] = ctx.lo;
    ctx.f[2] = u32_to_f32(ctx.r[2]);
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[2])));
    ctx.f[1] = ctx.f[1] * ctx.f[21];
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.f[1] = ctx.f[1] * ctx.f[23];
    ctx.f[0] = ctx.f[0] * ctx.f[29];
    { ctx.f[22] = ctx.f[1] + ctx.f[0]; ctx.r[31] = 0x088b1b60u; sub_08b490cc(ctx); }
    { ctx.r[18] = ctx.r[2] + 0u; ctx.r[31] = 0x088b1b68u; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[18])) * int64_t(int32_t(ctx.r[17])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[5] = uint32_t(int32_t(ctx.r[18]) >> 31);
    ctx.r[6] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.r[3] = g_mem->read32(ctx.r[21] + uint32_t(112));
    ctx.r[4] = g_mem->read32(ctx.r[21] + uint32_t(36));
    ctx.r[17] = ctx.hi;
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[17] = uint32_t(int32_t(ctx.r[17]) >> 4);
    ctx.r[17] = ctx.r[17] - ctx.r[5];
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(100));
    ctx.r[4] = ctx.r[4] + ctx.r[22];
    ctx.r[16] = ctx.hi;
    ctx.lo = ctx.r[18];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[17])) * int64_t(int32_t(ctx.r[19])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[16] = ctx.r[16] + ctx.r[2];
    ctx.r[16] = uint32_t(int32_t(ctx.r[16]) >> 13);
    ctx.r[16] = ctx.r[16] - ctx.r[6];
    ctx.f[2] = ctx.f[25] - ctx.f[3];
    ctx.r[18] = ctx.lo;
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[16])) * int64_t(int32_t(ctx.r[20])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[18] = ctx.r[18] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[18]);
    ctx.fcr31 = (ctx.f[22] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = ctx.lo;
    ctx.f[5] = u32_to_f32(ctx.r[2]);
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[5])));
    ctx.f[1] = ctx.f[1] * ctx.f[21];
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.f[1] = ctx.f[1] * ctx.f[23];
    ctx.f[0] = ctx.f[0] * ctx.f[26];
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[1] = ctx.f[1] + ctx.f[0]; if (_take) { goto L_088b1bfc; } }
    { ctx.f[22] = ctx.f[2]; goto L_088b1c10; }
L_088b1bfc:;
    ctx.f[0] = ctx.f[25] + ctx.f[3];
    ctx.fcr31 = (ctx.f[0] < ctx.f[22]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[22] = ctx.f[0]; goto L_088b1c10; }
L_088b1c10:;
    ctx.f[0] = ctx.f[4] + ctx.f[22];
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(112));
    ctx.r[3] = g_mem->read32(ctx.r[21] + uint32_t(36));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(104));
    ctx.r[3] = ctx.r[3] + ctx.r[22];
    ctx.f[2] = ctx.f[24] - ctx.f[3];
    ctx.fcr31 = (ctx.f[1] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8)); if (_take) { goto L_088b1c50; } }
    ctx.f[2] = ctx.f[24] + ctx.f[3];
    ctx.fcr31 = (ctx.f[2] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[0] = ctx.f[0] + ctx.f[1]; goto L_088b1c58; }
L_088b1c50:;
    ctx.f[1] = ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
L_088b1c58:;
    ctx.r[23] = ctx.r[23] + uint32_t(1);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(112));
    ctx.r[16] = g_mem->read32(ctx.r[21] + uint32_t(36));
    ctx.f[21] = g_mem->readf32(ctx.r[2] + uint32_t(24));
    { ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(20)); ctx.r[31] = 0x088b1c74u; sub_08b490cc(ctx); }
    ctx.r[3] = 0xd1b10000u;
    ctx.r[3] = ctx.r[3] | 0xb919u;
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.f[20] = ctx.f[20] - ctx.f[21];
    ctx.r[16] = ctx.r[16] + ctx.r[22];
    ctx.r[22] = ctx.r[22] + uint32_t(16);
    ctx.r[3] = ctx.hi;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 13);
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.lo = ctx.r[2];
    ctx.r[4] = 0u + uint32_t(10001);
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[4])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.f[1] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(9384));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[20] = ctx.f[20] * ctx.f[0];
    ctx.f[21] = ctx.f[21] + ctx.f[20];
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[21]);
L_088b1cd0:;
    ctx.r[3] = g_mem->read32(ctx.r[21] + uint32_t(112));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(120));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[23]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.f[0] = u32_to_f32(ctx.r[23]); if (_take) { goto L_088b1a18; } }
    g_mem->write8(ctx.r[21] + uint32_t(6), uint8_t(0u));
    ctx.f[0] = u32_to_f32(0u);
    g_mem->write8(ctx.r[21] + uint32_t(8), uint8_t(0u));
    g_mem->write32(ctx.r[21] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[21] + uint32_t(32), 0u);
    g_mem->write16(ctx.r[21] + uint32_t(2), uint16_t(0u));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(108));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_088b1d18; } }
    ctx.r[2] = 0u + uint32_t(0);
L_088b1d18:;
    g_mem->write8(ctx.r[21] + uint32_t(10), uint8_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(1);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(108));
    g_mem->write8(ctx.r[21] + uint32_t(9), uint8_t(ctx.r[2]));
    g_mem->writef32(ctx.r[21] + uint32_t(24), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[29] = g_mem->readf32(ctx.r[29] + uint32_t(84));
    ctx.f[28] = g_mem->readf32(ctx.r[29] + uint32_t(80));
    ctx.f[27] = g_mem->readf32(ctx.r[29] + uint32_t(76));
    ctx.f[26] = g_mem->readf32(ctx.r[29] + uint32_t(72));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(68));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(60));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(96); return; }
    { /* nop */ return; }
}

void sub_088b1d88(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(9)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[4] + uint32_t(48); if (_take) { goto L_088b1ed4; } }
    { /* nop */ ctx.r[31] = 0x088b1db4u; sub_0890d464(ctx); }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x088b1dbcu; sub_0890b9b0(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(4); if (_take) { goto L_088b1dd0; } }
    { /* nop */ ctx.r[31] = 0x088b1dd0u; sub_0890ab0c(ctx); }
L_088b1dd0:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088b1dd8u; sub_0890aacc(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088b1de0u; sub_0890b734(ctx); }
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x088b1de8u; sub_0890ab0c(ctx); }
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x088b1df0u; sub_0890aacc(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(112));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(16)); ctx.r[31] = 0x088b1dfcu; sub_0890ceb0(ctx); }
    ctx.r[4] = 0u + uint32_t(12);
    { ctx.r[5] = 0u + uint32_t(12); ctx.r[31] = 0x088b1e08u; sub_0890ae24(ctx); }
    ctx.r[7] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[4] = 0u + uint32_t(3);
    ctx.r[5] = 0u + uint32_t(5126);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088b1e1cu; sub_0890bb98(ctx); }
    ctx.r[7] = g_mem->read32(ctx.r[17] + uint32_t(16));
    ctx.r[4] = 0u + uint32_t(2);
    ctx.r[5] = 0u + uint32_t(5126);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088b1e30u; sub_0890bac0(ctx); }
    ctx.r[7] = g_mem->read32(ctx.r[17] + uint32_t(20));
    ctx.r[4] = 0u + uint32_t(4);
    ctx.r[5] = 0u + uint32_t(5121);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088b1e44u; sub_0890b684(ctx); }
    ctx.r[16] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(6)));
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(2)));
    ctx.r[4] = 0u + uint32_t(4);
    ctx.r[16] = ctx.r[16] << 1;
    ctx.r[2] = ctx.r[16] - ctx.r[5];
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[16] = ctx.r[16] - ctx.r[2];
    { ctx.r[5] = ctx.r[5] + uint32_t(2); ctx.r[31] = 0x088b1e68u; sub_0890c928(ctx); }
    ctx.r[6] = ctx.r[16] + uint32_t(2);
    ctx.r[4] = 0u + uint32_t(4);
    { bool _take = (int32_t(ctx.r[16]) <= 0); ctx.r[5] = 0u + 0u; if (_take) { goto L_088b1e80; } }
    { /* nop */ ctx.r[31] = 0x088b1e80u; sub_0890c928(ctx); }
L_088b1e80:;
    ctx.r[5] = 0u + uint32_t(3);
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x088b1e8cu; sub_0890ae24(ctx); }
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x088b1e94u; sub_0890ab0c(ctx); }
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x088b1e9cu; sub_0890aacc(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088b1ea4u; sub_0890b734(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088b1eacu; sub_0890ab0c(ctx); }
    { bool _take = (ctx.r[18] == 0u); ctx.r[4] = 0u + uint32_t(4); if (_take) { goto L_088b1ebc; } }
    { /* nop */ ctx.r[31] = 0x088b1ebcu; sub_0890aacc(ctx); }
L_088b1ebc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0890d088(ctx); return; }
L_088b1ed4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(0)));
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = ctx.r[3] << 4;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[5] + ctx.r[2];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(20));
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[9] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(16));
    g_mem->write32(ctx.r[5] + uint32_t(20), ctx.r[3]);
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[6]);
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[7]);
    g_mem->write32(ctx.r[5] + uint32_t(8), ctx.r[8]);
    g_mem->write32(ctx.r[5] + uint32_t(12), ctx.r[9]);
    g_mem->write32(ctx.r[5] + uint32_t(16), ctx.r[2]);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(0)));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[2] = ctx.r[3] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    g_mem->write32(ctx.r[3] + uint32_t(12), ctx.r[4]);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[5]);
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[6]);
    { g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[2]); return; }
}

void sub_088b1f68(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088b1f84u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-14056);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[17] == 0u); ctx.r[4] = ctx.r[16] + uint32_t(24); if (_take) { goto L_088b2048; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(144); if (_take) { goto L_088b2008; } }
L_088b1fb0:;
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
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088b1fb0; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]); goto L_088b2064; }
L_088b2008:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088b2008; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]); goto L_088b2064; }
L_088b2048:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(152);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
L_088b2064:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088b2078(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088b2094u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-14056);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[17] == 0u); ctx.r[4] = ctx.r[16] + uint32_t(24); if (_take) { goto L_088b2158; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(144); if (_take) { goto L_088b2118; } }
L_088b20c0:;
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
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088b20c0; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]); goto L_088b2174; }
L_088b2118:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088b2118; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]); goto L_088b2174; }
L_088b2158:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(152);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
L_088b2174:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088b2188(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[2] = ctx.r[2] + uint32_t(-14056);
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); goto L_088b21e4; }
L_088b21b8:;
    ctx.r[2] = ctx.r[4] + ctx.r[18];
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088b21e4; } }
    { /* nop */ ctx.r[31] = 0x088b21d0u; sub_088b11bc(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088b21d8u; sub_08921044(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(184));
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
L_088b21e4:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(152));
    ctx.r[2] = ctx.r[19] & 0x00ffu;
    ctx.r[18] = ctx.r[2] << 2;
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    ctx.r[19] = ctx.r[19] + uint32_t(1);
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(184)); if (_take) { goto L_088b21b8; } }
    { /* nop */ ctx.r[31] = 0x088b2208u; sub_08920f94(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08b5811c(ctx); return; }
}

void sub_088b2228(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[2] = ctx.r[2] + uint32_t(-14056);
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); goto L_088b2284; }
L_088b2258:;
    ctx.r[2] = ctx.r[4] + ctx.r[18];
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088b2284; } }
    { /* nop */ ctx.r[31] = 0x088b2270u; sub_088b11bc(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088b2278u; sub_08921044(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(184));
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
L_088b2284:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(152));
    ctx.r[2] = ctx.r[19] & 0x00ffu;
    ctx.r[18] = ctx.r[2] << 2;
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    ctx.r[19] = ctx.r[19] + uint32_t(1);
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(184)); if (_take) { goto L_088b2258; } }
    { /* nop */ ctx.r[31] = 0x088b22a8u; sub_08920f94(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08b5811c(ctx); return; }
}

void sub_088b22c8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[2] = ctx.r[2] + uint32_t(-14056);
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); goto L_088b2324; }
L_088b22f8:;
    ctx.r[2] = ctx.r[4] + ctx.r[18];
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088b2324; } }
    { /* nop */ ctx.r[31] = 0x088b2310u; sub_088b11bc(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088b2318u; sub_08921044(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(184));
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
L_088b2324:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(152));
    ctx.r[2] = ctx.r[19] & 0x00ffu;
    ctx.r[18] = ctx.r[2] << 2;
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    ctx.r[19] = ctx.r[19] + uint32_t(1);
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(184)); if (_take) { goto L_088b22f8; } }
    { /* nop */ ctx.r[31] = 0x088b2348u; sub_08920f94(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088b2350u; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08921044(ctx); return; }
}

void sub_088b2370(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088b239cu; g_hle->dispatchCall(ctx, _tgt); }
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
    ctx.r[7] = ctx.r[7] + uint32_t(-14116);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(46);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_088b23d8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(152));
    g_mem->write8(ctx.r[4] + uint32_t(176), uint8_t(0u));
    ctx.r[16] = ctx.r[16] << 2;
    g_mem->write8(ctx.r[4] + uint32_t(177), uint8_t(0u));
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write8(ctx.r[18] + uint32_t(178), uint8_t(0u));
    { g_mem->write32(ctx.r[18] + uint32_t(180), 0u); ctx.r[31] = 0x088b2418u; sub_08920a38(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[18] + uint32_t(184), ctx.r[2]);
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088b242cu; sub_08b47578(ctx); }
    { ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(152)); goto L_088b245c; }
L_088b2434:;
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(184));
    { ctx.r[16] = ctx.r[16] + ctx.r[5]; ctx.r[31] = 0x088b2440u; sub_08920a10(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[18] + uint32_t(24);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088b2454u; sub_088b0ffc(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[17]);
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(152));
L_088b245c:;
    ctx.r[2] = ctx.r[19] & 0x00ffu;
    ctx.r[5] = ctx.r[2] << 2;
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    ctx.r[4] = 0u + uint32_t(128);
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = ctx.r[19] + uint32_t(1); if (_take) { goto L_088b2434; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088b2490(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); ctx.r[31] = 0x088b24acu; sub_088c9a4c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = 0u + 0u; if (_take) { goto L_088b24e0; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(172));
    ctx.r[2] = ctx.r[2] & 0x0010u;
    if (ctx.r[2] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(152)); goto L_088b24e4; }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    { ctx.r[4] = ctx.r[4] + uint32_t(80); ctx.r[31] = 0x088b24d0u; sub_0890d464(ctx); }
    { ctx.r[17] = 0u + 0u; goto L_088b24e0; }
L_088b24d8:;
    { /* nop */ ctx.r[31] = 0x088b24e0u; sub_088b1d88(ctx); }
L_088b24e0:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(152));
L_088b24e4:;
    ctx.r[2] = ctx.r[17] & 0x00ffu;
    ctx.r[4] = ctx.r[2] << 2;
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088b2510; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(184));
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    ctx.r[2] = ctx.r[4] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088b24d8; } }
L_088b2510:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x088b2518u; sub_088c9a4c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_088b2540; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(172));
    ctx.r[2] = ctx.r[2] & 0x0010u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088b2544; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0890d088(ctx); return; }
L_088b2540:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_088b2544:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088b2550(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088b2564u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-13960);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088b2584(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088b2598u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-13960);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088b25b8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x81490000u;
    ctx.r[17] = ctx.r[17] | 0xa690u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088b25d8u; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088b25e4u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-14116);
    ctx.r[5] = 0u + uint32_t(152);
    ctx.r[7] = 0u + uint32_t(46);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_088b260c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(188);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088b2638u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x088b2650u; sub_088b2078(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088b2670(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088b2678(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_088b2698; } }
    ctx.r[4] = 0x08c90000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-32604); if (_take) { goto L_088b26b4; } }
    { /* nop */ sub_088b2550(ctx); return; }
L_088b2698:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c90000u; if (_take) { goto L_088b26b4; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-32604); if (_take) { goto L_088b26b4; } }
    { /* nop */ sub_08b5fab4(ctx); return; }
L_088b26b4:;
    { /* nop */ return; }
}

void sub_088b26bc(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_088b2678(ctx); return; }
}

void sub_088b26c8(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_088b2678(ctx); return; }
}

void sub_088b26d4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(9)));
    { bool _take = (ctx.r[2] == 0u); ctx.f[20] = ctx.f[12]; if (_take) { goto L_088b28f8; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(112));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(28));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(28));
    ctx.f[0] = ctx.f[0] * ctx.f[12];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    { g_mem->writef32(ctx.r[4] + uint32_t(28), ctx.f[1]); goto L_088b27c8; }
L_088b2710:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(112)); goto L_088b275c; }
    { /* nop */ ctx.r[31] = 0x088b2724u; sub_088b11f8(ctx); }
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088b2730u; sub_088b1348(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    ctx.r[5] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = (ctx.r[2] < uint32_t(2)) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088b274c; } }
    { /* nop */ ctx.r[31] = 0x088b274cu; sub_088b13b8(ctx); }
L_088b274c:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(6), uint8_t(ctx.r[2]));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(112));
L_088b275c:;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(120));
    ctx.r[5] = ctx.r[3] + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[3] = (int32_t(ctx.r[3]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088b27b4; } }
    { /* nop */ ctx.r[31] = 0x088b2780u; sub_088b11f8(ctx); }
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088b278cu; sub_088b1348(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    ctx.r[5] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = (ctx.r[2] < uint32_t(2)) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088b27a8; } }
    { /* nop */ ctx.r[31] = 0x088b27a8u; sub_088b13b8(ctx); }
L_088b27a8:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(6), uint8_t(ctx.r[2]));
L_088b27b4:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(28));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(9388));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    g_mem->writef32(ctx.r[16] + uint32_t(28), ctx.f[0]);
L_088b27c8:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(28));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(9388));
    ctx.r[5] = 0u + 0u;
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088b2710; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(10)));
    if (ctx.r[2] == 0u) { ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(24)); goto L_088b28c4; }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(24));
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(24)); goto L_088b28c4; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(112));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(32));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(32));
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    { g_mem->writef32(ctx.r[16] + uint32_t(32), ctx.f[1]); goto L_088b289c; }
L_088b2828:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(112));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(8)));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(148));
    ctx.r[2] = ctx.r[2] & 0x0008u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[3] & 0x00ffu; if (_take) { goto L_088b2850; } }
    { /* nop */ ctx.r[31] = 0x088b2848u; sub_088b1468(ctx); }
    { ctx.r[3] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(8))); goto L_088b285c; }
L_088b2850:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088b2858u; sub_088b1348(ctx); }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(8)));
L_088b285c:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    { int32_t d = int32_t(ctx.r[2]); if (d) { ctx.lo = uint32_t(int32_t(ctx.r[3]) / d); ctx.hi = uint32_t(int32_t(ctx.r[3]) % d); } }
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[3] = ctx.hi;
    g_mem->write8(ctx.r[16] + uint32_t(8), uint8_t(ctx.r[3]));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(-8)));
    if (ctx.r[2] == 0u) { g_mem->write8(ctx.r[16] + uint32_t(9), uint8_t(0u)); goto L_088b2888; }
L_088b2888:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(32));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(9388));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    g_mem->writef32(ctx.r[16] + uint32_t(32), ctx.f[0]);
L_088b289c:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(32));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(9388));
    ctx.f[12] = ctx.f[20];
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088b2828; } }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(112)); goto L_088b28d0; }
L_088b28c4:;
    ctx.f[0] = ctx.f[0] - ctx.f[20];
    g_mem->writef32(ctx.r[16] + uint32_t(24), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(112));
L_088b28d0:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(148));
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088b28fc; } }
    ctx.f[12] = ctx.f[20];
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_088b1528(ctx); return; }
L_088b28f8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_088b28fc:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088b290c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-112);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(108), ctx.f[23]);
    ctx.f[23] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(104), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(100), ctx.f[21]);
    { g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[20]); ctx.r[31] = 0x088b2940u; sub_08b58178(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(152));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(80)); if (_take) { goto L_088b2eec; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[18] + uint32_t(178)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c00000u; if (_take) { goto L_088b2e18; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[18] + uint32_t(176)))));
    ctx.r[2] = ctx.r[2] & 0x0002u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x08c00000u; if (_take) { goto L_088b2e18; } }
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(156));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(180));
    ctx.f[0] = ctx.f[0] * ctx.f[23];
    { ctx.f[1] = ctx.f[1] + ctx.f[0]; goto L_088b2e10; }
L_088b297c:;
    ctx.f[20] = g_mem->readf32(ctx.r[18] + uint32_t(160));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    { bool _take = (ctx.r[2] == 0u); ctx.f[22] = ctx.f[20]; if (_take) { goto L_088b29dc; } }
    { /* nop */ ctx.r[31] = 0x088b2994u; sub_08b490cc(ctx); }
    ctx.r[3] = 0xd1b10000u;
    ctx.r[3] = ctx.r[3] | 0xb919u;
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.r[3] = ctx.hi;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 13);
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.lo = ctx.r[2];
    ctx.r[4] = 0u + uint32_t(10001);
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[4])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.f[1] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(9392));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[22] = ctx.f[20] * ctx.f[0];
L_088b29dc:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(164));
    ctx.r[3] = ctx.r[2] & 0x0003u;
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(4); if (_take) { goto L_088b2ae0; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_088b2c0c; } }
    { bool _take = (ctx.r[3] != ctx.r[2]); /* nop */ if (_take) { goto L_088b2d50; } }
    { /* nop */ ctx.r[31] = 0x088b2a08u; sub_08b490cc(ctx); }
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088b2a10u; sub_08b490cc(ctx); }
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x088b2a18u; sub_08b490cc(ctx); }
    ctx.r[5] = 0xd1b10000u;
    ctx.r[5] = ctx.r[5] | 0xb919u;
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[5])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[3] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.r[7] = 0u + uint32_t(10001);
    ctx.r[8] = uint32_t(int32_t(ctx.r[16]) >> 31);
    ctx.r[9] = uint32_t(int32_t(ctx.r[17]) >> 31);
    ctx.r[4] = ctx.hi;
    { int64_t p = int64_t(int32_t(ctx.r[16])) * int64_t(int32_t(ctx.r[5])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    ctx.r[4] = uint32_t(int32_t(ctx.r[4]) >> 13);
    ctx.r[4] = ctx.r[4] - ctx.r[3];
    ctx.r[3] = 0x08c00000u;
    ctx.r[6] = ctx.hi;
    { int64_t p = int64_t(int32_t(ctx.r[17])) * int64_t(int32_t(ctx.r[5])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[6] = ctx.r[6] + ctx.r[16];
    ctx.r[6] = uint32_t(int32_t(ctx.r[6]) >> 13);
    ctx.r[6] = ctx.r[6] - ctx.r[8];
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(9392));
    ctx.r[5] = ctx.hi;
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[4])) * int64_t(int32_t(ctx.r[7])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[5] = ctx.r[5] + ctx.r[17];
    ctx.r[5] = uint32_t(int32_t(ctx.r[5]) >> 13);
    ctx.r[5] = ctx.r[5] - ctx.r[9];
    ctx.r[3] = 0x08c00000u;
    ctx.r[2] = ctx.lo;
    ctx.lo = ctx.r[16];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[6])) * int64_t(int32_t(ctx.r[7])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.f[2] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(9396));
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.f[14] = float(int32_t(f32_to_u32(ctx.f[2])));
    ctx.r[16] = ctx.lo;
    ctx.lo = ctx.r[17];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[5])) * int64_t(int32_t(ctx.r[7])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.f[2] = u32_to_f32(ctx.r[16]);
    ctx.f[14] = ctx.f[14] * ctx.f[1];
    ctx.f[12] = float(int32_t(f32_to_u32(ctx.f[2])));
    ctx.r[17] = ctx.lo;
    ctx.f[2] = u32_to_f32(ctx.r[17]);
    ctx.f[14] = ctx.f[14] * ctx.f[0];
    ctx.f[12] = ctx.f[12] * ctx.f[1];
    ctx.f[13] = float(int32_t(f32_to_u32(ctx.f[2])));
    ctx.f[12] = ctx.f[12] * ctx.f[0];
    ctx.f[13] = ctx.f[13] * ctx.f[1];
    { ctx.f[13] = ctx.f[13] * ctx.f[0]; ctx.r[31] = 0x088b2ad8u; sub_0891a124(ctx); }
    { ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(36)); goto L_088b2d24; }
L_088b2ae0:;
    { /* nop */ ctx.r[31] = 0x088b2ae8u; sub_08b490cc(ctx); }
    ctx.r[3] = 0xd1b10000u;
    ctx.r[3] = ctx.r[3] | 0xb919u;
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.r[3] = ctx.hi;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 13);
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.lo = ctx.r[2];
    ctx.r[4] = 0u + uint32_t(10001);
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[4])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9392));
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = ctx.f[20] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9396));
    ctx.f[20] = ctx.f[20] * ctx.f[0];
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x088b2b40u; sub_08b3f404(ctx); }
    ctx.f[12] = ctx.f[20];
    { ctx.f[21] = ctx.f[0]; ctx.r[31] = 0x088b2b4cu; sub_08b3f5e0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(168));
    ctx.r[2] = ctx.r[2] & 0x0002u;
    { bool _take = (ctx.r[2] == 0u); ctx.f[1] = ctx.f[0]; if (_take) { goto L_088b2b74; } }
    ctx.f[0] = -ctx.f[21];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[21]);
    { g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]); goto L_088b2b88; }
L_088b2b74:;
    ctx.f[0] = -ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[21]);
L_088b2b88:;
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    ctx.r[3] = 0x08c00000u;
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(28), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(168));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(9400));
    g_mem->write32(ctx.r[29] + uint32_t(32), 0u);
    ctx.r[2] = ctx.r[2] & 0x0002u;
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[0]);
    g_mem->write32(ctx.r[29] + uint32_t(36), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(44), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(48), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(52), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(56), 0u);
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(60), 0u); if (_take) { goto L_088b2be4; } }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[2] = ctx.f[0] * ctx.f[22];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[1] = ctx.f[0] * ctx.f[22];
    { ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8)); goto L_088b2bf8; }
L_088b2be4:;
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[2] = ctx.f[0] * ctx.f[22];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[1] = ctx.f[0] * ctx.f[22];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(24));
L_088b2bf8:;
    ctx.f[0] = ctx.f[0] * ctx.f[22];
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[0]); goto L_088b2d44; }
L_088b2c0c:;
    { /* nop */ ctx.r[31] = 0x088b2c14u; sub_08b490cc(ctx); }
    ctx.r[3] = 0xd1b10000u;
    ctx.r[3] = ctx.r[3] | 0xb919u;
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.r[3] = ctx.hi;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 13);
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.lo = ctx.r[2];
    ctx.r[4] = 0u + uint32_t(10001);
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[4])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9392));
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = ctx.f[20] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9396));
    ctx.f[20] = ctx.f[20] * ctx.f[0];
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x088b2c6cu; sub_08b3f5e0(ctx); }
    ctx.f[12] = ctx.f[20];
    { ctx.f[21] = ctx.f[0]; ctx.r[31] = 0x088b2c78u; sub_08b3f404(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(168));
    ctx.f[5] = ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    ctx.r[2] = ctx.r[2] & 0x0002u;
    ctx.r[3] = 0x08c00000u;
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[0]);
    g_mem->write32(ctx.r[29] + uint32_t(40), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(44), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(48), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(52), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(56), 0u);
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(60), 0u); if (_take) { goto L_088b2ce8; } }
    ctx.f[1] = u32_to_f32(0u);
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(9400));
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    ctx.f[0] = ctx.f[21] * ctx.f[1];
    ctx.f[2] = ctx.f[5] * ctx.f[1];
    ctx.f[3] = ctx.f[1] - ctx.f[21];
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[4]);
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[1]);
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    { g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[5]); goto L_088b2d20; }
L_088b2ce8:;
    ctx.f[1] = u32_to_f32(0u);
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(9400));
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    ctx.f[0] = ctx.f[21] * ctx.f[1];
    ctx.f[2] = ctx.f[5] * ctx.f[1];
    ctx.f[3] = ctx.f[1] - ctx.f[21];
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[4]);
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[1]);
    g_mem->write32(ctx.r[29] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(28), 0u);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[5]);
L_088b2d20:;
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(36));
L_088b2d24:;
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[1] = ctx.f[1] * ctx.f[22];
    ctx.f[2] = ctx.f[2] * ctx.f[22];
    ctx.f[0] = ctx.f[0] * ctx.f[22];
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[2]);
L_088b2d44:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9400));
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[0]);
L_088b2d50:;
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(12)); ctx.r[31] = 0x088b2d58u; sub_088c9a4c(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[6] = g_mem->read32(ctx.r[18] + uint32_t(12)); goto L_088b2d74; }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(172));
    ctx.r[2] = ctx.r[2] & 0x0010u;
    if (ctx.r[2] == 0u) { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[18] + uint32_t(177))))); goto L_088b2d88; }
    ctx.r[6] = g_mem->read32(ctx.r[18] + uint32_t(12));
L_088b2d74:;
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[6] = ctx.r[6] + uint32_t(80); ctx.r[31] = 0x088b2d84u; sub_08919f5c(ctx); }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[18] + uint32_t(177)))));
L_088b2d88:;
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(184));
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x088b2da0u; sub_088b1980(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(172));
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(152));
    ctx.r[2] = ctx.r[2] & 0x0040u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(177))); if (_take) { goto L_088b2dc8; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[4] & 0xFFu)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { int32_t d = int32_t(ctx.r[3]); if (d) { ctx.lo = uint32_t(int32_t(ctx.r[2]) / d); ctx.hi = uint32_t(int32_t(ctx.r[2]) % d); } }
    { ctx.r[2] = ctx.hi; goto L_088b2de0; }
L_088b2dc8:;
    ctx.r[4] = uint32_t(int32_t(int8_t(ctx.r[4] & 0xFFu)));
    ctx.r[2] = ctx.r[3] + uint32_t(-1);
    ctx.r[2] = (int32_t(ctx.r[4]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(176))); goto L_088b2de8; }
    ctx.r[2] = ctx.r[4] + uint32_t(1);
L_088b2de0:;
    { g_mem->write8(ctx.r[18] + uint32_t(177), uint8_t(ctx.r[2])); goto L_088b2df4; }
L_088b2de8:;
    g_mem->write32(ctx.r[18] + uint32_t(180), 0u);
    ctx.r[2] = ctx.r[2] | 0x0002u;
    g_mem->write8(ctx.r[18] + uint32_t(176), uint8_t(ctx.r[2]));
L_088b2df4:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(180));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9400));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(176)));
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    ctx.r[3] = ctx.r[3] | 0x0001u;
    g_mem->write8(ctx.r[18] + uint32_t(176), uint8_t(ctx.r[3]));
L_088b2e10:;
    g_mem->writef32(ctx.r[18] + uint32_t(180), ctx.f[1]);
    ctx.r[2] = 0x08c00000u;
L_088b2e18:;
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(180));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(9400));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(172)); goto L_088b297c; }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[18] + uint32_t(176)))));
    ctx.r[17] = 0u + 0u;
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = 0u + 0u; if (_take) { goto L_088b2ea8; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(80)); goto L_088b2eec; }
L_088b2e4c:;
    { /* nop */ ctx.r[31] = 0x088b2e54u; sub_088b26d4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(184));
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(9)));
    if (ctx.r[2] == 0u) { ctx.r[19] = ctx.r[19] + uint32_t(1); goto L_088b2ea8; }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(144));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[17] = 0u + uint32_t(1); if (_take) { goto L_088b2ea4; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[18] + uint32_t(176)))));
    ctx.r[3] = ctx.r[2] | 0x0004u;
    ctx.r[2] = ctx.r[2] & 0x0004u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = 0u + 0u; if (_take) { goto L_088b2ea4; } }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(36));
    { g_mem->write8(ctx.r[18] + uint32_t(176), uint8_t(ctx.r[3])); ctx.r[31] = 0x088b2ea4u; sub_088cbbc0(ctx); }
L_088b2ea4:;
    ctx.r[19] = ctx.r[19] + uint32_t(1);
L_088b2ea8:;
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(152));
    ctx.r[2] = ctx.r[19] & 0x00ffu;
    ctx.r[16] = ctx.r[2] << 2;
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.f[12] = ctx.f[23]; if (_take) { goto L_088b2ed4; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(184));
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088b2e4c; } }
L_088b2ed4:;
    { bool _take = (ctx.r[17] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(80)); if (_take) { goto L_088b2eec; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(176)));
    ctx.r[2] = (ctx.r[2] & ~0x1u) | ((0u & 0x1u) << 0);
    g_mem->write8(ctx.r[18] + uint32_t(176), uint8_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(80));
L_088b2eec:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(76));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(108));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(104));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(100));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(96));
    { ctx.r[29] = ctx.r[29] + uint32_t(112); return; }
}

void sub_088b2f14(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088b2f28; } }
    { /* nop */ sub_08b5fa6c(ctx); return; }
L_088b2f28:;
    { /* nop */ sub_08b5faf8(ctx); return; }
}

void sub_088b2f30(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    if (ctx.r[5] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32)); goto L_088b2f44; }
    { /* nop */ sub_08b5fa6c(ctx); return; }
L_088b2f44:;
    { bool _take = (ctx.r[5] != ctx.r[2]); /* nop */ if (_take) { goto L_088b2f54; } }
    { /* nop */ sub_08b5faf8(ctx); return; }
L_088b2f54:;
    { /* nop */ return; }
}

void sub_088b2f5c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_088b2f84; } }
    { /* nop */ ctx.r[31] = 0x088b2f7cu; sub_08b5fa6c(ctx); }
    { ctx.r[2] = ctx.r[16] + uint32_t(4); goto L_088b2f90; }
L_088b2f84:;
    { /* nop */ ctx.r[31] = 0x088b2f8cu; sub_08b5faf8(ctx); }
    ctx.r[2] = ctx.r[16] + uint32_t(4);
L_088b2f90:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088b2fa0(PspCpuContext& ctx) {
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(178)))));
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    { g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]); return; }
}

void sub_088b2fb0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]); if (_take) { goto L_088b3044; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(176)))));
    ctx.r[4] = 0x00010000u;
    ctx.r[4] = ctx.r[4] | 0x1820u;
    ctx.r[2] = ctx.r[2] & 0x0001u;
    ctx.r[5] = ctx.r[29] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = 0u + 0u; if (_take) { goto L_088b304c; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(140));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(136));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(128));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(132));
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[2]);
    { g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[3]); ctx.r[31] = 0x088b300cu; sub_08915540(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[6] = 0x088b0000u;
    ctx.r[2] = (ctx.r[2] < uint32_t(2)) ? 1u : 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(9360);
    ctx.r[7] = ctx.r[16] + 0u;
    ctx.r[4] = 0u + uint32_t(8);
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_088b304c; } }
    ctx.r[8] = g_mem->read32(ctx.r[16] + uint32_t(12));
    { ctx.r[8] = ctx.r[8] + uint32_t(128); ctx.r[31] = 0x088b303cu; sub_0889a254(ctx); }
    { ctx.r[2] = ctx.r[17] + 0u; goto L_088b3050; }
L_088b3044:;
    { ctx.r[17] = 0u + uint32_t(1); ctx.r[31] = 0x088b304cu; sub_088b2490(ctx); }
L_088b304c:;
    ctx.r[2] = ctx.r[17] + 0u;
L_088b3050:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088b3064(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(4); return; }
}

void sub_088b306c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088b3088u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-13832);
    g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[17]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088b30b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088b30ccu; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-13832);
    g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[17]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088b30f4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-13832);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(28));
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_088b3124; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(24)); ctx.r[31] = 0x088b3120u; sub_08921044(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
L_088b3124:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5811c(ctx); return; }
}

void sub_088b3138(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-13832);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(28));
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_088b3168; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(24)); ctx.r[31] = 0x088b3164u; sub_08921044(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
L_088b3168:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5811c(ctx); return; }
}

void sub_088b317c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-13832);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(28));
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_088b31ac; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(24)); ctx.r[31] = 0x088b31a8u; sub_08921044(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
L_088b31ac:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088b31b4u; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_088b31c8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(24));
    g_mem->write32(ctx.r[4] + uint32_t(28), ctx.r[2]);
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x088b3200u; sub_08920a10(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[2]); if (_take) { goto L_088b3218; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]); goto L_088b321c; }
L_088b3218:;
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
L_088b321c:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(24)); ctx.r[31] = 0x088b3230u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[7] = 0x08c30000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[10] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = ctx.r[7] + uint32_t(-13012);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(1);
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_089135ec(ctx); return; }
}

void sub_088b3270(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = 0xcdcd0000u;
    ctx.r[2] = ctx.r[2] | 0xcdcdu;
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[7] = 0u + uint32_t(-1); if (_take) { goto L_088b3308; } }
    { bool _take = (ctx.r[4] == 0u); ctx.r[8] = 0u + 0u; if (_take) { goto L_088b3308; } }
    ctx.r[9] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[10] = 0u + uint32_t(-1);
    { ctx.r[3] = ctx.r[4] + 0u; goto L_088b32f4; }
L_088b32a0:;
    if (ctx.r[2] != ctx.r[5]) { ctx.r[8] = ctx.r[8] + uint32_t(1); goto L_088b32f0; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    if (ctx.r[2] != ctx.r[6]) { ctx.r[8] = ctx.r[8] + uint32_t(1); goto L_088b32f0; }
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.fcr31 = (ctx.f[1] <= ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[8] = ctx.r[8] + uint32_t(1); goto L_088b32f0; }
    ctx.r[2] = ctx.r[7] << 4;
    { bool _take = (ctx.r[7] == ctx.r[10]); ctx.r[2] = ctx.r[2] + ctx.r[4]; if (_take) { goto L_088b32e8; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[8] = ctx.r[8] + uint32_t(1); goto L_088b32f0; }
L_088b32e8:;
    ctx.r[7] = ctx.r[8] + 0u;
    ctx.r[8] = ctx.r[8] + uint32_t(1);
L_088b32f0:;
    ctx.r[3] = ctx.r[3] + uint32_t(16);
L_088b32f4:;
    ctx.r[2] = (ctx.r[8] < ctx.r[9]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4)); goto L_088b32a0; }
    { ctx.r[2] = ctx.r[7] + 0u; return; }
L_088b3308:;
    ctx.r[2] = ctx.r[7] + 0u;
    { /* nop */ return; }
}

void sub_088b3314(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088b3328u; sub_088b3270(ctx); }
    ctx.r[3] = 0u + uint32_t(-1);
    ctx.r[5] = ctx.r[2] << 4;
    { bool _take = (ctx.r[2] == ctx.r[3]); ctx.r[4] = 0u + 0u; if (_take) { goto L_088b3348; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = ctx.r[5] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(16));
L_088b3348:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[10] = 0u + 0u;
    { ctx.r[8] = 0u + 0u; goto L_088b3380; }
L_088b3368:;
    if (ctx.r[2] != ctx.r[5]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24)); goto L_088b3384; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[10] = ctx.r[10] + uint32_t(1);
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(4);
L_088b3380:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
L_088b3384:;
    ctx.r[3] = ctx.r[8] << 4;
    ctx.r[9] = (int32_t(ctx.r[10]) < int32_t(ctx.r[7])) ? 1u : 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = (ctx.r[8] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[8] = ctx.r[8] + uint32_t(1); if (_take) { goto L_088b33ac; } }
    if (ctx.r[9] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4)); goto L_088b3368; }
L_088b33ac:;
    { ctx.r[2] = ctx.r[10] + 0u; return; }
}

void sub_088b33b4(PspCpuContext& ctx) {
    ctx.r[5] = 0xf2c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[5] = ctx.r[5] | 0x8a3au;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088b33d0u; sub_088c9844(ctx); }
    ctx.r[5] = 0xb83f0000u;
    ctx.r[5] = ctx.r[5] | 0x0ea7u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088b3420; } }
    { /* nop */ ctx.r[31] = 0x088b33e8u; sub_088c9844(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = 0xa2670000u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[2] | 0x7d32u; if (_take) { goto L_088b33fc; } }
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(24));
L_088b33fc:;
    { /* nop */ ctx.r[31] = 0x088b3404u; sub_088cce64(ctx); }
    ctx.r[5] = 0xf2c10000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[5] | 0x8a3au;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9844(ctx); return; }
L_088b3420:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088b3430(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088b3444u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-13736);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088b3458u; sub_088c9350(ctx); }
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[2] + uint32_t(-32536), ctx.r[16]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088b3470(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088b3484u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-13736);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088b3498u; sub_088c9350(ctx); }
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[2] + uint32_t(-32536), ctx.r[16]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088b34b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0xf2c10000u;
    ctx.r[17] = ctx.r[17] | 0x8a3au;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088b34d0u; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088b34dcu; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-13012);
    ctx.r[5] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_088b3504(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088b3530u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x088b3548u; sub_088b30b0(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088b3568(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_088b3588; } }
    ctx.r[4] = 0x08c90000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-32532); if (_take) { goto L_088b35a4; } }
    { /* nop */ sub_088b3430(ctx); return; }
L_088b3588:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c90000u; if (_take) { goto L_088b35a4; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-32532); if (_take) { goto L_088b35a4; } }
    { /* nop */ sub_08b5fb48(ctx); return; }
L_088b35a4:;
    { /* nop */ return; }
}

void sub_088b35ac(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_088b3568(ctx); return; }
}

void sub_088b35b8(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_088b3568(ctx); return; }
}

void sub_088b35c4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(34)));
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[4] = 0u + uint32_t(64);
    ctx.r[2] = ctx.r[2] | 0x0001u;
    ctx.r[2] = (ctx.r[2] & ~0x2u) | ((0u & 0x1u) << 1);
    { g_mem->write8(ctx.r[17] + uint32_t(34), uint8_t(ctx.r[2])); ctx.r[31] = 0x088b3604u; sub_08920a10(ctx); }
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[2]); if (_take) { goto L_088b364c; } }
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[7] = ctx.r[2] + 0u;
    ctx.r[8] = ctx.r[16] + uint32_t(64);
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
L_088b361c:;
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(12));
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[7] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[6] == ctx.r[8]); g_mem->write32(ctx.r[7] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088b365c; } }
    { ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0)); goto L_088b361c; }
L_088b364c:;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(64); ctx.r[31] = 0x088b365cu; sub_08b47578(ctx); }
L_088b365c:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(24)); ctx.r[31] = 0x088b3670u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[7] = 0x08c30000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[10] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = ctx.r[7] + uint32_t(-12988);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(16);
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_089135ec(ctx); return; }
}

void sub_088b36b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088b36f8; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x088b36d8u; sub_088c9b34(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24)); goto L_088b370c; }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x088b36e8u; sub_088c9b34(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088b36f0u; sub_08914654(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088b3708; } }
L_088b36f8:;
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088b3704u; sub_0888ba74(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(28), ctx.r[2]);
L_088b3708:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
L_088b370c:;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(52));
    if (ctx.r[3] == 0u) { g_mem->write8(ctx.r[16] + uint32_t(33), uint8_t(0u)); goto L_088b37e4; }
    ctx.r[2] = 0x30cf0000u;
    ctx.r[2] = ctx.r[2] | 0x19b2u;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[2] = 0xa7ff0000u; goto L_088b3730; }
    { ctx.r[2] = 0u + uint32_t(1); goto L_088b3740; }
L_088b3730:;
    ctx.r[2] = ctx.r[2] | 0x8368u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = 0x4a0b0000u; if (_take) { goto L_088b3748; } }
L_088b373c:;
    ctx.r[2] = 0u + uint32_t(2);
L_088b3740:;
    { g_mem->write8(ctx.r[16] + uint32_t(33), uint8_t(ctx.r[2])); goto L_088b37e4; }
L_088b3748:;
    ctx.r[2] = ctx.r[2] | 0xdf97u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0x4ef00000u; if (_take) { goto L_088b373c; } }
    ctx.r[2] = ctx.r[2] | 0xc5b0u;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[2] = 0xc84a0000u; goto L_088b3768; }
    { ctx.r[2] = 0u + uint32_t(3); goto L_088b3740; }
L_088b3768:;
    ctx.r[2] = ctx.r[2] | 0x24a7u;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[2] = 0xd0e00000u; goto L_088b377c; }
    { ctx.r[2] = 0u + uint32_t(5); goto L_088b3740; }
L_088b377c:;
    ctx.r[2] = ctx.r[2] | 0x396au;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[2] = 0xb7620000u; goto L_088b3790; }
    { ctx.r[2] = 0u + uint32_t(8); goto L_088b3740; }
L_088b3790:;
    ctx.r[2] = ctx.r[2] | 0xd672u;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[2] = 0x49180000u; goto L_088b37a4; }
    { ctx.r[2] = 0u + uint32_t(9); goto L_088b3740; }
L_088b37a4:;
    ctx.r[2] = ctx.r[2] | 0x64d6u;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[2] = 0xf2650000u; goto L_088b37c4; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(35)));
    ctx.r[3] = 0u + uint32_t(4);
    g_mem->write8(ctx.r[16] + uint32_t(33), uint8_t(ctx.r[3]));
    { ctx.r[2] = ctx.r[2] | 0x0002u; goto L_088b37e0; }
L_088b37c4:;
    ctx.r[2] = ctx.r[2] | 0xd3cfu;
    if (ctx.r[3] != ctx.r[2]) { g_mem->write8(ctx.r[16] + uint32_t(33), uint8_t(0u)); goto L_088b37e4; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(35)));
    ctx.r[3] = 0u + uint32_t(4);
    g_mem->write8(ctx.r[16] + uint32_t(33), uint8_t(ctx.r[3]));
    ctx.r[2] = ctx.r[2] | 0x0004u;
L_088b37e0:;
    g_mem->write8(ctx.r[16] + uint32_t(35), uint8_t(ctx.r[2]));
L_088b37e4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088b37f4(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    if (ctx.r[5] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8)); goto L_088b3850; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(34)));
    g_mem->write8(ctx.r[4] + uint32_t(32), uint8_t(0u));
    ctx.r[2] = ctx.r[2] | 0x0004u;
    g_mem->write8(ctx.r[4] + uint32_t(34), uint8_t(ctx.r[2]));
    g_mem->write32(ctx.r[4] + uint32_t(36), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(48)); goto L_088b3834; }
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write8(ctx.r[4] + uint32_t(32), uint8_t(ctx.r[2]));
    { ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(24)); goto L_088b3848; }
L_088b3834:;
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24)); goto L_088b3868; }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[4] + uint32_t(32), uint8_t(ctx.r[2]));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(44));
L_088b3848:;
    { g_mem->writef32(ctx.r[4] + uint32_t(36), ctx.f[0]); goto L_088b3864; }
L_088b3850:;
    if (ctx.r[5] != ctx.r[2]) { ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24)); goto L_088b3868; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(34)));
    ctx.r[2] = (ctx.r[2] & ~0x4u) | ((0u & 0x1u) << 2);
    g_mem->write8(ctx.r[4] + uint32_t(34), uint8_t(ctx.r[2]));
L_088b3864:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
L_088b3868:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    if (ctx.r[5] != ctx.r[2]) { ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24)); goto L_088b38bc; }
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(36));
    ctx.f[0] = u32_to_f32(0u);
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write8(ctx.r[4] + uint32_t(32), uint8_t(ctx.r[2]));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(24)); if (_take) { goto L_088b38b4; } }
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(44));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[1] / ctx.f[0];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(9404));
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[2];
    { g_mem->writef32(ctx.r[4] + uint32_t(36), ctx.f[1]); goto L_088b38b8; }
L_088b38b4:;
    g_mem->writef32(ctx.r[4] + uint32_t(36), ctx.f[2]);
L_088b38b8:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
L_088b38bc:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.f[0] = u32_to_f32(0u); if (_take) { goto L_088b3908; } }
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(36));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[4] + uint32_t(32), uint8_t(ctx.r[2]));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(44)); if (_take) { goto L_088b3904; } }
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(24));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[1] / ctx.f[0];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(9404));
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[2];
    { g_mem->writef32(ctx.r[4] + uint32_t(36), ctx.f[1]); return; }
L_088b3904:;
    g_mem->writef32(ctx.r[4] + uint32_t(36), ctx.f[2]);
L_088b3908:;
    { /* nop */ return; }
}

void sub_088b3910(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(40));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_088b3980; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    if (ctx.r[3] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); goto L_088b3964; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_088b3980; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_088b3980; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(48));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_088b3980; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_088b3980; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12));
L_088b3964:;
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_088b3980; } }
    { /* nop */ ctx.r[31] = 0x088b3974u; sub_088c9a4c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_088b3980; } }
    ctx.r[2] = 0u + 0u;
L_088b3980:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[6] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088b39ac; } }
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(12));
    { ctx.r[5] = ctx.r[5] + uint32_t(80); sub_0888b7dc(ctx); return; }
L_088b39ac:;
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_088b39b4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = 0u + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088b39e8; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088b39e4u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
L_088b39e8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(40));
    if (ctx.r[2] != 0u) { g_mem->write32(ctx.r[16] + uint32_t(40), 0u); goto L_088b39f4; }
L_088b39f4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088b3a04(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(34)));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[3] | 0x0004u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = (ctx.r[3] & ~0x4u) | ((0u & 0x1u) << 2); if (_take) { goto L_088b3a24; } }
    { g_mem->write8(ctx.r[4] + uint32_t(34), uint8_t(ctx.r[5])); goto L_088b3a28; }
L_088b3a24:;
    g_mem->write8(ctx.r[4] + uint32_t(34), uint8_t(ctx.r[3]));
L_088b3a28:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(34)));
    ctx.r[2] = ctx.r[2] & 0x0004u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088b3a70; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(48)); goto L_088b3a5c; }
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write8(ctx.r[4] + uint32_t(32), uint8_t(ctx.r[2]));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(24));
    { g_mem->writef32(ctx.r[4] + uint32_t(36), ctx.f[0]); return; }
L_088b3a5c:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_088b3a70; } }
    g_mem->write8(ctx.r[4] + uint32_t(32), uint8_t(ctx.r[2]));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(44));
    g_mem->writef32(ctx.r[4] + uint32_t(36), ctx.f[0]);
L_088b3a70:;
    { /* nop */ return; }
}

void sub_088b3a78(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088b3a8cu; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-13544);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088b3aa0u; sub_088c9350(ctx); }
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[2] + uint32_t(-32460), ctx.r[16]);
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[4] = 0u + uint32_t(16);
L_088b3ab4:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(68), 0u);
    { bool _take = (ctx.r[3] != ctx.r[4]); ctx.r[2] = ctx.r[2] + uint32_t(4); if (_take) { goto L_088b3ab4; } }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = 0u + 0u;
    ctx.r[3] = 0u + uint32_t(16);
L_088b3ad0:;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(132), 0u);
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_088b3ad0; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088b3af0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088b3b04u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-13544);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088b3b18u; sub_088c9350(ctx); }
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[2] + uint32_t(-32460), ctx.r[16]);
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[4] = 0u + uint32_t(16);
L_088b3b2c:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(68), 0u);
    { bool _take = (ctx.r[3] != ctx.r[4]); ctx.r[2] = ctx.r[2] + uint32_t(4); if (_take) { goto L_088b3b2c; } }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = 0u + 0u;
    ctx.r[3] = 0u + uint32_t(16);
L_088b3b48:;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(132), 0u);
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_088b3b48; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088b3b68(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088b3b70(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_088b3b90; } }
    ctx.r[4] = 0x08c90000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-32456); if (_take) { goto L_088b3bac; } }
    { /* nop */ sub_088b3a78(ctx); return; }
L_088b3b90:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c90000u; if (_take) { goto L_088b3bac; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-32456); if (_take) { goto L_088b3bac; } }
    { /* nop */ sub_08b5fba8(ctx); return; }
L_088b3bac:;
    { /* nop */ return; }
}

void sub_088b3bb4(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_088b3b70(ctx); return; }
}

void sub_088b3bc0(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_088b3b70(ctx); return; }
}

void sub_088b3bcc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088b3be8u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-13640);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[17]);
    g_mem->write8(ctx.r[16] + uint32_t(34), uint8_t(ctx.r[2]));
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(32), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(35), uint8_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(36), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(40), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088b3c28(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(44);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088b3c54u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x088b3c6cu; sub_088b3bcc(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088b3c8c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0xe16f0000u;
    ctx.r[17] = ctx.r[17] | 0x3a56u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]); ctx.r[31] = 0x088b3cb0u; sub_088c9074(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088b3cbcu; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(-12988);
    ctx.r[5] = 0u + uint32_t(64);
    { ctx.r[7] = 0u + uint32_t(16); ctx.r[31] = 0x088b3cd4u; sub_088c7e68(ctx); }
    ctx.r[17] = ctx.r[16] + 0u;
    { ctx.r[18] = 0u + 0u; goto L_088b3d28; }
L_088b3ce0:;
    { ctx.r[18] = ctx.r[18] + uint32_t(1); ctx.r[31] = 0x088b3ce8u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088b3d00u; sub_088b3bcc(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(64), ctx.r[16]);
    { ctx.r[4] = 0u + uint32_t(44); ctx.r[31] = 0x088b3d0cu; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088b3d24u; sub_088b3bcc(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(128), ctx.r[16]);
L_088b3d28:;
    ctx.r[2] = 0u + uint32_t(16);
    ctx.r[4] = 0u + uint32_t(44);
    { bool _take = (ctx.r[18] != ctx.r[2]); ctx.r[17] = ctx.r[17] + uint32_t(4); if (_take) { goto L_088b3ce0; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088b3d50(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088b3d6cu; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-13640);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[17]);
    g_mem->write8(ctx.r[16] + uint32_t(34), uint8_t(ctx.r[2]));
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(32), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(35), uint8_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(36), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(40), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088b3dac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); ctx.r[31] = 0x088b3dccu; sub_08b58178(ctx); }
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(34)))));
    ctx.r[2] = ctx.r[3] & 0x0002u;
    if (ctx.r[2] != 0u) { ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(32))))); goto L_088b3e80; }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(28));
    if (ctx.r[4] == 0u) { ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(32))))); goto L_088b3e80; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    if (ctx.r[2] == 0u) { ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(32))))); goto L_088b3e80; }
    ctx.r[2] = ctx.r[3] | 0x0002u;
    g_mem->write8(ctx.r[16] + uint32_t(34), uint8_t(ctx.r[2]));
    ctx.r[17] = g_mem->read32(ctx.r[4] + uint32_t(20));
    if (ctx.r[17] == 0u) { ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(32))))); goto L_088b3e80; }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088b3e14u; sub_0890e8f8(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8)); goto L_088b3e2c; }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x088b3e24u; sub_088c9a4c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(40), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
L_088b3e2c:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[2] = 0xfe050000u;
    ctx.r[2] = ctx.r[2] | 0x82a1u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(28));
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0xca160000u; if (_take) { goto L_088b3e68; } }
    ctx.r[2] = ctx.r[2] | 0x3d83u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0xf7760000u; if (_take) { goto L_088b3e68; } }
    ctx.r[2] = ctx.r[2] | 0x1433u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0x45560000u; if (_take) { goto L_088b3e68; } }
    ctx.r[2] = ctx.r[2] | 0xc823u;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(32))))); goto L_088b3e80; }
L_088b3e68:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(4)));
    ctx.r[2] = ctx.r[2] | 0x0010u;
    g_mem->write16(ctx.r[4] + uint32_t(4), uint16_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(12);
    g_mem->write8(ctx.r[16] + uint32_t(33), uint8_t(ctx.r[2]));
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(32)))));
L_088b3e80:;
    ctx.r[2] = 0u + uint32_t(2);
    if (ctx.r[3] != ctx.r[2]) { ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(32))))); goto L_088b3ef8; }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(36));
    ctx.f[1] = u32_to_f32(0u);
    ctx.f[0] = ctx.f[0] - ctx.f[20];
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[16] + uint32_t(36), ctx.f[0]); if (_take) { goto L_088b3ef4; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(28));
    ctx.fcr31 = (ctx.f[0] == ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_088b3ed4; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(34)));
    g_mem->write8(ctx.r[16] + uint32_t(32), uint8_t(0u));
    ctx.r[2] = (ctx.r[2] & ~0x4u) | ((0u & 0x1u) << 2);
    { g_mem->write8(ctx.r[16] + uint32_t(34), uint8_t(ctx.r[2])); goto L_088b3ed8; }
L_088b3ed4:;
    g_mem->write8(ctx.r[16] + uint32_t(32), uint8_t(ctx.r[2]));
L_088b3ed8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(20));
    if (ctx.r[5] == 0u) { ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(32))))); goto L_088b3ef8; }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088b3ef4u; sub_088cbbc0(ctx); }
L_088b3ef4:;
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(32)))));
L_088b3ef8:;
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_088b3f54; } }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(36));
    ctx.f[1] = u32_to_f32(0u);
    ctx.f[0] = ctx.f[0] - ctx.f[20];
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[16] + uint32_t(36), ctx.f[0]); if (_take) { goto L_088b3f50; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    g_mem->write8(ctx.r[16] + uint32_t(32), uint8_t(0u));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(40));
    { bool _take = (ctx.r[5] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_088b3f54; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.r[6] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_088cbbc0(ctx); return; }
L_088b3f50:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_088b3f54:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088b3f68(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.r[4] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(32)))));
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_088b3fb8; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(36));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(44));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(9408));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(28));
    ctx.f[2] = ctx.f[2] / ctx.f[0];
    ctx.f[0] = ctx.f[1] - ctx.f[3];
    ctx.f[1] = ctx.f[1] - ctx.f[2];
    { ctx.f[0] = ctx.f[0] * ctx.f[1]; goto L_088b3fe0; }
L_088b3fb8:;
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(24)); if (_take) { goto L_088b3fe8; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(28));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9408));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(36));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(24));
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[0] = ctx.f[0] / ctx.f[2];
L_088b3fe0:;
    { ctx.f[20] = ctx.f[3] + ctx.f[0]; goto L_088b3fec; }
L_088b3fe8:;
    ctx.f[20] = g_mem->readf32(ctx.r[3] + uint32_t(28));
L_088b3fec:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088b3ff4u; sub_0890aacc(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[13] = g_mem->readf32(ctx.r[2] + uint32_t(9408));
    ctx.f[12] = ctx.f[20];
    ctx.r[4] = 0u + uint32_t(10);
    ctx.f[13] = ctx.f[13] - ctx.f[20];
    { ctx.r[5] = 0u + uint32_t(10); ctx.r[31] = 0x088b4010u; sub_0890aef8(ctx); }
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x088b4018u; sub_0890bbf8(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(28));
    { ctx.r[5] = ctx.r[5] + uint32_t(80); ctx.r[31] = 0x088b4028u; sub_0888b908(ctx); }
    ctx.r[2] = 0x08c00000u;
    { ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(9412)); ctx.r[31] = 0x088b4034u; sub_0890bbf8(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_0890ab0c(ctx); return; }
}

void sub_088b404c(PspCpuContext& ctx) {
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(28));
    { ctx.r[5] = ctx.r[5] + uint32_t(80); sub_0888b908(ctx); return; }
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(28));
    { ctx.r[5] = ctx.r[5] + uint32_t(80); sub_0888b908(ctx); return; }
}

void sub_088b406c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-13640);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(40));
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_088b4098; } }
    g_mem->write32(ctx.r[4] + uint32_t(40), 0u);
L_088b4098:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088b40b8; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088b40b4u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
L_088b40b8:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(34)));
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088b40d8; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(24)); ctx.r[31] = 0x088b40d0u; sub_08921044(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    ctx.r[4] = ctx.r[16] + 0u;
L_088b40d8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5811c(ctx); return; }
}

void sub_088b40e8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-13640);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(40));
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_088b4114; } }
    g_mem->write32(ctx.r[4] + uint32_t(40), 0u);
L_088b4114:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088b4134; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088b4130u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
L_088b4134:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(34)));
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088b4154; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(24)); ctx.r[31] = 0x088b414cu; sub_08921044(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    ctx.r[4] = ctx.r[16] + 0u;
L_088b4154:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5811c(ctx); return; }
}

void sub_088b4164(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-13640);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(40));
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_088b4190; } }
    g_mem->write32(ctx.r[4] + uint32_t(40), 0u);
L_088b4190:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088b41b0; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088b41acu; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
L_088b41b0:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(34)));
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088b41cc; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(24)); ctx.r[31] = 0x088b41c8u; sub_08921044(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
L_088b41cc:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088b41d4u; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_088b41e8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28)); if (_take) { goto L_088b42bc; } }
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = 0u + 0u; if (_take) { goto L_088b42ec; } }
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(80); ctx.r[31] = 0x088b421cu; sub_0888b704(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(28));
    { bool _take = (ctx.r[4] == 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_088b42ec; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(34)));
    ctx.r[2] = ctx.r[2] & 0x0004u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_088b42ec; } }
    { bool _take = (ctx.r[17] == ctx.r[2]); ctx.r[7] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(35))))); if (_take) { goto L_088b4254; } }
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[17] != ctx.r[2]); ctx.r[2] = ctx.r[17] + 0u; if (_take) { goto L_088b42f0; } }
    { ctx.r[6] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(33))))); goto L_088b425c; }
L_088b4254:;
    ctx.r[7] = ctx.r[7] | 0x0001u;
    ctx.r[6] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(33)))));
L_088b425c:;
    { bool _take = (ctx.r[6] == 0u); ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(32))); if (_take) { goto L_088b4278; } }
    ctx.r[8] = g_mem->read32(ctx.r[16] + uint32_t(12));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[8] + uint32_t(80); if (_take) { goto L_088b42ac; } }
    { ctx.r[6] = 0x088b0000u; goto L_088b428c; }
L_088b4278:;
    ctx.r[8] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[6] = 0u + uint32_t(4);
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[8] + uint32_t(80); if (_take) { goto L_088b42ac; } }
    ctx.r[6] = 0x088b0000u;
L_088b428c:;
    ctx.r[5] = ctx.r[7] + 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(16232);
    ctx.r[7] = ctx.r[16] + 0u;
    ctx.r[8] = ctx.r[8] + uint32_t(128);
    { ctx.r[4] = 0u + uint32_t(8); ctx.r[31] = 0x088b42a4u; sub_0889a254(ctx); }
    { ctx.r[2] = ctx.r[17] + 0u; goto L_088b42f0; }
L_088b42ac:;
    { /* nop */ ctx.r[31] = 0x088b42b4u; sub_0888b8ac(ctx); }
    { ctx.r[2] = ctx.r[17] + 0u; goto L_088b42f0; }
L_088b42bc:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = 0u + uint32_t(1); if (_take) { goto L_088b42ec; } }
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(33)))));
    ctx.r[2] = 0u + uint32_t(8);
    { bool _take = (ctx.r[3] != ctx.r[2]); /* nop */ if (_take) { goto L_088b42e4; } }
    { /* nop */ ctx.r[31] = 0x088b42dcu; sub_088b3f68(ctx); }
    { ctx.r[2] = ctx.r[17] + 0u; goto L_088b42f0; }
L_088b42e4:;
    { ctx.r[17] = 0u + uint32_t(1); ctx.r[31] = 0x088b42ecu; sub_088b404c(ctx); }
L_088b42ec:;
    ctx.r[2] = ctx.r[17] + 0u;
L_088b42f0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088b4304(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_088b4320; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_088b4324; } }
L_088b4320:;
    ctx.r[3] = 0u + 0u;
L_088b4324:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_088b432c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[2] = ctx.r[5] << 2;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(20)); goto L_088b4414; }
L_088b4368:;
    ctx.f[12] = ctx.f[20];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088b4378u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[19] = g_mem->read32(ctx.r[16] + uint32_t(20)); ctx.r[31] = 0x088b4384u; sub_088b4304(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[16] = ctx.r[19] + 0u; goto L_088b4414; }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(16));
    if (ctx.r[3] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(20)); goto L_088b43a4; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
    g_mem->write32(ctx.r[3] + uint32_t(20), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(20));
L_088b43a4:;
    { bool _take = (ctx.r[3] == 0u); /* nop */ if (_take) { goto L_088b43b4; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
    g_mem->write32(ctx.r[3] + uint32_t(16), ctx.r[2]);
L_088b43b4:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088b43bcu; sub_088b3910(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[18] << 2; if (_take) { goto L_088b43e4; } }
    ctx.r[3] = ctx.r[3] + ctx.r[17];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(68));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(68));
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[2]);
    { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(68)); goto L_088b4400; }
L_088b43e4:;
    ctx.r[3] = ctx.r[3] + ctx.r[17];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(132));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(132));
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(132));
L_088b4400:;
    g_mem->write32(ctx.r[2] + uint32_t(20), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
    if (ctx.r[2] != 0u) { g_mem->write32(ctx.r[2] + uint32_t(16), ctx.r[16]); goto L_088b4410; }
L_088b4410:;
    ctx.r[16] = ctx.r[19] + 0u;
L_088b4414:;
    if (ctx.r[16] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_088b4368; }
    ctx.r[2] = ctx.r[18] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(68));
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(20)); goto L_088b4444; }
L_088b4430:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088b4440u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(20));
L_088b4444:;
    ctx.f[12] = ctx.f[20];
    { bool _take = (ctx.r[16] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088b4430; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_088b4470(PspCpuContext& ctx) {
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(4));
    { bool _take = (ctx.r[2] != 0u); ctx.r[7] = 0u + 0u; if (_take) { goto L_088b4498; } }
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(8));
    if (ctx.r[2] != 0u) { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(34))); goto L_088b449c; }
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(16));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088b44dc; } }
L_088b4498:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(34)));
L_088b449c:;
    ctx.r[2] = ctx.r[2] & 0x0004u;
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[7]); goto L_088b44d8; }
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(32)))));
    ctx.r[2] = 0u + uint32_t(2);
    if (ctx.r[3] != ctx.r[2]) { ctx.r[7] = 0u + uint32_t(1); goto L_088b44d4; }
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(28));
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[7]); goto L_088b44d8; }
    ctx.r[7] = 0u + uint32_t(1);
L_088b44d4:;
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[7]);
L_088b44d8:;
    ctx.r[5] = ctx.r[5] + uint32_t(4);
L_088b44dc:;
    { ctx.r[2] = ctx.r[5] + 0u; return; }
}

void sub_088b44e4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[6] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[5] + 0u; if (_take) { goto L_088b451c; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_088b4520; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0)); goto L_088b458c; }
L_088b451c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
L_088b4520:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = uint32_t(g_mem->read8(ctx.r[6] + uint32_t(34))); if (_take) { goto L_088b4530; } }
    { ctx.r[2] = ctx.r[3] | 0x0004u; goto L_088b4538; }
L_088b4530:;
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[2] = (ctx.r[2] & ~0x4u) | ((0u & 0x1u) << 2);
L_088b4538:;
    g_mem->write8(ctx.r[6] + uint32_t(34), uint8_t(ctx.r[2]));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[6] + uint32_t(34)));
    ctx.r[2] = ctx.r[2] & 0x0004u;
    if (ctx.r[2] == 0u) { ctx.r[16] = ctx.r[16] + uint32_t(4); goto L_088b4598; }
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(24));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(48)); goto L_088b456c; }
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write8(ctx.r[6] + uint32_t(32), uint8_t(ctx.r[2]));
    { ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(24)); goto L_088b4580; }
L_088b456c:;
    if (ctx.r[2] == 0u) { ctx.r[16] = ctx.r[16] + uint32_t(4); goto L_088b4598; }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[6] + uint32_t(32), uint8_t(ctx.r[2]));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(44));
L_088b4580:;
    g_mem->writef32(ctx.r[6] + uint32_t(36), ctx.f[0]);
    { ctx.r[16] = ctx.r[16] + uint32_t(4); goto L_088b4598; }
L_088b458c:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(72));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088b4598u; g_hle->dispatchCall(ctx, _tgt); }
L_088b4598:;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088b45ac(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(4); if (_take) { goto L_088b45d8; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_088b45d4; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088b45d8; } }
L_088b45d4:;
    ctx.r[4] = 0u + uint32_t(4);
L_088b45d8:;
    { ctx.r[2] = ctx.r[4] + 0u; return; }
}

void sub_088b45e0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088b45fcu; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-13424);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + uint32_t(112);
    { bool _take = (ctx.r[17] == 0u); g_mem->write32(ctx.r[16] + uint32_t(24), 0u); if (_take) { goto L_088b46bc; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(48); if (_take) { goto L_088b4674; } }
L_088b462c:;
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
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088b462c; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    { ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]); goto L_088b46a4; }
L_088b4674:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088b4674; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
L_088b46a4:;
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_088b46bc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(52);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_088b46d8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088b46f4u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-13424);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + uint32_t(112);
    { bool _take = (ctx.r[17] == 0u); g_mem->write32(ctx.r[16] + uint32_t(24), 0u); if (_take) { goto L_088b47b4; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(48); if (_take) { goto L_088b476c; } }
L_088b4724:;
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
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088b4724; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    { ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]); goto L_088b479c; }
L_088b476c:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088b476c; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
L_088b479c:;
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_088b47b4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(52);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_088b47d0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-13424);
    ctx.r[5] = 0u + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_088b4810; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088b480cu; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
L_088b4810:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5811c(ctx); return; }
}

void sub_088b4824(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-13424);
    ctx.r[5] = 0u + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_088b4864; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088b4860u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
L_088b4864:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5811c(ctx); return; }
}

void sub_088b4878(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-13424);
    ctx.r[5] = 0u + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_088b48b8; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088b48b4u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
L_088b48b8:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088b48c0u; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_088b48d4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088b4900u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[7] = 0x08c30000u;
    ctx.r[4] = ctx.r[16] + uint32_t(112);
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[10] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = ctx.r[7] + uint32_t(-12604);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(11);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_088b493c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(124));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    g_mem->write32(ctx.r[4] + uint32_t(36), 0u);
    { bool _take = (ctx.r[2] != 0u); g_mem->writef32(ctx.r[4] + uint32_t(40), ctx.f[0]); if (_take) { goto L_088b49a4; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(160));
    if (ctx.r[2] != 0u) { ctx.r[4] = ctx.r[2] + 0u; goto L_088b4994; }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); ctx.r[31] = 0x088b4974u; sub_088c9b34(ctx); }
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[16] + uint32_t(32), 0u); goto L_088b49a8; }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x088b4984u; sub_088c9b34(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088b498cu; sub_08914654(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088b49a4; } }
L_088b4994:;
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088b49a0u; sub_0888ba74(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[2]);
L_088b49a4:;
    g_mem->write32(ctx.r[16] + uint32_t(32), 0u);
L_088b49a8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088b49b8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[4] = ctx.r[4] + uint32_t(48);
    { ctx.r[5] = ctx.r[5] + uint32_t(16); ctx.r[31] = 0x088b49d8u; sub_08919c84(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(136));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(32), ctx.r[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(36), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    g_mem->write32(ctx.r[4] + uint32_t(32), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(36), 0u); return; }
}

void sub_088b4a04(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(140));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(36));
    ctx.fcr31 = (ctx.f[3] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088b4a38; } }
    { ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(9416)); goto L_088b4a50; }
L_088b4a38:;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(144));
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(9416));
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.f[1] = ctx.f[1] / ctx.f[0];
    ctx.f[20] = ctx.f[2] - ctx.f[1];
L_088b4a50:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088b4a58u; sub_0890ab0c(ctx); }
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x088b4a60u; sub_0890bbf8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(24));
    { ctx.r[5] = ctx.r[16] + uint32_t(48); ctx.r[31] = 0x088b4a6cu; sub_0888b908(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(9420));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_0890bbf8(ctx); return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32));
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = 0u + 0u; if (_take) { goto L_088b4b34; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.r[3] = ctx.r[2] + uint32_t(128);
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(128));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(144));
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[1] = std::sqrt(ctx.f[0]);
    ctx.fcr31 = (ctx.f[1] < ctx.f[4]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[3] = ctx.f[3] - ctx.f[2]; if (_take) { goto L_088b4b34; } }
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(36));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(152));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(136));
    ctx.f[0] = ctx.f[4] - ctx.f[0];
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[2]; goto L_088b4b00; }
L_088b4b00:;
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_088b4b34; } }
    ctx.fcr31 = (ctx.f[1] < ctx.f[4]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_088b4b34; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(40));
    ctx.fcr31 = (ctx.f[3] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[6] = 0u + uint32_t(1); goto L_088b4b34; }
L_088b4b34:;
    { ctx.r[2] = ctx.r[6] + 0u; return; }
}

void sub_088b4b3c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = 0u + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088b4b70; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088b4b6cu; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
L_088b4b70:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088b4b80(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(112));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088b4b94; } }
    { /* nop */ sub_088b49b8(ctx); return; }
L_088b4b94:;
    { /* nop */ return; }
}

void sub_088b4b9c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088b4bb0u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-13328);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088b4bd0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088b4be4u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-13328);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088b4c04(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x7fb60000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088b4c20u; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] | 0xa6e3u; ctx.r[31] = 0x088b4c2cu; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] | 0xa6e3u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-12604);
    ctx.r[5] = 0u + uint32_t(52);
    ctx.r[7] = 0u + uint32_t(11);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_088b4c54(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(176);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088b4c80u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x088b4c98u; sub_088b46d8(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088b4cb8(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088b4cc0(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_088b4ce0; } }
    ctx.r[4] = 0x08c90000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-32252); if (_take) { goto L_088b4cfc; } }
    { /* nop */ sub_088b4b9c(ctx); return; }
L_088b4ce0:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c90000u; if (_take) { goto L_088b4cfc; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-32252); if (_take) { goto L_088b4cfc; } }
    { /* nop */ sub_08b5fc04(ctx); return; }
L_088b4cfc:;
    { /* nop */ return; }
}

void sub_088b4d04(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_088b4cc0(ctx); return; }
}

void sub_088b4d10(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_088b4cc0(ctx); return; }
}

void sub_088b4d1c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(116));
    if (ctx.r[2] != ctx.r[5]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(120)); goto L_088b4d30; }
    { /* nop */ sub_088b49b8(ctx); return; }
L_088b4d30:;
    { bool _take = (ctx.r[2] != ctx.r[5]); /* nop */ if (_take) { goto L_088b4d40; } }
    g_mem->write32(ctx.r[4] + uint32_t(32), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(36), 0u);
L_088b4d40:;
    { /* nop */ return; }
}

void sub_088b4d48(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x088b4d64u; sub_08b58178(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(32));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088b4dac; } }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(128));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(36));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(144));
    ctx.f[1] = ctx.f[20] * ctx.f[1];
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(124));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[1] = ctx.f[0] / ctx.f[3];
    ctx.fcr31 = (ctx.f[3] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    g_mem->writef32(ctx.r[16] + uint32_t(36), ctx.f[0]);
    ctx.f[2] = ctx.f[2] * ctx.f[1];
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[16] + uint32_t(40), ctx.f[2]); if (_take) { goto L_088b4da8; } }
    g_mem->write32(ctx.r[16] + uint32_t(32), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(36), 0u);
L_088b4da8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_088b4dac:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088b4dbc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-96);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[17]);
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[20]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088b4ec0; } }
    { bool _take = (ctx.r[5] == 0u); /* nop */ if (_take) { goto L_088b4eb0; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(36));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(144));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(156));
    ctx.f[20] = ctx.f[0] / ctx.f[1];
    { bool _take = (ctx.r[2] != 0u); ctx.f[21] = ctx.f[20]; if (_take) { goto L_088b4e08; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[21] = g_mem->readf32(ctx.r[2] + uint32_t(9424));
L_088b4e08:;
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x088b4e10u; sub_08919cac(ctx); }
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.f[2] = ctx.f[2] * ctx.f[20];
    ctx.f[1] = ctx.f[1] * ctx.f[21];
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.r[17] = ctx.r[16] + uint32_t(48);
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(80);
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[0]); ctx.r[31] = 0x088b4e4cu; sub_08919f5c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(24));
    if (ctx.r[4] == 0u) { ctx.r[17] = 0u + 0u; goto L_088b4ec4; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(32));
    if (ctx.r[2] == 0u) { ctx.r[17] = 0u + 0u; goto L_088b4ec4; }
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x088b4e6cu; sub_0888b704(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(1);
    if (ctx.r[17] == ctx.r[2]) { ctx.r[5] = 0u + uint32_t(1); goto L_088b4e8c; }
    ctx.r[2] = 0u + uint32_t(2);
    if (ctx.r[17] != ctx.r[2]) { ctx.r[2] = ctx.r[17] + 0u; goto L_088b4ec8; }
    ctx.r[5] = 0u + 0u;
L_088b4e8c:;
    ctx.r[8] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[6] = 0x088b0000u;
    ctx.r[6] = ctx.r[6] + uint32_t(18948);
    ctx.r[7] = ctx.r[16] + 0u;
    ctx.r[8] = ctx.r[8] + uint32_t(64);
    { ctx.r[4] = 0u + uint32_t(8); ctx.r[31] = 0x088b4ea8u; sub_0889a254(ctx); }
    { ctx.r[2] = ctx.r[17] + 0u; goto L_088b4ec8; }
L_088b4eb0:;
    { ctx.r[17] = 0u + uint32_t(1); ctx.r[31] = 0x088b4eb8u; sub_088b4a04(ctx); }
    { ctx.r[2] = ctx.r[17] + 0u; goto L_088b4ec8; }
L_088b4ec0:;
    ctx.r[17] = 0u + 0u;
L_088b4ec4:;
    ctx.r[2] = ctx.r[17] + 0u;
L_088b4ec8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(84));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(80));
    { ctx.r[29] = ctx.r[29] + uint32_t(96); return; }
}

void sub_088b4ee4(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    { g_mem->write32(ctx.r[4] + uint32_t(32), ctx.r[3]); return; }
}

void sub_088b4ef4(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(32));
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    { g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]); return; }
}

void sub_088b4f04(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(4); return; }
}

void sub_088b4f0c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x088b4f28u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-13200);
    ctx.r[7] = ctx.r[17] + uint32_t(24);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(20);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[7] + 0u; if (_take) { goto L_088b4f98; } }
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(7), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(11), ctx.r[5]);
    ctx.r[6] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(15), ctx.r[6]);
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(19), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[3]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(16), ctx.r[2]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(8), ctx.r[5]);
    ctx.r[6] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(12), ctx.r[6]);
    g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(16), ctx.r[2]);
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[7] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[7] + uint32_t(12), ctx.r[6]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_088b4f98:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_088b4fac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x088b4fc8u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-13200);
    ctx.r[7] = ctx.r[17] + uint32_t(24);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(20);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[7] + 0u; if (_take) { goto L_088b5038; } }
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(7), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(11), ctx.r[5]);
    ctx.r[6] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(15), ctx.r[6]);
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(19), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[3]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(16), ctx.r[2]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(8), ctx.r[5]);
    ctx.r[6] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(12), ctx.r[6]);
    g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(16), ctx.r[2]);
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[7] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[7] + uint32_t(12), ctx.r[6]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_088b5038:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-13200);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_088b505c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-13200);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_088b506c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-13200);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088b508cu; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_088b50a0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088b50ccu; g_hle->dispatchCall(ctx, _tgt); }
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
    ctx.r[7] = ctx.r[7] + uint32_t(-12340);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(5);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_088b5108(PspCpuContext& ctx) {
    { g_mem->write32(ctx.r[4] + uint32_t(44), 0u); return; }
}

void sub_088b5110(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_088b5124; } }
    { g_mem->write32(ctx.r[4] + uint32_t(44), ctx.r[2]); return; }
L_088b5124:;
    { g_mem->write32(ctx.r[4] + uint32_t(44), 0u); return; }
}

void sub_088b512c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088b5140u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-13104);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088b5160(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088b5174u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-13104);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088b5194(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x1ca90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088b51b0u; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] | 0xfa50u; ctx.r[31] = 0x088b51bcu; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] | 0xfa50u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-12340);
    ctx.r[5] = 0u + uint32_t(20);
    ctx.r[7] = 0u + uint32_t(5);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_088b51e4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(48);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088b5210u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x088b5228u; sub_088b4fac(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088b5248(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088b5250(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_088b5270; } }
    ctx.r[4] = 0x08c90000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-32180); if (_take) { goto L_088b528c; } }
    { /* nop */ sub_088b512c(ctx); return; }
L_088b5270:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c90000u; if (_take) { goto L_088b528c; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-32180); if (_take) { goto L_088b528c; } }
    { /* nop */ sub_08b5fc54(ctx); return; }
L_088b528c:;
    { /* nop */ return; }
}

void sub_088b5294(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_088b5250(ctx); return; }
}

void sub_088b52a0(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_088b5250(ctx); return; }
}

void sub_088b52ac(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    if (ctx.r[5] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32)); goto L_088b52c4; }
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[4] + uint32_t(44), ctx.r[2]); goto L_088b52cc; }
L_088b52c4:;
    if (ctx.r[5] == ctx.r[2]) { g_mem->write32(ctx.r[4] + uint32_t(44), 0u); goto L_088b52cc; }
L_088b52cc:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(44));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088b52f0; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36));
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[6] = 0u + 0u; if (_take) { goto L_088b52f0; } }
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(40));
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); sub_088cbbc0(ctx); return; }
L_088b52f0:;
    { /* nop */ return; }
}

void sub_088b52f8(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(44));
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    { g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]); return; }
}

void sub_088b5308(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    { g_mem->write32(ctx.r[4] + uint32_t(44), ctx.r[3]); return; }
}

void sub_088b5318(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(4); return; }
}

void sub_088b5320(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x088b533cu; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-12992);
    ctx.r[9] = ctx.r[17] + uint32_t(24);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(28);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[9] + 0u; if (_take) { goto L_088b53c4; } }
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(7), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(11), ctx.r[5]);
    ctx.r[6] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(15), ctx.r[6]);
    ctx.r[7] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(19), ctx.r[7]);
    ctx.r[8] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(23), ctx.r[8]);
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(27), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[3]);
    ctx.r[8] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(20), ctx.r[8]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(24), ctx.r[2]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(8), ctx.r[5]);
    ctx.r[6] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(12), ctx.r[6]);
    ctx.r[7] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(16), ctx.r[7]);
    g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[3]);
    g_mem->write32(ctx.r[9] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[9] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[9] + uint32_t(12), ctx.r[6]);
    g_mem->write32(ctx.r[9] + uint32_t(16), ctx.r[7]);
    g_mem->write32(ctx.r[9] + uint32_t(24), ctx.r[2]);
    g_mem->write32(ctx.r[9] + uint32_t(20), ctx.r[8]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_088b53c4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_088b53d8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x088b53f4u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-12992);
    ctx.r[9] = ctx.r[17] + uint32_t(24);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(28);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[9] + 0u; if (_take) { goto L_088b547c; } }
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(7), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(11), ctx.r[5]);
    ctx.r[6] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(15), ctx.r[6]);
    ctx.r[7] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(19), ctx.r[7]);
    ctx.r[8] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(23), ctx.r[8]);
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(27), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[3]);
    ctx.r[8] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(20), ctx.r[8]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(24), ctx.r[2]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(8), ctx.r[5]);
    ctx.r[6] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(12), ctx.r[6]);
    ctx.r[7] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(16), ctx.r[7]);
    g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[3]);
    g_mem->write32(ctx.r[9] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[9] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[9] + uint32_t(12), ctx.r[6]);
    g_mem->write32(ctx.r[9] + uint32_t(16), ctx.r[7]);
    g_mem->write32(ctx.r[9] + uint32_t(24), ctx.r[2]);
    g_mem->write32(ctx.r[9] + uint32_t(20), ctx.r[8]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_088b547c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_088b5490(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088b54bcu; g_hle->dispatchCall(ctx, _tgt); }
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
    ctx.r[7] = ctx.r[7] + uint32_t(-12220);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(7);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_088b54f8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(176)); goto L_088b552c; }
L_088b5520:;
    { ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(36)); ctx.r[31] = 0x088b5528u; sub_088cbbc0(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(172));
L_088b552c:;
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[16] != 0u); ctx.r[5] = ctx.r[18] + 0u; if (_take) { goto L_088b5520; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088b5550(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0u + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]); goto L_088b5590; }
L_088b5574:;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4)); ctx.r[31] = 0x088b557cu; sub_088cad70(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[18] + 0u; if (_take) { goto L_088b5590; } }
    { ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(36)); ctx.r[31] = 0x088b5590u; sub_088cbbc0(ctx); }
L_088b5590:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(48));
    ctx.r[2] = ctx.r[16] << 2;
    ctx.r[4] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(1); if (_take) { goto L_088b5574; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088b55c4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    ctx.r[4] = ctx.r[6] + 0u;
    ctx.r[5] = ctx.r[5] + ctx.r[2];
    { bool _take = (ctx.r[6] == 0u); ctx.r[17] = g_mem->read32(ctx.r[5] + uint32_t(4)); if (_take) { goto L_088b5618; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(40));
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[17] + 0u; if (_take) { goto L_088b5608; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(44));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(36)); goto L_088b561c; }
L_088b5608:;
    { ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(36)); ctx.r[31] = 0x088b5610u; sub_088cbbc0(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; goto L_088b5634; }
L_088b5618:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(36));
L_088b561c:;
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[17] + 0u; if (_take) { goto L_088b5634; } }
    { /* nop */ ctx.r[31] = 0x088b5630u; sub_088b54f8(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
L_088b5634:;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088b5550(ctx); return; }
}

void sub_088b564c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0u + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]); goto L_088b5678; }
L_088b5670:;
    { /* nop */ ctx.r[31] = 0x088b5678u; sub_088b55c4(ctx); }
L_088b5678:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(28));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(1); if (_take) { goto L_088b5670; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088b56b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088b56c4u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-12896);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088b56e4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088b56f8u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-12896);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088b5718(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x1a790000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088b5734u; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] | 0xbb23u; ctx.r[31] = 0x088b5740u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] | 0xbb23u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-12220);
    ctx.r[5] = 0u + uint32_t(28);
    ctx.r[7] = 0u + uint32_t(7);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_088b5768(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(52);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088b5794u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x088b57acu; sub_088b53d8(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088b57cc(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088b57d4(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_088b57f4; } }
    ctx.r[4] = 0x08c90000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-32108); if (_take) { goto L_088b5810; } }
    { /* nop */ sub_088b56b0(ctx); return; }
L_088b57f4:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c90000u; if (_take) { goto L_088b5810; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-32108); if (_take) { goto L_088b5810; } }
    { /* nop */ sub_08b5fcac(ctx); return; }
L_088b5810:;
    { /* nop */ return; }
}

void sub_088b5818(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_088b57d4(ctx); return; }
}

void sub_088b5824(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_088b57d4(ctx); return; }
}

void sub_088b5830(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
L_088b5834:;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(168));
    if (ctx.r[3] != 0u) { ctx.r[2] = ctx.r[3] + 0u; goto L_088b5834; }
    { /* nop */ return; }
}

void sub_088b5848(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(40));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088b587c; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(168)); goto L_088b5894; }
L_088b587c:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(44));
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = 0u + 0u; if (_take) { goto L_088b5894; } }
    { /* nop */ ctx.r[31] = 0x088b5890u; sub_088b5830(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
L_088b5894:;
    { ctx.r[18] = 0u + 0u; goto L_088b58b0; }
L_088b589c:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(4));
    if (ctx.r[2] != ctx.r[19]) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(24)); goto L_088b58b4; }
    { /* nop */ ctx.r[31] = 0x088b58b0u; sub_088b55c4(ctx); }
L_088b58b0:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(24));
L_088b58b4:;
    ctx.r[2] = ctx.r[18] << 2;
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[7] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_088b589c; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(32));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_088b5948; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(40));
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_088b58fc; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(44));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(36)); goto L_088b5914; }
L_088b58fc:;
    { bool _take = (ctx.r[17] == 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_088b5910; } }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(36));
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x088b5910u; sub_088cbbc0(ctx); }
L_088b5910:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(36));
L_088b5914:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088b5928; } }
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x088b5924u; sub_088b54f8(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
L_088b5928:;
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_088b5550(ctx); return; }
L_088b5948:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088b5960(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x088b597cu; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-12792);
    ctx.r[7] = ctx.r[17] + uint32_t(24);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(20);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[7] + 0u; if (_take) { goto L_088b59ec; } }
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(7), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(11), ctx.r[5]);
    ctx.r[6] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(15), ctx.r[6]);
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(19), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[3]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(16), ctx.r[2]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(8), ctx.r[5]);
    ctx.r[6] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(12), ctx.r[6]);
    g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(16), ctx.r[2]);
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[7] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[7] + uint32_t(12), ctx.r[6]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_088b59ec:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_088b5a00(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x088b5a1cu; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-12792);
    ctx.r[7] = ctx.r[17] + uint32_t(24);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(20);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[7] + 0u; if (_take) { goto L_088b5a8c; } }
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(7), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(11), ctx.r[5]);
    ctx.r[6] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(15), ctx.r[6]);
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(19), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[3]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(16), ctx.r[2]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(8), ctx.r[5]);
    ctx.r[6] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(12), ctx.r[6]);
    g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(16), ctx.r[2]);
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[7] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[7] + uint32_t(12), ctx.r[6]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_088b5a8c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_088b5aa0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088b5accu; g_hle->dispatchCall(ctx, _tgt); }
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
    ctx.r[7] = ctx.r[7] + uint32_t(-12052);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(5);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_088b5b08(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088b5b1cu; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-12696);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088b5b3c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088b5b50u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-12696);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088b5b70(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0xac050000u;
    ctx.r[17] = ctx.r[17] | 0x2e00u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088b5b90u; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088b5b9cu; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-12052);
    ctx.r[5] = 0u + uint32_t(20);
    ctx.r[7] = 0u + uint32_t(5);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_088b5bc4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(44);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088b5bf0u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x088b5c08u; sub_088b5a00(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088b5c28(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088b5c30(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_088b5c50; } }
    ctx.r[4] = 0x08c90000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-32036); if (_take) { goto L_088b5c6c; } }
    { /* nop */ sub_088b5b08(ctx); return; }
L_088b5c50:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c90000u; if (_take) { goto L_088b5c6c; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-32036); if (_take) { goto L_088b5c6c; } }
    { /* nop */ sub_08b5fd48(ctx); return; }
L_088b5c6c:;
    { /* nop */ return; }
}

void sub_088b5c74(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_088b5c30(ctx); return; }
}

void sub_088b5c80(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_088b5c30(ctx); return; }
}

void sub_088b5c8c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_088b5d4c; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32)); goto L_088b5ce0; }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12));
L_088b5cb8:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(168));
    if (ctx.r[2] != 0u) { ctx.r[4] = ctx.r[2] + 0u; goto L_088b5cb8; }
    if (ctx.r[4] == 0u) { ctx.r[16] = 0u + 0u; goto L_088b5d30; }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(28));
    { ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(32)); ctx.r[31] = 0x088b5cd8u; sub_088cbbc0(ctx); }
    { ctx.r[16] = 0u + 0u; goto L_088b5d30; }
L_088b5ce0:;
    if (ctx.r[2] == 0u) { ctx.r[16] = 0u + 0u; goto L_088b5d30; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(176)); goto L_088b5d04; }
L_088b5cf4:;
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(28));
    { ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(32)); ctx.r[31] = 0x088b5d00u; sub_088cbbc0(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(172));
L_088b5d04:;
    { bool _take = (ctx.r[16] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088b5cf4; } }
    { ctx.r[16] = 0u + 0u; goto L_088b5d30; }
L_088b5d14:;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4)); ctx.r[31] = 0x088b5d1cu; sub_088cad70(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088b5d30; } }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(28));
    { ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(32)); ctx.r[31] = 0x088b5d30u; sub_088cbbc0(ctx); }
L_088b5d30:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(40));
    ctx.r[2] = ctx.r[16] << 2;
    ctx.r[4] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(1); if (_take) { goto L_088b5d14; } }
L_088b5d4c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088b5d60(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088b5d7cu; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-12576);
    ctx.r[4] = ctx.r[16] + uint32_t(176);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(172), 0u); ctx.r[31] = 0x088b5d94u; sub_08919cac(ctx); }
    ctx.r[2] = ctx.r[16] + uint32_t(240);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    ctx.r[3] = ctx.r[16] + uint32_t(256);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    ctx.r[2] = 0u + uint32_t(256);
    g_mem->write16(ctx.r[16] + uint32_t(276), uint16_t(ctx.r[2]));
    g_mem->write32(ctx.r[16] + uint32_t(272), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(240), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(256), 0u);
    { g_mem->write8(ctx.r[16] + uint32_t(278), uint8_t(0u)); ctx.r[31] = 0x088b5dc8u; sub_08b490cc(ctx); }
    ctx.r[3] = 0x288d0000u;
    ctx.r[3] = ctx.r[3] | 0xf0cbu;
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = uint32_t(int32_t(ctx.r[2]) >> 31);
    g_mem->write32(ctx.r[16] + uint32_t(288), 0u);
    ctx.r[3] = ctx.hi;
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 4);
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.lo = ctx.r[2];
    ctx.r[4] = 0u + uint32_t(101);
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[4])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[4] = ctx.r[16] + uint32_t(32);
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9436));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[16] + uint32_t(296), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9428));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9432));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    { bool _take = (ctx.r[17] == 0u); g_mem->writef32(ctx.r[16] + uint32_t(284), ctx.f[1]); if (_take) { goto L_088b5f04; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(128); if (_take) { goto L_088b5eac; } }
L_088b5e4c:;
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
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088b5e4c; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[4]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(11), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[4]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[3]); goto L_088b5eec; }
L_088b5eac:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088b5eac; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(4));
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]);
L_088b5eec:;
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_088b5f04:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(140);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_088b5f20(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088b5f3cu; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-12576);
    ctx.r[4] = ctx.r[16] + uint32_t(176);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(172), 0u); ctx.r[31] = 0x088b5f54u; sub_08919cac(ctx); }
    ctx.r[2] = ctx.r[16] + uint32_t(240);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    ctx.r[3] = ctx.r[16] + uint32_t(256);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    ctx.r[2] = 0u + uint32_t(256);
    g_mem->write16(ctx.r[16] + uint32_t(276), uint16_t(ctx.r[2]));
    g_mem->write32(ctx.r[16] + uint32_t(272), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(240), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(256), 0u);
    { g_mem->write8(ctx.r[16] + uint32_t(278), uint8_t(0u)); ctx.r[31] = 0x088b5f88u; sub_08b490cc(ctx); }
    ctx.r[3] = 0x288d0000u;
    ctx.r[3] = ctx.r[3] | 0xf0cbu;
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = uint32_t(int32_t(ctx.r[2]) >> 31);
    g_mem->write32(ctx.r[16] + uint32_t(288), 0u);
    ctx.r[3] = ctx.hi;
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 4);
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.lo = ctx.r[2];
    ctx.r[4] = 0u + uint32_t(101);
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[4])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[4] = ctx.r[16] + uint32_t(32);
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9448));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[16] + uint32_t(296), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9440));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9444));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    { bool _take = (ctx.r[17] == 0u); g_mem->writef32(ctx.r[16] + uint32_t(284), ctx.f[1]); if (_take) { goto L_088b60c4; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(128); if (_take) { goto L_088b606c; } }
L_088b600c:;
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
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088b600c; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[4]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(11), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[4]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[3]); goto L_088b60ac; }
L_088b606c:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088b606c; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(4));
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]);
L_088b60ac:;
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_088b60c4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(140);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_088b60e0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-12576);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(172));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_088b6110; } }
    { /* nop */ ctx.r[31] = 0x088b6110u; sub_08899ab8(ctx); }
L_088b6110:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5811c(ctx); return; }
}

void sub_088b6124(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-12576);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(172));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_088b6154; } }
    { /* nop */ ctx.r[31] = 0x088b6154u; sub_08899ab8(ctx); }
L_088b6154:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5811c(ctx); return; }
}

void sub_088b6168(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-12576);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(172));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_088b6198; } }
    { /* nop */ ctx.r[31] = 0x088b6198u; sub_08899ab8(ctx); }
L_088b6198:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088b61a0u; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_088b61b4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088b61e0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[7] = 0x08c30000u;
    ctx.r[4] = ctx.r[16] + uint32_t(32);
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[10] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = ctx.r[7] + uint32_t(-11932);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(30);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_088b621c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[7] = g_mem->readf32(ctx.r[4] + uint32_t(296));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(9452));
    ctx.r[3] = ctx.r[4] + uint32_t(256);
    ctx.r[5] = ctx.r[4] + uint32_t(92);
    ctx.f[4] = ctx.f[7] * ctx.f[4];
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(92));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(256));
    ctx.f[4] = ctx.f[4] * ctx.f[7];
    ctx.f[2] = ctx.f[2] + ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.r[2] = ctx.r[4] + uint32_t(116);
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[4] + uint32_t(116));
    ctx.f[1] = ctx.f[1] + ctx.f[3];
    ctx.f[0] = ctx.f[0] * ctx.f[7];
    ctx.f[2] = ctx.f[2] * ctx.f[7];
    ctx.f[5] = ctx.f[5] * ctx.f[4];
    ctx.f[6] = ctx.f[6] * ctx.f[4];
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = ctx.f[1] * ctx.f[7];
    ctx.f[0] = ctx.f[0] + ctx.f[5];
    ctx.f[2] = ctx.f[2] + ctx.f[6];
    ctx.f[3] = ctx.f[3] * ctx.f[4];
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = std::sqrt(ctx.f[0]);
    { g_mem->writef32(ctx.r[4] + uint32_t(288), ctx.f[0]); return; }
}

void sub_088b62b0(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(168));
    ctx.r[2] = ctx.r[2] & 0x0002u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088b62d0; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(276)));
    ctx.r[2] = ctx.r[2] | 0x0020u;
    ctx.r[2] = (ctx.r[2] & ~0x80u) | ((0u & 0x1u) << 7);
    g_mem->write16(ctx.r[4] + uint32_t(276), uint16_t(ctx.r[2]));
L_088b62d0:;
    { /* nop */ return; }
}

void sub_088b62d8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = 0u + uint32_t(101);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + uint32_t(92);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + uint32_t(256);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(276)));
    ctx.r[2] = ctx.r[2] & 0x0004u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[5] + 0u; if (_take) { goto L_088b6424; } }
    ctx.r[16] = 0x288d0000u;
    ctx.r[16] = ctx.r[16] | 0xf0cbu;
    { ctx.f[20] = g_mem->readf32(ctx.r[4] + uint32_t(92)); ctx.r[31] = 0x088b6334u; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[5] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.r[3] = 0x08c00000u;
    ctx.f[22] = g_mem->readf32(ctx.r[3] + uint32_t(9456));
    ctx.f[21] = g_mem->readf32(ctx.r[20] + uint32_t(4));
    ctx.r[4] = ctx.hi;
    ctx.r[4] = uint32_t(int32_t(ctx.r[4]) >> 4);
    ctx.r[4] = ctx.r[4] - ctx.r[5];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[4])) * int64_t(int32_t(ctx.r[21])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[22];
    ctx.f[20] = ctx.f[20] * ctx.f[0];
    { g_mem->writef32(ctx.r[17] + uint32_t(0), ctx.f[20]); ctx.r[31] = 0x088b637cu; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.f[20] = g_mem->readf32(ctx.r[20] + uint32_t(8));
    ctx.r[3] = ctx.hi;
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 4);
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[21])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[22];
    ctx.f[21] = ctx.f[21] * ctx.f[0];
    { g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[21]); ctx.r[31] = 0x088b63bcu; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[3] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[18] + uint32_t(256));
    ctx.r[16] = ctx.hi;
    ctx.r[16] = uint32_t(int32_t(ctx.r[16]) >> 4);
    ctx.lo = ctx.r[2];
    ctx.r[16] = ctx.r[16] - ctx.r[3];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[16])) * int64_t(int32_t(ctx.r[21])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[1] = ctx.f[1] + ctx.f[3];
    g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    g_mem->writef32(ctx.r[17] + uint32_t(0), ctx.f[1]);
    ctx.f[0] = ctx.f[0] * ctx.f[22];
    ctx.f[20] = ctx.f[20] * ctx.f[0];
    g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[20]);
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[20] = ctx.f[20] + ctx.f[0];
    { g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[20]); goto L_088b643c; }
L_088b6424:;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(256));
    ctx.f[2] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[5] + uint32_t(8), ctx.f[2]);
L_088b643c:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[2] & ~0x80000000u) | ((0u & 0x1u) << 31);
    g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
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

void sub_088b6478(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(168));
    ctx.r[2] = ctx.r[2] & 0x0002u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_088b6498; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(276)));
    ctx.r[2] = ctx.r[2] & 0x0040u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088b64c8; } }
L_088b6498:;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(72));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(76));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(296));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(272));
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.fcr31 = (ctx.f[0] < ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_088b64c8; } }
    ctx.r[3] = 0u + 0u;
L_088b64c8:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_088b64d0(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(168));
    ctx.r[2] = ctx.r[2] & 0x0002u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_088b6510; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(276)));
    ctx.r[5] = 0u + 0u;
    ctx.r[3] = ctx.r[2] & 0x0040u;
    ctx.r[4] = ctx.r[2] & 0x0080u;
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = ctx.r[2] & 0x0020u; if (_take) { goto L_088b6500; } }
    if (ctx.r[2] == 0u) { ctx.r[5] = 0u + uint32_t(1); goto L_088b650c; }
L_088b6500:;
    { bool _take = (ctx.r[4] == 0u); ctx.r[3] = ctx.r[5] + 0u; if (_take) { goto L_088b6510; } }
    ctx.r[5] = 0u + uint32_t(1);
L_088b650c:;
    ctx.r[3] = ctx.r[5] + 0u;
L_088b6510:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_088b6518(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(276)));
    ctx.r[2] = ctx.r[2] & 0x0008u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[19] = ctx.r[5] + 0u; if (_take) { goto L_088b6754; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(168));
    ctx.r[18] = ctx.r[5] + uint32_t(16);
    ctx.r[21] = ctx.r[4] + uint32_t(104);
    ctx.r[2] = ctx.r[2] & 0x0008u;
    ctx.f[23] = g_mem->readf32(ctx.r[4] + uint32_t(104));
    { bool _take = (ctx.r[2] == 0u); ctx.r[22] = 0x08c00000u; if (_take) { goto L_088b6684; } }
    { ctx.r[16] = 0x288d0000u; ctx.r[31] = 0x088b6584u; sub_08b490cc(ctx); }
    ctx.r[16] = ctx.r[16] | 0xf0cbu;
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.r[17] = 0u + uint32_t(101);
    ctx.f[22] = g_mem->readf32(ctx.r[22] + uint32_t(9460));
    ctx.f[20] = g_mem->readf32(ctx.r[21] + uint32_t(4));
    ctx.r[3] = ctx.hi;
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 4);
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[17])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[22];
    ctx.f[0] = ctx.f[23] * ctx.f[0];
    { g_mem->writef32(ctx.r[19] + uint32_t(16), ctx.f[0]); ctx.r[31] = 0x088b65d0u; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.f[21] = g_mem->readf32(ctx.r[21] + uint32_t(8));
    ctx.r[3] = ctx.hi;
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 4);
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[17])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[22];
    ctx.f[20] = ctx.f[20] * ctx.f[0];
    { g_mem->writef32(ctx.r[18] + uint32_t(4), ctx.f[20]); ctx.r[31] = 0x088b6610u; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[3] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[16] = ctx.hi;
    ctx.r[16] = uint32_t(int32_t(ctx.r[16]) >> 4);
    ctx.r[16] = ctx.r[16] - ctx.r[3];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[16])) * int64_t(int32_t(ctx.r[17])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[22];
    ctx.f[21] = ctx.f[21] * ctx.f[0];
    { g_mem->writef32(ctx.r[18] + uint32_t(8), ctx.f[21]); ctx.r[31] = 0x088b6650u; sub_0891b584(ctx); }
    ctx.f[5] = g_mem->readf32(ctx.r[21] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(16));
    ctx.f[4] = g_mem->readf32(ctx.r[20] + uint32_t(104));
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[21] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[1] = ctx.f[1] * ctx.f[4];
    ctx.f[2] = ctx.f[2] * ctx.f[3];
    ctx.f[0] = ctx.f[0] * ctx.f[5];
    g_mem->writef32(ctx.r[19] + uint32_t(16), ctx.f[1]);
    g_mem->writef32(ctx.r[18] + uint32_t(8), ctx.f[0]);
    { g_mem->writef32(ctx.r[18] + uint32_t(4), ctx.f[2]); goto L_088b6764; }
L_088b6684:;
    { ctx.r[16] = 0x288d0000u; ctx.r[31] = 0x088b668cu; sub_08b490cc(ctx); }
    ctx.r[16] = ctx.r[16] | 0xf0cbu;
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.r[17] = 0u + uint32_t(101);
    ctx.f[22] = g_mem->readf32(ctx.r[22] + uint32_t(9460));
    ctx.f[21] = g_mem->readf32(ctx.r[21] + uint32_t(4));
    ctx.r[3] = ctx.hi;
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 4);
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[17])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[22];
    ctx.f[0] = ctx.f[23] * ctx.f[0];
    { g_mem->writef32(ctx.r[19] + uint32_t(16), ctx.f[0]); ctx.r[31] = 0x088b66d8u; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.f[20] = g_mem->readf32(ctx.r[21] + uint32_t(8));
    ctx.r[3] = ctx.hi;
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 4);
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[17])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[22];
    ctx.f[21] = ctx.f[21] * ctx.f[0];
    { g_mem->writef32(ctx.r[18] + uint32_t(4), ctx.f[21]); ctx.r[31] = 0x088b6718u; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[3] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.r[16] = ctx.hi;
    ctx.r[16] = uint32_t(int32_t(ctx.r[16]) >> 4);
    ctx.lo = ctx.r[2];
    ctx.r[16] = ctx.r[16] - ctx.r[3];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[16])) * int64_t(int32_t(ctx.r[17])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[22];
    ctx.f[20] = ctx.f[20] * ctx.f[0];
    { g_mem->writef32(ctx.r[18] + uint32_t(8), ctx.f[20]); goto L_088b6764; }
L_088b6754:;
    ctx.r[2] = ctx.r[5] + uint32_t(16);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[5] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
L_088b6764:;
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(168));
    ctx.r[2] = ctx.r[2] & 0x0010u;
    if (ctx.r[2] == 0u) { ctx.r[2] = uint32_t(g_mem->read16(ctx.r[20] + uint32_t(276))); goto L_088b67b0; }
    ctx.r[2] = ctx.r[19] + uint32_t(16);
    ctx.r[3] = ctx.r[20] + uint32_t(240);
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(16));
    ctx.f[4] = g_mem->readf32(ctx.r[20] + uint32_t(240));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    ctx.f[2] = ctx.f[2] + ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[5];
    g_mem->writef32(ctx.r[19] + uint32_t(16), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[20] + uint32_t(276)));
L_088b67b0:;
    ctx.r[2] = ctx.r[2] & 0x0004u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[21] = ctx.r[20] + uint32_t(256); if (_take) { goto L_088b68c4; } }
    ctx.r[16] = 0x288d0000u;
    ctx.r[16] = ctx.r[16] | 0xf0cbu;
    { ctx.f[20] = g_mem->readf32(ctx.r[20] + uint32_t(92)); ctx.r[31] = 0x088b67ccu; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[5] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.r[18] = 0u + uint32_t(101);
    ctx.r[3] = 0x08c00000u;
    ctx.f[22] = g_mem->readf32(ctx.r[3] + uint32_t(9460));
    ctx.r[4] = ctx.hi;
    ctx.r[4] = uint32_t(int32_t(ctx.r[4]) >> 4);
    ctx.r[4] = ctx.r[4] - ctx.r[5];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[4])) * int64_t(int32_t(ctx.r[18])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[17] = ctx.r[20] + uint32_t(92);
    ctx.f[21] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[22];
    ctx.f[20] = ctx.f[20] * ctx.f[0];
    { g_mem->writef32(ctx.r[19] + uint32_t(0), ctx.f[20]); ctx.r[31] = 0x088b681cu; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.f[20] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.r[3] = ctx.hi;
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 4);
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[18])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[22];
    ctx.f[21] = ctx.f[21] * ctx.f[0];
    { g_mem->writef32(ctx.r[19] + uint32_t(4), ctx.f[21]); ctx.r[31] = 0x088b685cu; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[3] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.f[0] = g_mem->readf32(ctx.r[21] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[20] + uint32_t(256));
    ctx.r[16] = ctx.hi;
    ctx.r[16] = uint32_t(int32_t(ctx.r[16]) >> 4);
    ctx.lo = ctx.r[2];
    ctx.r[16] = ctx.r[16] - ctx.r[3];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[16])) * int64_t(int32_t(ctx.r[18])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(0));
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[1] = ctx.f[1] + ctx.f[3];
    g_mem->writef32(ctx.r[19] + uint32_t(4), ctx.f[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    g_mem->writef32(ctx.r[19] + uint32_t(0), ctx.f[1]);
    ctx.f[0] = ctx.f[0] * ctx.f[22];
    ctx.f[20] = ctx.f[20] * ctx.f[0];
    g_mem->writef32(ctx.r[19] + uint32_t(8), ctx.f[20]);
    ctx.f[0] = g_mem->readf32(ctx.r[21] + uint32_t(8));
    ctx.f[20] = ctx.f[20] + ctx.f[0];
    { g_mem->writef32(ctx.r[19] + uint32_t(8), ctx.f[20]); goto L_088b68dc; }
L_088b68c4:;
    ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(256));
    ctx.f[2] = g_mem->readf32(ctx.r[21] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[21] + uint32_t(4));
    g_mem->writef32(ctx.r[19] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[19] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[19] + uint32_t(8), ctx.f[2]);
L_088b68dc:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(12));
    ctx.r[2] = (ctx.r[2] & ~0x80000000u) | ((0u & 0x1u) << 31);
    g_mem->write32(ctx.r[19] + uint32_t(12), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_088b6920(PspCpuContext& ctx) {
    ctx.f[0] = u32_to_f32(ctx.r[6]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(76));
    ctx.f[3] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(296));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9464));
    ctx.r[8] = ctx.r[4] + 0u;
    ctx.f[8] = ctx.f[2] / ctx.f[3];
    ctx.f[9] = ctx.f[0] / ctx.f[1];
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(276)));
    ctx.r[2] = 0u + uint32_t(2);
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[4] = ctx.r[4] & 0x0001u;
    if (ctx.r[4] == 0) { ctx.r[2] = ctx.r[3]; }
    ctx.r[15] = ctx.r[2] << 4;
    ctx.r[14] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    ctx.r[24] = 0x08c00000u;
    { ctx.r[13] = 0u + 0u; goto L_088b6b1c; }
L_088b6970:;
    ctx.r[2] = ctx.r[11] + uint32_t(1);
    ctx.r[4] = g_mem->read32(ctx.r[8] + uint32_t(172));
    ctx.f[4] = ctx.f[2];
    ctx.r[12] = g_mem->read32(ctx.r[8] + uint32_t(72));
    ctx.f[7] = g_mem->readf32(ctx.r[24] + uint32_t(9468));
    ctx.f[3] = u32_to_f32(ctx.r[2]);
    ctx.r[10] = 0u + 0u;
    { ctx.r[3] = ctx.r[13] + ctx.r[5]; goto L_088b6b0c; }
L_088b6994:;
    ctx.r[9] = uint32_t(g_mem->read16(ctx.r[8] + uint32_t(276)));
    ctx.f[0] = g_mem->readf32(ctx.r[8] + uint32_t(272));
    ctx.r[2] = ctx.r[9] & 0x0040u;
    ctx.f[1] = ctx.f[0] - ctx.f[2];
    ctx.r[7] = ctx.r[9] & 0x0100u;
    { bool _take = (ctx.r[2] != 0u); ctx.f[2] = ctx.f[2] + ctx.f[9]; if (_take) { goto L_088b69e0; } }
    if (ctx.r[7] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12)); goto L_088b69e4; }
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(168));
    ctx.r[2] = ctx.r[2] & 0x0002u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12)); goto L_088b69e4; }
    ctx.fcr31 = (ctx.f[1] < ctx.f[4]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12)); goto L_088b69e4; }
    ctx.f[0] = g_mem->readf32(ctx.r[8] + uint32_t(296));
    ctx.f[1] = ctx.f[1] + ctx.f[0];
L_088b69e0:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
L_088b69e4:;
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.f[5] = u32_to_f32(ctx.r[11]); if (_take) { goto L_088b6b08; } }
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[5])));
    ctx.f[0] = ctx.f[8] * ctx.f[0];
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[4] = ctx.r[4] + ctx.r[15]; goto L_088b6b0c; }
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[3])));
    ctx.f[0] = ctx.f[8] * ctx.f[0];
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[4] = ctx.r[4] + ctx.r[15]; goto L_088b6b0c; }
    ctx.r[2] = ctx.r[9] & 0x0001u;
    ctx.f[5] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[6] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = ctx.r[8] + uint32_t(116); if (_take) { goto L_088b6aac; } }
    ctx.f[5] = ctx.f[5] * ctx.f[1];
    ctx.f[6] = ctx.f[6] * ctx.f[1];
    ctx.f[4] = ctx.f[4] * ctx.f[1];
    ctx.f[3] = ctx.f[1] * ctx.f[7];
    g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[5]);
    ctx.r[2] = ctx.r[4] + uint32_t(16);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[4]);
    ctx.f[3] = ctx.f[3] * ctx.f[1];
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[6]);
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[8] + uint32_t(116));
    ctx.f[2] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.f[2] = ctx.f[2] * ctx.f[3];
    ctx.f[4] = ctx.f[4] + ctx.f[0];
    ctx.f[5] = ctx.f[5] + ctx.f[1];
    ctx.f[6] = ctx.f[6] + ctx.f[2];
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[4]);
    g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[5]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[6]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[5] = ctx.f[5] + ctx.f[0];
    ctx.f[4] = ctx.f[4] + ctx.f[1];
    ctx.f[6] = ctx.f[6] + ctx.f[2];
    g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[5]);
    { g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[4]); goto L_088b6af8; }
L_088b6aac:;
    ctx.f[5] = ctx.f[5] * ctx.f[1];
    ctx.f[4] = ctx.f[4] * ctx.f[1];
    ctx.f[3] = ctx.f[1] * ctx.f[7];
    ctx.f[6] = ctx.f[6] * ctx.f[1];
    g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[5]);
    ctx.f[3] = ctx.f[3] * ctx.f[1];
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[4]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[6]);
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[8] + uint32_t(116));
    ctx.f[2] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.f[2] = ctx.f[2] * ctx.f[3];
    ctx.f[4] = ctx.f[4] + ctx.f[0];
    ctx.f[5] = ctx.f[5] + ctx.f[1];
    ctx.f[6] = ctx.f[6] + ctx.f[2];
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[4]);
    g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[5]);
L_088b6af8:;
    ctx.r[14] = ctx.r[14] + uint32_t(1);
    ctx.r[13] = ctx.r[13] + uint32_t(12);
    { g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[6]); goto L_088b6b18; }
L_088b6b08:;
    ctx.r[4] = ctx.r[4] + ctx.r[15];
L_088b6b0c:;
    ctx.r[2] = (int32_t(ctx.r[10]) < int32_t(ctx.r[12])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[10] = ctx.r[10] + uint32_t(1); if (_take) { goto L_088b6994; } }
L_088b6b18:;
    ctx.r[11] = ctx.r[11] + uint32_t(1);
L_088b6b1c:;
    ctx.r[2] = (int32_t(ctx.r[11]) < int32_t(ctx.r[6])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.f[2] = u32_to_f32(0u); if (_take) { goto L_088b6970; } }
    { ctx.r[2] = ctx.r[14] + 0u; return; }
}

void sub_088b6b30(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-352);
    g_mem->write32(ctx.r[29] + uint32_t(296), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(316), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(312), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(308), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(304), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(300), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(292), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(288), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(336), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(332), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(328), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(324), ctx.f[21]);
    { g_mem->writef32(ctx.r[29] + uint32_t(320), ctx.f[20]); ctx.r[31] = 0x088b6b74u; sub_0890aacc(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(168));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(316)); if (_take) { goto L_088b719c; } }
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(280)); ctx.r[31] = 0x088b6b8cu; sub_0890ceb0(ctx); }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x088b6b94u; sub_0890b9b0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[22] = ctx.r[2] + 0u; if (_take) { goto L_088b6ba4; } }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x088b6ba4u; sub_0890ab0c(ctx); }
L_088b6ba4:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(168));
    ctx.r[3] = 0x00010000u;
    ctx.r[2] = ctx.r[2] & 0x0004u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = ctx.r[3] | 0x18e0u; if (_take) { goto L_088b6bc0; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[19] = ctx.r[2] + uint32_t(80);
L_088b6bc0:;
    { ctx.r[4] = ctx.r[29] + uint32_t(160); ctx.r[31] = 0x088b6bc8u; sub_08919cac(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(168));
    ctx.r[2] = ctx.r[2] & 0x0010u;
    if (ctx.r[2] != 0u) { ctx.r[2] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(276))); goto L_088b6c04; }
    ctx.r[2] = ctx.r[18] + uint32_t(240);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(240));
    g_mem->writef32(ctx.r[29] + uint32_t(216), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9472));
    g_mem->writef32(ctx.r[29] + uint32_t(208), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(212), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(220), ctx.f[0]);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(276)));
L_088b6c04:;
    ctx.r[2] = ctx.r[2] & 0x0002u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[29] + uint32_t(224); if (_take) { goto L_088b6c38; } }
    ctx.f[12] = g_mem->readf32(ctx.r[18] + uint32_t(284));
    ctx.r[16] = ctx.r[29] + uint32_t(32);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088b6c20u; sub_0891a07c(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[6] = ctx.r[19] + 0u; ctx.r[31] = 0x088b6c30u; sub_08919f5c(ctx); }
    { /* nop */ goto L_088b6c70; }
L_088b6c38:;
    ctx.r[6] = ctx.r[19] + 0u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[8] = ctx.r[19] + uint32_t(64);
L_088b6c44:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(12));
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[7] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[8]); g_mem->write32(ctx.r[7] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088b6c44; } }
L_088b6c70:;
    { /* nop */ ctx.r[31] = 0x088b6c78u; sub_0890d094(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(168));
    ctx.r[2] = ctx.r[2] & 0x0010u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_088b6c98; } }
    ctx.f[12] = g_mem->readf32(ctx.r[18] + uint32_t(240));
    ctx.f[13] = g_mem->readf32(ctx.r[18] + uint32_t(244));
    { ctx.f[14] = g_mem->readf32(ctx.r[18] + uint32_t(248)); ctx.r[31] = 0x088b6c98u; sub_0890d420(ctx); }
L_088b6c98:;
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088b6ca0u; sub_0890b734(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088b6ca8u; sub_0890aacc(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(164));
    ctx.r[2] = 0xe63b0000u;
    ctx.r[2] = ctx.r[2] | 0xc309u;
    if (ctx.r[3] == ctx.r[2]) { ctx.r[4] = 0u + uint32_t(12); goto L_088b6cec; }
    ctx.r[2] = 0x21850000u;
    ctx.r[2] = ctx.r[2] | 0x68e4u;
    if (ctx.r[3] == ctx.r[2]) { ctx.r[4] = 0u + uint32_t(2); goto L_088b6ce4; }
    ctx.r[2] = 0xc7830000u;
    ctx.r[2] = ctx.r[2] | 0x6129u;
    { bool _take = (ctx.r[3] != ctx.r[2]); /* nop */ if (_take) { goto L_088b6d08; } }
    { ctx.r[4] = 0u + uint32_t(11); goto L_088b6d00; }
L_088b6ce4:;
    { ctx.r[5] = 0u + uint32_t(3); goto L_088b6cf0; }
L_088b6cec:;
    ctx.r[5] = 0u + uint32_t(12);
L_088b6cf0:;
    { /* nop */ ctx.r[31] = 0x088b6cf8u; sub_0890ae24(ctx); }
    { ctx.r[2] = 0x08c00000u; goto L_088b6d24; }
L_088b6d00:;
    { ctx.r[5] = 0u + uint32_t(1); goto L_088b6cf0; }
L_088b6d08:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088b6d10u; sub_0890b734(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088b6d18u; sub_0890ab0c(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088b6d20u; sub_0890aacc(ctx); }
    ctx.r[2] = 0x08c00000u;
L_088b6d24:;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(9472));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(76));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(296));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(276)));
    ctx.f[24] = ctx.f[2] / ctx.f[0];
    ctx.f[23] = ctx.f[2] / ctx.f[1];
    ctx.r[3] = ctx.r[3] & 0x0001u;
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[16] = 0u + uint32_t(2);
    ctx.r[20] = g_mem->read32(ctx.r[18] + uint32_t(172));
    ctx.f[22] = u32_to_f32(0u);
    if (ctx.r[3] == 0) { ctx.r[16] = ctx.r[2]; }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x088b6d5cu; sub_0890aee4(ctx); }
    ctx.r[21] = ctx.r[16] << 4;
    { ctx.r[19] = 0u + 0u; goto L_088b713c; }
L_088b6d68:;
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(272));
    ctx.r[2] = ctx.r[3] & 0x0040u;
    ctx.f[21] = ctx.f[0] - ctx.f[22];
    { bool _take = (ctx.r[2] != 0u); ctx.f[22] = ctx.f[22] + ctx.f[24]; if (_take) { goto L_088b6db4; } }
    ctx.r[2] = ctx.r[3] & 0x0100u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(12)); goto L_088b6db8; }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(168));
    ctx.r[2] = ctx.r[2] & 0x0002u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(12)); goto L_088b6db8; }
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[21] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(12)); goto L_088b6db8; }
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(296));
    ctx.f[21] = ctx.f[21] + ctx.f[0];
L_088b6db4:;
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(12));
L_088b6db8:;
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.f[0] = u32_to_f32(0u); if (_take) { goto L_088b7134; } }
    ctx.fcr31 = (ctx.f[0] <= ctx.f[21]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[20] = ctx.r[20] + ctx.r[21]; goto L_088b7138; }
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(296));
    ctx.fcr31 = (ctx.f[21] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[20] = ctx.r[20] + ctx.r[21]; goto L_088b7138; }
    ctx.r[2] = ctx.r[3] & 0x0001u;
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(172));
    ctx.r[3] = ctx.r[18] + uint32_t(116);
    ctx.r[4] = 0x08c00000u;
    { bool _take = (ctx.r[2] == 0u); ctx.f[6] = g_mem->readf32(ctx.r[18] + uint32_t(116)); if (_take) { goto L_088b6e80; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(9476));
    ctx.r[2] = ctx.r[19] << 5;
    ctx.r[2] = ctx.r[5] + ctx.r[2];
    ctx.f[0] = ctx.f[21] * ctx.f[0];
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[0] = ctx.f[0] * ctx.f[21];
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = ctx.f[2] * ctx.f[21];
    ctx.f[5] = ctx.f[5] * ctx.f[0];
    ctx.f[4] = ctx.f[4] * ctx.f[0];
    ctx.f[6] = ctx.f[6] * ctx.f[0];
    ctx.f[3] = ctx.f[3] * ctx.f[21];
    ctx.f[1] = ctx.f[1] * ctx.f[21];
    ctx.r[3] = ctx.r[2] + uint32_t(16);
    ctx.f[2] = ctx.f[2] + ctx.f[6];
    ctx.f[3] = ctx.f[3] + ctx.f[4];
    ctx.f[1] = ctx.f[1] + ctx.f[5];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[3]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(16));
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[3]);
    { g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[1]); goto L_088b6ed8; }
L_088b6e80:;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(9476));
    ctx.r[2] = ctx.r[19] << 4;
    ctx.r[2] = ctx.r[5] + ctx.r[2];
    ctx.f[0] = ctx.f[21] * ctx.f[0];
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[0] = ctx.f[0] * ctx.f[21];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[3] = ctx.f[3] * ctx.f[21];
    ctx.f[5] = ctx.f[5] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[21];
    ctx.f[4] = ctx.f[4] * ctx.f[21];
    ctx.f[6] = ctx.f[6] * ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[4] = ctx.f[4] + ctx.f[5];
    ctx.f[3] = ctx.f[3] + ctx.f[6];
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]);
L_088b6ed8:;
    ctx.f[21] = ctx.f[21] * ctx.f[23];
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(136));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(128));
    ctx.r[2] = 0x08c90000u;
    ctx.f[0] = ctx.f[21] * ctx.f[0];
    ctx.r[3] = ctx.r[2] + uint32_t(-31888);
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    g_mem->writef32(ctx.r[2] + uint32_t(-31888), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(140));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(132));
    ctx.f[0] = ctx.f[21] * ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[1]);
    psp_vfpu_exec(ctx, *g_mem, 0xd8408370u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10000u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba400e0u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba500f0u);
    psp_vfpu_exec(ctx, *g_mem, 0x65008408u);
    psp_vfpu_exec(ctx, *g_mem, 0x65208509u);
    psp_vfpu_exec(ctx, *g_mem, 0x6008810au);
    psp_vfpu_exec(ctx, *g_mem, 0x6088810bu);
    psp_vfpu_exec(ctx, *g_mem, 0x60898b00u);
    psp_vfpu_exec(ctx, *g_mem, 0x60898a01u);
    psp_vfpu_exec(ctx, *g_mem, 0x60098a02u);
    psp_vfpu_exec(ctx, *g_mem, 0x60098b03u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00060u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba10070u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba20080u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba30090u);
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9480));
    ctx.f[21] = ctx.f[21] * ctx.f[0];
    { ctx.f[12] = ctx.f[21]; ctx.r[31] = 0x088b6f60u; sub_08b3f4f4(ctx); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[1] = u32_to_f32(uint32_t(t)); }
    ctx.r[2] = 0u + uint32_t(3);
    ctx.r[4] = ctx.r[29] + uint32_t(12);
    ctx.r[5] = 0u + 0u;
    ctx.r[17] = f32_to_u32(ctx.f[1]);
    ctx.r[6] = 0u + uint32_t(16);
    ctx.f[21] = ctx.f[21] - ctx.f[0];
    ctx.r[16] = ctx.r[17] + uint32_t(1);
    ctx.r[16] = uint32_t((int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? int32_t(ctx.r[16]) : int32_t(ctx.r[2]));
    ctx.r[16] = ctx.r[16] << 2;
    ctx.r[16] = ctx.r[16] + uint32_t(144);
    { ctx.r[16] = ctx.r[18] + ctx.r[16]; ctx.r[31] = 0x088b6f94u; sub_08b47578(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(3)));
    ctx.r[17] = ctx.r[17] << 2;
    ctx.r[17] = ctx.r[17] + uint32_t(144);
    ctx.f[3] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(0)));
    ctx.r[17] = ctx.r[18] + ctx.r[17];
    ctx.f[3] = float(int32_t(f32_to_u32(ctx.f[3])));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(1)));
    ctx.r[16] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(2)));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[1] = u32_to_f32(ctx.r[2]);
    ctx.f[2] = u32_to_f32(ctx.r[16]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.f[2] = float(int32_t(f32_to_u32(ctx.f[2])));
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(9484));
    ctx.r[4] = ctx.r[29] + uint32_t(32);
    ctx.r[5] = 0u + 0u;
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.f[1] = ctx.f[1] * ctx.f[20];
    ctx.f[2] = ctx.f[2] * ctx.f[20];
    ctx.f[3] = ctx.f[3] * ctx.f[20];
    ctx.r[6] = 0u + uint32_t(16);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[2]);
    { g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[3]); ctx.r[31] = 0x088b7008u; sub_08b47578(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(3)));
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[13] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[4] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(0)));
    ctx.f[14] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[4] = float(int32_t(f32_to_u32(ctx.f[4])));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(1)));
    ctx.r[17] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(2)));
    ctx.f[3] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[1] = u32_to_f32(ctx.r[2]);
    ctx.f[2] = u32_to_f32(ctx.r[17]);
    ctx.f[4] = ctx.f[4] * ctx.f[20];
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.f[2] = float(int32_t(f32_to_u32(ctx.f[2])));
    ctx.f[3] = ctx.f[3] * ctx.f[20];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[1] = ctx.f[1] * ctx.f[20];
    ctx.f[2] = ctx.f[2] * ctx.f[20];
    ctx.f[12] = ctx.f[12] - ctx.f[3];
    ctx.f[0] = ctx.f[0] - ctx.f[4];
    ctx.f[13] = ctx.f[13] - ctx.f[1];
    ctx.f[14] = ctx.f[14] - ctx.f[2];
    ctx.f[12] = ctx.f[12] * ctx.f[21];
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[3]);
    ctx.f[13] = ctx.f[13] * ctx.f[21];
    ctx.f[14] = ctx.f[14] * ctx.f[21];
    ctx.f[21] = ctx.f[21] * ctx.f[0];
    ctx.f[12] = ctx.f[12] + ctx.f[3];
    ctx.f[13] = ctx.f[13] + ctx.f[1];
    ctx.f[14] = ctx.f[14] + ctx.f[2];
    ctx.f[15] = ctx.f[21] + ctx.f[4];
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[2]);
    { g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[4]); ctx.r[31] = 0x088b709cu; sub_0890b3b8(ctx); }
    { bool _take = (ctx.r[19] == 0u); ctx.r[2] = 0x08c00000u; if (_take) { goto L_088b70bc; } }
    ctx.f[13] = g_mem->readf32(ctx.r[2] + uint32_t(9472));
    { ctx.f[12] = u32_to_f32(0u); ctx.r[31] = 0x088b70b0u; sub_0890c0f8(ctx); }
    { ctx.r[4] = ctx.r[29] + uint32_t(144); ctx.r[31] = 0x088b70b8u; sub_0890c230(ctx); }
    ctx.r[2] = 0x08c00000u;
L_088b70bc:;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(9472));
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[16] = ctx.r[29] + uint32_t(112);
    { ctx.f[13] = ctx.f[20]; ctx.r[31] = 0x088b70d0u; sub_0890c0f8(ctx); }
    { ctx.r[4] = ctx.r[29] + uint32_t(144); ctx.r[31] = 0x088b70d8u; sub_0890c230(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    { ctx.f[13] = ctx.f[12]; ctx.r[31] = 0x088b70e4u; sub_0890c0f8(ctx); }
    { ctx.r[4] = ctx.r[29] + uint32_t(96); ctx.r[31] = 0x088b70ecu; sub_0890c230(ctx); }
    ctx.f[12] = ctx.f[20];
    { ctx.f[13] = ctx.f[20]; ctx.r[31] = 0x088b70f8u; sub_0890c0f8(ctx); }
    { ctx.r[4] = ctx.r[29] + uint32_t(128); ctx.r[31] = 0x088b7100u; sub_0890c230(ctx); }
    ctx.f[12] = ctx.f[20];
    { ctx.f[13] = u32_to_f32(0u); ctx.r[31] = 0x088b710cu; sub_0890c0f8(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088b7114u; sub_0890c230(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(72));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    { bool _take = (ctx.r[19] == ctx.r[2]); ctx.f[12] = ctx.f[20]; if (_take) { goto L_088b7134; } }
    { ctx.f[13] = u32_to_f32(0u); ctx.r[31] = 0x088b712cu; sub_0890c0f8(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088b7134u; sub_0890c230(ctx); }
L_088b7134:;
    ctx.r[20] = ctx.r[20] + ctx.r[21];
L_088b7138:;
    ctx.r[19] = ctx.r[19] + uint32_t(1);
L_088b713c:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(72));
    ctx.r[2] = (int32_t(ctx.r[19]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[3] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(276))); goto L_088b6d68; }
    { /* nop */ ctx.r[31] = 0x088b7154u; sub_0890c474(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088b715cu; sub_0890b734(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088b7164u; sub_0890ab0c(ctx); }
    ctx.r[5] = 0u + uint32_t(3);
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x088b7170u; sub_0890ae24(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088b7178u; sub_0890ab0c(ctx); }
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x088b7180u; sub_0890ab0c(ctx); }
    { /* nop */ ctx.r[31] = 0x088b7188u; sub_0890d088(ctx); }
    { bool _take = (ctx.r[22] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(316)); if (_take) { goto L_088b719c; } }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x088b7198u; sub_0890aacc(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(316));
L_088b719c:;
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(312));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(308));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(304));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(300));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(296));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(292));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(288));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(336));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(332));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(328));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(324));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(320));
    { ctx.r[29] = ctx.r[29] + uint32_t(352); return; }
}

void sub_088b71d4(PspCpuContext& ctx) {
    { /* nop */ sub_088b6b30(ctx); return; }
}

void sub_088b71dc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]); if (_take) { goto L_088b7278; } }
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(292));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(288));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(240));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(244));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(248));
    ctx.r[4] = 0x08c90000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-24372);
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[0]); ctx.r[31] = 0x088b722cu; sub_08915540(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[6] = 0x088b0000u;
    ctx.r[2] = (ctx.r[2] < uint32_t(2)) ? 1u : 0u;
    ctx.r[9] = 0u + uint32_t(2);
    ctx.r[6] = ctx.r[6] + uint32_t(29140);
    ctx.r[4] = 0u + uint32_t(8);
    ctx.r[7] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[8] = ctx.r[16] + uint32_t(240); if (_take) { goto L_088b7270; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(168));
    ctx.r[3] = ctx.r[2] & 0x0080u;
    if (ctx.r[3] == 0) { ctx.r[9] = 0u; }
    ctx.r[2] = ctx.r[2] & 0x0100u;
    ctx.r[5] = ctx.r[9] | 0x0004u;
    { if (ctx.r[2] == 0) { ctx.r[5] = ctx.r[9]; } ctx.r[31] = 0x088b7270u; sub_0889a254(ctx); }
L_088b7270:;
    { g_mem->write32(ctx.r[16] + uint32_t(300), ctx.r[17]); goto L_088b7280; }
L_088b7278:;
    { ctx.r[17] = 0u + uint32_t(1); ctx.r[31] = 0x088b7280u; sub_088b71d4(ctx); }
L_088b7280:;
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088b7298(PspCpuContext& ctx) {
    ctx.r[4] = 0x08bf0000u;
    ctx.r[6] = 0x088b0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] + uint32_t(-15724);
    ctx.r[6] = ctx.r[6] + uint32_t(31624);
    ctx.r[5] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088b72bcu; sub_0892c798(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[6] = 0x088b0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-15708);
    ctx.r[6] = ctx.r[6] + uint32_t(29464);
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088b72d8u; sub_0892c798(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[6] = 0x088b0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-15692);
    ctx.r[6] = ctx.r[6] + uint32_t(30232);
    ctx.r[5] = 0u + uint32_t(3);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088b72f4u; sub_0892c798(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[6] = 0x088b0000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(-15664);
    ctx.r[6] = ctx.r[6] + uint32_t(29544);
    ctx.r[5] = 0u + uint32_t(2);
    ctx.r[7] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0892c798(ctx); return; }
}

void sub_088b7318(PspCpuContext& ctx) {
    ctx.r[4] = 0xbfdf0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x3ddeu;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x088b7334u; sub_0892b9a4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088b7358; } }
    { /* nop */ ctx.r[31] = 0x088b7344u; sub_088b62b0(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
L_088b7358:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088b7368(PspCpuContext& ctx) {
    ctx.r[4] = 0xbfdf0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x3ddeu;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[17] = ctx.r[5] + 0u; ctx.r[31] = 0x088b7388u; sub_0892b9a4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_088b73d8; } }
    { /* nop */ ctx.r[31] = 0x088b739cu; sub_08b55010(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_088b73b4; } }
    { /* nop */ ctx.r[31] = 0x088b73acu; sub_08b5509c(ctx); }
    { g_mem->write32(ctx.r[16] + uint32_t(280), ctx.r[2]); goto L_088b73c0; }
L_088b73b4:;
    ctx.r[4] = 0x08bf0000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(-15640); ctx.r[31] = 0x088b73c0u; sub_08929e1c(ctx); }
L_088b73c0:;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
L_088b73d8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088b73ec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088b7400u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-12480);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088b7420(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088b7434u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-12480);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088b7454(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0xbfdf0000u;
    ctx.r[17] = ctx.r[17] | 0x3ddeu;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088b7474u; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088b7480u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-11932);
    ctx.r[5] = 0u + uint32_t(140);
    ctx.r[7] = 0u + uint32_t(30);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_088b74a8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(304);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088b74d4u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x088b74ecu; sub_088b5f20(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088b750c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088b7514(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_088b7534; } }
    ctx.r[4] = 0x08c90000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-31964); if (_take) { goto L_088b7550; } }
    { /* nop */ sub_088b73ec(ctx); return; }
L_088b7534:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c90000u; if (_take) { goto L_088b7550; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-31964); if (_take) { goto L_088b7550; } }
    { /* nop */ sub_08b5fe1c(ctx); return; }
L_088b7550:;
    { /* nop */ return; }
}

void sub_088b7558(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_088b7514(ctx); return; }
}

void sub_088b7564(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_088b7514(ctx); return; }
}

void sub_088b7570(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[5] = ctx.r[16] + uint32_t(176);
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[6] = ctx.r[6] + uint32_t(80); ctx.r[31] = 0x088b7594u; sub_08919f5c(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.r[2] = ctx.r[16] + uint32_t(240);
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    ctx.r[3] = ctx.r[16] + uint32_t(256);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(84));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[2] = ctx.f[2] * ctx.f[1];
    ctx.f[3] = ctx.f[3] * ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    g_mem->writef32(ctx.r[16] + uint32_t(256), ctx.f[2]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(240), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_088b75ec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] + uint32_t(176); ctx.r[31] = 0x088b7604u; sub_08919c84(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088b7570(ctx); return; }
}

void sub_088b7618(PspCpuContext& ctx) {
    ctx.r[4] = 0xbfdf0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-128);
    ctx.r[4] = ctx.r[4] | 0x3ddeu;
    g_mem->write32(ctx.r[29] + uint32_t(116), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(112), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(120), ctx.r[31]);
    { ctx.r[17] = ctx.r[5] + 0u; ctx.r[31] = 0x088b7638u; sub_0892b9a4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_088b778c; } }
    { /* nop */ ctx.r[31] = 0x088b764cu; sub_08b5580c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(2); if (_take) { goto L_088b7664; } }
    { /* nop */ ctx.r[31] = 0x088b765cu; sub_08b5580c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_088b7678; } }
L_088b7664:;
    ctx.r[4] = 0x08bf0000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(-15548); ctx.r[31] = 0x088b7670u; sub_08929e1c(ctx); }
    { /* nop */ goto L_088b7784; }
L_088b7678:;
    { /* nop */ ctx.r[31] = 0x088b7680u; sub_08b5582c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088b7690u; sub_0892ba60(ctx); }
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x088b7698u; sub_08b5582c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(12);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088b76a8u; sub_0892ba60(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.r[4] = ctx.r[29] + uint32_t(24);
    ctx.f[0] = -ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[0]);
    { g_mem->write32(ctx.r[29] + uint32_t(28), 0u); ctx.r[31] = 0x088b76c8u; sub_0891b584(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(9488));
    ctx.f[9] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[8] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[10] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[11] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[5] = ctx.r[29] + uint32_t(48); if (_take) { goto L_088b7708; } }
    ctx.f[0] = -ctx.f[9];
    g_mem->write32(ctx.r[29] + uint32_t(24), 0u);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[8]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[0]);
L_088b7708:;
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[1] = ctx.f[3] * ctx.f[5];
    ctx.f[0] = ctx.f[9] * ctx.f[4];
    ctx.f[7] = ctx.f[8] * ctx.f[5];
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[3]);
    ctx.f[2] = ctx.f[8] * ctx.f[4];
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    ctx.f[0] = ctx.f[9] * ctx.f[6];
    ctx.f[3] = ctx.f[3] * ctx.f[6];
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[9]);
    ctx.f[0] = ctx.f[0] - ctx.f[7];
    ctx.f[2] = ctx.f[2] - ctx.f[3];
    g_mem->writef32(ctx.r[29] + uint32_t(88), ctx.f[8]);
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9492));
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[10]);
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(100), ctx.f[11]);
    g_mem->writef32(ctx.r[29] + uint32_t(104), ctx.f[12]);
    g_mem->writef32(ctx.r[29] + uint32_t(108), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[6]);
    g_mem->write32(ctx.r[29] + uint32_t(60), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(76), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(92), 0u); ctx.r[31] = 0x088b7784u; sub_088b75ec(ctx); }
L_088b7784:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088b778cu; sub_08b550b4(ctx); }
L_088b778c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(120));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(116));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(112));
    { ctx.r[29] = ctx.r[29] + uint32_t(128); return; }
}

void sub_088b77a0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[6] = ctx.r[4] + uint32_t(32);
    ctx.r[5] = ctx.r[17] + uint32_t(44);
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]); ctx.r[31] = 0x088b77c4u; sub_0891a8bc(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x088b77d0u; sub_088b75ec(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(72));
    ctx.r[2] = ctx.r[3] >> 31;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 1);
    { bool _take = (int32_t(ctx.r[2]) > 0); g_mem->write32(ctx.r[17] + uint32_t(72), ctx.r[2]); if (_take) { goto L_088b77f0; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[17] + uint32_t(72), ctx.r[2]);
L_088b77f0:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(76));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9496));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(168));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.r[3] = ctx.r[3] & 0x0002u;
    { bool _take = (ctx.r[3] == 0u); g_mem->writef32(ctx.r[17] + uint32_t(76), ctx.f[1]); if (_take) { goto L_088b7820; } }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(72));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    { ctx.f[1] = ctx.f[0] / ctx.f[1]; goto L_088b7824; }
L_088b7820:;
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(80));
L_088b7824:;
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(92));
    ctx.f[2] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] == ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[17] + uint32_t(296), ctx.f[1]); if (_take) { goto L_088b7864; } }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(96));
    ctx.fcr31 = (ctx.f[0] == ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(276))); goto L_088b7868; }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(100));
    ctx.fcr31 = (ctx.f[0] == ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(104)); goto L_088b7874; }
L_088b7864:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(276)));
L_088b7868:;
    ctx.r[2] = ctx.r[2] | 0x0004u;
    g_mem->write16(ctx.r[17] + uint32_t(276), uint16_t(ctx.r[2]));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(104));
L_088b7874:;
    ctx.f[1] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] == ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(276))); goto L_088b78b4; }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(108));
    ctx.fcr31 = (ctx.f[0] == ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(276))); goto L_088b78b4; }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(112));
    ctx.fcr31 = (ctx.f[0] == ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[4] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[17] + uint32_t(276))))); goto L_088b78c0; }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(276)));
L_088b78b4:;
    ctx.r[2] = ctx.r[2] | 0x0008u;
    g_mem->write16(ctx.r[17] + uint32_t(276), uint16_t(ctx.r[2]));
    ctx.r[4] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[17] + uint32_t(276)))));
L_088b78c0:;
    ctx.r[2] = ctx.r[4] & 0x0008u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(168)); goto L_088b78e0; }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(168));
    ctx.r[2] = ctx.r[3] & 0x0010u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[3] & 0x0020u; if (_take) { goto L_088b792c; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(168));
L_088b78e0:;
    ctx.r[3] = ctx.r[4] | 0x0001u;
    ctx.r[2] = ctx.r[2] & 0x0020u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write16(ctx.r[17] + uint32_t(276), uint16_t(ctx.r[3])); if (_take) { goto L_088b7900; } }
    ctx.r[2] = ctx.r[4] | 0x0003u;
    g_mem->write16(ctx.r[17] + uint32_t(276), uint16_t(ctx.r[2]));
    { ctx.r[2] = 0u + uint32_t(5); goto L_088b7924; }
L_088b7900:;
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(88));
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[1] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_088b7924; } }
    ctx.r[2] = ctx.r[4] | 0x0003u;
    g_mem->write16(ctx.r[17] + uint32_t(276), uint16_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(4);
L_088b7924:;
    { g_mem->write8(ctx.r[17] + uint32_t(278), uint8_t(ctx.r[2])); goto L_088b7968; }
L_088b792c:;
    if (ctx.r[2] == 0u) { ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(88)); goto L_088b7944; }
    ctx.r[2] = ctx.r[4] | 0x0002u;
    g_mem->write16(ctx.r[17] + uint32_t(276), uint16_t(ctx.r[2]));
    { ctx.r[2] = 0u + uint32_t(2); goto L_088b7924; }
L_088b7944:;
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[1] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { g_mem->write8(ctx.r[17] + uint32_t(278), uint8_t(0u)); goto L_088b7968; }
    ctx.r[2] = ctx.r[4] | 0x0002u;
    g_mem->write16(ctx.r[17] + uint32_t(276), uint16_t(ctx.r[2]));
    { ctx.r[2] = 0u + uint32_t(1); goto L_088b7924; }
L_088b7968:;
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(72));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(276)));
    ctx.r[5] = 0u + uint32_t(5);
    ctx.r[3] = ctx.r[16] << 4;
    ctx.r[2] = ctx.r[2] & 0x0001u;
    ctx.r[16] = ctx.r[16] << 5;
    if (ctx.r[2] == 0) { ctx.r[16] = ctx.r[3]; }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088b798cu; sub_0892094c(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(172), ctx.r[2]);
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088b79a0u; sub_08b47578(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088b79a8u; sub_088b621c(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(72));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(76));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(276)));
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(296));
    ctx.r[2] = ctx.r[2] | 0x0060u;
    ctx.r[2] = (ctx.r[2] & ~0x100u) | ((0u & 0x1u) << 8);
    ctx.f[1] = ctx.f[1] / ctx.f[2];
    g_mem->write16(ctx.r[17] + uint32_t(276), uint16_t(ctx.r[2]));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9500));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(160));
    g_mem->write32(ctx.r[17] + uint32_t(292), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(280), ctx.r[3]);
    ctx.f[1] = ctx.f[1] + ctx.f[3];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    g_mem->writef32(ctx.r[17] + uint32_t(272), ctx.f[1]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_088b7a00(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(276)))));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(168));
    ctx.r[5] = ctx.r[3] | 0x0010u;
    ctx.r[2] = ctx.r[2] & 0x0002u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write16(ctx.r[4] + uint32_t(276), uint16_t(ctx.r[5])); if (_take) { goto L_088b7ac4; } }
    ctx.r[2] = ctx.r[5] & 0xffffu;
    ctx.r[3] = ctx.r[2] & 0x0020u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = ctx.r[2] & 0x0040u; if (_take) { goto L_088b7a50; } }
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_088b7a5c; }
    ctx.r[5] = (ctx.r[5] & ~0x20u) | ((0u & 0x1u) << 5);
    { g_mem->write16(ctx.r[4] + uint32_t(276), uint16_t(ctx.r[5])); goto L_088b7b54; }
L_088b7a50:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_088b7b58; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
L_088b7a5c:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(48));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088b7a68u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(276))); if (_take) { goto L_088b7ab8; } }
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[2] = (ctx.r[2] & ~0x60u) | ((0u & 0x3u) << 5);
    ctx.r[2] = ctx.r[2] | 0x0100u;
    g_mem->write16(ctx.r[16] + uint32_t(276), uint16_t(ctx.r[2]));
    ctx.r[4] = ctx.r[16] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(272), 0u); ctx.r[31] = 0x088b7a8cu; sub_088b7570(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(276)));
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(172)); if (_take) { goto L_088b7b40; } }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088b62d8(ctx); return; }
L_088b7ab8:;
    ctx.r[2] = ctx.r[3] | 0x0080u;
    { g_mem->write16(ctx.r[16] + uint32_t(276), uint16_t(ctx.r[2])); goto L_088b7b54; }
L_088b7ac4:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(48));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088b7ad4u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_088b7b58; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(276)));
    g_mem->write32(ctx.r[16] + uint32_t(272), 0u);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = (ctx.r[2] & ~0x60u) | ((0u & 0x3u) << 5);
    ctx.r[2] = ctx.r[2] | 0x0100u;
    { g_mem->write16(ctx.r[16] + uint32_t(276), uint16_t(ctx.r[2])); ctx.r[31] = 0x088b7af8u; sub_088b7570(ctx); }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(276)));
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = 0u + 0u; if (_take) { goto L_088b7b1c; } }
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(172)); goto L_088b7b3c; }
L_088b7b10:;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(172));
    { ctx.r[5] = ctx.r[5] + ctx.r[3]; ctx.r[31] = 0x088b7b1cu; sub_088b62d8(ctx); }
L_088b7b1c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(72));
    ctx.r[3] = ctx.r[17] << 4;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_088b7b10; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); goto L_088b7b58; }
L_088b7b3c:;
    ctx.r[4] = ctx.r[16] + 0u;
L_088b7b40:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088b6518(ctx); return; }
L_088b7b54:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_088b7b58:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088b7b68(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(168));
    ctx.r[2] = ctx.r[2] & 0x0200u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088b7b80; } }
    { /* nop */ sub_088b7a00(ctx); return; }
L_088b7b80:;
    { /* nop */ sub_088b62b0(ctx); return; }
}

void sub_088b7b88(PspCpuContext& ctx) {
    ctx.r[4] = 0xbfdf0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x3ddeu;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x088b7ba4u; sub_0892b9a4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088b7bc8; } }
    { /* nop */ ctx.r[31] = 0x088b7bb4u; sub_088b7a00(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
L_088b7bc8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088b7bd8(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(60));
    if (ctx.r[5] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(64)); goto L_088b7bec; }
    { /* nop */ sub_088b7a00(ctx); return; }
L_088b7bec:;
    { bool _take = (ctx.r[5] != ctx.r[2]); /* nop */ if (_take) { goto L_088b7bfc; } }
    { /* nop */ sub_088b62b0(ctx); return; }
L_088b7bfc:;
    { /* nop */ return; }
}

void sub_088b7c04(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[23]);
    ctx.f[23] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    { g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]); ctx.r[31] = 0x088b7c40u; sub_08b58178(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x088b7c48u; sub_088c9a4c(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[16] + uint32_t(276))))); goto L_088b7cc8; }
    ctx.r[17] = ctx.r[16] + uint32_t(240);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.f[21] = g_mem->readf32(ctx.r[16] + uint32_t(240));
    ctx.f[20] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    { ctx.f[22] = g_mem->readf32(ctx.r[17] + uint32_t(8)); ctx.r[31] = 0x088b7c68u; sub_088b7570(ctx); }
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[23] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[16] + uint32_t(276))))); goto L_088b7cc8; }
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(296));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(240));
    ctx.f[3] = ctx.f[3] / ctx.f[23];
    ctx.f[2] = ctx.f[20] - ctx.f[2];
    ctx.f[0] = ctx.f[21] - ctx.f[0];
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[1] = ctx.f[22] - ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.f[2] = ctx.f[2] * ctx.f[3];
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = std::sqrt(ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(292), ctx.f[0]);
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[16] + uint32_t(276)))));
L_088b7cc8:;
    ctx.r[2] = ctx.r[3] & 0x0100u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(168)); goto L_088b7cfc; }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(272));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(296));
    ctx.f[0] = ctx.f[0] + ctx.f[23];
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(168)); goto L_088b7cfc; }
    ctx.r[3] = (ctx.r[3] & ~0x100u) | ((0u & 0x1u) << 8);
    g_mem->write16(ctx.r[16] + uint32_t(276), uint16_t(ctx.r[3]));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(168));
L_088b7cfc:;
    ctx.r[2] = ctx.r[2] & 0x0002u;
    if (ctx.r[2] != 0u) { ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(272)); goto L_088b7d1c; }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(276)));
    ctx.r[2] = ctx.r[2] & 0x0001u;
    if (ctx.r[2] == 0u) { ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(272)); goto L_088b7e0c; }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(272));
L_088b7d1c:;
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(76));
    ctx.r[19] = 0u + 0u;
    ctx.f[0] = ctx.f[1] + ctx.f[23];
    ctx.f[1] = ctx.f[1] * ctx.f[2];
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    { int32_t t = int32_t(ctx.f[1]); ctx.f[1] = u32_to_f32(uint32_t(t)); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[2] = f32_to_u32(ctx.f[1]);
    ctx.r[20] = ctx.r[2] + uint32_t(1);
    ctx.r[2] = f32_to_u32(ctx.f[0]);
    ctx.r[17] = ctx.r[20] + 0u;
    { ctx.r[21] = ctx.r[2] + uint32_t(1); goto L_088b7df8; }
L_088b7d50:;
    ctx.r[2] = ctx.r[2] & 0x0002u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088b7d6c; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(72));
    ctx.r[3] = ctx.r[17] - ctx.r[2];
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] == 0) { ctx.r[17] = ctx.r[3]; }
L_088b7d6c:;
    if (int32_t(ctx.r[17]) < 0) { ctx.r[17] = ctx.r[17] + uint32_t(1); goto L_088b7df4; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(72));
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[17] = ctx.r[17] + uint32_t(1); goto L_088b7df4; }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(276)));
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(172)); if (_take) { goto L_088b7dac; } }
    ctx.r[18] = ctx.r[17] << 5;
    ctx.r[5] = ctx.r[5] + ctx.r[18];
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088b7da4u; sub_088b6518(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(168)); goto L_088b7dc0; }
L_088b7dac:;
    ctx.r[18] = ctx.r[17] << 4;
    ctx.r[5] = ctx.r[5] + ctx.r[18];
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088b7dbcu; sub_088b62d8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(168));
L_088b7dc0:;
    ctx.r[2] = ctx.r[2] & 0x0002u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_088b7df4; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(276)));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088b7df4; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(172));
    ctx.r[4] = 0x80000000u;
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[3] = ctx.r[3] | ctx.r[4];
    g_mem->write32(ctx.r[2] + uint32_t(12), ctx.r[3]);
L_088b7df4:;
    ctx.r[19] = ctx.r[19] + uint32_t(1);
L_088b7df8:;
    ctx.r[2] = ctx.r[21] - ctx.r[20];
    ctx.r[2] = (int32_t(ctx.r[19]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(168)); goto L_088b7d50; }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(272));
L_088b7e0c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(168));
    ctx.f[0] = ctx.f[0] + ctx.f[23];
    ctx.r[2] = ctx.r[2] & 0x0002u;
    { bool _take = (ctx.r[2] == 0u); g_mem->writef32(ctx.r[16] + uint32_t(272), ctx.f[0]); if (_take) { goto L_088b7e64; } }
    ctx.r[4] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[16] + uint32_t(276)))));
    ctx.r[3] = ctx.r[4] & 0xffffu;
    ctx.r[2] = ctx.r[3] & 0x0040u;
    if (ctx.r[2] != 0u) { ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(276))); goto L_088b7e68; }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(296));
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(276))); goto L_088b7e68; }
    ctx.r[2] = ctx.r[3] & 0x0020u;
    if (ctx.r[2] == 0u) { ctx.f[0] = ctx.f[0] - ctx.f[1]; goto L_088b7e60; }
    ctx.r[2] = ctx.r[4] | 0x0040u;
    { g_mem->write16(ctx.r[16] + uint32_t(276), uint16_t(ctx.r[2])); goto L_088b7e64; }
L_088b7e60:;
    g_mem->writef32(ctx.r[16] + uint32_t(272), ctx.f[0]);
L_088b7e64:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(276)));
L_088b7e68:;
    ctx.r[2] = ctx.r[2] & 0x0080u;
    if (ctx.r[2] == 0u) { ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(276))); goto L_088b7ea0; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(48));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088b7e84u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(276))); if (_take) { goto L_088b7ea0; } }
    g_mem->write32(ctx.r[16] + uint32_t(272), 0u);
    ctx.r[2] = (ctx.r[2] & ~0xe0u) | ((0u & 0x7u) << 5);
    ctx.r[2] = ctx.r[2] | 0x0100u;
    g_mem->write16(ctx.r[16] + uint32_t(276), uint16_t(ctx.r[2]));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(276)));
L_088b7ea0:;
    ctx.r[2] = ctx.r[2] & 0x0002u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(68)); goto L_088b7ec4; }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(88));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(284));
    ctx.f[0] = ctx.f[0] * ctx.f[23];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    g_mem->writef32(ctx.r[16] + uint32_t(284), ctx.f[1]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(68));
L_088b7ec4:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24)); if (_take) { goto L_088b7f40; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(276)));
    ctx.r[2] = ctx.r[2] & 0x0010u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_088b7f44; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(48));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088b7eecu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24)); if (_take) { goto L_088b7f40; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(276)));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(68));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = (ctx.r[2] & ~0x10u) | ((0u & 0x1u) << 4);
    g_mem->write16(ctx.r[16] + uint32_t(276), uint16_t(ctx.r[2]));
    ctx.r[6] = 0u + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); sub_088cbbc0(ctx); return; }
L_088b7f40:;
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
L_088b7f44:;
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_088b7f70(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_088b7f98; } }
    { /* nop */ ctx.r[31] = 0x088b7f90u; sub_088b7a00(ctx); }
    { ctx.r[2] = ctx.r[16] + uint32_t(4); goto L_088b7fa4; }
L_088b7f98:;
    { /* nop */ ctx.r[31] = 0x088b7fa0u; sub_088b62b0(ctx); }
    ctx.r[2] = ctx.r[16] + uint32_t(4);
L_088b7fa4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088b7fb4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x088b7fc8u; sub_088b64d0(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = ctx.r[16] + uint32_t(4);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088b7fe0(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(4); return; }
}

void sub_088b7fe8(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(12), 0u); return; }
}

void sub_088b8008(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088b801cu; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-12360);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088b8030u; sub_088c9350(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(68), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088b8044(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088b8058u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-12360);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088b806cu; sub_088c9350(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(68), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

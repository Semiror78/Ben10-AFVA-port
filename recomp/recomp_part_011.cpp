#include "recomp_funcs.h"
#include "psp_vfpu.h"
#include <cmath>
#include <cstdint>

void sub_088b8080(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-12360);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(68));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_088b80bc; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088b80b8u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(68), 0u);
L_088b80bc:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c90dc(ctx); return; }
}

void sub_088b80d0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-12360);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(68));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_088b810c; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088b8108u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(68), 0u);
L_088b810c:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c90dc(ctx); return; }
}

void sub_088b8120(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-12360);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(68));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_088b815c; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088b8158u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(68), 0u);
L_088b815c:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088b8164u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_088b8178(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x49c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088b8194u; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] | 0x3775u; ctx.r[31] = 0x088b81a0u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] | 0x3775u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-11212);
    ctx.r[5] = 0u + uint32_t(36);
    ctx.r[7] = 0u + uint32_t(9);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_088b81c8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(68));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(4); if (_take) { goto L_088b8200; } }
    { /* nop */ ctx.r[31] = 0x088b81f0u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088b81fcu; sub_08b5fe9c(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(68), ctx.r[16]);
L_088b8200:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(68));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088b8218(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088b8220(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088b823cu; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-12328);
    ctx.r[4] = 0x08c90000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-31868);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(76), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(60), 0u);
    { g_mem->write32(ctx.r[16] + uint32_t(64), 0u); ctx.r[31] = 0x088b8260u; sub_088b81c8(ctx); }
    ctx.r[4] = ctx.r[16] + uint32_t(24);
    g_mem->write32(ctx.r[16] + uint32_t(68), ctx.r[2]);
    { bool _take = (ctx.r[17] == 0u); g_mem->write32(ctx.r[16] + uint32_t(72), 0u); if (_take) { goto L_088b8318; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(32); if (_take) { goto L_088b82d0; } }
L_088b8288:;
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
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088b8288; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    { ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]); goto L_088b8300; }
L_088b82d0:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088b82d0; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
L_088b8300:;
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_088b8318:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(36);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_088b8334(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(80);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088b8360u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x088b8378u; sub_088b8220(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088b8398(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088b83c4u; g_hle->dispatchCall(ctx, _tgt); }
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
    ctx.r[7] = ctx.r[7] + uint32_t(-11212);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(9);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_088b8400(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088b8408(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(60));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088b8440; } }
    { /* nop */ ctx.r[31] = 0x088b8428u; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(60));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088b8434u; sub_089bad14(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(60)); ctx.r[31] = 0x088b843cu; sub_08a62084(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(60), 0u);
L_088b8440:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(64));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088b8470; } }
    { /* nop */ ctx.r[31] = 0x088b8454u; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(64));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088b8460u; sub_089ba3a0(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(64)); ctx.r[31] = 0x088b8468u; sub_08a62084(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(64), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_088b8470:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088b847c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-12328);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088b849cu; sub_088b8408(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(68), 0u); ctx.r[31] = 0x088b84a8u; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_088b84bc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-12328);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088b84dcu; sub_088b8408(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(68), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5811c(ctx); return; }
}

void sub_088b84f4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-12328);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088b8514u; sub_088b8408(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(68), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5811c(ctx); return; }
}

void sub_088b852c(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_088b854c; } }
    ctx.r[4] = 0x08c90000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-31868); if (_take) { goto L_088b8568; } }
    { /* nop */ sub_088b8008(ctx); return; }
L_088b854c:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c90000u; if (_take) { goto L_088b8568; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-31868); if (_take) { goto L_088b8568; } }
    { /* nop */ sub_088b80d0(ctx); return; }
L_088b8568:;
    { /* nop */ return; }
}

void sub_088b8570(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_088b852c(ctx); return; }
}

void sub_088b857c(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_088b852c(ctx); return; }
}

void sub_088b8588(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32));
    if (ctx.r[5] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36)); goto L_088b85a4; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(76));
    ctx.r[2] = ctx.r[2] | 0x0004u;
    { g_mem->write32(ctx.r[4] + uint32_t(76), ctx.r[2]); return; }
L_088b85a4:;
    { bool _take = (ctx.r[5] != ctx.r[2]); /* nop */ if (_take) { goto L_088b85b8; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(76));
    ctx.r[2] = (ctx.r[2] & ~0x4u) | ((0u & 0x1u) << 2);
    g_mem->write32(ctx.r[4] + uint32_t(76), ctx.r[2]);
L_088b85b8:;
    { /* nop */ return; }
}

void sub_088b85c0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(52));
    { bool _take = (ctx.r[5] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088b8608; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(40));
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = 0u + 0u; if (_take) { goto L_088b85f4; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(76));
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088b860c; } }
L_088b85f4:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x088b85fcu; sub_088cbbc0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(76));
    ctx.r[2] = ctx.r[2] | 0x0001u;
    g_mem->write32(ctx.r[16] + uint32_t(76), ctx.r[2]);
L_088b8608:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_088b860c:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088b8618(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(56));
    { bool _take = (ctx.r[5] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088b8660; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(40));
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = 0u + 0u; if (_take) { goto L_088b864c; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(76));
    ctx.r[2] = ctx.r[2] & 0x0002u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088b8664; } }
L_088b864c:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x088b8654u; sub_088cbbc0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(76));
    ctx.r[2] = ctx.r[2] | 0x0002u;
    g_mem->write32(ctx.r[16] + uint32_t(76), ctx.r[2]);
L_088b8660:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_088b8664:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088b8670(PspCpuContext& ctx) {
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
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088b86a0u; sub_088c9b34(ctx); }
    ctx.r[5] = ctx.r[2] + uint32_t(80);
    ctx.r[4] = ctx.r[16] + uint32_t(80);
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x088b86b0u; sub_08919cc8(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(12));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088b86bcu; sub_088c9b34(ctx); }
    ctx.r[5] = ctx.r[2] + uint32_t(92);
    ctx.r[4] = ctx.r[16] + uint32_t(80);
    { ctx.r[6] = ctx.r[29] + uint32_t(12); ctx.r[31] = 0x088b86ccu; sub_08919cc8(ctx); }
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.fcr31 = (ctx.f[5] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[5]; goto L_088b86e4; }
L_088b86e4:;
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.fcr31 = (ctx.f[2] < ctx.f[4]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); g_mem->writef32(ctx.r[18] + uint32_t(0), ctx.f[0]); if (_take) { goto L_088b8700; } }
    ctx.f[2] = ctx.f[4];
L_088b8700:;
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.fcr31 = (ctx.f[1] < ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); g_mem->writef32(ctx.r[18] + uint32_t(4), ctx.f[2]); if (_take) { goto L_088b871c; } }
    ctx.f[1] = ctx.f[3];
L_088b871c:;
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[0] = ctx.f[5];
    ctx.fcr31 = (ctx.f[2] < ctx.f[5]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); g_mem->writef32(ctx.r[18] + uint32_t(8), ctx.f[1]); if (_take) { goto L_088b8738; } }
    ctx.f[0] = ctx.f[2];
L_088b8738:;
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.fcr31 = (ctx.f[4] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); g_mem->writef32(ctx.r[19] + uint32_t(0), ctx.f[0]); if (_take) { goto L_088b8750; } }
    ctx.f[1] = ctx.f[4];
L_088b8750:;
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[0] = ctx.f[3];
    ctx.fcr31 = (ctx.f[3] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[19] + uint32_t(4), ctx.f[1]); if (_take) { goto L_088b876c; } }
    ctx.f[0] = ctx.f[2];
L_088b876c:;
    g_mem->writef32(ctx.r[19] + uint32_t(8), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_088b878c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-128);
    g_mem->write32(ctx.r[29] + uint32_t(112), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(116), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(108), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(104), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    { bool _take = (ctx.r[2] == 0u); ctx.r[20] = ctx.r[4] + 0u; if (_take) { goto L_088b88a8; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); ctx.r[31] = 0x088b87bcu; sub_088c9b34(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088b87c4u; sub_089146bc(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088b87d4u; sub_089040c0(ctx); }
    ctx.r[4] = 0u + uint32_t(16);
    { ctx.r[19] = ctx.r[2] + 0u; ctx.r[31] = 0x088b87e0u; sub_08b55d70(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088b87ecu; sub_08b5fe6c(ctx); }
    ctx.r[17] = g_mem->read32(ctx.r[19] + uint32_t(36));
    { ctx.r[4] = 0u + uint32_t(28); ctx.r[31] = 0x088b87f8u; sub_08b55d70(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[6] = ctx.r[16] + 0u; ctx.r[31] = 0x088b880cu; sub_08a2c16c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { g_mem->write32(ctx.r[18] + uint32_t(8), ctx.r[20]); ctx.r[31] = 0x088b8818u; sub_08a62084(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(9504));
    ctx.r[2] = 0x08c00000u;
    ctx.f[13] = g_mem->readf32(ctx.r[2] + uint32_t(9508));
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(44));
    ctx.f[14] = g_mem->readf32(ctx.r[2] + uint32_t(9512));
    ctx.r[5] = g_mem->read32(ctx.r[20] + uint32_t(12));
    ctx.r[2] = 0x08c00000u;
    ctx.f[16] = g_mem->readf32(ctx.r[2] + uint32_t(9516));
    ctx.f[15] = u32_to_f32(0u);
    ctx.r[2] = 0u + uint32_t(18);
    ctx.r[6] = 0u + uint32_t(19);
    if (ctx.r[3] == 0) { ctx.r[6] = ctx.r[2]; }
    ctx.r[7] = 0u + uint32_t(7);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(80);
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x088b8868u; sub_088a68f0(ctx); }
    g_mem->write32(ctx.r[20] + uint32_t(60), ctx.r[2]);
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x088b8874u; sub_08a62084(ctx); }
    { /* nop */ ctx.r[31] = 0x088b887cu; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[20] + uint32_t(60));
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x088b888cu; sub_089bb4f0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088b88a0u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(116)); goto L_088b8960; }
L_088b88a8:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(64));
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(116)); if (_take) { goto L_088b8960; } }
    ctx.r[16] = ctx.r[29] + uint32_t(12);
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[18] = ctx.r[29] + uint32_t(32); ctx.r[31] = 0x088b88c8u; sub_088b8670(ctx); }
    ctx.r[17] = ctx.r[29] + uint32_t(48);
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x088b88d8u; sub_088b7fe8(ctx); }
    ctx.r[19] = ctx.r[29] + uint32_t(64);
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088b88e8u; sub_088b7fe8(ctx); }
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x088b88f8u; sub_08b593c0(ctx); }
    { ctx.r[4] = 0u + uint32_t(208); ctx.r[31] = 0x088b8900u; sub_08b562ec(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(44));
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(29);
    ctx.r[2] = 0u + uint32_t(28);
    if (ctx.r[3] == 0) { ctx.r[6] = ctx.r[2]; }
    ctx.r[5] = ctx.r[19] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088b8920u; sub_089af6bc(ctx); }
    ctx.r[5] = 0x0d100000u;
    ctx.r[6] = ctx.r[20] + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] | 0xfc55u;
    { g_mem->write32(ctx.r[20] + uint32_t(64), ctx.r[16]); ctx.r[31] = 0x088b893cu; sub_089c1d98(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[20] + uint32_t(68));
    { ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(64)); ctx.r[31] = 0x088b8948u; sub_089b1844(ctx); }
    { /* nop */ ctx.r[31] = 0x088b8950u; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[20] + uint32_t(64));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088b895cu; sub_089ba520(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(116));
L_088b8960:;
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(112));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(108));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(104));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(96));
    { ctx.r[29] = ctx.r[29] + uint32_t(128); return; }
}

void sub_088b897c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-128);
    g_mem->write32(ctx.r[29] + uint32_t(108), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(112), ctx.r[20]);
    ctx.r[20] = ctx.r[19] + uint32_t(76);
    g_mem->write32(ctx.r[29] + uint32_t(116), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(104), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[16]); ctx.r[31] = 0x088b89a4u; sub_08b58178(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(76));
    ctx.r[2] = ctx.r[2] & 0x0004u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(0)); goto L_088b8b98; }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(64));
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(0)); goto L_088b8b98; }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(60));
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(0)); goto L_088b8b98; }
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x088b89d4u; sub_088b878c(ctx); }
    { /* nop */ goto L_088b89f8; }
L_088b89dc:;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_088b89f0; } }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(60));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088b89f8; } }
L_088b89f0:;
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x088b89f8u; sub_088b8408(ctx); }
L_088b89f8:;
    { ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(12)); ctx.r[31] = 0x088b8a00u; sub_088c9a4c(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(0)); goto L_088b8b34; }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[2] = ctx.r[2] & 0x0004u;
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(0)); goto L_088b8b34; }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(60));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(64)); goto L_088b8ad8; }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x088b8a2cu; sub_08b5a758(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(12));
    ctx.r[4] = ctx.r[29] + uint32_t(32);
    ctx.r[16] = ctx.r[29] + uint32_t(48);
    { ctx.r[5] = ctx.r[5] + uint32_t(80); ctx.r[31] = 0x088b8a40u; sub_08919904(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(12));
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(128); ctx.r[31] = 0x088b8a50u; sub_088b7fe8(ctx); }
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[1] = ctx.f[3] * ctx.f[3];
    ctx.f[0] = ctx.f[4] * ctx.f[4];
    ctx.f[6] = ctx.f[5] * ctx.f[5];
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = ctx.f[2] * ctx.f[2];
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.f[1] = ctx.f[1] + ctx.f[6];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9520));
    ctx.f[1] = std::sqrt(ctx.f[1]);
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[4] = ctx.f[4] * ctx.f[0];
    ctx.f[5] = ctx.f[5] * ctx.f[0];
    ctx.f[15] = ctx.f[2];
    ctx.f[12] = -ctx.f[3];
    ctx.f[13] = -ctx.f[4];
    ctx.f[14] = -ctx.f[5];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[5]);
    { g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[2]); ctx.r[31] = 0x088b8ac4u; sub_08b5a868(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(60));
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x088b8ad4u; sub_089a8468(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(64));
L_088b8ad8:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[29] + 0u; if (_take) { goto L_088b8b30; } }
    ctx.r[16] = ctx.r[29] + uint32_t(16);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[19] + 0u;
    { ctx.r[18] = ctx.r[29] + uint32_t(48); ctx.r[31] = 0x088b8af4u; sub_088b8670(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[16] = ctx.r[29] + uint32_t(32); ctx.r[31] = 0x088b8b04u; sub_088b7fe8(ctx); }
    ctx.r[17] = ctx.r[29] + uint32_t(64);
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x088b8b14u; sub_088b7fe8(ctx); }
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[6] = ctx.r[16] + 0u; ctx.r[31] = 0x088b8b24u; sub_08b593c0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(64));
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x088b8b30u; sub_089aefc0(ctx); }
L_088b8b30:;
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(0));
L_088b8b34:;
    ctx.r[2] = 0u + uint32_t(24);
    ctx.r[3] = ctx.r[4] & 0x0018u;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(0)); goto L_088b8b50; }
    ctx.r[4] = (ctx.r[4] & ~0x18u) | ((0u & 0x3u) << 3);
    g_mem->write32(ctx.r[20] + uint32_t(0), ctx.r[4]);
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(0));
L_088b8b50:;
    ctx.r[2] = ctx.r[2] & 0x0010u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(0)); goto L_088b8b74; }
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x088b8b64u; sub_088b8618(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[2] = (ctx.r[2] & ~0x10u) | ((0u & 0x1u) << 4);
    g_mem->write32(ctx.r[20] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(0));
L_088b8b74:;
    ctx.r[2] = ctx.r[2] & 0x0008u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(116)); if (_take) { goto L_088b8bb0; } }
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x088b8b88u; sub_088b85c0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[2] = (ctx.r[2] & ~0x8u) | ((0u & 0x1u) << 3);
    { g_mem->write32(ctx.r[20] + uint32_t(0), ctx.r[2]); goto L_088b8bac; }
L_088b8b98:;
    ctx.r[2] = ctx.r[2] & 0x0004u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_088b89f8; } }
    { ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(64)); goto L_088b89dc; }
L_088b8bac:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(116));
L_088b8bb0:;
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(112));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(108));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(104));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(96));
    { ctx.r[29] = ctx.r[29] + uint32_t(128); return; }
}

void sub_088b8bcc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088b8be8u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-12328);
    ctx.r[4] = 0x08c90000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-31868);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(76), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(60), 0u);
    { g_mem->write32(ctx.r[16] + uint32_t(64), 0u); ctx.r[31] = 0x088b8c0cu; sub_088b81c8(ctx); }
    ctx.r[4] = ctx.r[16] + uint32_t(24);
    g_mem->write32(ctx.r[16] + uint32_t(68), ctx.r[2]);
    { bool _take = (ctx.r[17] == 0u); g_mem->write32(ctx.r[16] + uint32_t(72), 0u); if (_take) { goto L_088b8cc4; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(32); if (_take) { goto L_088b8c7c; } }
L_088b8c34:;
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
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088b8c34; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    { ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]); goto L_088b8cac; }
L_088b8c7c:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088b8c7c; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
L_088b8cac:;
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_088b8cc4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(36);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_088b8ce0(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(76));
    ctx.r[2] = ctx.r[5] + uint32_t(8);
    ctx.r[3] = ctx.r[3] & 0x0004u;
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(76));
    ctx.r[3] = ctx.r[3] & 0x0001u;
    { g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[3]); return; }
}

void sub_088b8d00(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(76)); if (_take) { goto L_088b8d18; } }
    ctx.r[2] = ctx.r[3] | 0x0004u;
    { g_mem->write32(ctx.r[4] + uint32_t(76), ctx.r[2]); goto L_088b8d20; }
L_088b8d18:;
    ctx.r[3] = (ctx.r[3] & ~0x4u) | ((0u & 0x1u) << 2);
    g_mem->write32(ctx.r[4] + uint32_t(76), ctx.r[3]);
L_088b8d20:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(76));
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(4));
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[3] | 0x0001u; if (_take) { goto L_088b8d38; } }
    { g_mem->write32(ctx.r[4] + uint32_t(76), ctx.r[6]); goto L_088b8d40; }
L_088b8d38:;
    ctx.r[3] = (ctx.r[3] & ~0x1u) | ((0u & 0x1u) << 0);
    g_mem->write32(ctx.r[4] + uint32_t(76), ctx.r[3]);
L_088b8d40:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(76));
    ctx.r[2] = ctx.r[5] + uint32_t(8);
    ctx.r[3] = (ctx.r[3] & ~0x18u) | ((0u & 0x3u) << 3);
    { g_mem->write32(ctx.r[4] + uint32_t(76), ctx.r[3]); return; }
}

void sub_088b8d54(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(8); return; }
}

void sub_088b8d5c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(76)); if (_take) { goto L_088b8d74; } }
    ctx.r[2] = ctx.r[3] | 0x0004u;
    { g_mem->write32(ctx.r[4] + uint32_t(76), ctx.r[2]); goto L_088b8d7c; }
L_088b8d74:;
    ctx.r[3] = (ctx.r[3] & ~0x4u) | ((0u & 0x1u) << 2);
    g_mem->write32(ctx.r[4] + uint32_t(76), ctx.r[3]);
L_088b8d7c:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(76));
    ctx.r[3] = 0u + uint32_t(-26);
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    { g_mem->write32(ctx.r[4] + uint32_t(76), ctx.r[2]); return; }
}

void sub_088b8d90(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(12), 0u); return; }
}

void sub_088b8db0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088b8de4; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x088b8dd8u; sub_088c9b34(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088b8de0u; sub_089146bc(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
L_088b8de4:;
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088b8df0u; sub_089040c0(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(32), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088b8e04(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088b8e18u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-11864);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088b8e2cu; sub_088c9350(ctx); }
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[2] + uint32_t(-31796), ctx.r[16]);
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[4] = 0u + uint32_t(16);
L_088b8e40:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(68), 0u);
    { bool _take = (ctx.r[3] != ctx.r[4]); ctx.r[2] = ctx.r[2] + uint32_t(4); if (_take) { goto L_088b8e40; } }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = 0u + 0u;
    ctx.r[3] = 0u + uint32_t(16);
L_088b8e5c:;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(132), 0u);
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_088b8e5c; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088b8e7c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088b8e90u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-11864);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088b8ea4u; sub_088c9350(ctx); }
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[2] + uint32_t(-31796), ctx.r[16]);
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[4] = 0u + uint32_t(16);
L_088b8eb8:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(68), 0u);
    { bool _take = (ctx.r[3] != ctx.r[4]); ctx.r[2] = ctx.r[2] + uint32_t(4); if (_take) { goto L_088b8eb8; } }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = 0u + 0u;
    ctx.r[3] = 0u + uint32_t(16);
L_088b8ed4:;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(132), 0u);
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_088b8ed4; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088b8ef4(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088b8efc(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_088b8f1c; } }
    ctx.r[4] = 0x08c90000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-31792); if (_take) { goto L_088b8f38; } }
    { /* nop */ sub_088b8e04(ctx); return; }
L_088b8f1c:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c90000u; if (_take) { goto L_088b8f38; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-31792); if (_take) { goto L_088b8f38; } }
    { /* nop */ sub_08b60244(ctx); return; }
L_088b8f38:;
    { /* nop */ return; }
}

void sub_088b8f40(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_088b8efc(ctx); return; }
}

void sub_088b8f4c(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_088b8efc(ctx); return; }
}

void sub_088b8f58(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-11960);
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(36));
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(32));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(28));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { ctx.r[6] = ctx.r[6] & 0x0002u; ctx.r[31] = 0x088b8f88u; sub_088caac4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(36));
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
    ctx.r[2] = ctx.r[2] & 0x0008u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[16] + uint32_t(32), 0u); if (_take) { goto L_088b8fa8; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(24)); ctx.r[31] = 0x088b8fa4u; sub_08921044(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
L_088b8fa8:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088b8fb0u; sub_08b60288(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_088b8fc4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-11960);
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(36));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(32));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(28));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { ctx.r[6] = ctx.r[6] & 0x0002u; ctx.r[31] = 0x088b8ff4u; sub_088caac4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(36));
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
    ctx.r[2] = ctx.r[2] & 0x0008u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[16] + uint32_t(32), 0u); if (_take) { goto L_088b9014; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(24)); ctx.r[31] = 0x088b9010u; sub_08921044(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
L_088b9014:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b60288(ctx); return; }
}

void sub_088b9028(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-11960);
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(36));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(32));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(28));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { ctx.r[6] = ctx.r[6] & 0x0002u; ctx.r[31] = 0x088b9058u; sub_088caac4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(36));
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
    ctx.r[2] = ctx.r[2] & 0x0008u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[16] + uint32_t(32), 0u); if (_take) { goto L_088b9078; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(24)); ctx.r[31] = 0x088b9074u; sub_08921044(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
L_088b9078:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b60288(ctx); return; }
}

void sub_088b908c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088b90a8u; sub_08b602dc(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-11960);
    g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[17]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(32), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(36), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(40), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088b90dc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(44);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088b9108u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x088b9120u; sub_088b908c(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088b9140(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0xd7290000u;
    ctx.r[17] = ctx.r[17] | 0x3008u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]); ctx.r[31] = 0x088b9164u; sub_088c9074(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088b9170u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(-10996);
    ctx.r[5] = 0u + uint32_t(20);
    { ctx.r[7] = 0u + uint32_t(5); ctx.r[31] = 0x088b9188u; sub_088c7e68(ctx); }
    ctx.r[17] = ctx.r[16] + 0u;
    { ctx.r[18] = 0u + 0u; goto L_088b91dc; }
L_088b9194:;
    { ctx.r[18] = ctx.r[18] + uint32_t(1); ctx.r[31] = 0x088b919cu; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088b91b4u; sub_088b908c(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(64), ctx.r[16]);
    { ctx.r[4] = 0u + uint32_t(44); ctx.r[31] = 0x088b91c0u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088b91d8u; sub_088b908c(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(128), ctx.r[16]);
L_088b91dc:;
    ctx.r[2] = 0u + uint32_t(16);
    ctx.r[4] = 0u + uint32_t(44);
    { bool _take = (ctx.r[18] != ctx.r[2]); ctx.r[17] = ctx.r[17] + uint32_t(4); if (_take) { goto L_088b9194; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088b9204(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088b9220u; sub_08b602dc(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-11960);
    g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[17]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(32), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(36), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(40), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088b9254(PspCpuContext& ctx) {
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
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(20)); goto L_088b9330; }
L_088b9290:;
    ctx.f[12] = ctx.f[20];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088b92a0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(36));
    ctx.r[2] = ctx.r[2] & 0x0002u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[19] = g_mem->read32(ctx.r[16] + uint32_t(20)); if (_take) { goto L_088b932c; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
    if (ctx.r[2] != 0u) { g_mem->write32(ctx.r[2] + uint32_t(20), ctx.r[19]); goto L_088b92bc; }
L_088b92bc:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(20));
    { bool _take = (ctx.r[3] == 0u); /* nop */ if (_take) { goto L_088b92d0; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
    g_mem->write32(ctx.r[3] + uint32_t(16), ctx.r[2]);
L_088b92d0:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088b92d8u; sub_08b601f0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[18] << 2; if (_take) { goto L_088b9300; } }
    ctx.r[3] = ctx.r[3] + ctx.r[17];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(68));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(68));
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[2]);
    { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(68)); goto L_088b931c; }
L_088b9300:;
    ctx.r[3] = ctx.r[3] + ctx.r[17];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(132));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(132));
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(132));
L_088b931c:;
    g_mem->write32(ctx.r[2] + uint32_t(20), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
    if (ctx.r[2] != 0u) { g_mem->write32(ctx.r[2] + uint32_t(16), ctx.r[16]); goto L_088b932c; }
L_088b932c:;
    ctx.r[16] = ctx.r[19] + 0u;
L_088b9330:;
    if (ctx.r[16] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_088b9290; }
    ctx.r[2] = ctx.r[18] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(68));
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(20)); goto L_088b9360; }
L_088b934c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088b935cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(20));
L_088b9360:;
    ctx.f[12] = ctx.f[20];
    { bool _take = (ctx.r[16] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088b934c; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_088b938c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[6] = 0x08c90000u;
    ctx.r[2] = ctx.r[2] | 0x0004u;
    ctx.r[5] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[4] + uint32_t(36), ctx.r[2]); if (_take) { goto L_088b93b0; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    g_mem->write32(ctx.r[3] + uint32_t(20), ctx.r[2]);
L_088b93b0:;
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(20));
    if (ctx.r[3] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(12)); goto L_088b93c8; }
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(16));
    g_mem->write32(ctx.r[3] + uint32_t(16), ctx.r[2]);
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(12));
L_088b93c8:;
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(-31796));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(156)))));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    g_mem->write32(ctx.r[5] + uint32_t(20), ctx.r[2]);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(156)))));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(-31796));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    g_mem->write32(ctx.r[5] + uint32_t(16), ctx.r[2]);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(156)))));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(-31796));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    g_mem->write32(ctx.r[2] + uint32_t(20), ctx.r[5]);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(20));
    if (ctx.r[2] != 0u) { g_mem->write32(ctx.r[2] + uint32_t(16), ctx.r[5]); goto L_088b9420; }
L_088b9420:;
    { /* nop */ return; }
}

void sub_088b9428(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[6] = 0x08c90000u;
    ctx.r[2] = (ctx.r[2] & ~0x4u) | ((0u & 0x1u) << 2);
    ctx.r[5] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[4] + uint32_t(36), ctx.r[2]); if (_take) { goto L_088b944c; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    g_mem->write32(ctx.r[3] + uint32_t(20), ctx.r[2]);
L_088b944c:;
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(20));
    if (ctx.r[3] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(12)); goto L_088b9464; }
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(16));
    g_mem->write32(ctx.r[3] + uint32_t(16), ctx.r[2]);
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(12));
L_088b9464:;
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(-31796));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(156)))));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    g_mem->write32(ctx.r[5] + uint32_t(20), ctx.r[2]);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(156)))));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(-31796));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    g_mem->write32(ctx.r[5] + uint32_t(16), ctx.r[2]);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(156)))));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(-31796));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    g_mem->write32(ctx.r[2] + uint32_t(20), ctx.r[5]);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(20));
    if (ctx.r[2] != 0u) { g_mem->write32(ctx.r[2] + uint32_t(16), ctx.r[5]); goto L_088b94bc; }
L_088b94bc:;
    { /* nop */ return; }
}

void sub_088b94c4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088b94f0; } }
    { /* nop */ ctx.r[31] = 0x088b94e8u; sub_088b938c(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(36)); goto L_088b94fc; }
L_088b94f0:;
    { /* nop */ ctx.r[31] = 0x088b94f8u; sub_088b9428(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(36));
L_088b94fc:;
    ctx.r[2] = ctx.r[2] | 0x0001u;
    g_mem->write32(ctx.r[16] + uint32_t(36), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088b9514(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    if (ctx.r[5] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8)); goto L_088b952c; }
    { /* nop */ sub_088b938c(ctx); return; }
L_088b952c:;
    { bool _take = (ctx.r[5] != ctx.r[2]); /* nop */ if (_take) { goto L_088b953c; } }
    { /* nop */ sub_088b9428(ctx); return; }
L_088b953c:;
    { /* nop */ return; }
}

void sub_088b9544(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088b9568u; sub_08b5b594(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(1);
    ctx.f[0] = -ctx.f[0];
    { g_mem->writef32(ctx.r[17] + uint32_t(0), ctx.f[0]); ctx.r[31] = 0x088b9580u; sub_08b5b594(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(2);
    ctx.f[0] = -ctx.f[0];
    { g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[0]); ctx.r[31] = 0x088b9598u; sub_08b5b594(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(3);
    ctx.f[0] = -ctx.f[0];
    { g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[0]); ctx.r[31] = 0x088b95b0u; sub_08b5b594(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    g_mem->writef32(ctx.r[17] + uint32_t(12), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088b95cc(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    { g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]); return; }
}

void sub_088b95e8(PspCpuContext& ctx) {
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[1] = ctx.f[3] * ctx.f[3];
    ctx.f[0] = ctx.f[4] * ctx.f[4];
    ctx.f[6] = ctx.f[5] * ctx.f[5];
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = ctx.f[2] * ctx.f[2];
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.f[1] = ctx.f[1] + ctx.f[6];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9524));
    ctx.f[1] = std::sqrt(ctx.f[1]);
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[4] = ctx.f[4] * ctx.f[0];
    ctx.f[5] = ctx.f[5] * ctx.f[0];
    ctx.f[15] = ctx.f[2];
    ctx.f[12] = -ctx.f[3];
    ctx.f[13] = -ctx.f[4];
    ctx.f[14] = -ctx.f[5];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[5]);
    { g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[2]); ctx.r[31] = 0x088b9660u; sub_08b5a868(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088b966c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[18]);
    ctx.r[18] = ctx.r[29] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    ctx.r[17] = ctx.r[29] + uint32_t(32);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[31]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); ctx.r[31] = 0x088b9694u; sub_088c9a4c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[29] + 0u; if (_take) { goto L_088b96dc; } }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12));
    { ctx.r[5] = ctx.r[5] + uint32_t(80); ctx.r[31] = 0x088b96a8u; sub_08919904(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088b96b0u; sub_08b5a758(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(128); ctx.r[31] = 0x088b96c0u; sub_088b8d90(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x088b96ccu; sub_088b95e8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(28));
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x088b96dcu; sub_089a8468(ctx); }
L_088b96dc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(60));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_088b96f4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[4] = 0u + uint32_t(20);
    ctx.r[2] = ctx.r[2] | 0x0008u;
    { g_mem->write32(ctx.r[17] + uint32_t(36), ctx.r[2]); ctx.r[31] = 0x088b9730u; sub_08920a10(ctx); }
    ctx.r[7] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(20);
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[2]); if (_take) { goto L_088b9774; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(12));
    g_mem->write32(ctx.r[7] + uint32_t(16), ctx.r[2]);
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[7] + uint32_t(8), ctx.r[5]);
    { g_mem->write32(ctx.r[7] + uint32_t(12), ctx.r[6]); goto L_088b977c; }
L_088b9774:;
    { /* nop */ ctx.r[31] = 0x088b977cu; sub_08b47578(ctx); }
L_088b977c:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(24)); ctx.r[31] = 0x088b9790u; g_hle->dispatchCall(ctx, _tgt); }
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
    ctx.r[7] = ctx.r[7] + uint32_t(-10996);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(5);
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_089135ec(ctx); return; }
}

void sub_088b97d0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-192);
    g_mem->write32(ctx.r[29] + uint32_t(156), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(176), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(160), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(152), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(148), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(144), ctx.r[16]); ctx.r[31] = 0x088b97f8u; sub_08b58178(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(32));
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(28)); if (_take) { goto L_088b9900; } }
    if (ctx.r[2] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(36)); goto L_088b9908; }
    ctx.r[18] = g_mem->read32(ctx.r[4] + uint32_t(36));
    { bool _take = (ctx.r[18] == 0u); /* nop */ if (_take) { goto L_088b9900; } }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(24));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(16)); ctx.r[31] = 0x088b9824u; sub_088a6ff0(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[19] + uint32_t(12));
    ctx.r[17] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088b9834u; sub_088c9a4c(ctx); }
    ctx.r[3] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[3] + uint32_t(9528));
    ctx.r[3] = 0x08c00000u;
    ctx.f[13] = g_mem->readf32(ctx.r[3] + uint32_t(9532));
    ctx.r[3] = 0x08c00000u;
    ctx.f[14] = g_mem->readf32(ctx.r[3] + uint32_t(9536));
    ctx.r[3] = 0x08c00000u;
    ctx.f[16] = g_mem->readf32(ctx.r[3] + uint32_t(9540));
    ctx.f[15] = u32_to_f32(0u);
    ctx.r[3] = 0u + uint32_t(7);
    ctx.r[16] = ctx.r[16] + uint32_t(80);
    ctx.r[7] = 0u + uint32_t(6);
    if (ctx.r[2] == 0) { ctx.r[7] = ctx.r[3]; }
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088b9880u; sub_088a68f0(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(12));
    g_mem->write32(ctx.r[19] + uint32_t(28), ctx.r[2]);
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(8)); ctx.r[31] = 0x088b9894u; sub_088a6f24(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(28));
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x088b98a0u; sub_088a6e54(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[19] + uint32_t(12));
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(28));
    ctx.r[5] = 0xcf600000u;
    { ctx.r[5] = ctx.r[5] | 0xe67cu; ctx.r[31] = 0x088b98b4u; sub_088a6f8c(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(12)); ctx.r[31] = 0x088b98bcu; sub_088c12d0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(28));
    { ctx.r[5] = ctx.r[2] + 0u; ctx.r[31] = 0x088b98c8u; sub_088a6d84(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(36));
    ctx.r[2] = ctx.r[2] & 0x0004u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(28)); goto L_088b9900; }
    { /* nop */ ctx.r[31] = 0x088b98e0u; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(28));
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088b98f0u; sub_089bb4f0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(36));
    ctx.r[2] = ctx.r[2] | 0x0002u;
    g_mem->write32(ctx.r[19] + uint32_t(36), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(28));
L_088b9900:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(36)); if (_take) { goto L_088b9974; } }
L_088b9908:;
    ctx.r[2] = ctx.r[3] & 0x0002u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[3] & 0x0004u; if (_take) { goto L_088b993c; } }
    if (ctx.r[4] != 0u) { ctx.r[2] = ctx.r[3] & 0x0001u; goto L_088b9980; }
    { /* nop */ ctx.r[31] = 0x088b9924u; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(28));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088b9930u; sub_089bad14(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(36));
    { ctx.r[2] = (ctx.r[2] & ~0x2u) | ((0u & 0x1u) << 1); goto L_088b996c; }
L_088b993c:;
    if (ctx.r[4] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(36)); goto L_088b9974; }
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x088b994cu; sub_088b966c(ctx); }
    { /* nop */ ctx.r[31] = 0x088b9954u; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(28));
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088b9964u; sub_089bb4f0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(36));
    ctx.r[2] = ctx.r[2] | 0x0002u;
L_088b996c:;
    g_mem->write32(ctx.r[19] + uint32_t(36), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(36));
L_088b9974:;
    ctx.r[2] = ctx.r[3] & 0x0002u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[3] & 0x0001u; if (_take) { goto L_088b9d6c; } }
L_088b9980:;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088b99a0; } }
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x088b9990u; sub_088b966c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(36));
    ctx.r[2] = (ctx.r[2] & ~0x1u) | ((0u & 0x1u) << 0);
    { g_mem->write32(ctx.r[19] + uint32_t(36), ctx.r[2]); goto L_088b9d6c; }
L_088b99a0:;
    { ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(12)); ctx.r[31] = 0x088b99a8u; sub_088c9a4c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(160)); if (_take) { goto L_088b9d70; } }
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(12));
    ctx.r[4] = ctx.r[29] + uint32_t(48);
    { ctx.r[5] = ctx.r[5] + uint32_t(80); ctx.r[31] = 0x088b99c0u; sub_08919904(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(28)); ctx.r[31] = 0x088b99c8u; sub_08b575e0(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x088b99d4u; sub_088b95cc(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(28)); ctx.r[31] = 0x088b99dcu; sub_08b5b5a0(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[29] + uint32_t(64); ctx.r[31] = 0x088b99e8u; sub_088b9544(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(128));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(9544));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[3] = ctx.r[3] + uint32_t(128); if (_take) { goto L_088b9ad4; } }
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(36)); goto L_088b9ad8; }
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(36)); goto L_088b9ad8; }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(36)); goto L_088b9ad8; }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(68));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(36)); goto L_088b9ad8; }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(72));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(36)); goto L_088b9ad8; }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(76));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(60));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(36)); goto L_088b9d58; }
L_088b9ad4:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(36));
L_088b9ad8:;
    ctx.r[2] = ctx.r[2] | 0x0010u;
    g_mem->write32(ctx.r[19] + uint32_t(36), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9528));
    { g_mem->writef32(ctx.r[19] + uint32_t(40), ctx.f[0]); goto L_088b9b30; }
L_088b9af0:;
    ctx.f[1] = u32_to_f32(0u);
    ctx.f[0] = ctx.f[0] - ctx.f[20];
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[19] + uint32_t(40), ctx.f[0]); if (_take) { goto L_088b9b30; } }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(28));
    ctx.r[16] = 0x08c90000u;
    { ctx.r[5] = ctx.r[16] + uint32_t(-3184); ctx.r[31] = 0x088b9b18u; sub_08b55f50(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(28));
    { ctx.r[5] = ctx.r[16] + uint32_t(-3184); ctx.r[31] = 0x088b9b24u; sub_08b6030c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(36));
    ctx.r[2] = (ctx.r[2] & ~0x10u) | ((0u & 0x1u) << 4);
    g_mem->write32(ctx.r[19] + uint32_t(36), ctx.r[2]);
L_088b9b30:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(36));
    ctx.r[2] = ctx.r[2] & 0x0010u;
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(28)); goto L_088b9c20; }
    ctx.r[16] = ctx.r[29] + uint32_t(32);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088b9b4cu; sub_08b5a758(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(12));
    ctx.r[17] = ctx.r[29] + uint32_t(16);
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(128); ctx.r[31] = 0x088b9b60u; sub_088b8d90(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[29] + uint32_t(48); ctx.r[31] = 0x088b9b6cu; sub_088b95e8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.r[3] = ctx.r[2] + uint32_t(128);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(128));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    ctx.f[2] = ctx.f[2] - ctx.f[3];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[0] = ctx.f[0] - ctx.f[4];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9548));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_088b9be4; } }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(28));
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x088b9bd0u; sub_089a84d0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(28));
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088b9bdcu; sub_089a849c(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(28)); goto L_088b9c20; }
L_088b9be4:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9552));
    ctx.fcr31 = (ctx.f[0] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_088b9c04; } }
    ctx.r[2] = 0x08c00000u;
    { ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(9556)); goto L_088b9c0c; }
L_088b9c04:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9528));
    ctx.f[12] = ctx.f[0] / ctx.f[20];
L_088b9c0c:;
    ctx.r[6] = g_mem->read32(ctx.r[19] + uint32_t(28));
    ctx.r[4] = ctx.r[29] + uint32_t(16);
    { ctx.r[5] = ctx.r[29] + uint32_t(32); ctx.r[31] = 0x088b9c1cu; sub_089607d8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(28));
L_088b9c20:;
    ctx.r[17] = ctx.r[29] + uint32_t(16);
    { ctx.r[16] = ctx.r[29] + uint32_t(32); ctx.r[31] = 0x088b9c2cu; sub_08b575e0(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088b9c38u; sub_088b95cc(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(28));
    { ctx.r[18] = ctx.r[29] + uint32_t(80); ctx.r[31] = 0x088b9c44u; sub_08b5b5a0(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088b9c50u; sub_088b9544(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x088b9c60u; sub_0891a8bc(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(12));
    ctx.f[9] = g_mem->readf32(ctx.r[29] + uint32_t(104));
    ctx.f[10] = g_mem->readf32(ctx.r[29] + uint32_t(120));
    ctx.r[2] = ctx.r[4] + uint32_t(80);
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(80));
    ctx.f[8] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.r[5] = ctx.r[4] + uint32_t(112);
    ctx.r[3] = ctx.r[4] + uint32_t(96);
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(96));
    ctx.f[7] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[4] + uint32_t(112));
    ctx.f[6] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[8] = ctx.f[8] * ctx.f[8];
    ctx.f[3] = ctx.f[3] * ctx.f[3];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[7] = ctx.f[7] * ctx.f[7];
    ctx.f[6] = ctx.f[6] * ctx.f[6];
    ctx.f[4] = ctx.f[4] * ctx.f[4];
    ctx.f[5] = ctx.f[5] * ctx.f[5];
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[3] = ctx.f[3] + ctx.f[8];
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[4] = ctx.f[4] + ctx.f[7];
    ctx.f[5] = ctx.f[5] + ctx.f[6];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    ctx.f[8] = g_mem->readf32(ctx.r[29] + uint32_t(88));
    ctx.f[4] = ctx.f[4] + ctx.f[1];
    ctx.f[5] = ctx.f[5] + ctx.f[2];
    ctx.f[3] = std::sqrt(ctx.f[3]);
    ctx.f[7] = g_mem->readf32(ctx.r[29] + uint32_t(80));
    ctx.f[4] = std::sqrt(ctx.f[4]);
    ctx.f[5] = std::sqrt(ctx.f[5]);
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(84));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(100));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(112));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(116));
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.f[8] = ctx.f[8] * ctx.f[3];
    ctx.f[7] = ctx.f[7] * ctx.f[3];
    ctx.f[6] = ctx.f[6] * ctx.f[3];
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(96));
    ctx.f[9] = ctx.f[9] * ctx.f[4];
    ctx.f[10] = ctx.f[10] * ctx.f[5];
    ctx.f[3] = ctx.f[3] * ctx.f[4];
    ctx.f[1] = ctx.f[1] * ctx.f[4];
    ctx.f[2] = ctx.f[2] * ctx.f[5];
    ctx.f[0] = ctx.f[0] * ctx.f[5];
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[6]);
    g_mem->writef32(ctx.r[29] + uint32_t(88), ctx.f[8]);
    g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(100), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(104), ctx.f[9]);
    g_mem->writef32(ctx.r[29] + uint32_t(112), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(116), ctx.f[0]);
    { g_mem->writef32(ctx.r[29] + uint32_t(120), ctx.f[10]); ctx.r[31] = 0x088b9d50u; sub_08b5659c(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(160)); goto L_088b9d70; }
L_088b9d58:;
    ctx.r[2] = ctx.r[2] & 0x0010u;
    if (ctx.r[2] != 0u) { ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(40)); goto L_088b9af0; }
    { ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(28)); goto L_088b9c20; }
L_088b9d6c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(160));
L_088b9d70:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(156));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(152));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(148));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(144));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(176));
    { ctx.r[29] = ctx.r[29] + uint32_t(192); return; }
}

void sub_088b9d8c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088b9dbc; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0)); goto L_088b9df4; }
L_088b9dbc:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088b9dd8; } }
    { /* nop */ ctx.r[31] = 0x088b9dd0u; sub_088b938c(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(36)); goto L_088b9de4; }
L_088b9dd8:;
    { /* nop */ ctx.r[31] = 0x088b9de0u; sub_088b9428(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(36));
L_088b9de4:;
    ctx.r[17] = ctx.r[17] + uint32_t(4);
    ctx.r[2] = ctx.r[2] | 0x0001u;
    { g_mem->write32(ctx.r[16] + uint32_t(36), ctx.r[2]); goto L_088b9e00; }
L_088b9df4:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(72));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088b9e00u; g_hle->dispatchCall(ctx, _tgt); }
L_088b9e00:;
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088b9e18(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36)); goto L_088b9e38; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088b9e44; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36));
L_088b9e38:;
    ctx.r[2] = ctx.r[2] & 0x0004u;
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[5] + uint32_t(4);
L_088b9e44:;
    { ctx.r[2] = ctx.r[5] + 0u; return; }
}

void sub_088b9e4c(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_088b9e68; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088b9e6c; } }
L_088b9e68:;
    ctx.r[4] = 0u + uint32_t(4);
L_088b9e6c:;
    { ctx.r[2] = ctx.r[4] + 0u; return; }
}

void sub_088b9e74(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(12), 0u); return; }
}

void sub_088b9e94(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088b9eb0u; sub_08b602dc(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-11648);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + uint32_t(24);
    g_mem->write32(ctx.r[16] + uint32_t(80), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(84), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(88), 0u);
    { bool _take = (ctx.r[17] == 0u); g_mem->write32(ctx.r[16] + uint32_t(92), 0u); if (_take) { goto L_088b9f84; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(48); if (_take) { goto L_088b9f44; } }
L_088b9eec:;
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
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088b9eec; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]); goto L_088b9fa0; }
L_088b9f44:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088b9f44; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]); goto L_088b9fa0; }
L_088b9f84:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(56);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
L_088b9fa0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088b9fb4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088b9fd0u; sub_08b602dc(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-11648);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + uint32_t(24);
    g_mem->write32(ctx.r[16] + uint32_t(80), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(84), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(88), 0u);
    { bool _take = (ctx.r[17] == 0u); g_mem->write32(ctx.r[16] + uint32_t(92), 0u); if (_take) { goto L_088ba0a4; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(48); if (_take) { goto L_088ba064; } }
L_088ba00c:;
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
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088ba00c; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]); goto L_088ba0c0; }
L_088ba064:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088ba064; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]); goto L_088ba0c0; }
L_088ba0a4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(56);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
L_088ba0c0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088ba0d4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(52));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088ba104; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x088ba0f8u; sub_088c9b34(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088ba100u; sub_089146bc(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
L_088ba104:;
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088ba110u; sub_089040c0(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(88), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088ba124(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(92));
    ctx.r[2] = ctx.r[2] | 0x0004u;
    { g_mem->write32(ctx.r[4] + uint32_t(92), ctx.r[2]); return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(92));
    ctx.r[2] = (ctx.r[2] & ~0x4u) | ((0u & 0x1u) << 2);
    { g_mem->write32(ctx.r[4] + uint32_t(92), ctx.r[2]); return; }
}

void sub_088ba144(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(92));
    ctx.r[2] = ctx.r[2] & 0x0040u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088ba18c; } }
    { /* nop */ ctx.r[31] = 0x088ba168u; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(84));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088ba174u; sub_089ba904(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(92));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(84));
    ctx.r[2] = (ctx.r[2] & ~0x40u) | ((0u & 0x1u) << 6);
    { g_mem->write32(ctx.r[16] + uint32_t(92), ctx.r[2]); ctx.r[31] = 0x088ba188u; sub_08a62084(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(84), 0u);
L_088ba18c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088ba19c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-11648);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088ba1c4u; sub_088c9f1c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088ba1ccu; sub_088ba144(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(92));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(80));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(88));
    { ctx.r[6] = ctx.r[6] & 0x0002u; ctx.r[31] = 0x088ba1e0u; sub_088caac4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(80), 0u);
    { g_mem->write32(ctx.r[16] + uint32_t(88), 0u); ctx.r[31] = 0x088ba1f0u; sub_08b60288(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_088ba204(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-11648);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088ba22cu; sub_088c9f1c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088ba234u; sub_088ba144(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(92));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(80));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(88));
    { ctx.r[6] = ctx.r[6] & 0x0002u; ctx.r[31] = 0x088ba248u; sub_088caac4(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(80), 0u);
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(88), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b60288(ctx); return; }
}

void sub_088ba264(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-11648);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088ba28cu; sub_088c9f1c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088ba294u; sub_088ba144(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(92));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(80));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(88));
    { ctx.r[6] = ctx.r[6] & 0x0002u; ctx.r[31] = 0x088ba2a8u; sub_088caac4(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(80), 0u);
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(88), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b60288(ctx); return; }
}

void sub_088ba2c4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(92));
    ctx.r[2] = ctx.r[3] & 0x0001u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088ba2f8; } }
    if (ctx.r[5] == 0u) { ctx.r[3] = (ctx.r[3] & ~0x1u) | ((0u & 0x1u) << 0); goto L_088ba308; }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); goto L_088ba3b0; }
L_088ba2f8:;
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = ctx.r[3] | 0x0001u; if (_take) { goto L_088ba3ac; } }
    { g_mem->write32(ctx.r[4] + uint32_t(92), ctx.r[2]); goto L_088ba30c; }
L_088ba308:;
    g_mem->write32(ctx.r[4] + uint32_t(92), ctx.r[3]);
L_088ba30c:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    { ctx.r[5] = (ctx.r[17] < uint32_t(1)) ? 1u : 0u; ctx.r[31] = 0x088ba318u; sub_088c9f1c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(80));
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = 0u + uint32_t(6); if (_take) { goto L_088ba3ac; } }
    ctx.r[5] = 0u + uint32_t(1);
    if (ctx.r[17] == 0) { ctx.r[5] = ctx.r[2]; }
    ctx.r[6] = 0u + uint32_t(1);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088ba338u; sub_089a823c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(92));
    ctx.r[2] = ctx.r[3] & 0x0002u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(92)); goto L_088ba3a4; }
    ctx.r[2] = ctx.r[3] & 0x0001u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(92)); goto L_088ba3a4; }
    ctx.r[2] = ctx.r[3] & 0x0040u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088ba380; } }
    { /* nop */ ctx.r[31] = 0x088ba368u; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(84));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088ba374u; sub_089ba904(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(92));
    ctx.r[2] = (ctx.r[2] & ~0x40u) | ((0u & 0x1u) << 6);
    g_mem->write32(ctx.r[16] + uint32_t(92), ctx.r[2]);
L_088ba380:;
    { /* nop */ ctx.r[31] = 0x088ba388u; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(80));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088ba394u; sub_089bad14(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(92));
    ctx.r[2] = (ctx.r[2] & ~0x2u) | ((0u & 0x1u) << 1);
    g_mem->write32(ctx.r[16] + uint32_t(92), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(92));
L_088ba3a4:;
    ctx.r[2] = ctx.r[2] | 0x0008u;
    g_mem->write32(ctx.r[16] + uint32_t(92), ctx.r[2]);
L_088ba3ac:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_088ba3b0:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088ba3c0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088ba3d8u; sub_088ba2c4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(80));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088ba3f4; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089a5ee0(ctx); return; }
L_088ba3f4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088ba404(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(84));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088ba43c; } }
    { g_mem->write32(ctx.r[4] + uint32_t(84), ctx.r[5]); ctx.r[31] = 0x088ba424u; sub_088a6354(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(84)); ctx.r[31] = 0x088ba430u; sub_089ba950(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(92));
    ctx.r[2] = ctx.r[2] | 0x0040u;
    g_mem->write32(ctx.r[16] + uint32_t(92), ctx.r[2]);
L_088ba43c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088ba44c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088ba460u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-11552);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088ba480(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088ba494u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-11552);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088ba4b4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x0b6c0000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088ba4d0u; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] | 0x8f2bu; ctx.r[31] = 0x088ba4dcu; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] | 0x8f2bu;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-10876);
    ctx.r[5] = 0u + uint32_t(56);
    ctx.r[7] = 0u + uint32_t(14);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_088ba504(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(96);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088ba530u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x088ba548u; sub_088b9fb4(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088ba568(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088ba570(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_088ba590; } }
    ctx.r[4] = 0x08c90000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-31588); if (_take) { goto L_088ba5ac; } }
    { /* nop */ sub_088ba44c(ctx); return; }
L_088ba590:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c90000u; if (_take) { goto L_088ba5ac; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-31588); if (_take) { goto L_088ba5ac; } }
    { /* nop */ sub_08b60368(ctx); return; }
L_088ba5ac:;
    { /* nop */ return; }
}

void sub_088ba5b4(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_088ba570(ctx); return; }
}

void sub_088ba5c0(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_088ba570(ctx); return; }
}

void sub_088ba5cc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088ba5f0u; sub_08b5b594(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(1);
    ctx.f[0] = -ctx.f[0];
    { g_mem->writef32(ctx.r[17] + uint32_t(0), ctx.f[0]); ctx.r[31] = 0x088ba608u; sub_08b5b594(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(2);
    ctx.f[0] = -ctx.f[0];
    { g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[0]); ctx.r[31] = 0x088ba620u; sub_08b5b594(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(3);
    ctx.f[0] = -ctx.f[0];
    { g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[0]); ctx.r[31] = 0x088ba638u; sub_08b5b594(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    g_mem->writef32(ctx.r[17] + uint32_t(12), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088ba654(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    { g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]); return; }
}

void sub_088ba670(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36));
    ctx.r[3] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[6] = ctx.r[5] + 0u; if (_take) { goto L_088ba68c; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(92));
    { ctx.r[2] = ctx.r[2] | 0x0004u; goto L_088ba6a0; }
L_088ba68c:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(40));
    if (ctx.r[5] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(44)); goto L_088ba6a8; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(92));
    ctx.r[2] = (ctx.r[2] & ~0x4u) | ((0u & 0x1u) << 2);
L_088ba6a0:;
    g_mem->write32(ctx.r[3] + uint32_t(92), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(44));
L_088ba6a8:;
    { bool _take = (ctx.r[6] != ctx.r[2]); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_088ba6b8; } }
    { /* nop */ sub_088ba3c0(ctx); return; }
L_088ba6b8:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(48));
    { bool _take = (ctx.r[6] != ctx.r[2]); ctx.r[5] = 0u + 0u; if (_take) { goto L_088ba6cc; } }
    { /* nop */ sub_088ba2c4(ctx); return; }
L_088ba6cc:;
    { /* nop */ return; }
}

void sub_088ba6d4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(92)); if (_take) { goto L_088ba700; } }
    ctx.r[2] = ctx.r[3] | 0x0004u;
    { g_mem->write32(ctx.r[4] + uint32_t(92), ctx.r[2]); goto L_088ba708; }
L_088ba700:;
    ctx.r[3] = (ctx.r[3] & ~0x4u) | ((0u & 0x1u) << 2);
    g_mem->write32(ctx.r[4] + uint32_t(92), ctx.r[3]);
L_088ba708:;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(28));
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[17] = 0x08c90000u; ctx.r[31] = 0x088ba718u; sub_088ba2c4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(80));
    ctx.r[5] = ctx.r[17] + uint32_t(-3184);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088ba73c; } }
    { /* nop */ ctx.r[31] = 0x088ba730u; sub_08b55f50(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(80));
    { ctx.r[5] = ctx.r[17] + uint32_t(-3184); ctx.r[31] = 0x088ba73cu; sub_08b6030c(ctx); }
L_088ba73c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(92));
    ctx.r[3] = ctx.r[2] & 0x0040u;
    ctx.r[2] = ctx.r[2] & 0x0002u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(92)); goto L_088ba79c; }
    { bool _take = (ctx.r[3] == 0u); /* nop */ if (_take) { goto L_088ba778; } }
    { /* nop */ ctx.r[31] = 0x088ba760u; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(84));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088ba76cu; sub_089ba904(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(92));
    ctx.r[2] = (ctx.r[2] & ~0x40u) | ((0u & 0x1u) << 6);
    g_mem->write32(ctx.r[16] + uint32_t(92), ctx.r[2]);
L_088ba778:;
    { /* nop */ ctx.r[31] = 0x088ba780u; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(80));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088ba78cu; sub_089bad14(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(92));
    ctx.r[2] = (ctx.r[2] & ~0x2u) | ((0u & 0x1u) << 1);
    g_mem->write32(ctx.r[16] + uint32_t(92), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(92));
L_088ba79c:;
    ctx.r[2] = ctx.r[2] | 0x0008u;
    g_mem->write32(ctx.r[16] + uint32_t(92), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088ba7b8(PspCpuContext& ctx) {
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[1] = ctx.f[3] * ctx.f[3];
    ctx.f[0] = ctx.f[4] * ctx.f[4];
    ctx.f[6] = ctx.f[5] * ctx.f[5];
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = ctx.f[2] * ctx.f[2];
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.f[1] = ctx.f[1] + ctx.f[6];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9560));
    ctx.f[1] = std::sqrt(ctx.f[1]);
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[4] = ctx.f[4] * ctx.f[0];
    ctx.f[5] = ctx.f[5] * ctx.f[0];
    ctx.f[15] = ctx.f[2];
    ctx.f[12] = -ctx.f[3];
    ctx.f[13] = -ctx.f[4];
    ctx.f[14] = -ctx.f[5];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[5]);
    { g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[2]); ctx.r[31] = 0x088ba830u; sub_08b5a868(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088ba83c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(80));
    { bool _take = (ctx.r[4] == 0u); ctx.r[17] = ctx.r[5] + 0u; if (_take) { goto L_088ba8e8; } }
    ctx.r[16] = 0x08c90000u;
    { ctx.r[5] = ctx.r[16] + uint32_t(-3184); ctx.r[31] = 0x088ba874u; sub_08b55f50(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(80));
    { ctx.r[5] = ctx.r[16] + uint32_t(-3184); ctx.r[31] = 0x088ba880u; sub_08b6030c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(80));
    if (ctx.r[2] == 0u) { ctx.r[5] = (0u < ctx.r[17]) ? 1u : 0u; goto L_088ba948; }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(92));
    ctx.r[2] = ctx.r[3] & 0x0002u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(80)); goto L_088ba8ec; }
    ctx.r[2] = ctx.r[3] & 0x0040u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088ba8c8; } }
    { /* nop */ ctx.r[31] = 0x088ba8b0u; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(84));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088ba8bcu; sub_089ba904(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(92));
    ctx.r[2] = (ctx.r[2] & ~0x40u) | ((0u & 0x1u) << 6);
    g_mem->write32(ctx.r[18] + uint32_t(92), ctx.r[2]);
L_088ba8c8:;
    { /* nop */ ctx.r[31] = 0x088ba8d0u; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(80));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088ba8dcu; sub_089bad14(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(92));
    ctx.r[2] = (ctx.r[2] & ~0x2u) | ((0u & 0x1u) << 1);
    g_mem->write32(ctx.r[18] + uint32_t(92), ctx.r[2]);
L_088ba8e8:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(80));
L_088ba8ec:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = (0u < ctx.r[17]) ? 1u : 0u; if (_take) { goto L_088ba948; } }
    if (ctx.r[5] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(92)); goto L_088ba94c; }
    ctx.r[16] = ctx.r[29] + uint32_t(16);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088ba908u; sub_08b5a758(ctx); }
    ctx.r[17] = ctx.r[29] + uint32_t(32);
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[19] + uint32_t(48); ctx.r[31] = 0x088ba918u; sub_088b9e74(ctx); }
    ctx.r[5] = ctx.r[19] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088ba924u; sub_08919904(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x088ba930u; sub_088ba7b8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(80));
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x088ba940u; sub_089a8468(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(64)); goto L_088ba970; }
L_088ba948:;
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(92));
L_088ba94c:;
    ctx.r[2] = ctx.r[3] | 0x0008u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[18] + uint32_t(92), ctx.r[2]); if (_take) { goto L_088ba96c; } }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[2] = ctx.r[3] | 0x0028u;
    g_mem->write32(ctx.r[18] + uint32_t(92), ctx.r[2]);
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x088ba96cu; sub_08b5659c(ctx); }
L_088ba96c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(64));
L_088ba970:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(60));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_088ba988(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[18]);
    ctx.r[18] = ctx.r[29] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    ctx.r[17] = ctx.r[29] + uint32_t(32);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(80); ctx.r[31] = 0x088ba9b8u; sub_08919904(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088ba9c0u; sub_08b5a758(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(128); ctx.r[31] = 0x088ba9d0u; sub_088b9e74(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x088ba9dcu; sub_088ba7b8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(80));
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x088ba9ecu; sub_089a8468(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(60));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_088baa04(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-176);
    g_mem->write32(ctx.r[29] + uint32_t(152), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(160), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(156), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(148), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(144), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(92));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    { bool _take = (ctx.r[2] != 0u); ctx.f[20] = ctx.f[12]; if (_take) { goto L_088baa38; } }
    { /* nop */ ctx.r[31] = 0x088baa38u; sub_08b58178(ctx); }
L_088baa38:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(80));
    if (ctx.r[2] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(92)); goto L_088babe4; }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(88));
    { bool _take = (ctx.r[3] == 0u); /* nop */ if (_take) { goto L_088babd8; } }
    ctx.r[16] = g_mem->read32(ctx.r[3] + uint32_t(36));
    { bool _take = (ctx.r[16] == 0u); ctx.r[2] = ctx.r[3] + uint32_t(52); if (_take) { goto L_088babd4; } }
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(60));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(52));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(56));
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[2]); ctx.r[31] = 0x088baa8cu; sub_088a6ff0(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[9] = g_mem->read32(ctx.r[18] + uint32_t(88));
    ctx.f[12] = g_mem->readf32(ctx.r[18] + uint32_t(60));
    ctx.f[13] = g_mem->readf32(ctx.r[18] + uint32_t(64));
    ctx.f[14] = g_mem->readf32(ctx.r[18] + uint32_t(68));
    ctx.f[15] = g_mem->readf32(ctx.r[18] + uint32_t(72));
    ctx.f[16] = g_mem->readf32(ctx.r[18] + uint32_t(76));
    ctx.r[9] = ctx.r[9] + uint32_t(40);
    ctx.r[7] = 0u + uint32_t(4);
    ctx.r[8] = ctx.r[29] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(80); ctx.r[31] = 0x088baac4u; sub_088a68f0(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(12));
    g_mem->write32(ctx.r[18] + uint32_t(80), ctx.r[2]);
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(8)); ctx.r[31] = 0x088baad8u; sub_088a6f24(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(80));
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x088baae4u; sub_088a6e54(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(80));
    ctx.r[5] = 0xcf600000u;
    { ctx.r[5] = ctx.r[5] | 0xe67cu; ctx.r[31] = 0x088baaf8u; sub_088a6f8c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(92));
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[2] = (ctx.r[2] & ~0x20u) | ((0u & 0x1u) << 5);
    { g_mem->write32(ctx.r[18] + uint32_t(92), ctx.r[2]); ctx.r[31] = 0x088bab0cu; sub_088c12d0(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(80)); ctx.r[31] = 0x088bab18u; sub_088a6d84(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(92));
    ctx.r[2] = ctx.r[3] & 0x0004u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088baba8; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(84));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[3] & 0x0040u; if (_take) { goto L_088bab5c; } }
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(92)); goto L_088bab60; }
    { /* nop */ ctx.r[31] = 0x088bab44u; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(84));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088bab50u; sub_089ba950(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(92));
    ctx.r[2] = ctx.r[2] | 0x0040u;
    g_mem->write32(ctx.r[18] + uint32_t(92), ctx.r[2]);
L_088bab5c:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(92));
L_088bab60:;
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(32));
    ctx.r[2] = ctx.r[2] | 0x0002u;
    ctx.r[2] = (ctx.r[2] & ~0x8u) | ((0u & 0x1u) << 3);
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[18] + uint32_t(92), ctx.r[2]); if (_take) { goto L_088bab8c; } }
    { /* nop */ ctx.r[31] = 0x088bab7cu; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(80));
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[6] = 0u + 0u; goto L_088baba0; }
L_088bab8c:;
    { /* nop */ ctx.r[31] = 0x088bab94u; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(80));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(1);
L_088baba0:;
    { /* nop */ ctx.r[31] = 0x088baba8u; sub_089bb4f0(ctx); }
L_088baba8:;
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(12)); ctx.r[31] = 0x088babb0u; sub_088c9a90(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(92));
    ctx.r[2] = ctx.r[2] & 0x0001u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(80)); goto L_088babd8; }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(80));
    ctx.r[5] = 0u + uint32_t(6);
    ctx.r[6] = 0u + uint32_t(1);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088babd4u; sub_089a823c(ctx); }
L_088babd4:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(80));
L_088babd8:;
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(92)); goto L_088bad08; }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(92));
L_088babe4:;
    ctx.r[2] = ctx.r[3] & 0x0002u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[3] & 0x0004u; if (_take) { goto L_088bac44; } }
    { bool _take = (ctx.r[5] != 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_088bad14; } }
    ctx.r[2] = ctx.r[3] & 0x0040u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088bac24; } }
    { /* nop */ ctx.r[31] = 0x088bac0cu; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(84));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088bac18u; sub_089ba904(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(92));
    ctx.r[2] = (ctx.r[2] & ~0x40u) | ((0u & 0x1u) << 6);
    g_mem->write32(ctx.r[18] + uint32_t(92), ctx.r[2]);
L_088bac24:;
    { /* nop */ ctx.r[31] = 0x088bac2cu; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(80));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088bac38u; sub_089bad14(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(92));
    { ctx.r[2] = (ctx.r[2] & ~0x2u) | ((0u & 0x1u) << 1); goto L_088bad00; }
L_088bac44:;
    if (ctx.r[5] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(92)); goto L_088bad08; }
    ctx.r[2] = ctx.r[3] & 0x0008u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(84)); goto L_088bac70; }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x088bac60u; sub_088ba988(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(92));
    ctx.r[2] = (ctx.r[2] & ~0x8u) | ((0u & 0x1u) << 3);
    g_mem->write32(ctx.r[18] + uint32_t(92), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(84));
L_088bac70:;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(32)); goto L_088bacac; }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(92));
    ctx.r[2] = ctx.r[2] & 0x0040u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(32)); goto L_088bacac; }
    { /* nop */ ctx.r[31] = 0x088bac90u; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(84));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088bac9cu; sub_089ba950(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(92));
    ctx.r[2] = ctx.r[2] | 0x0040u;
    g_mem->write32(ctx.r[18] + uint32_t(92), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(32));
L_088bacac:;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088bacdc; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(92));
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_088bacdc; } }
    { /* nop */ ctx.r[31] = 0x088bacccu; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(80));
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[6] = 0u + 0u; goto L_088bacf0; }
L_088bacdc:;
    { /* nop */ ctx.r[31] = 0x088bace4u; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(80));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(1);
L_088bacf0:;
    { /* nop */ ctx.r[31] = 0x088bacf8u; sub_089bb4f0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(92));
    ctx.r[2] = ctx.r[2] | 0x0002u;
L_088bad00:;
    g_mem->write32(ctx.r[18] + uint32_t(92), ctx.r[2]);
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(92));
L_088bad08:;
    ctx.r[2] = ctx.r[4] & 0x0002u;
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(80)); goto L_088baec8; }
L_088bad14:;
    ctx.r[2] = ctx.r[4] & 0x0001u;
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(80)); goto L_088baec8; }
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[4] = ctx.r[29] + uint32_t(48);
    { ctx.r[5] = ctx.r[5] + uint32_t(80); ctx.r[31] = 0x088bad30u; sub_08919904(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(80)); ctx.r[31] = 0x088bad38u; sub_08b575e0(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x088bad44u; sub_088ba654(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(80)); ctx.r[31] = 0x088bad4cu; sub_08b5b5a0(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[29] + uint32_t(64); ctx.r[31] = 0x088bad58u; sub_088ba5cc(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(128));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(9564));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[3] = ctx.r[3] + uint32_t(128); if (_take) { goto L_088bae34; } }
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[16] = ctx.r[29] + uint32_t(16); if (_take) { goto L_088bae38; } }
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(64)); if (_take) { goto L_088bae38; } }
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(68)); if (_take) { goto L_088bae38; } }
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(72)); if (_take) { goto L_088bae38; } }
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(76)); if (_take) { goto L_088bae38; } }
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(60));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(92)); goto L_088baf34; }
L_088bae34:;
    ctx.r[16] = ctx.r[29] + uint32_t(16);
L_088bae38:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088bae40u; sub_08b5a758(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[4] = ctx.r[29] + uint32_t(32);
    { ctx.r[5] = ctx.r[5] + uint32_t(128); ctx.r[31] = 0x088bae50u; sub_088b9e74(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[29] + uint32_t(48); ctx.r[31] = 0x088bae5cu; sub_088ba7b8(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9568));
    ctx.fcr31 = (ctx.f[0] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[2] = 0x08c00000u; goto L_088bae80; }
    ctx.r[2] = 0x08c00000u;
    { ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(9572)); goto L_088bae88; }
L_088bae80:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9576));
    ctx.f[12] = ctx.f[0] / ctx.f[20];
L_088bae88:;
    ctx.r[6] = g_mem->read32(ctx.r[18] + uint32_t(80));
    ctx.r[4] = ctx.r[29] + uint32_t(32);
    { ctx.r[5] = ctx.r[29] + uint32_t(16); ctx.r[31] = 0x088bae98u; sub_089607d8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(92));
    { ctx.r[2] = ctx.r[2] | 0x0010u; goto L_088baec0; }
L_088baea4:;
    { ctx.r[5] = ctx.r[16] + uint32_t(-3184); ctx.r[31] = 0x088baeacu; sub_08b55f50(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(80));
    { ctx.r[5] = ctx.r[16] + uint32_t(-3184); ctx.r[31] = 0x088baeb8u; sub_08b6030c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(92));
    ctx.r[2] = (ctx.r[2] & ~0x10u) | ((0u & 0x1u) << 4);
L_088baec0:;
    g_mem->write32(ctx.r[18] + uint32_t(92), ctx.r[2]);
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(80));
L_088baec8:;
    { bool _take = (ctx.r[4] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(156)); if (_take) { goto L_088baf48; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(92));
    ctx.r[2] = ctx.r[2] & 0x0001u;
    if (ctx.r[2] == 0u) { ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(152)); goto L_088baf4c; }
    { /* nop */ ctx.r[31] = 0x088baee8u; sub_08b575e0(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x088baef4u; sub_088ba654(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(80));
    ctx.r[16] = ctx.r[29] + uint32_t(16);
    { ctx.r[17] = ctx.r[29] + uint32_t(80); ctx.r[31] = 0x088baf04u; sub_08b5b5a0(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088baf10u; sub_088ba5cc(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x088baf20u; sub_0891a8bc(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(12));
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x088baf2cu; sub_08b5659c(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(156)); goto L_088baf48; }
L_088baf34:;
    ctx.r[2] = ctx.r[2] & 0x0010u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(80)); if (_take) { goto L_088baec8; } }
    { ctx.r[16] = 0x08c90000u; goto L_088baea4; }
L_088baf48:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(152));
L_088baf4c:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(148));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(144));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(160));
    { ctx.r[29] = ctx.r[29] + uint32_t(176); return; }
}

void sub_088baf60(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088baf8cu; g_hle->dispatchCall(ctx, _tgt); }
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
    ctx.r[7] = ctx.r[7] + uint32_t(-10876);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(14);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_088bafc8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(92));
    ctx.r[2] = (ctx.r[2] >> 2) & 0x1u;
    g_mem->write8(ctx.r[5] + uint32_t(28), uint8_t(ctx.r[2]));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(92));
    ctx.r[2] = ctx.r[2] & 0x0001u;
    g_mem->write8(ctx.r[5] + uint32_t(29), uint8_t(ctx.r[2]));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(80));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[5] + 0u; if (_take) { goto L_088bb054; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(92));
    ctx.r[3] = ctx.r[2] & 0x0008u;
    ctx.r[2] = ctx.r[2] & 0x0001u;
    if (ctx.r[2] == 0u) { g_mem->write8(ctx.r[16] + uint32_t(30), uint8_t(0u)); goto L_088bb058; }
    if (ctx.r[3] != 0u) { g_mem->write8(ctx.r[16] + uint32_t(30), uint8_t(0u)); goto L_088bb058; }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[5] + uint32_t(30), uint8_t(ctx.r[2]));
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(80)); ctx.r[31] = 0x088bb02cu; sub_08b575e0(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[16] + uint32_t(16); ctx.r[31] = 0x088bb038u; sub_088ba654(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(80)); ctx.r[31] = 0x088bb040u; sub_08b5b5a0(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088bb04cu; sub_088ba5cc(ctx); }
    { ctx.r[2] = ctx.r[16] + uint32_t(32); goto L_088bb05c; }
L_088bb054:;
    g_mem->write8(ctx.r[16] + uint32_t(30), uint8_t(0u));
L_088bb058:;
    ctx.r[2] = ctx.r[16] + uint32_t(32);
L_088bb05c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088bb070(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[31]);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[5] + uint32_t(28)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(92)); if (_take) { goto L_088bb0a0; } }
    ctx.r[2] = ctx.r[3] | 0x0004u;
    { g_mem->write32(ctx.r[4] + uint32_t(92), ctx.r[2]); goto L_088bb0a8; }
L_088bb0a0:;
    ctx.r[3] = (ctx.r[3] & ~0x4u) | ((0u & 0x1u) << 2);
    g_mem->write32(ctx.r[4] + uint32_t(92), ctx.r[3]);
L_088bb0a8:;
    ctx.r[5] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(29)))));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088bb0b4u; sub_088ba2c4(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[6] = ctx.r[17] + uint32_t(16);
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x088bb0c4u; sub_0891a8bc(ctx); }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(30)))));
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[29] + 0u; if (_take) { goto L_088bb0e4; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(92));
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_088bb0e8; } }
L_088bb0e4:;
    ctx.r[5] = 0u + 0u;
L_088bb0e8:;
    { /* nop */ ctx.r[31] = 0x088bb0f0u; sub_088ba83c(ctx); }
    ctx.r[2] = ctx.r[17] + uint32_t(32);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_088bb108(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(32); return; }
}

void sub_088bb110(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(12), 0u); return; }
}

void sub_088bb130(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088bb14cu; sub_08b602dc(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-11424);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + uint32_t(24);
    g_mem->write32(ctx.r[16] + uint32_t(80), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(84), 0u);
    { bool _take = (ctx.r[17] == 0u); g_mem->write32(ctx.r[16] + uint32_t(88), 0u); if (_take) { goto L_088bb21c; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(48); if (_take) { goto L_088bb1dc; } }
L_088bb184:;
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
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088bb184; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]); goto L_088bb238; }
L_088bb1dc:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088bb1dc; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]); goto L_088bb238; }
L_088bb21c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(56);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
L_088bb238:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088bb24c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088bb268u; sub_08b602dc(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-11424);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + uint32_t(24);
    g_mem->write32(ctx.r[16] + uint32_t(80), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(84), 0u);
    { bool _take = (ctx.r[17] == 0u); g_mem->write32(ctx.r[16] + uint32_t(88), 0u); if (_take) { goto L_088bb338; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(48); if (_take) { goto L_088bb2f8; } }
L_088bb2a0:;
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
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088bb2a0; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]); goto L_088bb354; }
L_088bb2f8:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088bb2f8; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]); goto L_088bb354; }
L_088bb338:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(56);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
L_088bb354:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088bb368(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088bb370(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(88));
    ctx.r[2] = ctx.r[2] | 0x0004u;
    { g_mem->write32(ctx.r[4] + uint32_t(88), ctx.r[2]); return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(88));
    ctx.r[2] = (ctx.r[2] & ~0x4u) | ((0u & 0x1u) << 2);
    { g_mem->write32(ctx.r[4] + uint32_t(88), ctx.r[2]); return; }
}

void sub_088bb390(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(88));
    ctx.r[2] = ctx.r[2] & 0x0040u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088bb3d8; } }
    { /* nop */ ctx.r[31] = 0x088bb3b4u; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(84));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088bb3c0u; sub_089ba904(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(88));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(84));
    ctx.r[2] = (ctx.r[2] & ~0x40u) | ((0u & 0x1u) << 6);
    { g_mem->write32(ctx.r[16] + uint32_t(88), ctx.r[2]); ctx.r[31] = 0x088bb3d4u; sub_08a62084(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(84), 0u);
L_088bb3d8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088bb3e8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-11424);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088bb410u; sub_088c9f1c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088bb418u; sub_088bb390(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(88));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(80));
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = ctx.r[6] & 0x0002u; ctx.r[31] = 0x088bb42cu; sub_088caac4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(80), 0u); ctx.r[31] = 0x088bb438u; sub_08b60288(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_088bb44c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-11424);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088bb474u; sub_088c9f1c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088bb47cu; sub_088bb390(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(88));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(80));
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = ctx.r[6] & 0x0002u; ctx.r[31] = 0x088bb490u; sub_088caac4(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(80), 0u);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b60288(ctx); return; }
}

void sub_088bb4a8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-11424);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088bb4d0u; sub_088c9f1c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088bb4d8u; sub_088bb390(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(88));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(80));
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = ctx.r[6] & 0x0002u; ctx.r[31] = 0x088bb4ecu; sub_088caac4(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(80), 0u);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b60288(ctx); return; }
}

void sub_088bb504(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(88));
    ctx.r[2] = ctx.r[3] & 0x0001u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088bb538; } }
    if (ctx.r[5] == 0u) { ctx.r[3] = (ctx.r[3] & ~0x1u) | ((0u & 0x1u) << 0); goto L_088bb548; }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); goto L_088bb5f0; }
L_088bb538:;
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = ctx.r[3] | 0x0001u; if (_take) { goto L_088bb5ec; } }
    { g_mem->write32(ctx.r[4] + uint32_t(88), ctx.r[2]); goto L_088bb54c; }
L_088bb548:;
    g_mem->write32(ctx.r[4] + uint32_t(88), ctx.r[3]);
L_088bb54c:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    { ctx.r[5] = (ctx.r[17] < uint32_t(1)) ? 1u : 0u; ctx.r[31] = 0x088bb558u; sub_088c9f1c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(80));
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = 0u + uint32_t(6); if (_take) { goto L_088bb5ec; } }
    ctx.r[5] = 0u + uint32_t(1);
    if (ctx.r[17] == 0) { ctx.r[5] = ctx.r[2]; }
    ctx.r[6] = 0u + uint32_t(1);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088bb578u; sub_089a823c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(88));
    ctx.r[2] = ctx.r[3] & 0x0002u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(88)); goto L_088bb5e4; }
    ctx.r[2] = ctx.r[3] & 0x0001u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(88)); goto L_088bb5e4; }
    ctx.r[2] = ctx.r[3] & 0x0040u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088bb5c0; } }
    { /* nop */ ctx.r[31] = 0x088bb5a8u; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(84));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088bb5b4u; sub_089ba904(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(88));
    ctx.r[2] = (ctx.r[2] & ~0x40u) | ((0u & 0x1u) << 6);
    g_mem->write32(ctx.r[16] + uint32_t(88), ctx.r[2]);
L_088bb5c0:;
    { /* nop */ ctx.r[31] = 0x088bb5c8u; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(80));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088bb5d4u; sub_089bad14(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(88));
    ctx.r[2] = (ctx.r[2] & ~0x2u) | ((0u & 0x1u) << 1);
    g_mem->write32(ctx.r[16] + uint32_t(88), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(88));
L_088bb5e4:;
    ctx.r[2] = ctx.r[2] | 0x0008u;
    g_mem->write32(ctx.r[16] + uint32_t(88), ctx.r[2]);
L_088bb5ec:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_088bb5f0:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088bb600(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088bb618u; sub_088bb504(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(80));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088bb634; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089a5ee0(ctx); return; }
L_088bb634:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(84));
    ctx.r[3] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[5] + 0u; if (_take) { goto L_088bb65c; } }
    { g_mem->write32(ctx.r[3] + uint32_t(84), ctx.r[5]); sub_08a62010(ctx); return; }
L_088bb65c:;
    { /* nop */ return; }
}

void sub_088bb664(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088bb678u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-11328);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088bb698(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088bb6acu; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-11328);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088bb6cc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x7c220000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088bb6e8u; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] | 0xac2fu; ctx.r[31] = 0x088bb6f4u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] | 0xac2fu;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-10540);
    ctx.r[5] = 0u + uint32_t(56);
    ctx.r[7] = 0u + uint32_t(17);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_088bb71c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(92);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088bb748u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x088bb760u; sub_088bb24c(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088bb780(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088bb788(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_088bb7a8; } }
    ctx.r[4] = 0x08c90000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-31516); if (_take) { goto L_088bb7c4; } }
    { /* nop */ sub_088bb664(ctx); return; }
L_088bb7a8:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c90000u; if (_take) { goto L_088bb7c4; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-31516); if (_take) { goto L_088bb7c4; } }
    { /* nop */ sub_08b603c8(ctx); return; }
L_088bb7c4:;
    { /* nop */ return; }
}

void sub_088bb7cc(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_088bb788(ctx); return; }
}

void sub_088bb7d8(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_088bb788(ctx); return; }
}

void sub_088bb7e4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088bb808u; sub_08b5b594(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(1);
    ctx.f[0] = -ctx.f[0];
    { g_mem->writef32(ctx.r[17] + uint32_t(0), ctx.f[0]); ctx.r[31] = 0x088bb820u; sub_08b5b594(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(2);
    ctx.f[0] = -ctx.f[0];
    { g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[0]); ctx.r[31] = 0x088bb838u; sub_08b5b594(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(3);
    ctx.f[0] = -ctx.f[0];
    { g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[0]); ctx.r[31] = 0x088bb850u; sub_08b5b594(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    g_mem->writef32(ctx.r[17] + uint32_t(12), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088bb86c(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    { g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]); return; }
}

void sub_088bb888(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[3] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[6] = ctx.r[5] + 0u; if (_take) { goto L_088bb8a4; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(88));
    { ctx.r[2] = ctx.r[2] | 0x0004u; goto L_088bb8b8; }
L_088bb8a4:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    if (ctx.r[5] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32)); goto L_088bb8c0; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(88));
    ctx.r[2] = (ctx.r[2] & ~0x4u) | ((0u & 0x1u) << 2);
L_088bb8b8:;
    g_mem->write32(ctx.r[3] + uint32_t(88), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
L_088bb8c0:;
    { bool _take = (ctx.r[6] != ctx.r[2]); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_088bb8d0; } }
    { /* nop */ sub_088bb600(ctx); return; }
L_088bb8d0:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    { bool _take = (ctx.r[6] != ctx.r[2]); ctx.r[5] = 0u + 0u; if (_take) { goto L_088bb8e4; } }
    { /* nop */ sub_088bb504(ctx); return; }
L_088bb8e4:;
    { /* nop */ return; }
}

void sub_088bb8ec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(76));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(88));
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[3] | 0x0004u; if (_take) { goto L_088bb91c; } }
    { g_mem->write32(ctx.r[16] + uint32_t(88), ctx.r[4]); goto L_088bb924; }
L_088bb91c:;
    ctx.r[3] = (ctx.r[3] & ~0x4u) | ((0u & 0x1u) << 2);
    g_mem->write32(ctx.r[16] + uint32_t(88), ctx.r[3]);
L_088bb924:;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(76));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[17] = 0x08c90000u;
    { ctx.r[5] = ctx.r[5] & 0x0002u; ctx.r[31] = 0x088bb938u; sub_088bb504(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(80));
    ctx.r[5] = ctx.r[17] + uint32_t(-3184);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088bb95c; } }
    { /* nop */ ctx.r[31] = 0x088bb950u; sub_08b55f50(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(80));
    { ctx.r[5] = ctx.r[17] + uint32_t(-3184); ctx.r[31] = 0x088bb95cu; sub_08b6030c(ctx); }
L_088bb95c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(88));
    ctx.r[3] = ctx.r[2] & 0x0040u;
    ctx.r[2] = ctx.r[2] & 0x0002u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(88)); goto L_088bb9bc; }
    { bool _take = (ctx.r[3] == 0u); /* nop */ if (_take) { goto L_088bb998; } }
    { /* nop */ ctx.r[31] = 0x088bb980u; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(84));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088bb98cu; sub_089ba904(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(88));
    ctx.r[2] = (ctx.r[2] & ~0x40u) | ((0u & 0x1u) << 6);
    g_mem->write32(ctx.r[16] + uint32_t(88), ctx.r[2]);
L_088bb998:;
    { /* nop */ ctx.r[31] = 0x088bb9a0u; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(80));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088bb9acu; sub_089bad14(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(88));
    ctx.r[2] = (ctx.r[2] & ~0x2u) | ((0u & 0x1u) << 1);
    g_mem->write32(ctx.r[16] + uint32_t(88), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(88));
L_088bb9bc:;
    ctx.r[2] = ctx.r[2] | 0x0008u;
    g_mem->write32(ctx.r[16] + uint32_t(88), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088bb9d8(PspCpuContext& ctx) {
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[1] = ctx.f[3] * ctx.f[3];
    ctx.f[0] = ctx.f[4] * ctx.f[4];
    ctx.f[6] = ctx.f[5] * ctx.f[5];
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = ctx.f[2] * ctx.f[2];
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.f[1] = ctx.f[1] + ctx.f[6];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9580));
    ctx.f[1] = std::sqrt(ctx.f[1]);
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[4] = ctx.f[4] * ctx.f[0];
    ctx.f[5] = ctx.f[5] * ctx.f[0];
    ctx.f[15] = ctx.f[2];
    ctx.f[12] = -ctx.f[3];
    ctx.f[13] = -ctx.f[4];
    ctx.f[14] = -ctx.f[5];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[5]);
    { g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[2]); ctx.r[31] = 0x088bba50u; sub_08b5a868(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088bba5c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[18]);
    ctx.r[18] = ctx.r[29] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    ctx.r[17] = ctx.r[29] + uint32_t(32);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(80); ctx.r[31] = 0x088bba8cu; sub_08919904(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088bba94u; sub_08b5a758(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(128); ctx.r[31] = 0x088bbaa4u; sub_088bb110(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x088bbab0u; sub_088bb9d8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(80));
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x088bbac0u; sub_089a8468(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(60));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_088bbad8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-448);
    g_mem->write32(ctx.r[29] + uint32_t(408), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(432), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(420), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(416), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(412), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(404), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(400), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(88));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    { bool _take = (ctx.r[2] != 0u); ctx.f[20] = ctx.f[12]; if (_take) { goto L_088bbb14; } }
    { /* nop */ ctx.r[31] = 0x088bbb14u; sub_08b58178(ctx); }
L_088bbb14:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(80));
    if (ctx.r[2] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(88)); goto L_088bbe08; }
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(48));
    ctx.f[1] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[2] == ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_088bbba8; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9584));
    ctx.r[17] = ctx.r[29] + uint32_t(32);
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.f[0] = ctx.f[2] * ctx.f[0];
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[1]);
    ctx.r[16] = ctx.r[29] + uint32_t(16);
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]); ctx.r[31] = 0x088bbb64u; sub_088bb110(ctx); }
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(48));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    { g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]); ctx.r[31] = 0x088bbb80u; sub_088bb110(ctx); }
    { ctx.r[4] = 0u + uint32_t(64); ctx.r[31] = 0x088bbb88u; sub_08b55d70(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[18] + uint32_t(44));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[19] = ctx.r[2] + 0u; ctx.r[31] = 0x088bbba0u; sub_08a204c4(ctx); }
    { ctx.r[16] = ctx.r[29] + uint32_t(128); goto L_088bbbc4; }
L_088bbba8:;
    { ctx.r[4] = 0u + uint32_t(32); ctx.r[31] = 0x088bbbb0u; sub_08b55d70(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[18] + uint32_t(44));
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[19] = ctx.r[2] + 0u; ctx.r[31] = 0x088bbbc0u; sub_08a27ec8(ctx); }
    ctx.r[16] = ctx.r[29] + uint32_t(128);
L_088bbbc4:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088bbbccu; sub_08b6040c(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[18] + uint32_t(44));
    ctx.f[13] = g_mem->readf32(ctx.r[18] + uint32_t(52));
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[17] = ctx.r[29] + uint32_t(48); ctx.r[31] = 0x088bbbe0u; sub_08961624(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(40));
    { ctx.r[20] = ctx.r[29] + uint32_t(208); ctx.r[31] = 0x088bbbecu; sub_088a6ff0(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(80); ctx.r[31] = 0x088bbc00u; sub_08919904(ctx); }
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x088bbc08u; sub_089a9b78(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[4] = ctx.r[29] + uint32_t(224);
    g_mem->write32(ctx.r[29] + uint32_t(208), ctx.r[16]);
    { ctx.r[5] = ctx.r[5] + uint32_t(128); ctx.r[31] = 0x088bbc1cu; sub_088bb110(ctx); }
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[4] = ctx.r[29] + uint32_t(240); ctx.r[31] = 0x088bbc28u; sub_088bb9d8(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(52));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(56));
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(60));
    ctx.f[3] = g_mem->readf32(ctx.r[18] + uint32_t(64));
    ctx.f[4] = g_mem->readf32(ctx.r[18] + uint32_t(68));
    g_mem->writef32(ctx.r[29] + uint32_t(352), ctx.f[0]);
    ctx.r[2] = 0u + uint32_t(2);
    ctx.r[4] = ctx.r[29] + uint32_t(288);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(144));
    ctx.r[5] = ctx.r[29] + uint32_t(160);
    g_mem->write8(ctx.r[29] + uint32_t(388), uint8_t(ctx.r[2]));
    g_mem->writef32(ctx.r[29] + uint32_t(336), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(148));
    g_mem->writef32(ctx.r[29] + uint32_t(368), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(340), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(152));
    g_mem->writef32(ctx.r[29] + uint32_t(372), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(344), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(156));
    g_mem->writef32(ctx.r[29] + uint32_t(356), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(348), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(360), ctx.f[4]);
    { g_mem->write32(ctx.r[29] + uint32_t(212), ctx.r[19]); ctx.r[31] = 0x088bbc88u; sub_08b571d8(ctx); }
    ctx.r[2] = 0u + uint32_t(6);
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(72));
    g_mem->write8(ctx.r[29] + uint32_t(391), uint8_t(ctx.r[2]));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9588));
    ctx.fcr31 = (ctx.f[1] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { g_mem->writef32(ctx.r[29] + uint32_t(364), ctx.f[1]); goto L_088bbcac; }
L_088bbcac:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(76));
    ctx.r[2] = ctx.r[2] & 0x0008u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_088bbcc4; } }
    g_mem->write8(ctx.r[29] + uint32_t(390), uint8_t(ctx.r[2]));
    g_mem->write8(ctx.r[29] + uint32_t(389), uint8_t(ctx.r[2]));
L_088bbcc4:;
    { ctx.r[4] = 0u + uint32_t(544); ctx.r[31] = 0x088bbcccu; sub_08b55e74(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[20] + 0u; ctx.r[31] = 0x088bbcdcu; sub_089a9538(ctx); }
    ctx.r[4] = ctx.r[19] + 0u;
    { g_mem->write32(ctx.r[18] + uint32_t(80), ctx.r[16]); ctx.r[31] = 0x088bbce8u; sub_08a62084(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(80));
    { ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(8)); ctx.r[31] = 0x088bbcf8u; sub_088a6f24(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(80));
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x088bbd04u; sub_088a6e54(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(80));
    ctx.r[5] = 0xcf600000u;
    { ctx.r[5] = ctx.r[5] | 0xe67cu; ctx.r[31] = 0x088bbd18u; sub_088a6f8c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(88));
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[2] = (ctx.r[2] & ~0x20u) | ((0u & 0x1u) << 5);
    { g_mem->write32(ctx.r[18] + uint32_t(88), ctx.r[2]); ctx.r[31] = 0x088bbd2cu; sub_088c12d0(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(80)); ctx.r[31] = 0x088bbd38u; sub_088a6d84(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(88));
    ctx.r[2] = ctx.r[4] & 0x0004u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[4] | 0x0002u; if (_take) { goto L_088bbdcc; } }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(76));
    ctx.r[2] = (ctx.r[2] & ~0x8u) | ((0u & 0x1u) << 3);
    ctx.r[3] = ctx.r[3] & 0x0004u;
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[18] + uint32_t(88), ctx.r[2]); if (_take) { goto L_088bbd74; } }
    { /* nop */ ctx.r[31] = 0x088bbd64u; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(80));
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[6] = 0u + 0u; goto L_088bbd88; }
L_088bbd74:;
    { /* nop */ ctx.r[31] = 0x088bbd7cu; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(80));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(1);
L_088bbd88:;
    { /* nop */ ctx.r[31] = 0x088bbd90u; sub_089bb4f0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(84));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088bbdcc; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(88));
    ctx.r[2] = ctx.r[2] & 0x0040u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_088bbdcc; } }
    { /* nop */ ctx.r[31] = 0x088bbdb4u; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(84));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088bbdc0u; sub_089ba950(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(88));
    ctx.r[2] = ctx.r[2] | 0x0040u;
    g_mem->write32(ctx.r[18] + uint32_t(88), ctx.r[2]);
L_088bbdcc:;
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(12)); ctx.r[31] = 0x088bbdd4u; sub_088c9a90(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(88));
    ctx.r[2] = ctx.r[2] & 0x0001u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(80)); goto L_088bbdfc; }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(80));
    ctx.r[5] = 0u + uint32_t(6);
    ctx.r[6] = 0u + uint32_t(1);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088bbdf8u; sub_089a823c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(80));
L_088bbdfc:;
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(88)); goto L_088bbf2c; }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(88));
L_088bbe08:;
    ctx.r[2] = ctx.r[3] & 0x0002u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[3] & 0x0004u; if (_take) { goto L_088bbe68; } }
    { bool _take = (ctx.r[5] != 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_088bbf38; } }
    ctx.r[2] = ctx.r[3] & 0x0040u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088bbe48; } }
    { /* nop */ ctx.r[31] = 0x088bbe30u; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(84));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088bbe3cu; sub_089ba904(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(88));
    ctx.r[2] = (ctx.r[2] & ~0x40u) | ((0u & 0x1u) << 6);
    g_mem->write32(ctx.r[18] + uint32_t(88), ctx.r[2]);
L_088bbe48:;
    { /* nop */ ctx.r[31] = 0x088bbe50u; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(80));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088bbe5cu; sub_089bad14(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(88));
    { ctx.r[2] = (ctx.r[2] & ~0x2u) | ((0u & 0x1u) << 1); goto L_088bbf24; }
L_088bbe68:;
    if (ctx.r[5] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(88)); goto L_088bbf2c; }
    ctx.r[2] = ctx.r[3] & 0x0008u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(76)); goto L_088bbe94; }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x088bbe84u; sub_088bba5c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(88));
    ctx.r[2] = (ctx.r[2] & ~0x8u) | ((0u & 0x1u) << 3);
    g_mem->write32(ctx.r[18] + uint32_t(88), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(76));
L_088bbe94:;
    ctx.r[2] = ctx.r[2] & 0x0004u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088bbec8; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(88));
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_088bbec8; } }
    { /* nop */ ctx.r[31] = 0x088bbeb8u; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(80));
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[6] = 0u + 0u; goto L_088bbedc; }
L_088bbec8:;
    { /* nop */ ctx.r[31] = 0x088bbed0u; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(80));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(1);
L_088bbedc:;
    { /* nop */ ctx.r[31] = 0x088bbee4u; sub_089bb4f0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(84));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(88)); if (_take) { goto L_088bbf20; } }
    ctx.r[2] = ctx.r[2] & 0x0040u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(88)); goto L_088bbf20; }
    { /* nop */ ctx.r[31] = 0x088bbf04u; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(84));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088bbf10u; sub_089ba950(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(88));
    ctx.r[2] = ctx.r[2] | 0x0040u;
    g_mem->write32(ctx.r[18] + uint32_t(88), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(88));
L_088bbf20:;
    ctx.r[2] = ctx.r[2] | 0x0002u;
L_088bbf24:;
    g_mem->write32(ctx.r[18] + uint32_t(88), ctx.r[2]);
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(88));
L_088bbf2c:;
    ctx.r[2] = ctx.r[4] & 0x0002u;
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(80)); goto L_088bc0ec; }
L_088bbf38:;
    ctx.r[2] = ctx.r[4] & 0x0001u;
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(80)); goto L_088bc0ec; }
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[4] = ctx.r[29] + uint32_t(16);
    { ctx.r[5] = ctx.r[5] + uint32_t(80); ctx.r[31] = 0x088bbf54u; sub_08919904(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(80)); ctx.r[31] = 0x088bbf5cu; sub_08b575e0(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x088bbf68u; sub_088bb86c(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(80)); ctx.r[31] = 0x088bbf70u; sub_08b5b5a0(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[29] + uint32_t(32); ctx.r[31] = 0x088bbf7cu; sub_088bb7e4(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(128));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(9592));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[3] = ctx.r[3] + uint32_t(128); if (_take) { goto L_088bc058; } }
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[16] = ctx.r[29] + uint32_t(48); if (_take) { goto L_088bc05c; } }
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(32)); if (_take) { goto L_088bc05c; } }
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(36)); if (_take) { goto L_088bc05c; } }
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(40)); if (_take) { goto L_088bc05c; } }
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(44)); if (_take) { goto L_088bc05c; } }
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(88)); goto L_088bc158; }
L_088bc058:;
    ctx.r[16] = ctx.r[29] + uint32_t(48);
L_088bc05c:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088bc064u; sub_08b5a758(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[4] = ctx.r[29] + uint32_t(128);
    { ctx.r[5] = ctx.r[5] + uint32_t(128); ctx.r[31] = 0x088bc074u; sub_088bb110(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[29] + uint32_t(16); ctx.r[31] = 0x088bc080u; sub_088bb9d8(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9596));
    ctx.fcr31 = (ctx.f[0] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[2] = 0x08c00000u; goto L_088bc0a4; }
    ctx.r[2] = 0x08c00000u;
    { ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(9600)); goto L_088bc0ac; }
L_088bc0a4:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9588));
    ctx.f[12] = ctx.f[0] / ctx.f[20];
L_088bc0ac:;
    ctx.r[6] = g_mem->read32(ctx.r[18] + uint32_t(80));
    ctx.r[4] = ctx.r[29] + uint32_t(128);
    { ctx.r[5] = ctx.r[29] + uint32_t(48); ctx.r[31] = 0x088bc0bcu; sub_089607d8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(88));
    { ctx.r[2] = ctx.r[2] | 0x0010u; goto L_088bc0e4; }
L_088bc0c8:;
    { ctx.r[5] = ctx.r[16] + uint32_t(-3184); ctx.r[31] = 0x088bc0d0u; sub_08b55f50(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(80));
    { ctx.r[5] = ctx.r[16] + uint32_t(-3184); ctx.r[31] = 0x088bc0dcu; sub_08b6030c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(88));
    ctx.r[2] = (ctx.r[2] & ~0x10u) | ((0u & 0x1u) << 4);
L_088bc0e4:;
    g_mem->write32(ctx.r[18] + uint32_t(88), ctx.r[2]);
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(80));
L_088bc0ec:;
    { bool _take = (ctx.r[4] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(420)); if (_take) { goto L_088bc16c; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(88));
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(416)); if (_take) { goto L_088bc170; } }
    { /* nop */ ctx.r[31] = 0x088bc10cu; sub_08b575e0(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x088bc118u; sub_088bb86c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(80));
    ctx.r[16] = ctx.r[29] + uint32_t(48);
    { ctx.r[17] = ctx.r[29] + uint32_t(64); ctx.r[31] = 0x088bc128u; sub_08b5b5a0(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088bc134u; sub_088bb7e4(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x088bc144u; sub_0891a8bc(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(12));
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x088bc150u; sub_08b5659c(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(420)); goto L_088bc16c; }
L_088bc158:;
    ctx.r[2] = ctx.r[2] & 0x0010u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(80)); if (_take) { goto L_088bc0ec; } }
    { ctx.r[16] = 0x08c90000u; goto L_088bc0c8; }
L_088bc16c:;
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(416));
L_088bc170:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(412));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(408));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(404));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(400));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(432));
    { ctx.r[29] = ctx.r[29] + uint32_t(448); return; }
}

void sub_088bc18c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088bc1b8u; g_hle->dispatchCall(ctx, _tgt); }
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
    ctx.r[7] = ctx.r[7] + uint32_t(-10540);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(17);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_088bc1f4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(88));
    ctx.r[2] = (ctx.r[2] >> 2) & 0x1u;
    g_mem->write8(ctx.r[5] + uint32_t(28), uint8_t(ctx.r[2]));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(88));
    ctx.r[2] = ctx.r[2] & 0x0001u;
    g_mem->write8(ctx.r[5] + uint32_t(29), uint8_t(ctx.r[2]));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(80));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[5] + 0u; if (_take) { goto L_088bc280; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(88));
    ctx.r[3] = ctx.r[2] & 0x0008u;
    ctx.r[2] = ctx.r[2] & 0x0001u;
    if (ctx.r[2] == 0u) { g_mem->write8(ctx.r[16] + uint32_t(30), uint8_t(0u)); goto L_088bc284; }
    if (ctx.r[3] != 0u) { g_mem->write8(ctx.r[16] + uint32_t(30), uint8_t(0u)); goto L_088bc284; }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[5] + uint32_t(30), uint8_t(ctx.r[2]));
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(80)); ctx.r[31] = 0x088bc258u; sub_08b575e0(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[16] + uint32_t(16); ctx.r[31] = 0x088bc264u; sub_088bb86c(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(80)); ctx.r[31] = 0x088bc26cu; sub_08b5b5a0(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088bc278u; sub_088bb7e4(ctx); }
    { ctx.r[2] = ctx.r[16] + uint32_t(32); goto L_088bc288; }
L_088bc280:;
    g_mem->write8(ctx.r[16] + uint32_t(30), uint8_t(0u));
L_088bc284:;
    ctx.r[2] = ctx.r[16] + uint32_t(32);
L_088bc288:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088bc29c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-112);
    g_mem->write32(ctx.r[29] + uint32_t(104), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(108), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[16]);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[5] + uint32_t(28)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(88)); if (_take) { goto L_088bc2d0; } }
    ctx.r[2] = ctx.r[3] | 0x0004u;
    { g_mem->write32(ctx.r[4] + uint32_t(88), ctx.r[2]); goto L_088bc2d8; }
L_088bc2d0:;
    ctx.r[3] = (ctx.r[3] & ~0x4u) | ((0u & 0x1u) << 2);
    g_mem->write32(ctx.r[4] + uint32_t(88), ctx.r[3]);
L_088bc2d8:;
    ctx.r[5] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[18] + uint32_t(29)))));
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088bc2e4u; sub_088bb504(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(80));
    { bool _take = (ctx.r[4] == 0u); ctx.r[16] = 0x08c90000u; if (_take) { goto L_088bc3cc; } }
    { ctx.r[5] = ctx.r[16] + uint32_t(-3184); ctx.r[31] = 0x088bc2f8u; sub_08b55f50(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(80));
    { ctx.r[5] = ctx.r[16] + uint32_t(-3184); ctx.r[31] = 0x088bc304u; sub_08b6030c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(80));
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(88)); goto L_088bc3d0; }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(88));
    ctx.r[2] = ctx.r[3] & 0x0002u;
    if (ctx.r[2] == 0u) { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[18] + uint32_t(30))))); goto L_088bc378; }
    ctx.r[2] = ctx.r[3] & 0x0040u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088bc34c; } }
    { /* nop */ ctx.r[31] = 0x088bc334u; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(84));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088bc340u; sub_089ba904(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(88));
    ctx.r[2] = (ctx.r[2] & ~0x40u) | ((0u & 0x1u) << 6);
    g_mem->write32(ctx.r[17] + uint32_t(88), ctx.r[2]);
L_088bc34c:;
    { /* nop */ ctx.r[31] = 0x088bc354u; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(80));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088bc360u; sub_089bad14(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(88));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(80));
    ctx.r[2] = (ctx.r[2] & ~0x2u) | ((0u & 0x1u) << 1);
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[17] + uint32_t(88), ctx.r[2]); if (_take) { goto L_088bc3cc; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[18] + uint32_t(30)))));
L_088bc378:;
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(88)); goto L_088bc3d0; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(88));
    ctx.r[2] = ctx.r[2] & 0x0001u;
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(88)); goto L_088bc3d0; }
    ctx.r[16] = ctx.r[29] + uint32_t(16);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088bc39cu; sub_08b5a758(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[18] + uint32_t(16); ctx.r[31] = 0x088bc3a8u; sub_088bb110(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x088bc3b4u; sub_088bb9d8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(80));
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x088bc3c4u; sub_089a8468(ctx); }
    { ctx.r[2] = ctx.r[18] + uint32_t(32); goto L_088bc418; }
L_088bc3cc:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(88));
L_088bc3d0:;
    ctx.r[3] = ctx.r[4] | 0x0008u;
    g_mem->write32(ctx.r[17] + uint32_t(88), ctx.r[3]);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[18] + uint32_t(30)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[3] & 0x0001u; if (_take) { goto L_088bc414; } }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[18] + uint32_t(32); if (_take) { goto L_088bc418; } }
    ctx.r[2] = ctx.r[4] | 0x0028u;
    ctx.r[16] = ctx.r[29] + uint32_t(32);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(88), ctx.r[2]);
    { ctx.r[6] = ctx.r[18] + uint32_t(16); ctx.r[31] = 0x088bc408u; sub_0891a8bc(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(12));
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088bc414u; sub_08b5659c(ctx); }
L_088bc414:;
    ctx.r[2] = ctx.r[18] + uint32_t(32);
L_088bc418:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(108));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(104));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(96));
    { ctx.r[29] = ctx.r[29] + uint32_t(112); return; }
}

void sub_088bc430(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(32); return; }
}

void sub_088bc438(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(12), 0u); return; }
}

void sub_088bc458(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088bc460(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088bc474u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-11112);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088bc488u; sub_088c9350(ctx); }
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[2] + uint32_t(-31448), ctx.r[16]);
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[4] = 0u + uint32_t(16);
L_088bc49c:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(68), 0u);
    { bool _take = (ctx.r[3] != ctx.r[4]); ctx.r[2] = ctx.r[2] + uint32_t(4); if (_take) { goto L_088bc49c; } }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = 0u + 0u;
    ctx.r[3] = 0u + uint32_t(16);
L_088bc4b8:;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(132), 0u);
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_088bc4b8; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088bc4d8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088bc4ecu; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-11112);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088bc500u; sub_088c9350(ctx); }
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[2] + uint32_t(-31448), ctx.r[16]);
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[4] = 0u + uint32_t(16);
L_088bc514:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(68), 0u);
    { bool _take = (ctx.r[3] != ctx.r[4]); ctx.r[2] = ctx.r[2] + uint32_t(4); if (_take) { goto L_088bc514; } }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = 0u + 0u;
    ctx.r[3] = 0u + uint32_t(16);
L_088bc530:;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(132), 0u);
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_088bc530; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088bc550(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088bc558(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_088bc578; } }
    ctx.r[4] = 0x08c90000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-31444); if (_take) { goto L_088bc594; } }
    { /* nop */ sub_088bc460(ctx); return; }
L_088bc578:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c90000u; if (_take) { goto L_088bc594; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-31444); if (_take) { goto L_088bc594; } }
    { /* nop */ sub_08b604c0(ctx); return; }
L_088bc594:;
    { /* nop */ return; }
}

void sub_088bc59c(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_088bc558(ctx); return; }
}

void sub_088bc5a8(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_088bc558(ctx); return; }
}

void sub_088bc5b4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-11208);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(32));
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_088bc5f8; } }
    { /* nop */ ctx.r[31] = 0x088bc5e0u; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(32));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088bc5ecu; sub_089ba3a0(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(32)); ctx.r[31] = 0x088bc5f4u; sub_08a62084(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(32), 0u);
L_088bc5f8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(36)); if (_take) { goto L_088bc634; } }
    ctx.r[2] = ctx.r[2] & 0x0002u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088bc624; } }
    { /* nop */ ctx.r[31] = 0x088bc618u; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(28));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088bc624u; sub_089bad14(ctx); }
L_088bc624:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(28)); ctx.r[31] = 0x088bc62cu; sub_08a62084(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(36));
L_088bc634:;
    ctx.r[2] = ctx.r[2] & 0x0008u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088bc64c; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(24)); ctx.r[31] = 0x088bc648u; sub_08921044(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
L_088bc64c:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088bc654u; sub_08b60288(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_088bc668(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-11208);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(32));
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_088bc6ac; } }
    { /* nop */ ctx.r[31] = 0x088bc694u; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(32));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088bc6a0u; sub_089ba3a0(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(32)); ctx.r[31] = 0x088bc6a8u; sub_08a62084(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(32), 0u);
L_088bc6ac:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(36)); if (_take) { goto L_088bc6e8; } }
    ctx.r[2] = ctx.r[2] & 0x0002u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088bc6d8; } }
    { /* nop */ ctx.r[31] = 0x088bc6ccu; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(28));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088bc6d8u; sub_089bad14(ctx); }
L_088bc6d8:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(28)); ctx.r[31] = 0x088bc6e0u; sub_08a62084(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(36));
L_088bc6e8:;
    ctx.r[2] = ctx.r[2] & 0x0008u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088bc704; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(24)); ctx.r[31] = 0x088bc6fcu; sub_08921044(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    ctx.r[4] = ctx.r[16] + 0u;
L_088bc704:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b60288(ctx); return; }
}

void sub_088bc714(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-11208);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(32));
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_088bc758; } }
    { /* nop */ ctx.r[31] = 0x088bc740u; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(32));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088bc74cu; sub_089ba3a0(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(32)); ctx.r[31] = 0x088bc754u; sub_08a62084(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(32), 0u);
L_088bc758:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(36)); if (_take) { goto L_088bc794; } }
    ctx.r[2] = ctx.r[2] & 0x0002u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088bc784; } }
    { /* nop */ ctx.r[31] = 0x088bc778u; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(28));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088bc784u; sub_089bad14(ctx); }
L_088bc784:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(28)); ctx.r[31] = 0x088bc78cu; sub_08a62084(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(36));
L_088bc794:;
    ctx.r[2] = ctx.r[2] & 0x0008u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088bc7b0; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(24)); ctx.r[31] = 0x088bc7a8u; sub_08921044(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    ctx.r[4] = ctx.r[16] + 0u;
L_088bc7b0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b60288(ctx); return; }
}

void sub_088bc7c0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088bc7dcu; sub_08b602dc(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-11208);
    g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[17]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(32), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(36), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(40), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088bc810(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(44);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088bc83cu; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x088bc854u; sub_088bc7c0(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088bc874(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0xe48e0000u;
    ctx.r[17] = ctx.r[17] | 0x620fu;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]); ctx.r[31] = 0x088bc898u; sub_088c9074(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088bc8a4u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(-10132);
    ctx.r[5] = 0u + uint32_t(28);
    { ctx.r[7] = 0u + uint32_t(7); ctx.r[31] = 0x088bc8bcu; sub_088c7e68(ctx); }
    ctx.r[17] = ctx.r[16] + 0u;
    { ctx.r[18] = 0u + 0u; goto L_088bc910; }
L_088bc8c8:;
    { ctx.r[18] = ctx.r[18] + uint32_t(1); ctx.r[31] = 0x088bc8d0u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088bc8e8u; sub_088bc7c0(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(64), ctx.r[16]);
    { ctx.r[4] = 0u + uint32_t(44); ctx.r[31] = 0x088bc8f4u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088bc90cu; sub_088bc7c0(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(128), ctx.r[16]);
L_088bc910:;
    ctx.r[2] = 0u + uint32_t(16);
    ctx.r[4] = 0u + uint32_t(44);
    { bool _take = (ctx.r[18] != ctx.r[2]); ctx.r[17] = ctx.r[17] + uint32_t(4); if (_take) { goto L_088bc8c8; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088bc938(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088bc954u; sub_08b602dc(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-11208);
    g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[17]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(32), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(36), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(40), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088bc988(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[19]);
    ctx.f[2] = u32_to_f32(0u);
    ctx.r[19] = ctx.r[29] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[18]);
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[18] = ctx.r[29] + uint32_t(32);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(16));
    ctx.fcr31 = (ctx.f[0] == ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[4] = ctx.r[19] + 0u; if (_take) { goto L_088bca40; } }
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(16));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(9604));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    { g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]); ctx.r[31] = 0x088bc9f4u; sub_088bc438(ctx); }
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(16));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    { g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]); ctx.r[31] = 0x088bca14u; sub_088bc438(ctx); }
    { ctx.r[4] = 0u + uint32_t(64); ctx.r[31] = 0x088bca1cu; sub_08b55d70(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088bca38u; sub_08a204c4(ctx); }
    { ctx.r[2] = ctx.r[16] + 0u; goto L_088bca60; }
L_088bca40:;
    { ctx.r[4] = 0u + uint32_t(32); ctx.r[31] = 0x088bca48u; sub_08b55d70(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(12)); ctx.r[31] = 0x088bca5cu; sub_08a27ec8(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
L_088bca60:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(60));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_088bca7c(PspCpuContext& ctx) {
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
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(20)); goto L_088bcb58; }
L_088bcab8:;
    ctx.f[12] = ctx.f[20];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088bcac8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(36));
    ctx.r[2] = ctx.r[2] & 0x0002u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[19] = g_mem->read32(ctx.r[16] + uint32_t(20)); if (_take) { goto L_088bcb54; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
    if (ctx.r[2] != 0u) { g_mem->write32(ctx.r[2] + uint32_t(20), ctx.r[19]); goto L_088bcae4; }
L_088bcae4:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(20));
    { bool _take = (ctx.r[3] == 0u); /* nop */ if (_take) { goto L_088bcaf8; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
    g_mem->write32(ctx.r[3] + uint32_t(16), ctx.r[2]);
L_088bcaf8:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088bcb00u; sub_08b6046c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[18] << 2; if (_take) { goto L_088bcb28; } }
    ctx.r[3] = ctx.r[3] + ctx.r[17];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(68));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(68));
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[2]);
    { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(68)); goto L_088bcb44; }
L_088bcb28:;
    ctx.r[3] = ctx.r[3] + ctx.r[17];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(132));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(132));
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(132));
L_088bcb44:;
    g_mem->write32(ctx.r[2] + uint32_t(20), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
    if (ctx.r[2] != 0u) { g_mem->write32(ctx.r[2] + uint32_t(16), ctx.r[16]); goto L_088bcb54; }
L_088bcb54:;
    ctx.r[16] = ctx.r[19] + 0u;
L_088bcb58:;
    if (ctx.r[16] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_088bcab8; }
    ctx.r[2] = ctx.r[18] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(68));
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(20)); goto L_088bcb88; }
L_088bcb74:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088bcb84u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(20));
L_088bcb88:;
    ctx.f[12] = ctx.f[20];
    { bool _take = (ctx.r[16] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088bcb74; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_088bcbb4(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[6] = 0x08c90000u;
    ctx.r[2] = ctx.r[2] | 0x0004u;
    ctx.r[5] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[4] + uint32_t(36), ctx.r[2]); if (_take) { goto L_088bcbd8; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    g_mem->write32(ctx.r[3] + uint32_t(20), ctx.r[2]);
L_088bcbd8:;
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(20));
    if (ctx.r[3] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(12)); goto L_088bcbf0; }
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(16));
    g_mem->write32(ctx.r[3] + uint32_t(16), ctx.r[2]);
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(12));
L_088bcbf0:;
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(-31448));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(156)))));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    g_mem->write32(ctx.r[5] + uint32_t(20), ctx.r[2]);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(156)))));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(-31448));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    g_mem->write32(ctx.r[5] + uint32_t(16), ctx.r[2]);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(156)))));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(-31448));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    g_mem->write32(ctx.r[2] + uint32_t(20), ctx.r[5]);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(20));
    if (ctx.r[2] != 0u) { g_mem->write32(ctx.r[2] + uint32_t(16), ctx.r[5]); goto L_088bcc48; }
L_088bcc48:;
    { /* nop */ return; }
}

void sub_088bcc50(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = 0x08c90000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = (ctx.r[2] & ~0x4u) | ((0u & 0x1u) << 2);
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[4] + uint32_t(36), ctx.r[2]); if (_take) { goto L_088bcc80; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    g_mem->write32(ctx.r[3] + uint32_t(20), ctx.r[2]);
L_088bcc80:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(20));
    if (ctx.r[3] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12)); goto L_088bcc98; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
    g_mem->write32(ctx.r[3] + uint32_t(16), ctx.r[2]);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
L_088bcc98:;
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(-31448));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(156)))));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[2]);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(156)))));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(-31448));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[2]);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(156)))));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(-31448));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    g_mem->write32(ctx.r[2] + uint32_t(20), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
    if (ctx.r[2] != 0u) { g_mem->write32(ctx.r[2] + uint32_t(16), ctx.r[16]); goto L_088bccf0; }
L_088bccf0:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(32));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088bcd20; } }
    { /* nop */ ctx.r[31] = 0x088bcd04u; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(32));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088bcd10u; sub_089ba3a0(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(32)); ctx.r[31] = 0x088bcd18u; sub_08a62084(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(32), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_088bcd20:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088bcd2c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088bcd58; } }
    { /* nop */ ctx.r[31] = 0x088bcd50u; sub_088bcbb4(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(36)); goto L_088bcd64; }
L_088bcd58:;
    { /* nop */ ctx.r[31] = 0x088bcd60u; sub_088bcc50(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(36));
L_088bcd64:;
    ctx.r[2] = ctx.r[2] | 0x0001u;
    g_mem->write32(ctx.r[16] + uint32_t(36), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088bcd7c(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    if (ctx.r[5] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8)); goto L_088bcd94; }
    { /* nop */ sub_088bcbb4(ctx); return; }
L_088bcd94:;
    { bool _take = (ctx.r[5] != ctx.r[2]); /* nop */ if (_take) { goto L_088bcda4; } }
    { /* nop */ sub_088bcc50(ctx); return; }
L_088bcda4:;
    { /* nop */ return; }
}

void sub_088bcdac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088bcdd0u; sub_08b5b594(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(1);
    ctx.f[0] = -ctx.f[0];
    { g_mem->writef32(ctx.r[17] + uint32_t(0), ctx.f[0]); ctx.r[31] = 0x088bcde8u; sub_08b5b594(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(2);
    ctx.f[0] = -ctx.f[0];
    { g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[0]); ctx.r[31] = 0x088bce00u; sub_08b5b594(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(3);
    ctx.f[0] = -ctx.f[0];
    { g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[0]); ctx.r[31] = 0x088bce18u; sub_08b5b594(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    g_mem->writef32(ctx.r[17] + uint32_t(12), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088bce34(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    { g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]); return; }
}

void sub_088bce50(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[4] = 0u + uint32_t(28);
    ctx.r[2] = ctx.r[2] | 0x0008u;
    { g_mem->write32(ctx.r[17] + uint32_t(36), ctx.r[2]); ctx.r[31] = 0x088bce8cu; sub_08920a10(ctx); }
    ctx.r[9] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(28);
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[2]); if (_take) { goto L_088bcee0; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[8] = g_mem->read32(ctx.r[16] + uint32_t(20));
    g_mem->write32(ctx.r[9] + uint32_t(24), ctx.r[2]);
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[9] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[9] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[9] + uint32_t(12), ctx.r[6]);
    g_mem->write32(ctx.r[9] + uint32_t(16), ctx.r[7]);
    { g_mem->write32(ctx.r[9] + uint32_t(20), ctx.r[8]); goto L_088bcee8; }
L_088bcee0:;
    { /* nop */ ctx.r[31] = 0x088bcee8u; sub_08b47578(ctx); }
L_088bcee8:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(24)); ctx.r[31] = 0x088bcefcu; g_hle->dispatchCall(ctx, _tgt); }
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
    ctx.r[7] = ctx.r[7] + uint32_t(-10132);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(7);
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_089135ec(ctx); return; }
}

void sub_088bcf3c(PspCpuContext& ctx) {
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[1] = ctx.f[3] * ctx.f[3];
    ctx.f[0] = ctx.f[4] * ctx.f[4];
    ctx.f[6] = ctx.f[5] * ctx.f[5];
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = ctx.f[2] * ctx.f[2];
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.f[1] = ctx.f[1] + ctx.f[6];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9608));
    ctx.f[1] = std::sqrt(ctx.f[1]);
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[4] = ctx.f[4] * ctx.f[0];
    ctx.f[5] = ctx.f[5] * ctx.f[0];
    ctx.f[15] = ctx.f[2];
    ctx.f[12] = -ctx.f[3];
    ctx.f[13] = -ctx.f[4];
    ctx.f[14] = -ctx.f[5];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[5]);
    { g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[2]); ctx.r[31] = 0x088bcfb4u; sub_08b5a868(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088bcfc0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-144);
    g_mem->write32(ctx.r[29] + uint32_t(124), ctx.r[19]);
    ctx.r[19] = ctx.r[29] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(120), ctx.r[18]);
    ctx.r[18] = ctx.r[29] + uint32_t(32);
    g_mem->write32(ctx.r[29] + uint32_t(112), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(128), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(116), ctx.r[17]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); ctx.r[31] = 0x088bcfecu; sub_088c9a4c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[29] + 0u; if (_take) { goto L_088bd07c; } }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12));
    { ctx.r[5] = ctx.r[5] + uint32_t(80); ctx.r[31] = 0x088bd000u; sub_08919904(ctx); }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x088bd008u; sub_08b5a758(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[4] = ctx.r[19] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(128); ctx.r[31] = 0x088bd018u; sub_088bc438(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x088bd024u; sub_088bcf3c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28));
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088bd048; } }
    { /* nop */ ctx.r[31] = 0x088bd040u; sub_089a8468(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(128)); goto L_088bd080; }
L_088bd048:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(32));
    ctx.r[17] = ctx.r[29] + uint32_t(48);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_088bd07c; } }
    { /* nop */ ctx.r[31] = 0x088bd060u; sub_08b563dc(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[6] = ctx.r[19] + 0u; ctx.r[31] = 0x088bd070u; sub_08b5a760(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(32));
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x088bd07cu; sub_089b2ab8(ctx); }
L_088bd07c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(128));
L_088bd080:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(124));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(120));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(116));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(112));
    { ctx.r[29] = ctx.r[29] + uint32_t(144); return; }
}

void sub_088bd098(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-240);
    g_mem->write32(ctx.r[29] + uint32_t(208), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(224), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(212), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(204), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(200), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(196), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(192), ctx.r[16]); ctx.r[31] = 0x088bd0c4u; sub_08b58178(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(24));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(28)); goto L_088bd1a8; }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(32));
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(28)); goto L_088bd2b8; }
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x088bd0e8u; sub_088bc988(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[20] + uint32_t(12));
    ctx.r[17] = ctx.r[29] + uint32_t(48);
    ctx.r[16] = ctx.r[29] + uint32_t(32);
    ctx.r[5] = ctx.r[5] + uint32_t(80);
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[19] = ctx.r[2] + 0u; ctx.r[31] = 0x088bd104u; sub_08919904(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088bd10cu; sub_08b5a758(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[20] + uint32_t(12));
    ctx.r[18] = ctx.r[29] + uint32_t(16);
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(128); ctx.r[31] = 0x088bd120u; sub_088bc438(ctx); }
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[17] = ctx.r[29] + uint32_t(64); ctx.r[31] = 0x088bd130u; sub_088bcf3c(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088bd138u; sub_08b563dc(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088bd148u; sub_08b5a760(ctx); }
    { ctx.r[4] = 0u + uint32_t(352); ctx.r[31] = 0x088bd150u; sub_08b562ec(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(24));
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x088bd16cu; sub_089b389c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(12));
    g_mem->write32(ctx.r[20] + uint32_t(32), ctx.r[16]);
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(8)); ctx.r[31] = 0x088bd180u; sub_088a6f24(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(32));
    { ctx.r[5] = ctx.r[20] + 0u; ctx.r[31] = 0x088bd18cu; sub_088a6e54(ctx); }
    { /* nop */ ctx.r[31] = 0x088bd194u; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[20] + uint32_t(32));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088bd1a0u; sub_089ba520(ctx); }
    { ctx.r[4] = ctx.r[19] + 0u; goto L_088bd2ac; }
L_088bd1a8:;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(36)); goto L_088bd2c4; }
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x088bd1b8u; sub_088bc988(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(24));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(24)); ctx.r[31] = 0x088bd1c8u; sub_088a6ff0(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[20] + uint32_t(12));
    ctx.r[17] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088bd1d8u; sub_088c9a4c(ctx); }
    ctx.r[3] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[3] + uint32_t(9612));
    ctx.r[3] = 0x08c00000u;
    ctx.f[13] = g_mem->readf32(ctx.r[3] + uint32_t(9616));
    ctx.r[3] = 0x08c00000u;
    ctx.f[14] = g_mem->readf32(ctx.r[3] + uint32_t(9620));
    ctx.r[3] = 0x08c00000u;
    ctx.f[16] = g_mem->readf32(ctx.r[3] + uint32_t(9624));
    ctx.f[15] = u32_to_f32(0u);
    ctx.r[3] = 0u + uint32_t(7);
    ctx.r[16] = ctx.r[16] + uint32_t(80);
    ctx.r[7] = 0u + uint32_t(6);
    if (ctx.r[2] == 0) { ctx.r[7] = ctx.r[3]; }
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x088bd224u; sub_088a68f0(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(12));
    g_mem->write32(ctx.r[20] + uint32_t(28), ctx.r[2]);
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(8)); ctx.r[31] = 0x088bd238u; sub_088a6f24(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(28));
    { ctx.r[5] = ctx.r[20] + 0u; ctx.r[31] = 0x088bd244u; sub_088a6e54(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[20] + uint32_t(12));
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(28));
    ctx.r[5] = 0xcf600000u;
    { ctx.r[5] = ctx.r[5] | 0xe67cu; ctx.r[31] = 0x088bd258u; sub_088a6f8c(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(12)); ctx.r[31] = 0x088bd260u; sub_088c12d0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(28));
    { ctx.r[5] = ctx.r[2] + 0u; ctx.r[31] = 0x088bd26cu; sub_088a6d84(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(36));
    ctx.r[2] = ctx.r[2] & 0x0004u;
    if (ctx.r[2] == 0u) { ctx.r[4] = ctx.r[18] + 0u; goto L_088bd2ac; }
    { /* nop */ ctx.r[31] = 0x088bd284u; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[20] + uint32_t(28));
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088bd294u; sub_089bb4f0(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(28)); ctx.r[31] = 0x088bd29cu; sub_089a5ee0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(36));
    ctx.r[2] = ctx.r[2] | 0x0002u;
    g_mem->write32(ctx.r[20] + uint32_t(36), ctx.r[2]);
    ctx.r[4] = ctx.r[18] + 0u;
L_088bd2ac:;
    { /* nop */ ctx.r[31] = 0x088bd2b4u; sub_08a62084(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(28));
L_088bd2b8:;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(32)); goto L_088bd330; }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(36));
L_088bd2c4:;
    ctx.r[3] = ctx.r[2] & 0x0002u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = ctx.r[2] & 0x0004u; if (_take) { goto L_088bd2f8; } }
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(32)); goto L_088bd330; }
    { /* nop */ ctx.r[31] = 0x088bd2e0u; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[20] + uint32_t(28));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088bd2ecu; sub_089bad14(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(36));
    { ctx.r[2] = (ctx.r[2] & ~0x2u) | ((0u & 0x1u) << 1); goto L_088bd328; }
L_088bd2f8:;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(32)); goto L_088bd330; }
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x088bd308u; sub_088bcfc0(ctx); }
    { /* nop */ ctx.r[31] = 0x088bd310u; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[20] + uint32_t(28));
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088bd320u; sub_089bb4f0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(36));
    ctx.r[2] = ctx.r[2] | 0x0002u;
L_088bd328:;
    g_mem->write32(ctx.r[20] + uint32_t(36), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(32));
L_088bd330:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(36)); if (_take) { goto L_088bd354; } }
    ctx.r[2] = ctx.r[3] & 0x0004u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[3] & 0x0002u; if (_take) { goto L_088bd358; } }
    ctx.r[3] = (ctx.r[3] & ~0x4u) | ((0u & 0x1u) << 2);
    ctx.r[2] = ctx.r[3] | 0x0002u;
    g_mem->write32(ctx.r[20] + uint32_t(36), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(36));
L_088bd354:;
    ctx.r[2] = ctx.r[3] & 0x0002u;
L_088bd358:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[3] & 0x0001u; if (_take) { goto L_088bd7c4; } }
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088bd380; } }
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x088bd370u; sub_088bcfc0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(36));
    ctx.r[2] = (ctx.r[2] & ~0x1u) | ((0u & 0x1u) << 0);
    { g_mem->write32(ctx.r[20] + uint32_t(36), ctx.r[2]); goto L_088bd7c4; }
L_088bd380:;
    { ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(12)); ctx.r[31] = 0x088bd388u; sub_088c9a4c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(212)); if (_take) { goto L_088bd7c8; } }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(28));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[29] + uint32_t(64); if (_take) { goto L_088bd738; } }
    ctx.r[5] = g_mem->read32(ctx.r[20] + uint32_t(12));
    { ctx.r[5] = ctx.r[5] + uint32_t(80); ctx.r[31] = 0x088bd3a8u; sub_08919904(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(28)); ctx.r[31] = 0x088bd3b0u; sub_08b575e0(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x088bd3bcu; sub_088bce34(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(28)); ctx.r[31] = 0x088bd3c4u; sub_08b5b5a0(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[29] + uint32_t(16); ctx.r[31] = 0x088bd3d0u; sub_088bcdac(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(128));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(9628));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[3] = ctx.r[3] + uint32_t(128); if (_take) { goto L_088bd4bc; } }
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(36)); goto L_088bd4c0; }
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(36)); goto L_088bd4c0; }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(36)); goto L_088bd4c0; }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(68));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(36)); goto L_088bd4c0; }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(72));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(36)); goto L_088bd4c0; }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(76));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(36)); goto L_088bd7b0; }
L_088bd4bc:;
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(36));
L_088bd4c0:;
    ctx.r[2] = ctx.r[2] | 0x0010u;
    g_mem->write32(ctx.r[20] + uint32_t(36), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9612));
    { g_mem->writef32(ctx.r[20] + uint32_t(40), ctx.f[0]); goto L_088bd518; }
L_088bd4d8:;
    ctx.f[1] = u32_to_f32(0u);
    ctx.f[0] = ctx.f[0] - ctx.f[20];
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[20] + uint32_t(40), ctx.f[0]); if (_take) { goto L_088bd518; } }
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(28));
    ctx.r[16] = 0x08c90000u;
    { ctx.r[5] = ctx.r[16] + uint32_t(-3184); ctx.r[31] = 0x088bd500u; sub_08b55f50(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(28));
    { ctx.r[5] = ctx.r[16] + uint32_t(-3184); ctx.r[31] = 0x088bd50cu; sub_08b6030c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(36));
    ctx.r[2] = (ctx.r[2] & ~0x10u) | ((0u & 0x1u) << 4);
    g_mem->write32(ctx.r[20] + uint32_t(36), ctx.r[2]);
L_088bd518:;
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(36));
    ctx.r[2] = ctx.r[2] & 0x0010u;
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(28)); goto L_088bd608; }
    ctx.r[16] = ctx.r[29] + uint32_t(48);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088bd534u; sub_08b5a758(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[20] + uint32_t(12));
    ctx.r[17] = ctx.r[29] + uint32_t(32);
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(128); ctx.r[31] = 0x088bd548u; sub_088bc438(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[29] + uint32_t(64); ctx.r[31] = 0x088bd554u; sub_088bcf3c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.r[3] = ctx.r[2] + uint32_t(128);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(128));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    ctx.f[2] = ctx.f[2] - ctx.f[3];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[0] = ctx.f[0] - ctx.f[4];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9632));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_088bd5cc; } }
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(28));
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x088bd5b8u; sub_089a84d0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(28));
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088bd5c4u; sub_089a849c(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(28)); goto L_088bd608; }
L_088bd5cc:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9636));
    ctx.fcr31 = (ctx.f[0] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_088bd5ec; } }
    ctx.r[2] = 0x08c00000u;
    { ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(9640)); goto L_088bd5f4; }
L_088bd5ec:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9612));
    ctx.f[12] = ctx.f[0] / ctx.f[20];
L_088bd5f4:;
    ctx.r[6] = g_mem->read32(ctx.r[20] + uint32_t(28));
    ctx.r[4] = ctx.r[29] + uint32_t(32);
    { ctx.r[5] = ctx.r[29] + uint32_t(48); ctx.r[31] = 0x088bd604u; sub_089607d8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(28));
L_088bd608:;
    ctx.r[17] = ctx.r[29] + uint32_t(32);
    { ctx.r[16] = ctx.r[29] + uint32_t(48); ctx.r[31] = 0x088bd614u; sub_08b575e0(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088bd620u; sub_088bce34(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(28));
    { ctx.r[18] = ctx.r[29] + uint32_t(128); ctx.r[31] = 0x088bd62cu; sub_08b5b5a0(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088bd638u; sub_088bcdac(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x088bd648u; sub_0891a8bc(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(12));
    ctx.f[9] = g_mem->readf32(ctx.r[29] + uint32_t(152));
    ctx.f[10] = g_mem->readf32(ctx.r[29] + uint32_t(168));
    ctx.r[2] = ctx.r[4] + uint32_t(80);
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(80));
    ctx.f[8] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.r[5] = ctx.r[4] + uint32_t(112);
    ctx.r[3] = ctx.r[4] + uint32_t(96);
    ctx.f[6] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(96));
    ctx.f[7] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[4] + uint32_t(112));
    ctx.f[8] = ctx.f[8] * ctx.f[8];
    ctx.f[3] = ctx.f[3] * ctx.f[3];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[7] = ctx.f[7] * ctx.f[7];
    ctx.f[6] = ctx.f[6] * ctx.f[6];
    ctx.f[4] = ctx.f[4] * ctx.f[4];
    ctx.f[5] = ctx.f[5] * ctx.f[5];
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = ctx.f[3] + ctx.f[8];
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[4] = ctx.f[4] + ctx.f[7];
    ctx.f[5] = ctx.f[5] + ctx.f[6];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    ctx.f[8] = g_mem->readf32(ctx.r[29] + uint32_t(136));
    ctx.f[4] = ctx.f[4] + ctx.f[1];
    ctx.f[5] = ctx.f[5] + ctx.f[2];
    ctx.f[3] = std::sqrt(ctx.f[3]);
    ctx.f[7] = g_mem->readf32(ctx.r[29] + uint32_t(128));
    ctx.f[4] = std::sqrt(ctx.f[4]);
    ctx.f[5] = std::sqrt(ctx.f[5]);
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(132));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(148));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(160));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(164));
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.f[8] = ctx.f[8] * ctx.f[3];
    ctx.f[7] = ctx.f[7] * ctx.f[3];
    ctx.f[6] = ctx.f[6] * ctx.f[3];
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(144));
    ctx.f[9] = ctx.f[9] * ctx.f[4];
    ctx.f[10] = ctx.f[10] * ctx.f[5];
    ctx.f[3] = ctx.f[3] * ctx.f[4];
    ctx.f[1] = ctx.f[1] * ctx.f[4];
    ctx.f[2] = ctx.f[2] * ctx.f[5];
    ctx.f[0] = ctx.f[0] * ctx.f[5];
    g_mem->writef32(ctx.r[29] + uint32_t(128), ctx.f[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(132), ctx.f[6]);
    g_mem->writef32(ctx.r[29] + uint32_t(136), ctx.f[8]);
    g_mem->writef32(ctx.r[29] + uint32_t(144), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(148), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(152), ctx.f[9]);
    g_mem->writef32(ctx.r[29] + uint32_t(160), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(164), ctx.f[0]);
    { g_mem->writef32(ctx.r[29] + uint32_t(168), ctx.f[10]); ctx.r[31] = 0x088bd738u; sub_08b5659c(ctx); }
L_088bd738:;
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(32));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[29] + uint32_t(16); if (_take) { goto L_088bd7c4; } }
    ctx.r[5] = g_mem->read32(ctx.r[20] + uint32_t(12));
    ctx.r[17] = ctx.r[29] + uint32_t(32);
    ctx.r[5] = ctx.r[5] + uint32_t(80);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088bd758u; sub_08919904(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088bd760u; sub_08b5a758(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[20] + uint32_t(12));
    ctx.r[18] = ctx.r[29] + uint32_t(48);
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(128); ctx.r[31] = 0x088bd774u; sub_088bc438(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[16] = ctx.r[29] + uint32_t(64); ctx.r[31] = 0x088bd784u; sub_088bcf3c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088bd78cu; sub_08b563dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[6] = ctx.r[18] + 0u; ctx.r[31] = 0x088bd79cu; sub_08b5a760(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(32));
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088bd7a8u; sub_089b2ab8(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(212)); goto L_088bd7c8; }
L_088bd7b0:;
    ctx.r[2] = ctx.r[2] & 0x0010u;
    if (ctx.r[2] != 0u) { ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(40)); goto L_088bd4d8; }
    { ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(28)); goto L_088bd608; }
L_088bd7c4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(212));
L_088bd7c8:;
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(208));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(204));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(200));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(196));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(192));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(224));
    { ctx.r[29] = ctx.r[29] + uint32_t(240); return; }
}

void sub_088bd7e8(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36)); goto L_088bd808; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088bd814; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36));
L_088bd808:;
    ctx.r[2] = ctx.r[2] & 0x0004u;
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[5] + uint32_t(4);
L_088bd814:;
    { ctx.r[2] = ctx.r[5] + 0u; return; }
}

void sub_088bd81c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088bd84c; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0)); goto L_088bd884; }
L_088bd84c:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088bd868; } }
    { /* nop */ ctx.r[31] = 0x088bd860u; sub_088bcbb4(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(36)); goto L_088bd874; }
L_088bd868:;
    { /* nop */ ctx.r[31] = 0x088bd870u; sub_088bcc50(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(36));
L_088bd874:;
    ctx.r[17] = ctx.r[17] + uint32_t(4);
    ctx.r[2] = ctx.r[2] | 0x0001u;
    { g_mem->write32(ctx.r[16] + uint32_t(36), ctx.r[2]); goto L_088bd890; }
L_088bd884:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(72));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088bd890u; g_hle->dispatchCall(ctx, _tgt); }
L_088bd890:;
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088bd8a8(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_088bd8c4; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088bd8c8; } }
L_088bd8c4:;
    ctx.r[4] = 0u + uint32_t(4);
L_088bd8c8:;
    { ctx.r[2] = ctx.r[4] + 0u; return; }
}

void sub_088bd8d0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x088bd8ecu; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-10992);
    ctx.r[10] = ctx.r[17] + uint32_t(28);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(32);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[10] + 0u; if (_take) { goto L_088bd980; } }
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(7), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(11), ctx.r[5]);
    ctx.r[6] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(15), ctx.r[6]);
    ctx.r[7] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(19), ctx.r[7]);
    ctx.r[8] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(23), ctx.r[8]);
    ctx.r[9] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(27), ctx.r[9]);
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(31), ctx.r[2]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(8), ctx.r[5]);
    ctx.r[6] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(12), ctx.r[6]);
    ctx.r[7] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(16), ctx.r[7]);
    ctx.r[8] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(20), ctx.r[8]);
    ctx.r[9] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(24), ctx.r[9]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(28), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[17] + uint32_t(28), ctx.r[3]);
    g_mem->write32(ctx.r[10] + uint32_t(28), ctx.r[2]);
    g_mem->write32(ctx.r[10] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[10] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[10] + uint32_t(12), ctx.r[6]);
    g_mem->write32(ctx.r[10] + uint32_t(16), ctx.r[7]);
    g_mem->write32(ctx.r[10] + uint32_t(20), ctx.r[8]);
    g_mem->write32(ctx.r[10] + uint32_t(24), ctx.r[9]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_088bd980:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_088bd994(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x088bd9b0u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-10992);
    ctx.r[10] = ctx.r[17] + uint32_t(28);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(32);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[10] + 0u; if (_take) { goto L_088bda44; } }
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(7), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(11), ctx.r[5]);
    ctx.r[6] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(15), ctx.r[6]);
    ctx.r[7] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(19), ctx.r[7]);
    ctx.r[8] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(23), ctx.r[8]);
    ctx.r[9] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(27), ctx.r[9]);
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(31), ctx.r[2]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(8), ctx.r[5]);
    ctx.r[6] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(12), ctx.r[6]);
    ctx.r[7] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(16), ctx.r[7]);
    ctx.r[8] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(20), ctx.r[8]);
    ctx.r[9] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(24), ctx.r[9]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(28), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[17] + uint32_t(28), ctx.r[3]);
    g_mem->write32(ctx.r[10] + uint32_t(28), ctx.r[2]);
    g_mem->write32(ctx.r[10] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[10] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[10] + uint32_t(12), ctx.r[6]);
    g_mem->write32(ctx.r[10] + uint32_t(16), ctx.r[7]);
    g_mem->write32(ctx.r[10] + uint32_t(20), ctx.r[8]);
    g_mem->write32(ctx.r[10] + uint32_t(24), ctx.r[9]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_088bda44:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-10992);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_088bda68(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-10992);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_088bda78(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-10992);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088bda98u; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_088bdaac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088bdad8u; g_hle->dispatchCall(ctx, _tgt); }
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
    ctx.r[7] = ctx.r[7] + uint32_t(-9964);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(6);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_088bdb14(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[5] = 0x1a6b0000u;
    ctx.r[5] = ctx.r[5] | 0x0f5du;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); ctx.r[31] = 0x088bdb38u; sub_088c9844(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[4] + uint32_t(-15440); ctx.r[31] = 0x088bdb48u; sub_088a73b8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(40));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[3] = ctx.r[3] | ctx.r[2];
    { g_mem->write32(ctx.r[16] + uint32_t(40), ctx.r[3]); ctx.r[31] = 0x088bdb5cu; sub_08b56624(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(36));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    g_mem->writef32(ctx.r[17] + uint32_t(24), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088bdb7c(PspCpuContext& ctx) {
    { /* nop */ sub_08b58178(ctx); return; }
}

void sub_088bdb84(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088bdb98u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-10896);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088bdbb8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088bdbccu; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-10896);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088bdbec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x0bb10000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088bdc08u; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] | 0xce98u; ctx.r[31] = 0x088bdc14u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] | 0xce98u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-9964);
    ctx.r[5] = 0u + uint32_t(32);
    ctx.r[7] = 0u + uint32_t(6);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_088bdc3c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(60);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088bdc68u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x088bdc80u; sub_088bd994(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088bdca0(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088bdca8(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_088bdcc8; } }
    ctx.r[4] = 0x08c90000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-31240); if (_take) { goto L_088bdce4; } }
    { /* nop */ sub_088bdb84(ctx); return; }
L_088bdcc8:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c90000u; if (_take) { goto L_088bdce4; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-31240); if (_take) { goto L_088bdce4; } }
    { /* nop */ sub_08b60510(ctx); return; }
L_088bdce4:;
    { /* nop */ return; }
}

void sub_088bdcec(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_088bdca8(ctx); return; }
}

void sub_088bdcf8(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_088bdca8(ctx); return; }
}

void sub_088bdd04(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x088bdd20u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-10792);
    ctx.r[8] = ctx.r[17] + uint32_t(28);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(24);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[8] + 0u;
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[17] + uint32_t(24), 0u); if (_take) { goto L_088bdda0; } }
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
    g_mem->write32(ctx.r[17] + uint32_t(28), ctx.r[3]);
    g_mem->write32(ctx.r[8] + uint32_t(20), ctx.r[2]);
    g_mem->write32(ctx.r[8] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[8] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[8] + uint32_t(12), ctx.r[6]);
    g_mem->write32(ctx.r[8] + uint32_t(16), ctx.r[7]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_088bdda0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_088bddb4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x088bddd0u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-10792);
    ctx.r[8] = ctx.r[17] + uint32_t(28);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(24);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[8] + 0u;
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[17] + uint32_t(24), 0u); if (_take) { goto L_088bde50; } }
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
    g_mem->write32(ctx.r[17] + uint32_t(28), ctx.r[3]);
    g_mem->write32(ctx.r[8] + uint32_t(20), ctx.r[2]);
    g_mem->write32(ctx.r[8] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[8] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[8] + uint32_t(12), ctx.r[6]);
    g_mem->write32(ctx.r[8] + uint32_t(16), ctx.r[7]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_088bde50:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-10792);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_088bde74(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-10792);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_088bde84(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-10792);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088bdea4u; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_088bdeb8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088bdee4u; g_hle->dispatchCall(ctx, _tgt); }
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
    ctx.r[7] = ctx.r[7] + uint32_t(-9820);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(7);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_088bdf20(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088bdf28(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_088bdf3c; } }
    { g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[2]); return; }
L_088bdf3c:;
    { g_mem->write32(ctx.r[4] + uint32_t(24), 0u); return; }
}

void sub_088bdf44(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088bdf58u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-10696);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088bdf78(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088bdf8cu; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-10696);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088bdfac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0xe20d0000u;
    ctx.r[17] = ctx.r[17] | 0x26d7u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088bdfccu; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088bdfd8u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-9820);
    ctx.r[5] = 0u + uint32_t(24);
    ctx.r[7] = 0u + uint32_t(7);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_088be000(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(52);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088be02cu; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x088be044u; sub_088bddb4(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088be064(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088be06c(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_088be08c; } }
    ctx.r[4] = 0x08c90000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-31168); if (_take) { goto L_088be0a8; } }
    { /* nop */ sub_088bdf44(ctx); return; }
L_088be08c:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c90000u; if (_take) { goto L_088be0a8; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-31168); if (_take) { goto L_088be0a8; } }
    { /* nop */ sub_08b60568(ctx); return; }
L_088be0a8:;
    { /* nop */ return; }
}

void sub_088be0b0(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_088be06c(ctx); return; }
}

void sub_088be0bc(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_088be06c(ctx); return; }
}

void sub_088be0c8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-160);
    g_mem->write32(ctx.r[29] + uint32_t(128), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(136), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(132), ctx.r[17]);
    g_mem->writef32(ctx.r[29] + uint32_t(156), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(152), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(148), ctx.f[21]);
    { g_mem->writef32(ctx.r[29] + uint32_t(144), ctx.f[20]); ctx.r[31] = 0x088be0f0u; sub_08b58178(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(136)); if (_take) { goto L_088be500; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(44));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = ctx.r[2] & 0x0002u;
    { bool _take = (ctx.r[2] == 0u); ctx.f[7] = g_mem->readf32(ctx.r[16] + uint32_t(40)); if (_take) { goto L_088be158; } }
    ctx.r[2] = ctx.r[5] + uint32_t(112);
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(112));
    ctx.r[2] = ctx.r[5] + uint32_t(128);
    ctx.f[5] = ctx.f[5] * ctx.f[7];
    ctx.f[3] = ctx.f[3] * ctx.f[7];
    ctx.f[4] = ctx.f[4] * ctx.f[7];
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(128));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = ctx.f[1] + ctx.f[3];
    ctx.f[2] = ctx.f[2] + ctx.f[5];
    ctx.f[0] = ctx.f[0] + ctx.f[4];
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]);
    { g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[2]); goto L_088be178; }
L_088be158:;
    ctx.r[2] = ctx.r[5] + uint32_t(128);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(128));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = ctx.f[0] - ctx.f[7];
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]);
L_088be178:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(48));
    ctx.r[5] = ctx.r[29] + uint32_t(4);
    ctx.r[4] = ctx.r[4] + uint32_t(128);
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[8] = ctx.r[29] + uint32_t(16);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088be198u; sub_088a6c74(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.f[8] = g_mem->readf32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_088be4fc; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(44));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.f[7] = g_mem->readf32(ctx.r[16] + uint32_t(40));
    ctx.r[2] = ctx.r[2] & 0x0002u;
    ctx.r[4] = 0x08c00000u;
    ctx.f[10] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[11] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[29] + uint32_t(28); if (_take) { goto L_088be320; } }
    ctx.r[3] = ctx.r[5] + uint32_t(112);
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[6] = g_mem->readf32(ctx.r[5] + uint32_t(112));
    ctx.f[1] = ctx.f[3] * ctx.f[11];
    ctx.f[0] = ctx.f[5] * ctx.f[10];
    ctx.f[9] = g_mem->readf32(ctx.r[5] + uint32_t(128));
    ctx.f[4] = ctx.f[3] * ctx.f[12];
    ctx.r[2] = ctx.r[5] + uint32_t(128);
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[2] = ctx.f[7] * ctx.f[8];
    ctx.f[8] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[20] = g_mem->readf32(ctx.r[4] + uint32_t(9644));
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[0]);
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.f[2] = ctx.f[2] - ctx.f[20];
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(112));
    ctx.f[7] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = ctx.f[1] * ctx.f[10];
    ctx.f[1] = ctx.f[1] * ctx.f[11];
    ctx.f[6] = ctx.f[6] * ctx.f[2];
    ctx.f[3] = ctx.f[3] * ctx.f[2];
    ctx.f[4] = ctx.f[4] - ctx.f[0];
    ctx.f[5] = ctx.f[5] * ctx.f[2];
    ctx.f[22] = ctx.f[9] + ctx.f[6];
    ctx.f[23] = ctx.f[7] + ctx.f[3];
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[4]);
    ctx.f[21] = ctx.f[8] + ctx.f[5];
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = ctx.f[0] * ctx.f[12];
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    { g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[1]); ctx.r[31] = 0x088be24cu; sub_0891b584(ctx); }
    ctx.fcr31 = (ctx.f[0] <= ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_088be2a8; } }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.f[0] = -ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[0]);
    { g_mem->write32(ctx.r[29] + uint32_t(32), 0u); ctx.r[31] = 0x088be27cu; sub_0891b584(ctx); }
    ctx.fcr31 = (ctx.f[0] <= ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_088be2a8; } }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    g_mem->write32(ctx.r[29] + uint32_t(28), 0u);
    ctx.f[0] = -ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[0]);
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(20));
L_088be2a8:;
    ctx.f[10] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[8] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[11] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[7] = ctx.f[6] * ctx.f[8];
    ctx.f[0] = ctx.f[4] * ctx.f[10];
    ctx.f[2] = ctx.f[6] * ctx.f[11];
    ctx.f[9] = ctx.f[4] * ctx.f[11];
    ctx.f[3] = ctx.f[5] * ctx.f[10];
    ctx.f[1] = ctx.f[5] * ctx.f[8];
    ctx.f[0] = ctx.f[0] - ctx.f[7];
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = ctx.f[2] - ctx.f[3];
    ctx.f[1] = ctx.f[1] - ctx.f[9];
    g_mem->writef32(ctx.r[29] + uint32_t(88), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9648));
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(100), ctx.f[6]);
    g_mem->writef32(ctx.r[29] + uint32_t(104), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(112), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(116), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(120), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(124), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[8]);
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[10]);
    { g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[11]); goto L_088be4e4; }
L_088be320:;
    ctx.r[2] = ctx.r[5] + uint32_t(112);
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[20] = g_mem->readf32(ctx.r[4] + uint32_t(9644));
    ctx.f[1] = ctx.f[11] * ctx.f[2];
    ctx.f[0] = ctx.f[10] * ctx.f[0];
    ctx.r[3] = ctx.r[5] + uint32_t(128);
    ctx.f[23] = g_mem->readf32(ctx.r[5] + uint32_t(128));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    ctx.f[0] = ctx.f[7] * ctx.f[8];
    ctx.f[2] = ctx.f[12] * ctx.f[2];
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[1]);
    ctx.f[0] = ctx.f[0] - ctx.f[20];
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(112));
    ctx.f[22] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[21] = ctx.f[3] - ctx.f[0];
    ctx.f[0] = ctx.f[10] * ctx.f[1];
    ctx.f[1] = ctx.f[11] * ctx.f[1];
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = ctx.f[12] * ctx.f[0];
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    { g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[0]); ctx.r[31] = 0x088be38cu; sub_0891b584(ctx); }
    ctx.fcr31 = (ctx.f[20] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[10] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[11] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[4] = ctx.r[29] + uint32_t(40); if (_take) { goto L_088be3e4; } }
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[5] = ctx.f[1] * ctx.f[12];
    ctx.f[4] = ctx.f[3] * ctx.f[12];
    ctx.f[2] = ctx.f[0] * ctx.f[11];
    ctx.f[1] = ctx.f[1] * ctx.f[10];
    ctx.f[0] = ctx.f[0] * ctx.f[10];
    ctx.f[3] = ctx.f[3] * ctx.f[11];
    ctx.f[2] = ctx.f[2] - ctx.f[5];
    ctx.f[4] = ctx.f[4] - ctx.f[0];
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[4]); goto L_088be47c; }
L_088be3e4:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = ctx.r[3] + uint32_t(80);
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = ctx.f[2] * ctx.f[11];
    ctx.f[0] = ctx.f[0] * ctx.f[10];
    ctx.f[2] = ctx.f[2] * ctx.f[12];
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(80));
    ctx.f[0] = ctx.f[1] * ctx.f[10];
    ctx.f[1] = ctx.f[1] * ctx.f[11];
    ctx.f[2] = ctx.f[2] - ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = ctx.f[0] * ctx.f[12];
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    { g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[1]); ctx.r[31] = 0x088be430u; sub_0891b584(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[7] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[5] = ctx.f[3] * ctx.f[7];
    ctx.f[3] = ctx.f[3] * ctx.f[2];
    ctx.f[1] = ctx.f[0] * ctx.f[6];
    ctx.f[2] = ctx.f[4] * ctx.f[2];
    ctx.f[0] = ctx.f[0] * ctx.f[7];
    ctx.f[4] = ctx.f[4] * ctx.f[6];
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    ctx.f[2] = ctx.f[2] - ctx.f[0];
    ctx.f[5] = ctx.f[5] - ctx.f[4];
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[2]);
L_088be47c:;
    { /* nop */ ctx.r[31] = 0x088be484u; sub_0891b584(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[29] + uint32_t(112), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    g_mem->writef32(ctx.r[29] + uint32_t(116), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    g_mem->writef32(ctx.r[29] + uint32_t(120), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    g_mem->writef32(ctx.r[29] + uint32_t(88), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    g_mem->writef32(ctx.r[29] + uint32_t(100), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    g_mem->writef32(ctx.r[29] + uint32_t(104), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9648));
    g_mem->writef32(ctx.r[29] + uint32_t(124), ctx.f[0]);
L_088be4e4:;
    g_mem->write32(ctx.r[29] + uint32_t(76), 0u);
    ctx.r[5] = ctx.r[29] + uint32_t(64);
    g_mem->write32(ctx.r[29] + uint32_t(92), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(108), 0u);
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x088be4fcu; sub_08b5659c(ctx); }
L_088be4fc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(136));
L_088be500:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(132));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(128));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(156));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(152));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(148));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(144));
    { ctx.r[29] = ctx.r[29] + uint32_t(160); return; }
}

void sub_088be520(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32));
    if (ctx.r[5] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36)); goto L_088be538; }
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[2]); return; }
L_088be538:;
    if (ctx.r[5] == ctx.r[2]) { g_mem->write32(ctx.r[4] + uint32_t(24), 0u); goto L_088be540; }
L_088be540:;
    { /* nop */ return; }
}

void sub_088be548(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    { g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]); return; }
}

void sub_088be558(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    { g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[3]); return; }
}

void sub_088be568(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(4); return; }
}

void sub_088be570(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x088be58cu; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-10592);
    ctx.r[7] = ctx.r[17] + uint32_t(24);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(12);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[7] + 0u; if (_take) { goto L_088be5e4; } }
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
L_088be5e4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_088be5f8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x088be614u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-10592);
    ctx.r[7] = ctx.r[17] + uint32_t(24);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(12);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[7] + 0u; if (_take) { goto L_088be66c; } }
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
L_088be66c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-10592);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_088be690(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-10592);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_088be6a0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-10592);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088be6c0u; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_088be6d4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088be700u; g_hle->dispatchCall(ctx, _tgt); }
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
    ctx.r[7] = ctx.r[7] + uint32_t(-9652);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(3);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_088be73c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = 0x1a6b0000u;
    ctx.r[5] = ctx.r[5] | 0x0f5du;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); ctx.r[31] = 0x088be758u; sub_088c9844(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[4] + uint32_t(-15424); if (_take) { goto L_088be790; } }
    { /* nop */ ctx.r[31] = 0x088be770u; sub_088a73b8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(40));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[3] = ctx.r[3] | ctx.r[2];
    g_mem->write32(ctx.r[16] + uint32_t(40), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b56624(ctx); return; }
L_088be790:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088be7a0(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.r[3] = ctx.r[2] + uint32_t(128);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(128));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(24));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[2] = ctx.f[2] - ctx.f[3];
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = std::sqrt(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] <= ctx.f[4]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_088be800; } }
    { ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(9652)); goto L_088be838; }
L_088be800:;
    ctx.fcr31 = (ctx.f[4] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[2] = u32_to_f32(0u); if (_take) { goto L_088be838; } }
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(28));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_088be838; } }
    ctx.f[1] = ctx.f[1] - ctx.f[4];
    ctx.f[0] = ctx.f[0] - ctx.f[4];
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(9652));
    ctx.f[2] = ctx.f[1] - ctx.f[0];
L_088be838:;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(32));
    { ctx.f[0] = ctx.f[2] * ctx.f[0]; return; }
}

void sub_088be844(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088be858u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-10496);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088be878(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088be88cu; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-10496);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088be8ac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0xb0950000u;
    ctx.r[17] = ctx.r[17] | 0xe33au;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088be8ccu; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088be8d8u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-9652);
    ctx.r[5] = 0u + uint32_t(12);
    ctx.r[7] = 0u + uint32_t(3);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_088be900(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(36);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088be92cu; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x088be944u; sub_088be5f8(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088be964(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088be96c(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_088be98c; } }
    ctx.r[4] = 0x08c90000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-31096); if (_take) { goto L_088be9a8; } }
    { /* nop */ sub_088be844(ctx); return; }
L_088be98c:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c90000u; if (_take) { goto L_088be9a8; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-31096); if (_take) { goto L_088be9a8; } }
    { /* nop */ sub_08b605b8(ctx); return; }
L_088be9a8:;
    { /* nop */ return; }
}

void sub_088be9b0(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_088be96c(ctx); return; }
}

void sub_088be9bc(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_088be96c(ctx); return; }
}

void sub_088be9c8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x088be9e4u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[3] = ctx.r[17] + uint32_t(36);
    ctx.r[2] = ctx.r[2] + uint32_t(-10392);
    ctx.r[7] = ctx.r[17] + uint32_t(48);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(20);
    g_mem->write32(ctx.r[17] + uint32_t(24), 0u);
    ctx.r[4] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(32), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(36), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[3] + uint32_t(4), 0u); if (_take) { goto L_088bea70; } }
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
    g_mem->write32(ctx.r[17] + uint32_t(48), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(16), ctx.r[2]);
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[7] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[7] + uint32_t(12), ctx.r[6]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_088bea70:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_088bea84(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x088beaa0u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[3] = ctx.r[17] + uint32_t(36);
    ctx.r[2] = ctx.r[2] + uint32_t(-10392);
    ctx.r[7] = ctx.r[17] + uint32_t(48);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(20);
    g_mem->write32(ctx.r[17] + uint32_t(24), 0u);
    ctx.r[4] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(32), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(36), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[3] + uint32_t(4), 0u); if (_take) { goto L_088beb2c; } }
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
    g_mem->write32(ctx.r[17] + uint32_t(48), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(16), ctx.r[2]);
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[7] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[7] + uint32_t(12), ctx.r[6]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_088beb2c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_088beb40(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088beb6cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[7] = 0x08c30000u;
    ctx.r[4] = ctx.r[16] + uint32_t(48);
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[10] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = ctx.r[7] + uint32_t(-9580);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(5);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_088beba8(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(52));
    if (ctx.r[5] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56)); goto L_088bebc0; }
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[2]); return; }
L_088bebc0:;
    if (ctx.r[5] == ctx.r[2]) { g_mem->write32(ctx.r[4] + uint32_t(24), 0u); goto L_088bebc8; }
L_088bebc8:;
    { /* nop */ return; }
}

void sub_088bebd0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    ctx.f[21] = g_mem->readf32(ctx.r[2] + uint32_t(9660));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[14] = ctx.f[21];
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.f[12] = ctx.f[21];
    ctx.f[13] = ctx.f[21];
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[26]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[25]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[15] = g_mem->readf32(ctx.r[4] + uint32_t(32));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9656));
    ctx.f[20] = g_mem->readf32(ctx.r[4] + uint32_t(28));
    ctx.f[24] = g_mem->readf32(ctx.r[4] + uint32_t(40));
    ctx.f[23] = g_mem->readf32(ctx.r[4] + uint32_t(36));
    ctx.f[20] = ctx.f[20] * ctx.f[0];
    { ctx.f[22] = g_mem->readf32(ctx.r[4] + uint32_t(44)); ctx.r[31] = 0x088bec34u; sub_0890b3b8(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088bec3cu; sub_0890aacc(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088bec44u; sub_0890b734(ctx); }
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x088bec4cu; sub_0890aacc(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(64));
    ctx.f[25] = ctx.f[23] - ctx.f[20];
    { ctx.f[26] = ctx.f[22] - ctx.f[20]; ctx.r[31] = 0x088bec5cu; sub_0890ceb0(ctx); }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x088bec64u; sub_0890aee4(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    ctx.f[22] = ctx.f[22] + ctx.f[20];
    ctx.f[23] = ctx.f[23] + ctx.f[20];
    { ctx.f[13] = ctx.f[12]; ctx.r[31] = 0x088bec78u; sub_0890c0f8(ctx); }
    ctx.f[14] = ctx.f[26];
    ctx.f[12] = ctx.f[25];
    { ctx.f[13] = ctx.f[24]; ctx.r[31] = 0x088bec88u; sub_0890c340(ctx); }
    ctx.f[13] = ctx.f[21];
    { ctx.f[12] = u32_to_f32(0u); ctx.r[31] = 0x088bec94u; sub_0890c0f8(ctx); }
    ctx.f[14] = ctx.f[22];
    ctx.f[12] = ctx.f[25];
    { ctx.f[13] = ctx.f[24]; ctx.r[31] = 0x088beca4u; sub_0890c340(ctx); }
    ctx.f[12] = ctx.f[21];
    { ctx.f[13] = u32_to_f32(0u); ctx.r[31] = 0x088becb0u; sub_0890c0f8(ctx); }
    ctx.f[14] = ctx.f[26];
    ctx.f[12] = ctx.f[23];
    { ctx.f[13] = ctx.f[24]; ctx.r[31] = 0x088becc0u; sub_0890c340(ctx); }
    ctx.f[12] = ctx.f[21];
    { ctx.f[13] = ctx.f[21]; ctx.r[31] = 0x088becccu; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[23];
    ctx.f[13] = ctx.f[24];
    { ctx.f[14] = ctx.f[22]; ctx.r[31] = 0x088becdcu; sub_0890c340(ctx); }
    { /* nop */ ctx.r[31] = 0x088bece4u; sub_0890c474(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088bececu; sub_0890b734(ctx); }
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x088becf4u; sub_0890ab0c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[26] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[29] = ctx.r[29] + uint32_t(48); sub_0890ab0c(ctx); return; }
}

void sub_088bed24(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[7] = ctx.r[4] + 0u;
    ctx.r[9] = ctx.r[5] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_088bed70; } }
    ctx.r[6] = 0x088c0000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-5168);
    ctx.r[5] = 0u + 0u;
    { bool _take = (ctx.r[9] == 0u); ctx.r[8] = ctx.r[4] + uint32_t(36); if (_take) { goto L_088bed64; } }
    { ctx.r[4] = 0u + uint32_t(7); ctx.r[31] = 0x088bed5cu; sub_0889a254(ctx); }
    { ctx.r[3] = 0u + uint32_t(2); goto L_088bed70; }
L_088bed64:;
    { /* nop */ ctx.r[31] = 0x088bed6cu; sub_088bebd0(ctx); }
    ctx.r[3] = 0u + uint32_t(2);
L_088bed70:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088bed80(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(48));
    { g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[2]); return; }
}

void sub_088bed8c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088beda0u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-10296);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088bedc0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088bedd4u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-10296);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088bedf4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x75760000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088bee10u; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] | 0x822du; ctx.r[31] = 0x088bee1cu; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] | 0x822du;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-9580);
    ctx.r[5] = 0u + uint32_t(20);
    ctx.r[7] = 0u + uint32_t(5);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_088bee44(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(68);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088bee70u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x088bee88u; sub_088bea84(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088beea8(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088beeb0(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_088beed0; } }
    ctx.r[4] = 0x08c90000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-31024); if (_take) { goto L_088beeec; } }
    { /* nop */ sub_088bed8c(ctx); return; }
L_088beed0:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c90000u; if (_take) { goto L_088beeec; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-31024); if (_take) { goto L_088beeec; } }
    { /* nop */ sub_08b60610(ctx); return; }
L_088beeec:;
    { /* nop */ return; }
}

void sub_088beef4(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_088beeb0(ctx); return; }
}

void sub_088bef00(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_088beeb0(ctx); return; }
}

void sub_088bef0c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]); ctx.r[31] = 0x088bef24u; sub_08b58178(ctx); }
    ctx.f[3] = u32_to_f32(0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[5] = ctx.r[29] + uint32_t(4);
    ctx.r[6] = 0u + uint32_t(5);
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[8] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[9] = 0u + 0u; if (_take) { goto L_088befe0; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(9664));
    ctx.r[4] = ctx.r[3] + uint32_t(128);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(128));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[1] = ctx.f[1] - ctx.f[20];
    ctx.f[2] = ctx.f[2] + ctx.f[3];
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[2]); ctx.r[31] = 0x088bef7cu; sub_088a6c74(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + uint32_t(36); if (_take) { goto L_088befe0; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9668));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(60));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = ctx.f[1] * ctx.f[20];
    ctx.r[3] = ctx.r[4] + uint32_t(128);
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    g_mem->writef32(ctx.r[16] + uint32_t(32), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9672));
    g_mem->writef32(ctx.r[16] + uint32_t(28), ctx.f[2]);
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(128));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(40));
    g_mem->writef32(ctx.r[5] + uint32_t(8), ctx.f[2]);
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    g_mem->writef32(ctx.r[16] + uint32_t(36), ctx.f[3]);
    g_mem->writef32(ctx.r[16] + uint32_t(40), ctx.f[0]);
L_088befe0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_088beff4(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    { g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[3]); return; }
}

void sub_088bf004(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    { g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]); return; }
}

void sub_088bf014(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(4); return; }
}

void sub_088bf01c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x088bf038u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-10192);
    ctx.r[9] = ctx.r[17] + uint32_t(36);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(28);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(32), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(28), 0u);
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[17] + uint32_t(24), 0u); if (_take) { goto L_088bf0cc; } }
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(7), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(11), ctx.r[5]);
    ctx.r[6] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(15), ctx.r[6]);
    ctx.r[7] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(19), ctx.r[7]);
    ctx.r[8] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(23), ctx.r[8]);
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(27), ctx.r[2]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(8), ctx.r[5]);
    ctx.r[8] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(20), ctx.r[8]);
    ctx.r[6] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(12), ctx.r[6]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(24), ctx.r[2]);
    ctx.r[7] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(16), ctx.r[7]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[3]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[17] + uint32_t(36), ctx.r[3]);
    g_mem->write32(ctx.r[9] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[9] + uint32_t(24), ctx.r[2]);
    g_mem->write32(ctx.r[9] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[9] + uint32_t(12), ctx.r[6]);
    g_mem->write32(ctx.r[9] + uint32_t(16), ctx.r[7]);
    g_mem->write32(ctx.r[9] + uint32_t(20), ctx.r[8]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_088bf0cc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_088bf0e0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x088bf0fcu; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-10192);
    ctx.r[9] = ctx.r[17] + uint32_t(36);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(28);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(32), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(28), 0u);
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[17] + uint32_t(24), 0u); if (_take) { goto L_088bf190; } }
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(7), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(11), ctx.r[5]);
    ctx.r[6] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(15), ctx.r[6]);
    ctx.r[7] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(19), ctx.r[7]);
    ctx.r[8] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(23), ctx.r[8]);
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(27), ctx.r[2]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(8), ctx.r[5]);
    ctx.r[8] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(20), ctx.r[8]);
    ctx.r[6] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(12), ctx.r[6]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(24), ctx.r[2]);
    ctx.r[7] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(16), ctx.r[7]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[3]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[17] + uint32_t(36), ctx.r[3]);
    g_mem->write32(ctx.r[9] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[9] + uint32_t(24), ctx.r[2]);
    g_mem->write32(ctx.r[9] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[9] + uint32_t(12), ctx.r[6]);
    g_mem->write32(ctx.r[9] + uint32_t(16), ctx.r[7]);
    g_mem->write32(ctx.r[9] + uint32_t(20), ctx.r[8]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_088bf190:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_088bf1a4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-10192);
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(32));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[4] + uint32_t(32); if (_take) { goto L_088bf1dc; } }
    { /* nop */ ctx.r[31] = 0x088bf1d8u; sub_088d52fc(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(32), 0u);
L_088bf1dc:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5811c(ctx); return; }
}

void sub_088bf1f0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-10192);
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(32));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[4] + uint32_t(32); if (_take) { goto L_088bf228; } }
    { /* nop */ ctx.r[31] = 0x088bf224u; sub_088d52fc(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(32), 0u);
L_088bf228:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5811c(ctx); return; }
}

void sub_088bf23c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-10192);
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(32));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[4] + uint32_t(32); if (_take) { goto L_088bf274; } }
    { /* nop */ ctx.r[31] = 0x088bf270u; sub_088d52fc(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(32), 0u);
L_088bf274:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088bf27cu; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_088bf290(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088bf2bcu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[7] = 0x08c30000u;
    ctx.r[4] = ctx.r[16] + uint32_t(36);
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[10] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = ctx.r[7] + uint32_t(-9460);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(7);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_088bf2f8(PspCpuContext& ctx) {
    g_mem->write32(ctx.r[4] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(32), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(28), 0u); return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_088bf31c; } }
    g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(28), 0u);
L_088bf31c:;
    { /* nop */ return; }
}

void sub_088bf324(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[4] + uint32_t(32); if (_take) { goto L_088bf350; } }
    { /* nop */ ctx.r[31] = 0x088bf34cu; sub_088d52fc(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(32), 0u);
L_088bf350:;
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088bf364(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088bf378u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-10096);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088bf398(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088bf3acu; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-10096);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088bf3cc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0xf88e0000u;
    ctx.r[17] = ctx.r[17] | 0xc384u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088bf3ecu; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088bf3f8u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-9460);
    ctx.r[5] = 0u + uint32_t(28);
    ctx.r[7] = 0u + uint32_t(7);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_088bf420(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(64);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088bf44cu; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x088bf464u; sub_088bf0e0(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088bf484(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088bf48c(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_088bf4ac; } }
    ctx.r[4] = 0x08c90000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-30952); if (_take) { goto L_088bf4c8; } }
    { /* nop */ sub_088bf364(ctx); return; }
L_088bf4ac:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c90000u; if (_take) { goto L_088bf4c8; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-30952); if (_take) { goto L_088bf4c8; } }
    { /* nop */ sub_08b606a4(ctx); return; }
L_088bf4c8:;
    { /* nop */ return; }
}

void sub_088bf4d0(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_088bf48c(ctx); return; }
}

void sub_088bf4dc(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_088bf48c(ctx); return; }
}

void sub_088bf4e8(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(40));
    if (ctx.r[5] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(44)); goto L_088bf50c; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_088bf51c; } }
    g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(28), 0u); return; }
L_088bf50c:;
    { bool _take = (ctx.r[5] != ctx.r[2]); /* nop */ if (_take) { goto L_088bf51c; } }
    { /* nop */ sub_088bf324(ctx); return; }
L_088bf51c:;
    { /* nop */ return; }
}

void sub_088bf524(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088bf548; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_088bf550; } }
    g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(28), 0u); return; }
L_088bf548:;
    { /* nop */ sub_088bf324(ctx); return; }
L_088bf550:;
    { /* nop */ return; }
}

void sub_088bf558(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x088bf574u; sub_08b58178(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(32));
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(24)); goto L_088bf5b8; }
    { /* nop */ ctx.r[31] = 0x088bf588u; sub_08b54f58(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(48));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088bf594u; sub_088d7514(ctx); }
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[2] + uint32_t(22)))));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(240)))));
    if (int32_t(ctx.r[2]) > 0) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(24)); goto L_088bf5b8; }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088bf5b4u; sub_088bf324(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(24));
L_088bf5b8:;
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_088bf62c; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_088bf658; } }
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(52)); if (_take) { goto L_088bf684; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(48));
    ctx.r[7] = ctx.r[16] + uint32_t(32);
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_088bf5ec; } }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[5] = ctx.r[5] + uint32_t(128);
L_088bf5ec:;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088bf5f4u; sub_088d6074(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(32));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_088bf67c; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(48)); ctx.r[31] = 0x088bf608u; sub_088d5800(ctx); }
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[16] + uint32_t(24), 0u); goto L_088bf624; }
    ctx.r[2] = 0u + uint32_t(3);
    g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9676));
    g_mem->writef32(ctx.r[16] + uint32_t(28), ctx.f[0]);
L_088bf624:;
    { g_mem->write32(ctx.r[16] + uint32_t(32), 0u); goto L_088bf680; }
L_088bf62c:;
    { ctx.r[4] = ctx.r[16] + uint32_t(32); ctx.r[31] = 0x088bf634u; sub_088d54a4(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(52)); goto L_088bf684; }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(48));
    { g_mem->write32(ctx.r[16] + uint32_t(32), 0u); ctx.r[31] = 0x088bf648u; sub_088d5800(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_088bf67c; } }
    { g_mem->write32(ctx.r[16] + uint32_t(24), 0u); goto L_088bf680; }
L_088bf658:;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(28));
    ctx.f[1] = u32_to_f32(0u);
    ctx.f[0] = ctx.f[0] - ctx.f[20];
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[16] + uint32_t(28), ctx.f[0]); if (_take) { goto L_088bf680; } }
    g_mem->writef32(ctx.r[16] + uint32_t(28), ctx.f[1]);
    ctx.r[2] = 0u + uint32_t(1);
L_088bf67c:;
    g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[2]);
L_088bf680:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(52));
L_088bf684:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088bf6a8; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[5] = ctx.r[16] + uint32_t(32);
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.r[4] = ctx.r[4] + uint32_t(128);
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_088d55c0(ctx); return; }
L_088bf6a8:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088bf6b8(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_088bf6ec; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[16] + uint32_t(4); if (_take) { goto L_088bf6f8; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(28), 0u); goto L_088bf6f4; }
L_088bf6ec:;
    { /* nop */ ctx.r[31] = 0x088bf6f4u; sub_088bf324(ctx); }
L_088bf6f4:;
    ctx.r[2] = ctx.r[16] + uint32_t(4);
L_088bf6f8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088bf708(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[16] = ctx.r[5] + 0u; if (_take) { goto L_088bf740; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088bf740; } }
    { /* nop */ ctx.r[31] = 0x088bf738u; sub_088d5460(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_088bf744; } }
L_088bf740:;
    ctx.r[3] = 0u + 0u;
L_088bf744:;
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]);
    ctx.r[2] = ctx.r[16] + uint32_t(4);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088bf75c(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(4); return; }
}

void sub_088bf764(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x088bf780u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-9984);
    ctx.r[9] = ctx.r[17] + uint32_t(24);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(28);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[9] + 0u; if (_take) { goto L_088bf808; } }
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
L_088bf808:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_088bf81c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x088bf838u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-9984);
    ctx.r[9] = ctx.r[17] + uint32_t(24);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(28);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[9] + 0u; if (_take) { goto L_088bf8c0; } }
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
L_088bf8c0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_088bf8d4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088bf900u; g_hle->dispatchCall(ctx, _tgt); }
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
    ctx.r[7] = ctx.r[7] + uint32_t(-9292);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(7);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_088bf93c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); g_mem->write16(ctx.r[4] + uint32_t(56), uint16_t(0u)); if (_take) { goto L_088bf960; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write16(ctx.r[4] + uint32_t(56), uint16_t(ctx.r[2]));
L_088bf960:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x088bf968u; sub_088c9b34(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(68));
    ctx.r[8] = 0u + 0u;
    ctx.r[2] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[16] + uint32_t(52), ctx.r[3]);
    g_mem->write16(ctx.r[16] + uint32_t(60), uint16_t(ctx.r[2]));
    { g_mem->write16(ctx.r[16] + uint32_t(58), uint16_t(ctx.r[2])); goto L_088bf9ec; }
L_088bf984:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(36));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[2] = ctx.r[9] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    if (ctx.r[2] != ctx.r[3]) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(40)); goto L_088bf9b8; }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(58)));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(60)));
    ctx.r[2] = ctx.r[4] & ctx.r[2];
    ctx.r[3] = ctx.r[5] & ctx.r[3];
    g_mem->write16(ctx.r[16] + uint32_t(58), uint16_t(ctx.r[2]));
    g_mem->write16(ctx.r[16] + uint32_t(60), uint16_t(ctx.r[3]));
L_088bf9b4:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(40));
L_088bf9b8:;
    ctx.r[3] = ctx.r[6] << 2;
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[7] = ctx.r[3] + ctx.r[4];
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = ctx.r[2] << (ctx.r[6] & 31u);
    ctx.r[2] = ctx.r[2] << (ctx.r[8] & 31u);
    ctx.r[3] = (ctx.r[6] < ctx.r[3]) ? 1u : 0u;
    ctx.r[9] = ctx.r[8] << 2;
    ctx.r[4] = ~(0u | ctx.r[2]);
    ctx.r[5] = ~(0u | ctx.r[5]);
    { bool _take = (ctx.r[3] != 0u); ctx.r[6] = ctx.r[6] + uint32_t(1); if (_take) { goto L_088bf984; } }
    ctx.r[8] = ctx.r[8] + uint32_t(1);
L_088bf9ec:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(36));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = (ctx.r[8] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = 0u + 0u; if (_take) { goto L_088bf9b4; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088bfa10(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    if (ctx.r[5] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32)); goto L_088bfa2c; }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(56)));
    ctx.r[2] = ctx.r[2] | 0x0001u;
    g_mem->write16(ctx.r[4] + uint32_t(56), uint16_t(ctx.r[2]));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32));
L_088bfa2c:;
    { bool _take = (ctx.r[5] != ctx.r[2]); /* nop */ if (_take) { goto L_088bfa40; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(56)));
    ctx.r[2] = (ctx.r[2] & ~0x1u) | ((0u & 0x1u) << 0);
    g_mem->write16(ctx.r[4] + uint32_t(56), uint16_t(ctx.r[2]));
L_088bfa40:;
    { /* nop */ return; }
}

void sub_088bfa48(PspCpuContext& ctx) {
    { /* nop */ sub_08b58178(ctx); return; }
    { /* nop */ return; }
    { /* nop */ return; }
}

void sub_088bfa60(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[6] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(52));
    { ctx.r[6] = ctx.r[16] + 0u; ctx.r[31] = 0x088bfa80u; sub_08911334(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0891b584(ctx); return; }
}

void sub_088bfa94(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088bfaa8u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-9888);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088bfac8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088bfadcu; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-9888);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088bfafc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0xde010000u;
    ctx.r[17] = ctx.r[17] | 0xebfeu;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088bfb1cu; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088bfb28u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-9292);
    ctx.r[5] = 0u + uint32_t(28);
    ctx.r[7] = 0u + uint32_t(7);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_088bfb50(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(64);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088bfb7cu; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x088bfb94u; sub_088bf81c(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088bfbb4(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088bfbbc(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_088bfbdc; } }
    ctx.r[4] = 0x08c90000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-30880); if (_take) { goto L_088bfbf8; } }
    { /* nop */ sub_088bfa94(ctx); return; }
L_088bfbdc:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c90000u; if (_take) { goto L_088bfbf8; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-30880); if (_take) { goto L_088bfbf8; } }
    { /* nop */ sub_08b60738(ctx); return; }
L_088bfbf8:;
    { /* nop */ return; }
}

void sub_088bfc00(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_088bfbbc(ctx); return; }
}

void sub_088bfc0c(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_088bfbbc(ctx); return; }
}

void sub_088bfc18(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[21]);
    ctx.r[21] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[20]);
    ctx.r[20] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    { g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[20]); goto L_088bfe24; }
L_088bfc4c:;
    { ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(4)); ctx.r[31] = 0x088bfc54u; sub_088cad70(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0xde010000u; if (_take) { goto L_088bfe1c; } }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[5] | 0xebfeu; ctx.r[31] = 0x088bfc68u; sub_088c9844(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(56)));
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0x08c00000u; if (_take) { goto L_088bfc98; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[13] = g_mem->readf32(ctx.r[2] + uint32_t(9684));
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(9680));
    ctx.f[15] = g_mem->readf32(ctx.r[3] + uint32_t(9688));
    { ctx.f[14] = ctx.f[12]; goto L_088bfca8; }
L_088bfc98:;
    ctx.f[12] = g_mem->readf32(ctx.r[3] + uint32_t(9688));
    ctx.f[13] = u32_to_f32(0u);
    ctx.f[15] = ctx.f[12];
    ctx.f[14] = ctx.f[13];
L_088bfca8:;
    { /* nop */ ctx.r[31] = 0x088bfcb0u; sub_0890b3b8(ctx); }
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x088bfcb8u; sub_0890aee4(ctx); }
    g_mem->write16(ctx.r[29] + uint32_t(0), uint16_t(0u));
    ctx.r[2] = 0u + uint32_t(16);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(52));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(0)));
    if (ctx.r[3] != ctx.r[2]) { ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(8)); goto L_088bfce8; }
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(15)));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = u32_to_f32(ctx.r[4]);
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9692));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
L_088bfce8:;
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]);
    ctx.r[2] = 0u + uint32_t(16);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(52));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(0)));
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(4)));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[6] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1))); if (_take) { goto L_088bfd4c; } }
    ctx.r[2] = ctx.r[5] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[6] & 0x00ffu;
    ctx.lo = ctx.r[4];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(15)));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[3] = ctx.lo;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(15)));
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = u32_to_f32(ctx.r[3]);
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(9692));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[1] = ctx.f[1] * ctx.f[2];
    { ctx.f[0] = ctx.f[0] * ctx.f[2]; goto L_088bfd70; }
L_088bfd4c:;
    ctx.r[2] = ctx.r[5] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[6] & 0x00ffu;
    ctx.lo = ctx.r[4];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = ctx.lo;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
L_088bfd70:;
    ctx.f[1] = ctx.f[0] - ctx.f[1];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9696));
    ctx.r[18] = ctx.r[29] + uint32_t(8);
    ctx.r[7] = ctx.r[18] + 0u;
    ctx.f[20] = ctx.f[1] / ctx.f[0];
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[6] = ctx.r[29] + uint32_t(4); ctx.r[31] = 0x088bfd94u; sub_089112a4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[4] = ctx.r[4] + uint32_t(80); ctx.r[31] = 0x088bfda8u; sub_08919cc8(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[13] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[14] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[16] = 0u + uint32_t(15); ctx.r[31] = 0x088bfdbcu; sub_0890c340(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[0] = ctx.f[0] + ctx.f[20];
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
L_088bfdc8:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(52));
    ctx.r[7] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[6] = ctx.r[29] + uint32_t(4); ctx.r[31] = 0x088bfddcu; sub_089112a4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[5] = ctx.r[29] + uint32_t(8);
    ctx.r[6] = ctx.r[5] + 0u;
    { ctx.r[4] = ctx.r[4] + uint32_t(80); ctx.r[31] = 0x088bfdf0u; sub_08919cc8(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[13] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[14] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[16] = ctx.r[16] + uint32_t(-1); ctx.r[31] = 0x088bfe04u; sub_0890c340(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[0] = ctx.f[0] + ctx.f[20];
    { bool _take = (ctx.r[16] != 0u); g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]); if (_take) { goto L_088bfdc8; } }
    { /* nop */ ctx.r[31] = 0x088bfe1cu; sub_0890c474(ctx); }
L_088bfe1c:;
    ctx.r[20] = ctx.r[20] + uint32_t(1);
    ctx.r[19] = ctx.r[19] + uint32_t(4);
L_088bfe24:;
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(0));
    ctx.r[2] = (ctx.r[20] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(56)); if (_take) { goto L_088bfc4c; } }
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_088bfe58(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-320);
    g_mem->write32(ctx.r[29] + uint32_t(292), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(280), ctx.r[22]);
    ctx.r[22] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(268), ctx.r[19]);
    ctx.r[19] = ctx.r[29] + uint32_t(24);
    g_mem->write32(ctx.r[29] + uint32_t(264), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(256), ctx.r[16]);
    ctx.r[16] = ctx.r[29] + uint32_t(48);
    g_mem->write32(ctx.r[29] + uint32_t(248), ctx.r[6]);
    g_mem->write32(ctx.r[29] + uint32_t(288), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(284), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(276), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(272), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(260), ctx.r[17]);
    g_mem->writef32(ctx.r[29] + uint32_t(316), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(312), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(308), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(304), ctx.f[20]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[6] + uint32_t(0)));
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(244), ctx.r[5]);
    ctx.r[5] = ctx.r[2] + uint32_t(80);
    g_mem->write16(ctx.r[29] + uint32_t(0), uint16_t(ctx.r[3]));
    { g_mem->write32(ctx.r[29] + uint32_t(252), ctx.r[7]); ctx.r[31] = 0x088bfec8u; sub_0891a018(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(244));
    { ctx.r[6] = ctx.r[19] + 0u; ctx.r[31] = 0x088bfed8u; sub_08919cc8(ctx); }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(56)));
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c00000u; if (_take) { goto L_088bffa8; } }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(52));
    ctx.r[17] = ctx.r[29] + uint32_t(4);
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[7] = 0u + uint32_t(2);
    ctx.r[8] = ctx.r[17] + 0u;
    { ctx.r[9] = ctx.r[29] + uint32_t(8); ctx.r[31] = 0x088bff08u; sub_08910e3c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c00000u; if (_take) { goto L_088bffa8; } }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(52));
    ctx.r[16] = ctx.r[29] + uint32_t(12);
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[7] = ctx.r[16] + 0u; ctx.r[31] = 0x088bff28u; sub_089112a4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[4] + uint32_t(80); ctx.r[31] = 0x088bff3cu; sub_08919cc8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(244));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = ctx.f[0] - ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9700));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_088bffa8; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9704));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(9704)); goto L_088bffac; }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(252));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[29] + uint32_t(0)));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[23] = ctx.f[2];
    g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[0]);
    ctx.f[20] = ctx.f[1];
    ctx.r[20] = ctx.r[18] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(248));
    { g_mem->write16(ctx.r[4] + uint32_t(0), uint16_t(ctx.r[2])); goto L_088bffb0; }
L_088bffa8:;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(9704));
L_088bffac:;
    ctx.r[20] = 0u + 0u;
L_088bffb0:;
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(52));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(252));
    ctx.r[6] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(0)));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(16);
    if (ctx.r[6] != ctx.r[2]) { ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8)); goto L_088bffe8; }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(15)));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = u32_to_f32(ctx.r[3]);
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9708));
    ctx.f[0] = ctx.f[1] * ctx.f[0];
    ctx.r[2] = 0u + uint32_t(16);
L_088bffe8:;
    ctx.f[3] = ctx.f[2] - ctx.f[0];
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { bool _take = (ctx.r[6] != ctx.r[2]); ctx.r[3] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(1))); if (_take) { goto L_088c0040; } }
    ctx.r[2] = ctx.r[4] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[3] & 0x00ffu;
    ctx.lo = ctx.r[5];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(15)));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[3] = ctx.lo;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(15)));
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = u32_to_f32(ctx.r[3]);
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(9708));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[1] = ctx.f[1] * ctx.f[2];
    { ctx.f[0] = ctx.f[0] * ctx.f[2]; goto L_088c0064; }
L_088c0040:;
    ctx.r[2] = ctx.r[4] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[3] & 0x00ffu;
    ctx.lo = ctx.r[5];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.r[2] = ctx.lo;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
L_088c0064:;
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(9712));
    ctx.f[0] = ctx.f[3] / ctx.f[0];
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_088c0134; } }
    if (ctx.r[20] != 0u) { ctx.r[17] = g_mem->read32(ctx.r[18] + uint32_t(36)); goto L_088c0120; }
    { bool _take = (ctx.r[22] == 0u); ctx.r[2] = 0u + uint32_t(16); if (_take) { goto L_088c00e8; } }
    if (ctx.r[6] != ctx.r[2]) { ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(8)); goto L_088c00b4; }
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(15)));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = u32_to_f32(ctx.r[5]);
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9708));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
L_088c00b4:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(52));
    ctx.r[16] = ctx.r[29] + uint32_t(12);
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = ctx.r[29] + uint32_t(4);
    ctx.r[7] = ctx.r[16] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]);
    { g_mem->write16(ctx.r[29] + uint32_t(0), uint16_t(0u)); ctx.r[31] = 0x088c00d4u; sub_089112a4(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[6] = ctx.r[22] + 0u;
    { ctx.r[4] = ctx.r[4] + uint32_t(80); ctx.r[31] = 0x088c00e8u; sub_08919cc8(ctx); }
L_088c00e8:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(52));
    ctx.r[2] = 0u + uint32_t(16);
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(0)));
    if (ctx.r[3] != ctx.r[2]) { ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(8)); goto L_088c0114; }
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(15)));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = u32_to_f32(ctx.r[4]);
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9708));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
L_088c0114:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(252));
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[1]);
    ctx.r[17] = g_mem->read32(ctx.r[18] + uint32_t(36));
L_088c0120:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    if (ctx.r[2] == 0u) { ctx.r[17] = g_mem->read32(ctx.r[18] + uint32_t(40)); goto L_088c0270; }
    { ctx.r[19] = ctx.r[17] + 0u; goto L_088c0274; }
L_088c0134:;
    if (ctx.r[20] != 0u) { ctx.r[17] = g_mem->read32(ctx.r[18] + uint32_t(40)); goto L_088c0264; }
    { bool _take = (ctx.r[22] == 0u); ctx.r[2] = 0u + uint32_t(16); if (_take) { goto L_088c01e8; } }
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { bool _take = (ctx.r[6] != ctx.r[2]); ctx.r[3] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(1))); if (_take) { goto L_088c0188; } }
    ctx.r[2] = ctx.r[4] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[3] & 0x00ffu;
    ctx.lo = ctx.r[5];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(15)));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9708));
    { ctx.f[1] = ctx.f[1] * ctx.f[0]; goto L_088c01a8; }
L_088c0188:;
    ctx.r[2] = ctx.r[4] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[3] & 0x00ffu;
    ctx.lo = ctx.r[5];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
L_088c01a8:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(52));
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]);
    ctx.r[16] = ctx.r[29] + uint32_t(12);
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(4)));
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = ctx.r[29] + uint32_t(4);
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[7] = ctx.r[16] + 0u;
    { g_mem->write16(ctx.r[29] + uint32_t(0), uint16_t(ctx.r[2])); ctx.r[31] = 0x088c01d4u; sub_089112a4(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[6] = ctx.r[22] + 0u;
    { ctx.r[4] = ctx.r[4] + uint32_t(80); ctx.r[31] = 0x088c01e8u; sub_08919cc8(ctx); }
L_088c01e8:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(52));
    ctx.r[2] = 0u + uint32_t(16);
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(0)));
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(4)));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[6] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1))); if (_take) { goto L_088c0238; } }
    ctx.r[2] = ctx.r[5] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[6] & 0x00ffu;
    ctx.lo = ctx.r[4];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(15)));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9708));
    { ctx.f[1] = ctx.f[1] * ctx.f[0]; goto L_088c0258; }
L_088c0238:;
    ctx.r[2] = ctx.r[5] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[6] & 0x00ffu;
    ctx.lo = ctx.r[4];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
L_088c0258:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(252));
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[1]);
    ctx.r[17] = g_mem->read32(ctx.r[18] + uint32_t(40));
L_088c0264:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    if (ctx.r[2] == 0u) { ctx.r[17] = g_mem->read32(ctx.r[18] + uint32_t(36)); goto L_088c0270; }
L_088c0270:;
    ctx.r[19] = ctx.r[17] + 0u;
L_088c0274:;
    { g_mem->write32(ctx.r[29] + uint32_t(240), 0u); goto L_088c038c; }
L_088c027c:;
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(4));
    { ctx.r[19] = ctx.r[19] + uint32_t(4); ctx.r[31] = 0x088c0288u; sub_088cad70(ctx); }
    ctx.r[5] = 0xde010000u;
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[5] | 0xebfeu; if (_take) { goto L_088c038c; } }
    { /* nop */ ctx.r[31] = 0x088c02a0u; sub_088c9844(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(56)));
    ctx.r[21] = ctx.r[29] + uint32_t(112);
    ctx.r[23] = ctx.r[29] + uint32_t(24);
    ctx.r[2] = ctx.r[2] & 0x0001u;
    ctx.r[4] = ctx.r[21] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[30] = ctx.r[29] + uint32_t(4); if (_take) { goto L_088c038c; } }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12));
    { ctx.r[5] = ctx.r[5] + uint32_t(80); ctx.r[31] = 0x088c02ccu; sub_0891a018(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(244));
    ctx.r[4] = ctx.r[21] + 0u;
    { ctx.r[6] = ctx.r[23] + 0u; ctx.r[31] = 0x088c02dcu; sub_08919cc8(ctx); }
    g_mem->write16(ctx.r[29] + uint32_t(0), uint16_t(0u));
    ctx.r[5] = ctx.r[23] + 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(52));
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = ctx.r[30] + 0u;
    { ctx.r[9] = ctx.r[29] + uint32_t(8); ctx.r[31] = 0x088c02fcu; sub_08910e3c(ctx); }
    ctx.r[6] = ctx.r[30] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = ctx.r[29] + uint32_t(12); if (_take) { goto L_088c038c; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(52)); ctx.r[31] = 0x088c0314u; sub_089112a4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[5] = ctx.r[29] + uint32_t(12);
    ctx.r[6] = ctx.r[5] + 0u;
    { ctx.r[4] = ctx.r[4] + uint32_t(80); ctx.r[31] = 0x088c0328u; sub_08919cc8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(244));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = ctx.f[0] - ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9700));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(240)); if (_take) { goto L_088c0390; } }
    ctx.fcr31 = (ctx.f[1] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_088c0394; }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(252));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[29] + uint32_t(0)));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]);
    ctx.f[23] = ctx.f[2];
    ctx.f[20] = ctx.f[1];
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(248));
    ctx.r[20] = ctx.r[16] + 0u;
    g_mem->write16(ctx.r[3] + uint32_t(0), uint16_t(ctx.r[2]));
L_088c038c:;
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(240));
L_088c0390:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_088c0394:;
    ctx.r[2] = (ctx.r[4] < ctx.r[2]) ? 1u : 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(240), ctx.r[4]); if (_take) { goto L_088c027c; } }
    ctx.r[19] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[20] == 0u); ctx.r[23] = 0u + 0u; if (_take) { goto L_088c0458; } }
    { /* nop */ goto L_088c04b8; }
L_088c03b8:;
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(4));
    { ctx.r[19] = ctx.r[19] + uint32_t(4); ctx.r[31] = 0x088c03c4u; sub_088cad70(ctx); }
    ctx.r[5] = 0xde010000u;
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[5] | 0xebfeu; if (_take) { goto L_088c0458; } }
    { /* nop */ ctx.r[31] = 0x088c03dcu; sub_088c9844(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(56)));
    ctx.r[21] = ctx.r[29] + uint32_t(176);
    ctx.r[22] = ctx.r[29] + uint32_t(24);
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[21] + 0u; if (_take) { goto L_088c0458; } }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12));
    { ctx.r[5] = ctx.r[5] + uint32_t(80); ctx.r[31] = 0x088c0404u; sub_0891a018(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(244));
    ctx.r[4] = ctx.r[21] + 0u;
    { ctx.r[6] = ctx.r[22] + 0u; ctx.r[31] = 0x088c0414u; sub_08919cc8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(52));
    ctx.r[5] = ctx.r[22] + 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = ctx.r[29] + uint32_t(4);
    { ctx.r[9] = ctx.r[29] + uint32_t(8); ctx.r[31] = 0x088c0430u; sub_08910e3c(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.fcr31 = (ctx.f[0] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_088c045c; }
    ctx.f[20] = ctx.f[0];
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(252));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.r[20] = ctx.r[16] + 0u;
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[0]);
L_088c0458:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_088c045c:;
    ctx.r[2] = (ctx.r[23] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[23] = ctx.r[23] + uint32_t(1); if (_take) { goto L_088c03b8; } }
    { bool _take = (ctx.r[20] != 0u); ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(248)); if (_take) { goto L_088c0480; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(56)));
    ctx.r[20] = ctx.r[18] + 0u;
    ctx.r[2] = ctx.r[2] & 0x0001u;
    if (ctx.r[2] == 0) { ctx.r[20] = 0u; }
L_088c0480:;
    ctx.r[16] = ctx.r[29] + uint32_t(12);
    ctx.r[6] = ctx.r[29] + uint32_t(4);
    g_mem->write16(ctx.r[3] + uint32_t(0), uint16_t(0u));
    ctx.r[7] = ctx.r[16] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(248));
    { ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(52)); ctx.r[31] = 0x088c049cu; sub_089112a4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(12));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[4] + uint32_t(80); ctx.r[31] = 0x088c04b0u; sub_08919cc8(ctx); }
    { ctx.r[2] = ctx.r[20] + 0u; goto L_088c04cc; }
L_088c04b8:;
    { bool _take = (ctx.r[22] == 0u); ctx.r[2] = ctx.r[20] + 0u; if (_take) { goto L_088c04cc; } }
    g_mem->writef32(ctx.r[22] + uint32_t(8), ctx.f[21]);
    g_mem->writef32(ctx.r[22] + uint32_t(0), ctx.f[22]);
    g_mem->writef32(ctx.r[22] + uint32_t(4), ctx.f[23]);
L_088c04cc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(292));
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(288));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(284));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(280));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(276));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(272));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(268));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(264));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(260));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(256));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(316));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(312));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(308));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(304));
    { ctx.r[29] = ctx.r[29] + uint32_t(320); return; }
}

void sub_088c050c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-128);
    g_mem->write32(ctx.r[29] + uint32_t(112), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(108), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(104), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[17]);
    ctx.r[17] = ctx.r[29] + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[16]);
    ctx.r[16] = ctx.r[29] + uint32_t(32);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[2] + uint32_t(80); ctx.r[31] = 0x088c0544u; sub_0891a018(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x088c0554u; sub_08919cc8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(52));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[8] = ctx.r[29] + 0u;
    ctx.r[9] = ctx.r[29] + uint32_t(4);
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088c0570u; sub_08910e3c(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(112));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(108));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(104));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(96));
    { ctx.r[29] = ctx.r[29] + uint32_t(128); return; }
}

void sub_088c0590(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-128);
    g_mem->write32(ctx.r[29] + uint32_t(116), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(112), ctx.r[20]);
    ctx.r[20] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(108), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(104), ctx.r[18]);
    ctx.r[18] = ctx.r[29] + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[16]);
    ctx.r[16] = ctx.r[29] + uint32_t(32);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[2] + uint32_t(80); ctx.r[31] = 0x088c05d0u; sub_0891a018(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    { ctx.r[6] = ctx.r[18] + 0u; ctx.r[31] = 0x088c05e0u; sub_08919cc8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(52));
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = ctx.r[29] + 0u;
    { ctx.r[9] = ctx.r[29] + uint32_t(4); ctx.r[31] = 0x088c05fcu; sub_08910e3c(ctx); }
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[7] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(52)); if (_take) { goto L_088c0634; } }
    { /* nop */ ctx.r[31] = 0x088c0618u; sub_089112a4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[19] + 0u;
    { ctx.r[4] = ctx.r[4] + uint32_t(80); ctx.r[31] = 0x088c062cu; sub_08919cc8(ctx); }
    { ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0)); goto L_088c0690; }
L_088c0634:;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(0)));
    ctx.r[2] = 0u + uint32_t(16);
    if (ctx.r[3] != ctx.r[2]) { ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(8)); goto L_088c065c; }
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(15)));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = u32_to_f32(ctx.r[4]);
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9716));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
L_088c065c:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(52));
    ctx.r[16] = ctx.r[29] + uint32_t(12);
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[6] = ctx.r[29] + uint32_t(8);
    ctx.r[7] = ctx.r[16] + 0u;
    { g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[1]); ctx.r[31] = 0x088c0678u; sub_089112a4(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[6] = ctx.r[19] + 0u;
    { ctx.r[4] = ctx.r[4] + uint32_t(80); ctx.r[31] = 0x088c068cu; sub_08919cc8(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
L_088c0690:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(116));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(112));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(108));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(104));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(96));
    { ctx.r[29] = ctx.r[29] + uint32_t(128); return; }
}

void sub_088c06b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(44));
    { bool _take = (ctx.r[2] == 0u); g_mem->write16(ctx.r[29] + uint32_t(0), uint16_t(0u)); if (_take) { goto L_088c07c0; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(52));
    ctx.r[2] = 0u + uint32_t(16);
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(0)));
    if (ctx.r[3] != ctx.r[2]) { ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(8)); goto L_088c0710; }
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(15)));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = u32_to_f32(ctx.r[4]);
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9720));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
L_088c0710:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(52));
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = ctx.r[29] + uint32_t(4);
    ctx.r[7] = ctx.r[18] + 0u;
    { g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]); ctx.r[31] = 0x088c0728u; sub_089112a4(ctx); }
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[4] = ctx.r[4] + uint32_t(80); ctx.r[31] = 0x088c073cu; sub_08919cc8(ctx); }
    ctx.f[2] = g_mem->readf32(ctx.r[19] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    ctx.f[2] = u32_to_f32(0u);
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(9724));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(52)); if (_take) { goto L_088c07c4; } }
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x088c0790u; sub_08911334(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088c0798u; sub_0891b584(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[0] = -ctx.f[0];
    ctx.f[2] = -ctx.f[2];
    ctx.f[1] = -ctx.f[1];
    g_mem->writef32(ctx.r[17] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[1]);
    { g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[2]); goto L_088c0884; }
L_088c07c0:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(52));
L_088c07c4:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(4)));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write16(ctx.r[29] + uint32_t(0), uint16_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(16);
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(0)));
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(4)));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[6] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1))); if (_take) { goto L_088c081c; } }
    ctx.r[2] = ctx.r[5] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[6] & 0x00ffu;
    ctx.lo = ctx.r[4];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(15)));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9720));
    { ctx.f[1] = ctx.f[1] * ctx.f[0]; goto L_088c083c; }
L_088c081c:;
    ctx.r[2] = ctx.r[5] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[6] & 0x00ffu;
    ctx.lo = ctx.r[4];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
L_088c083c:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(52));
    ctx.r[7] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = ctx.r[29] + uint32_t(4);
    { g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]); ctx.r[31] = 0x088c0854u; sub_089112a4(ctx); }
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[4] = ctx.r[4] + uint32_t(80); ctx.r[31] = 0x088c0868u; sub_08919cc8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(52));
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x088c087cu; sub_08911334(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088c0884u; sub_0891b584(ctx); }
L_088c0884:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_088c08a0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    { bool _take = (ctx.r[8] != 0u); g_mem->write16(ctx.r[29] + uint32_t(0), uint16_t(0u)); if (_take) { goto L_088c0ba4; } }
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(8);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]);
    { g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[2]); ctx.r[31] = 0x088c0904u; sub_088c0590(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(9728));
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[20] = 0u + 0u; goto L_088c0fb0; }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(44));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(48)); goto L_088c0a18; }
    g_mem->write16(ctx.r[29] + uint32_t(0), uint16_t(0u));
    ctx.r[2] = 0u + uint32_t(16);
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(52));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(0)));
    if (ctx.r[3] != ctx.r[2]) { ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(8)); goto L_088c0968; }
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(15)));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = u32_to_f32(ctx.r[4]);
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9732));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
L_088c0968:;
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]);
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = ctx.r[29] + uint32_t(4);
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(52));
    { ctx.r[7] = ctx.r[16] + 0u; ctx.r[31] = 0x088c0980u; sub_089112a4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(12));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[4] + uint32_t(80); ctx.r[31] = 0x088c0994u; sub_08919cc8(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[4] = ctx.f[20] * ctx.f[20];
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[2] = ctx.f[2] - ctx.f[3];
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.fcr31 = (ctx.f[0] <= ctx.f[4]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(48)); goto L_088c0a18; }
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(52));
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[6] = ctx.r[18] + 0u; ctx.r[31] = 0x088c09f4u; sub_08911334(ctx); }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x088c09fcu; sub_0891b584(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[0] = -ctx.f[0];
    ctx.f[2] = -ctx.f[2];
    { ctx.f[1] = -ctx.f[1]; goto L_088c0b70; }
L_088c0a18:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[21] = 0u + 0u; if (_take) { goto L_088c0d94; } }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(52));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(4)));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write16(ctx.r[29] + uint32_t(0), uint16_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(16);
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(52));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(0)));
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(4)));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[6] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1))); if (_take) { goto L_088c0a80; } }
    ctx.r[2] = ctx.r[5] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[6] & 0x00ffu;
    ctx.lo = ctx.r[4];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(15)));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9732));
    { ctx.f[1] = ctx.f[1] * ctx.f[0]; goto L_088c0aa0; }
L_088c0a80:;
    ctx.r[2] = ctx.r[5] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[6] & 0x00ffu;
    ctx.lo = ctx.r[4];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
L_088c0aa0:;
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]);
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = ctx.r[29] + uint32_t(4);
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(52));
    { ctx.r[7] = ctx.r[16] + 0u; ctx.r[31] = 0x088c0ab8u; sub_089112a4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(12));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[4] + uint32_t(80); ctx.r[31] = 0x088c0accu; sub_08919cc8(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[4] = ctx.f[20] * ctx.f[20];
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[2] = ctx.f[2] - ctx.f[3];
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.fcr31 = (ctx.f[0] <= ctx.f[4]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[21] = 0u + 0u; if (_take) { goto L_088c0d94; } }
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(52));
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[6] = ctx.r[18] + 0u; ctx.r[31] = 0x088c0b2cu; sub_08911334(ctx); }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x088c0b34u; sub_0891b584(ctx); }
    { ctx.r[2] = ctx.r[20] + 0u; goto L_088c0fb4; }
L_088c0b3c:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(52));
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[6] = ctx.r[18] + 0u; ctx.r[31] = 0x088c0b4cu; sub_08911334(ctx); }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x088c0b54u; sub_0891b584(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[0] = -ctx.f[0];
    ctx.f[2] = -ctx.f[2];
    ctx.f[1] = -ctx.f[1];
    ctx.r[20] = ctx.r[17] + 0u;
L_088c0b70:;
    g_mem->writef32(ctx.r[18] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[18] + uint32_t(8), ctx.f[1]);
    { g_mem->writef32(ctx.r[18] + uint32_t(4), ctx.f[2]); goto L_088c0fb0; }
L_088c0b80:;
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(52));
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[6] = ctx.r[18] + 0u; ctx.r[31] = 0x088c0b94u; sub_08911334(ctx); }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x088c0b9cu; sub_0891b584(ctx); }
    { ctx.r[20] = ctx.r[17] + 0u; goto L_088c0fb0; }
L_088c0ba4:;
    { ctx.r[21] = 0u + 0u; goto L_088c0d94; }
L_088c0bac:;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4)); ctx.r[31] = 0x088c0bb8u; sub_088cad70(ctx); }
    ctx.r[5] = 0xde010000u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[5] | 0xebfeu; ctx.r[31] = 0x088c0bc8u; sub_088c9844(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(56)));
    ctx.r[2] = ctx.r[2] & 0x0001u;
    if (ctx.r[2] == 0u) { ctx.r[21] = ctx.r[21] + uint32_t(1); goto L_088c0d94; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(44));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(48)); goto L_088c0c94; }
    g_mem->write16(ctx.r[29] + uint32_t(0), uint16_t(0u));
    ctx.r[2] = 0u + uint32_t(16);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(52));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(0)));
    if (ctx.r[3] != ctx.r[2]) { ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(8)); goto L_088c0c18; }
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(15)));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = u32_to_f32(ctx.r[4]);
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9732));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
L_088c0c18:;
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]);
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = ctx.r[29] + uint32_t(4);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(52));
    { ctx.r[7] = ctx.r[16] + 0u; ctx.r[31] = 0x088c0c30u; sub_089112a4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[4] + uint32_t(80); ctx.r[31] = 0x088c0c44u; sub_08919cc8(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[4] = ctx.f[20] * ctx.f[20];
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[2] = ctx.f[2] - ctx.f[3];
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.fcr31 = (ctx.f[0] <= ctx.f[4]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088c0b3c; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(48));
L_088c0c94:;
    if (ctx.r[2] == 0u) { ctx.r[21] = ctx.r[21] + uint32_t(1); goto L_088c0d94; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(52));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(4)));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write16(ctx.r[29] + uint32_t(0), uint16_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(16);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(52));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(0)));
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(4)));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[6] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1))); if (_take) { goto L_088c0cfc; } }
    ctx.r[2] = ctx.r[5] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[6] & 0x00ffu;
    ctx.lo = ctx.r[4];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(15)));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9732));
    { ctx.f[1] = ctx.f[1] * ctx.f[0]; goto L_088c0d1c; }
L_088c0cfc:;
    ctx.r[2] = ctx.r[5] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[6] & 0x00ffu;
    ctx.lo = ctx.r[4];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
L_088c0d1c:;
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]);
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = ctx.r[29] + uint32_t(4);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(52));
    { ctx.r[7] = ctx.r[16] + 0u; ctx.r[31] = 0x088c0d34u; sub_089112a4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[4] + uint32_t(80); ctx.r[31] = 0x088c0d48u; sub_08919cc8(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[4] = ctx.f[20] * ctx.f[20];
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[2] = ctx.f[2] - ctx.f[3];
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.fcr31 = (ctx.f[0] <= ctx.f[4]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[21] = ctx.r[21] + uint32_t(1); if (_take) { goto L_088c0b80; } }
L_088c0d94:;
    ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(36));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = (ctx.r[21] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[21] << 2; if (_take) { goto L_088c0bac; } }
    { ctx.r[21] = 0u + 0u; goto L_088c0f98; }
L_088c0db0:;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4)); ctx.r[31] = 0x088c0dbcu; sub_088cad70(ctx); }
    ctx.r[5] = 0xde010000u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[5] | 0xebfeu; ctx.r[31] = 0x088c0dccu; sub_088c9844(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(56)));
    ctx.r[2] = ctx.r[2] & 0x0001u;
    if (ctx.r[2] == 0u) { ctx.r[21] = ctx.r[21] + uint32_t(1); goto L_088c0f98; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(44));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(48)); goto L_088c0e98; }
    g_mem->write16(ctx.r[29] + uint32_t(0), uint16_t(0u));
    ctx.r[2] = 0u + uint32_t(16);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(52));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(0)));
    if (ctx.r[3] != ctx.r[2]) { ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(8)); goto L_088c0e1c; }
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(15)));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = u32_to_f32(ctx.r[4]);
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9732));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
L_088c0e1c:;
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]);
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = ctx.r[29] + uint32_t(4);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(52));
    { ctx.r[7] = ctx.r[16] + 0u; ctx.r[31] = 0x088c0e34u; sub_089112a4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[4] + uint32_t(80); ctx.r[31] = 0x088c0e48u; sub_08919cc8(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[4] = ctx.f[20] * ctx.f[20];
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[2] = ctx.f[2] - ctx.f[3];
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.fcr31 = (ctx.f[0] <= ctx.f[4]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088c0b3c; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(48));
L_088c0e98:;
    if (ctx.r[2] == 0u) { ctx.r[21] = ctx.r[21] + uint32_t(1); goto L_088c0f98; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(52));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(4)));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write16(ctx.r[29] + uint32_t(0), uint16_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(16);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(52));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(0)));
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(4)));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[6] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1))); if (_take) { goto L_088c0f00; } }
    ctx.r[2] = ctx.r[5] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[6] & 0x00ffu;
    ctx.lo = ctx.r[4];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(15)));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9732));
    { ctx.f[1] = ctx.f[1] * ctx.f[0]; goto L_088c0f20; }
L_088c0f00:;
    ctx.r[2] = ctx.r[5] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[6] & 0x00ffu;
    ctx.lo = ctx.r[4];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
L_088c0f20:;
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]);
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = ctx.r[29] + uint32_t(4);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(52));
    { ctx.r[7] = ctx.r[16] + 0u; ctx.r[31] = 0x088c0f38u; sub_089112a4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[4] + uint32_t(80); ctx.r[31] = 0x088c0f4cu; sub_08919cc8(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[4] = ctx.f[20] * ctx.f[20];
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[2] = ctx.f[2] - ctx.f[3];
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.fcr31 = (ctx.f[0] <= ctx.f[4]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[21] = ctx.r[21] + uint32_t(1); if (_take) { goto L_088c0b80; } }
L_088c0f98:;
    ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(40));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = (ctx.r[21] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[21] << 2; if (_take) { goto L_088c0db0; } }
    ctx.r[20] = 0u + 0u;
L_088c0fb0:;
    ctx.r[2] = ctx.r[20] + 0u;
L_088c0fb4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_088c0fdc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[31]);
    ctx.r[7] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(20);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(52));
    g_mem->write16(ctx.r[29] + uint32_t(20), uint16_t(ctx.r[6]));
    ctx.r[6] = ctx.r[29] + uint32_t(16);
    { g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[12]); ctx.r[31] = 0x088c1010u; sub_089112a4(ctx); }
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[4] = ctx.r[4] + uint32_t(80); ctx.r[31] = 0x088c1024u; sub_08919cc8(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_088c1038(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    { g_mem->write16(ctx.r[4] + uint32_t(56), uint16_t(ctx.r[3])); return; }
}

void sub_088c1048(PspCpuContext& ctx) {
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(56)));
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    { g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]); return; }
}

void sub_088c1058(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(4); return; }
}

void sub_088c1060(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(56))); if (_take) { goto L_088c1074; } }
    { ctx.r[2] = ctx.r[3] | 0x0001u; goto L_088c107c; }
L_088c1074:;
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[2] = (ctx.r[2] & ~0x1u) | ((0u & 0x1u) << 0);
L_088c107c:;
    { g_mem->write16(ctx.r[4] + uint32_t(56), uint16_t(ctx.r[2])); return; }
}

void sub_088c1084(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088c10a0u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-9760);
    g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[17]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088c10c8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088c10e4u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-9760);
    g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[17]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088c110c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-9760);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(28));
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_088c113c; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(24)); ctx.r[31] = 0x088c1138u; sub_08921044(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
L_088c113c:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5811c(ctx); return; }
}

void sub_088c1150(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-9760);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(28));
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_088c1180; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(24)); ctx.r[31] = 0x088c117cu; sub_08921044(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
L_088c1180:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5811c(ctx); return; }
}

void sub_088c1194(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-9760);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(28));
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_088c11c4; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(24)); ctx.r[31] = 0x088c11c0u; sub_08921044(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
L_088c11c4:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088c11ccu; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_088c11e0(PspCpuContext& ctx) {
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
    { ctx.r[4] = 0u + uint32_t(88); ctx.r[31] = 0x088c1218u; sub_08920a10(ctx); }
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[2]); if (_take) { goto L_088c126c; } }
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[7] = ctx.r[2] + 0u;
    ctx.r[8] = ctx.r[16] + uint32_t(80);
L_088c122c:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(12));
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[7] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[8]); g_mem->write32(ctx.r[7] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088c122c; } }
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(0));
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[2]);
    { g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[3]); goto L_088c127c; }
L_088c126c:;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(88); ctx.r[31] = 0x088c127cu; sub_08b47578(ctx); }
L_088c127c:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(24)); ctx.r[31] = 0x088c1290u; g_hle->dispatchCall(ctx, _tgt); }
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
    ctx.r[7] = ctx.r[7] + uint32_t(-9124);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(16);
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_089135ec(ctx); return; }
}

void sub_088c12d0(PspCpuContext& ctx) {
    ctx.r[5] = 0x48580000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[5] = ctx.r[5] | 0x7b0fu;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088c12ecu; sub_088c9844(ctx); }
    ctx.r[5] = 0xb83f0000u;
    ctx.r[5] = ctx.r[5] | 0x0ea7u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088c133c; } }
    { /* nop */ ctx.r[31] = 0x088c1304u; sub_088c9844(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = 0xa2670000u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[2] | 0x7d32u; if (_take) { goto L_088c1318; } }
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(24));
L_088c1318:;
    { /* nop */ ctx.r[31] = 0x088c1320u; sub_088cce64(ctx); }
    ctx.r[5] = 0x48580000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[5] | 0x7b0fu;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9844(ctx); return; }
L_088c133c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088c134c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088c1360u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-9664);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088c1374u; sub_088c9350(ctx); }
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[2] + uint32_t(-30812), ctx.r[16]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088c138c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088c13a0u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-9664);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088c13b4u; sub_088c9350(ctx); }
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[2] + uint32_t(-30812), ctx.r[16]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088c13cc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x48580000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088c13e8u; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] | 0x7b0fu; ctx.r[31] = 0x088c13f4u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] | 0x7b0fu;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-9124);
    ctx.r[5] = 0u + uint32_t(88);
    ctx.r[7] = 0u + uint32_t(16);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_088c141c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088c1448u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x088c1460u; sub_088c10c8(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088c1480(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_088c14a0; } }
    ctx.r[4] = 0x08c90000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-30808); if (_take) { goto L_088c14bc; } }
    { /* nop */ sub_088c134c(ctx); return; }
L_088c14a0:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c90000u; if (_take) { goto L_088c14bc; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-30808); if (_take) { goto L_088c14bc; } }
    { /* nop */ sub_08b60798(ctx); return; }
L_088c14bc:;
    { /* nop */ return; }
}

void sub_088c14c4(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_088c1480(ctx); return; }
}

void sub_088c14d0(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_088c1480(ctx); return; }
}

void sub_088c14dc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[6] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[2] + uint32_t(12); ctx.r[31] = 0x088c1508u; sub_0891a8bc(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[2] + uint32_t(80); if (_take) { goto L_088c152c; } }
    { /* nop */ ctx.r[31] = 0x088c1524u; sub_08919f5c(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(72)); goto L_088c1538; }
L_088c152c:;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x088c1534u; sub_08919c84(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(72));
L_088c1538:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_088c1548(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x088c1564u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-9552);
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]); if (_take) { goto L_088c1584; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[2]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[2]); goto L_088c1588; }
L_088c1584:;
    g_mem->write32(ctx.r[17] + uint32_t(24), 0u);
L_088c1588:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088c159c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x088c15b8u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-9552);
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]); if (_take) { goto L_088c15d8; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[2]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[2]); goto L_088c15dc; }
L_088c15d8:;
    g_mem->write32(ctx.r[17] + uint32_t(24), 0u);
L_088c15dc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088c15f0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088c161cu; g_hle->dispatchCall(ctx, _tgt); }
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
    ctx.r[7] = ctx.r[7] + uint32_t(-8740);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(1);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_088c1658(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088c166cu; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-9456);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088c1680u; sub_088c9350(ctx); }
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[2] + uint32_t(-30736), ctx.r[16]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088c1698(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088c16acu; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-9456);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088c16c0u; sub_088c9350(ctx); }
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[2] + uint32_t(-30736), ctx.r[16]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088c16d8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0xb83f0000u;
    ctx.r[17] = ctx.r[17] | 0x0ea7u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088c16f8u; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088c1704u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-8740);
    ctx.r[5] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_088c172c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(28);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088c1758u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x088c1770u; sub_088c159c(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088c1790(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088c1798(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_088c17b8; } }
    ctx.r[4] = 0x08c90000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-30732); if (_take) { goto L_088c17d4; } }
    { /* nop */ sub_088c1658(ctx); return; }
L_088c17b8:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c90000u; if (_take) { goto L_088c17d4; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-30732); if (_take) { goto L_088c17d4; } }
    { /* nop */ sub_08b607f8(ctx); return; }
L_088c17d4:;
    { /* nop */ return; }
}

void sub_088c17dc(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_088c1798(ctx); return; }
}

void sub_088c17e8(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_088c1798(ctx); return; }
}

void sub_088c17f4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x088c1810u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-9328);
    ctx.r[8] = ctx.r[17] + uint32_t(36);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(24);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(28), 0u);
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[17] + uint32_t(32), 0u); if (_take) { goto L_088c1898; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(7), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(11), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(15), ctx.r[5]);
    ctx.r[6] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(19), ctx.r[6]);
    ctx.r[7] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(23), ctx.r[7]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(4), ctx.r[3]);
    ctx.r[7] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(20), ctx.r[7]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(8), ctx.r[4]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(12), ctx.r[5]);
    ctx.r[6] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(16), ctx.r[6]);
    g_mem->write32(ctx.r[17] + uint32_t(36), ctx.r[2]);
    g_mem->write32(ctx.r[8] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[8] + uint32_t(8), ctx.r[4]);
    g_mem->write32(ctx.r[8] + uint32_t(12), ctx.r[5]);
    g_mem->write32(ctx.r[8] + uint32_t(16), ctx.r[6]);
    g_mem->write32(ctx.r[8] + uint32_t(20), ctx.r[7]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_088c1898:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_088c18ac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x088c18c8u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-9328);
    ctx.r[8] = ctx.r[17] + uint32_t(36);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(24);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(28), 0u);
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[17] + uint32_t(32), 0u); if (_take) { goto L_088c1950; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(7), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(11), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(15), ctx.r[5]);
    ctx.r[6] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(19), ctx.r[6]);
    ctx.r[7] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(23), ctx.r[7]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(4), ctx.r[3]);
    ctx.r[7] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(20), ctx.r[7]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(8), ctx.r[4]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(12), ctx.r[5]);
    ctx.r[6] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(16), ctx.r[6]);
    g_mem->write32(ctx.r[17] + uint32_t(36), ctx.r[2]);
    g_mem->write32(ctx.r[8] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[8] + uint32_t(8), ctx.r[4]);
    g_mem->write32(ctx.r[8] + uint32_t(12), ctx.r[5]);
    g_mem->write32(ctx.r[8] + uint32_t(16), ctx.r[6]);
    g_mem->write32(ctx.r[8] + uint32_t(20), ctx.r[7]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_088c1950:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_088c1964(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088c1990u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[7] = 0x08c30000u;
    ctx.r[4] = ctx.r[16] + uint32_t(36);
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[10] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = ctx.r[7] + uint32_t(-8716);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(6);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_088c19cc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x088c19e8u; sub_08b58178(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); ctx.f[1] = u32_to_f32(0u); if (_take) { goto L_088c1a58; } }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(28));
    ctx.f[0] = ctx.f[0] - ctx.f[20];
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[16] + uint32_t(28), ctx.f[0]); if (_take) { goto L_088c1a58; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(32));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(56));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(52)); ctx.r[31] = 0x088c1a2cu; sub_088cbbc0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(56));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(32));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { uint32_t d = ctx.r[3]; if (d) { ctx.lo = ctx.r[2] / d; ctx.hi = ctx.r[2] % d; } }
    ctx.r[3] = ctx.hi;
    ctx.r[2] = ctx.r[3] << 3;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    g_mem->write32(ctx.r[16] + uint32_t(32), ctx.r[3]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    g_mem->writef32(ctx.r[16] + uint32_t(28), ctx.f[0]);
L_088c1a58:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088c1a6c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36));
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[4] + uint32_t(28), 0u); if (_take) { goto L_088c1a80; } }
    { /* nop */ sub_08b608a0(ctx); return; }
L_088c1a80:;
    { g_mem->write32(ctx.r[4] + uint32_t(24), 0u); return; }
}

void sub_088c1a88(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088c1a9cu; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-9232);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088c1abc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088c1ad0u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-9232);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088c1af0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x24940000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088c1b0cu; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] | 0x2f33u; ctx.r[31] = 0x088c1b18u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] | 0x2f33u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-8716);
    ctx.r[5] = 0u + uint32_t(24);
    ctx.r[7] = 0u + uint32_t(6);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_088c1b40(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(60);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088c1b6cu; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x088c1b84u; sub_088c18ac(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088c1ba4(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088c1bac(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_088c1bcc; } }
    ctx.r[4] = 0x08c90000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-30656); if (_take) { goto L_088c1be8; } }
    { /* nop */ sub_088c1a88(ctx); return; }
L_088c1bcc:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c90000u; if (_take) { goto L_088c1be8; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-30656); if (_take) { goto L_088c1be8; } }
    { /* nop */ sub_08b60904(ctx); return; }
L_088c1be8:;
    { /* nop */ return; }
}

void sub_088c1bf0(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_088c1bac(ctx); return; }
}

void sub_088c1bfc(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_088c1bac(ctx); return; }
}

void sub_088c1c08(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(40));
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088c1c30; } }
    { /* nop */ ctx.r[31] = 0x088c1c30u; sub_08b608a0(ctx); }
L_088c1c30:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(44));
    if (ctx.r[17] == ctx.r[2]) { g_mem->write32(ctx.r[16] + uint32_t(24), 0u); goto L_088c1c3c; }
L_088c1c3c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088c1c50(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = ctx.r[5] + uint32_t(12);
    g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[3]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    g_mem->writef32(ctx.r[4] + uint32_t(28), ctx.f[0]);
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(8));
    { g_mem->write32(ctx.r[4] + uint32_t(32), ctx.r[3]); return; }
}

void sub_088c1c70(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = ctx.r[5] + uint32_t(12);
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(28));
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[0]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(32));
    { g_mem->write32(ctx.r[5] + uint32_t(8), ctx.r[3]); return; }
}

void sub_088c1c90(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(12); return; }
}

void sub_088c1c98(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x088c1cb4u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-9128);
    ctx.r[7] = ctx.r[17] + uint32_t(32);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(16);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(24), 0u);
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[17] + uint32_t(28), 0u); if (_take) { goto L_088c1d20; } }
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
L_088c1d20:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_088c1d34(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x088c1d50u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-9128);
    ctx.r[7] = ctx.r[17] + uint32_t(32);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(16);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(24), 0u);
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[17] + uint32_t(28), 0u); if (_take) { goto L_088c1dbc; } }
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
L_088c1dbc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_088c1dd0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088c1dfcu; g_hle->dispatchCall(ctx, _tgt); }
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
    ctx.r[7] = ctx.r[7] + uint32_t(-8572);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(4);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_088c1e38(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x088c1e54u; sub_08b58178(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); ctx.f[1] = u32_to_f32(0u); if (_take) { goto L_088c1e9c; } }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(28));
    ctx.r[6] = 0u + 0u;
    ctx.f[0] = ctx.f[0] - ctx.f[20];
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[16] + uint32_t(28), ctx.f[0]); if (_take) { goto L_088c1e9c; } }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(44));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_088cbbc0(ctx); return; }
L_088c1e9c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088c1eb0(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32));
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[4] + uint32_t(28), 0u); if (_take) { goto L_088c1ed0; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(40));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[2]);
    { g_mem->writef32(ctx.r[4] + uint32_t(28), ctx.f[0]); return; }
L_088c1ed0:;
    { g_mem->write32(ctx.r[4] + uint32_t(24), 0u); return; }
}

void sub_088c1ed8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088c1eecu; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-9032);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088c1f0c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088c1f20u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-9032);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088c1f40(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x6ad00000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088c1f5cu; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] | 0xde1au; ctx.r[31] = 0x088c1f68u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] | 0xde1au;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-8572);
    ctx.r[5] = 0u + uint32_t(16);
    ctx.r[7] = 0u + uint32_t(4);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_088c1f90(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(48);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088c1fbcu; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x088c1fd4u; sub_088c1d34(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088c1ff4(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088c1ffc(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_088c201c; } }
    ctx.r[4] = 0x08c90000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-30584); if (_take) { goto L_088c2038; } }
    { /* nop */ sub_088c1ed8(ctx); return; }
L_088c201c:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c90000u; if (_take) { goto L_088c2038; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-30584); if (_take) { goto L_088c2038; } }
    { /* nop */ sub_08b609ac(ctx); return; }
L_088c2038:;
    { /* nop */ return; }
}

void sub_088c2040(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_088c1ffc(ctx); return; }
}

void sub_088c204c(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_088c1ffc(ctx); return; }
}

void sub_088c2058(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36));
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_088c2070; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(40));
    g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[2]);
    g_mem->writef32(ctx.r[4] + uint32_t(28), ctx.f[0]);
L_088c2070:;
    { /* nop */ return; }
}

void sub_088c2078(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = ctx.r[5] + uint32_t(8);
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(28));
    { g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[0]); return; }
}

void sub_088c2090(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = ctx.r[5] + uint32_t(8);
    g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[3]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    { g_mem->writef32(ctx.r[4] + uint32_t(28), ctx.f[0]); return; }
}

void sub_088c20a8(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(8); return; }
}

void sub_088c20b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-8928);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(76));
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088c20d4u; sub_08920f94(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(76), 0u);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5811c(ctx); return; }
}

void sub_088c20ec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-8928);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(76));
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088c2110u; sub_08920f94(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(76), 0u);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5811c(ctx); return; }
}

void sub_088c2128(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-8928);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(76));
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088c214cu; sub_08920f94(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(76), 0u); ctx.r[31] = 0x088c2158u; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_088c216c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088c2198u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[7] = 0x08c30000u;
    ctx.r[4] = ctx.r[16] + uint32_t(80);
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[10] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = ctx.r[7] + uint32_t(-8476);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(14);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
    { g_mem->write32(ctx.r[4] + uint32_t(60), ctx.r[5]); return; }
    g_mem->writef32(ctx.r[4] + uint32_t(56), ctx.f[12]);
    { g_mem->writef32(ctx.r[4] + uint32_t(64), ctx.f[12]); return; }
    g_mem->writef32(ctx.r[4] + uint32_t(72), ctx.f[13]);
    { g_mem->writef32(ctx.r[4] + uint32_t(68), ctx.f[12]); return; }
}

void sub_088c21f4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-320);
    g_mem->write32(ctx.r[29] + uint32_t(228), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(260), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(256), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(252), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(248), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(244), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(240), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(236), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(232), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(224), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(316), ctx.f[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(312), ctx.f[30]);
    g_mem->writef32(ctx.r[29] + uint32_t(308), ctx.f[29]);
    g_mem->writef32(ctx.r[29] + uint32_t(304), ctx.f[28]);
    g_mem->writef32(ctx.r[29] + uint32_t(300), ctx.f[27]);
    g_mem->writef32(ctx.r[29] + uint32_t(296), ctx.f[26]);
    g_mem->writef32(ctx.r[29] + uint32_t(292), ctx.f[25]);
    g_mem->writef32(ctx.r[29] + uint32_t(288), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(284), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(280), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(276), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(272), ctx.f[20]);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(25)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_088c2b54; } }
    { ctx.r[4] = 0u + uint32_t(9); ctx.r[31] = 0x088c2264u; sub_0890ab0c(ctx); }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x088c226cu; sub_0890b9b0(ctx); }
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(168), ctx.r[2]); if (_take) { goto L_088c227c; } }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x088c227cu; sub_0890ab0c(ctx); }
L_088c227c:;
    { /* nop */ ctx.r[31] = 0x088c2284u; sub_089243dc(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(128));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9736));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_088c22c0; } }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088c22a8u; sub_0890ab0c(ctx); }
    ctx.r[4] = 0u + uint32_t(12);
    { ctx.r[5] = 0u + uint32_t(12); ctx.r[31] = 0x088c22b4u; sub_0890ae24(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[29] + uint32_t(164), ctx.r[2]); goto L_088c2318; }
L_088c22c0:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9740));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_088c2300; } }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088c22dcu; sub_0890aacc(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(128));
    ctx.r[4] = 0u + uint32_t(6);
    { g_mem->write32(ctx.r[29] + uint32_t(164), 0u); ctx.r[31] = 0x088c22ecu; sub_0890ae8c(ctx); }
    ctx.r[4] = 0u + uint32_t(2);
    { ctx.r[5] = 0u + uint32_t(3); ctx.r[31] = 0x088c22f8u; sub_0890ae24(ctx); }
    { /* nop */ goto L_088c2318; }
L_088c2300:;
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088c2308u; sub_0890ab0c(ctx); }
    ctx.r[4] = 0u + uint32_t(2);
    { ctx.r[5] = 0u + uint32_t(3); ctx.r[31] = 0x088c2314u; sub_0890ae24(ctx); }
    g_mem->write32(ctx.r[29] + uint32_t(164), 0u);
L_088c2318:;
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x088c2320u; sub_0890aacc(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(116)); ctx.r[31] = 0x088c2328u; sub_0890ceb0(ctx); }
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x088c2330u; sub_0890ab0c(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088c2338u; sub_0890aacc(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(60));
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(26)))));
    ctx.r[18] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(25)))));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[16] = ctx.r[3] + uint32_t(-1);
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(1)));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0)));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(2)));
    ctx.f[1] = u32_to_f32(ctx.r[4]);
    ctx.f[0] = u32_to_f32(ctx.r[3]);
    ctx.f[2] = u32_to_f32(ctx.r[2]);
    ctx.f[4] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.f[3] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[2])));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9744));
    ctx.r[3] = ctx.r[18] + uint32_t(-1);
    ctx.r[2] = (int32_t(ctx.r[16]) < 0) ? 1u : 0u;
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[4] = ctx.f[4] * ctx.f[0];
    ctx.r[4] = 0u + uint32_t(4);
    g_mem->writef32(ctx.r[29] + uint32_t(152), ctx.f[1]);
    if (ctx.r[2] != 0) { ctx.r[16] = ctx.r[3]; }
    g_mem->writef32(ctx.r[29] + uint32_t(160), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(156), ctx.f[4]);
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(68));
    { g_mem->writef32(ctx.r[29] + uint32_t(132), ctx.f[0]); ctx.r[31] = 0x088c23acu; sub_0890aee4(ctx); }
    ctx.r[3] = ctx.r[16] << 3;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(76));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(132));
    ctx.r[2] = ctx.r[16] << 5;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[4] + ctx.r[2];
    ctx.r[3] = ctx.r[2] + uint32_t(12);
    ctx.f[6] = -ctx.f[1];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = ctx.f[2] * ctx.f[6];
    ctx.f[3] = ctx.f[3] * ctx.f[6];
    ctx.f[4] = ctx.f[4] * ctx.f[6];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[3];
    ctx.f[5] = ctx.f[5] + ctx.f[4];
    ctx.f[7] = g_mem->readf32(ctx.r[29] + uint32_t(132));
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[7] = 0u + uint32_t(3);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[1]);
    ctx.r[5] = ctx.r[29] + uint32_t(28);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[5]);
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[3] = ctx.f[3] * ctx.f[7];
    ctx.f[4] = ctx.f[4] * ctx.f[7];
    ctx.f[5] = ctx.f[5] * ctx.f[7];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    ctx.f[2] = ctx.f[2] + ctx.f[5];
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[2]);
    ctx.r[3] = ctx.r[16] << 3;
L_088c2458:;
    ctx.r[2] = ctx.r[16] << 5;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[4] + ctx.r[2];
    ctx.r[3] = ctx.r[2] + uint32_t(12);
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = ctx.f[3] * ctx.f[6];
    ctx.f[4] = ctx.f[4] * ctx.f[6];
    ctx.f[5] = ctx.f[5] * ctx.f[6];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    ctx.f[2] = ctx.f[2] + ctx.f[5];
    ctx.r[16] = ctx.r[16] + uint32_t(-1);
    g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[0]);
    ctx.r[6] = ctx.r[6] + uint32_t(1);
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[5] + uint32_t(8), ctx.f[2]);
    ctx.f[8] = g_mem->readf32(ctx.r[29] + uint32_t(132));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[3] = ctx.f[3] * ctx.f[8];
    ctx.f[4] = ctx.f[4] * ctx.f[8];
    ctx.f[5] = ctx.f[5] * ctx.f[8];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    ctx.f[2] = ctx.f[2] + ctx.f[5];
    g_mem->writef32(ctx.r[5] + uint32_t(20), ctx.f[0]);
    g_mem->writef32(ctx.r[5] + uint32_t(12), ctx.f[1]);
    g_mem->writef32(ctx.r[5] + uint32_t(16), ctx.f[2]);
    { bool _take = (int32_t(ctx.r[16]) >= 0); ctx.r[5] = ctx.r[5] + uint32_t(24); if (_take) { goto L_088c24fc; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(25)))));
    ctx.r[16] = ctx.r[2] + uint32_t(-1);
L_088c24fc:;
    { bool _take = (ctx.r[6] != ctx.r[7]); ctx.r[3] = ctx.r[16] << 3; if (_take) { goto L_088c2458; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(9748));
    ctx.f[9] = g_mem->readf32(ctx.r[29] + uint32_t(160));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(156));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(152));
    ctx.r[20] = ctx.r[18] + uint32_t(-1);
    ctx.r[2] = ctx.r[29] + uint32_t(4);
    ctx.r[3] = ctx.r[29] + uint32_t(28);
    ctx.r[30] = ctx.r[29] + uint32_t(52);
    ctx.r[19] = ctx.r[29] + uint32_t(76);
    ctx.r[23] = ctx.r[29] + uint32_t(16);
    ctx.r[22] = ctx.r[29] + uint32_t(40);
    ctx.r[21] = ctx.r[29] + uint32_t(64);
    ctx.r[18] = ctx.r[29] + uint32_t(88);
    g_mem->writef32(ctx.r[29] + uint32_t(148), ctx.f[9]);
    g_mem->writef32(ctx.r[29] + uint32_t(144), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(140), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(128), ctx.f[3]);
    g_mem->write32(ctx.r[29] + uint32_t(136), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(124), ctx.r[2]);
    { g_mem->write32(ctx.r[29] + uint32_t(120), ctx.r[3]); goto L_088c2af4; }
L_088c255c:;
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(132));
    ctx.r[3] = ctx.r[16] << 3;
    ctx.r[4] = ctx.r[16] << 5;
    ctx.r[4] = ctx.r[4] - ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.f[0] = -ctx.f[1];
    ctx.r[3] = ctx.r[2] + uint32_t(12);
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[4] = ctx.f[4] * ctx.f[0];
    ctx.f[5] = ctx.f[5] * ctx.f[0];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[2] = ctx.f[2] + ctx.f[5];
    g_mem->writef32(ctx.r[19] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[19] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[19] + uint32_t(4), ctx.f[2]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(76));
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(132));
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[3] = ctx.r[2] + uint32_t(12);
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[3] = ctx.f[3] * ctx.f[6];
    ctx.f[4] = ctx.f[4] * ctx.f[6];
    ctx.f[5] = ctx.f[5] * ctx.f[6];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    ctx.f[2] = ctx.f[2] + ctx.f[5];
    g_mem->writef32(ctx.r[18] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[18] + uint32_t(0), ctx.f[1]);
    { bool _take = (int32_t(ctx.r[20]) <= 0); g_mem->writef32(ctx.r[18] + uint32_t(4), ctx.f[2]); if (_take) { goto L_088c2618; } }
    ctx.r[16] = ctx.r[16] + uint32_t(-1);
    if (int32_t(ctx.r[16]) >= 0) { g_mem->write32(ctx.r[29] + uint32_t(116), 0u); goto L_088c261c; }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(25)))));
    ctx.r[16] = ctx.r[2] + uint32_t(-1);
L_088c2618:;
    g_mem->write32(ctx.r[29] + uint32_t(116), 0u);
L_088c261c:;
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(36));
    ctx.f[7] = g_mem->readf32(ctx.r[29] + uint32_t(132));
    ctx.f[20] = u32_to_f32(0u);
    ctx.f[7] = ctx.f[7] - ctx.f[0];
    ctx.fcr31 = (ctx.f[7] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); g_mem->writef32(ctx.r[29] + uint32_t(132), ctx.f[7]); if (_take) { goto L_088c2ac8; } }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(40));
    ctx.f[8] = g_mem->readf32(ctx.r[29] + uint32_t(136));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(120));
    ctx.f[15] = g_mem->readf32(ctx.r[17] + uint32_t(56));
    ctx.f[8] = ctx.f[8] + ctx.f[0];
    ctx.fcr31 = (ctx.f[2] <= ctx.f[8]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[29] + uint32_t(136), ctx.f[8]); if (_take) { goto L_088c267c; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(9748));
    ctx.f[0] = ctx.f[8] - ctx.f[2];
    ctx.f[1] = ctx.f[1] - ctx.f[2];
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[15] = ctx.f[15] - ctx.f[0];
L_088c267c:;
    ctx.fcr31 = (ctx.f[15] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[15] = ctx.f[20]; goto L_088c268c; }
L_088c268c:;
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(48));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(164));
    ctx.f[15] = ctx.f[15] * ctx.f[0];
    { bool _take = (ctx.r[2] == 0u); g_mem->writef32(ctx.r[29] + uint32_t(112), ctx.f[15]); if (_take) { goto L_088c26d0; } }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(152));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(160));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(156));
    ctx.f[0] = ctx.f[0] * ctx.f[15];
    ctx.f[1] = ctx.f[1] * ctx.f[15];
    ctx.f[3] = ctx.f[3] * ctx.f[15];
    ctx.r[2] = 0x08c00000u;
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(9748));
    g_mem->writef32(ctx.r[29] + uint32_t(140), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(148), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(144), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(112), ctx.f[4]);
L_088c26d0:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(124));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(120));
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(0));
    ctx.f[30] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[27] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[25] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[31] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[29] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[28] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[23] = g_mem->readf32(ctx.r[30] + uint32_t(0));
    ctx.f[22] = g_mem->readf32(ctx.r[30] + uint32_t(4));
    ctx.f[21] = g_mem->readf32(ctx.r[30] + uint32_t(8));
    g_mem->writef32(ctx.r[29] + uint32_t(196), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[15] = g_mem->readf32(ctx.r[29] + uint32_t(112));
    ctx.f[14] = g_mem->readf32(ctx.r[29] + uint32_t(140));
    g_mem->writef32(ctx.r[29] + uint32_t(192), ctx.f[1]);
    ctx.f[3] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(148));
    ctx.f[13] = g_mem->readf32(ctx.r[29] + uint32_t(144));
    { g_mem->writef32(ctx.r[29] + uint32_t(188), ctx.f[3]); ctx.r[31] = 0x088c2728u; sub_0890b3b8(ctx); }
    ctx.f[13] = ctx.f[20];
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(116));
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(128));
    { ctx.f[26] = ctx.f[4] * ctx.f[4]; ctx.r[31] = 0x088c273cu; sub_0890c0f8(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(9752));
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(9760);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[1] = ctx.f[30] + ctx.f[30];
    ctx.f[6] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[4] = ctx.f[29] * ctx.f[0];
    ctx.f[5] = ctx.f[31] * ctx.f[0];
    ctx.f[2] = ctx.f[25] + ctx.f[25];
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(9756);
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(9764);
    ctx.f[2] = ctx.f[2] + ctx.f[5];
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(9756);
    ctx.f[3] = ctx.f[28] * ctx.f[6];
    ctx.f[6] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(9764);
    ctx.f[7] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(9756);
    ctx.f[8] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = ctx.f[31] * ctx.f[20];
    ctx.f[13] = ctx.f[29] * ctx.f[20];
    ctx.f[14] = ctx.f[28] * ctx.f[20];
    ctx.f[0] = ctx.f[27] + ctx.f[27];
    ctx.r[2] = ctx.r[2] + uint32_t(9764);
    ctx.f[9] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[13] = ctx.f[13] - ctx.f[30];
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[14] = ctx.f[14] - ctx.f[27];
    ctx.f[3] = ctx.f[23] * ctx.f[4];
    ctx.f[12] = ctx.f[12] - ctx.f[25];
    ctx.f[4] = ctx.f[23] * ctx.f[5];
    ctx.f[5] = ctx.f[22] * ctx.f[6];
    ctx.f[6] = ctx.f[22] * ctx.f[7];
    ctx.f[7] = ctx.f[21] * ctx.f[8];
    ctx.f[8] = ctx.f[21] * ctx.f[9];
    ctx.f[12] = ctx.f[12] + ctx.f[3];
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[14] = ctx.f[14] + ctx.f[7];
    ctx.f[0] = ctx.f[0] + ctx.f[8];
    ctx.f[13] = ctx.f[13] + ctx.f[5];
    ctx.f[1] = ctx.f[1] + ctx.f[6];
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(188));
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(116));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(196));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(192));
    ctx.f[24] = ctx.f[26] * ctx.f[6];
    ctx.f[0] = ctx.f[0] - ctx.f[5];
    ctx.f[14] = ctx.f[14] + ctx.f[5];
    ctx.f[2] = ctx.f[2] - ctx.f[3];
    ctx.f[1] = ctx.f[1] - ctx.f[4];
    ctx.f[12] = ctx.f[12] + ctx.f[3];
    ctx.f[13] = ctx.f[13] + ctx.f[4];
    ctx.f[2] = ctx.f[2] * ctx.f[26];
    ctx.f[1] = ctx.f[1] * ctx.f[26];
    ctx.f[22] = ctx.f[22] - ctx.f[30];
    ctx.f[21] = ctx.f[21] - ctx.f[27];
    ctx.f[0] = ctx.f[0] * ctx.f[26];
    ctx.f[23] = ctx.f[23] - ctx.f[25];
    ctx.f[12] = ctx.f[12] * ctx.f[24];
    ctx.f[13] = ctx.f[13] * ctx.f[24];
    ctx.f[14] = ctx.f[14] * ctx.f[24];
    ctx.f[23] = ctx.f[23] * ctx.f[6];
    ctx.f[22] = ctx.f[22] * ctx.f[6];
    ctx.f[21] = ctx.f[21] * ctx.f[6];
    ctx.f[12] = ctx.f[12] + ctx.f[2];
    ctx.f[13] = ctx.f[13] + ctx.f[1];
    ctx.f[14] = ctx.f[14] + ctx.f[0];
    ctx.f[31] = ctx.f[31] + ctx.f[31];
    ctx.f[12] = ctx.f[12] + ctx.f[23];
    ctx.f[13] = ctx.f[13] + ctx.f[22];
    ctx.f[14] = ctx.f[14] + ctx.f[21];
    ctx.f[29] = ctx.f[29] + ctx.f[29];
    ctx.f[28] = ctx.f[28] + ctx.f[28];
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(9768);
    ctx.f[12] = ctx.f[12] + ctx.f[31];
    ctx.f[13] = ctx.f[13] + ctx.f[29];
    ctx.f[14] = ctx.f[14] + ctx.f[28];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[12] = ctx.f[12] * ctx.f[0];
    ctx.f[13] = ctx.f[13] * ctx.f[0];
    { ctx.f[14] = ctx.f[14] * ctx.f[0]; ctx.r[31] = 0x088c28b0u; sub_0890c340(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[22] + uint32_t(0));
    ctx.f[15] = g_mem->readf32(ctx.r[29] + uint32_t(112));
    ctx.f[14] = g_mem->readf32(ctx.r[29] + uint32_t(140));
    g_mem->writef32(ctx.r[29] + uint32_t(184), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    ctx.f[31] = g_mem->readf32(ctx.r[23] + uint32_t(0));
    ctx.f[23] = g_mem->readf32(ctx.r[21] + uint32_t(0));
    ctx.f[30] = g_mem->readf32(ctx.r[22] + uint32_t(4));
    ctx.f[29] = g_mem->readf32(ctx.r[23] + uint32_t(4));
    ctx.f[22] = g_mem->readf32(ctx.r[21] + uint32_t(4));
    ctx.f[28] = g_mem->readf32(ctx.r[22] + uint32_t(8));
    ctx.f[27] = g_mem->readf32(ctx.r[23] + uint32_t(8));
    ctx.f[21] = g_mem->readf32(ctx.r[21] + uint32_t(8));
    g_mem->writef32(ctx.r[29] + uint32_t(180), ctx.f[1]);
    ctx.f[3] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(148));
    ctx.f[13] = g_mem->readf32(ctx.r[29] + uint32_t(144));
    g_mem->writef32(ctx.r[29] + uint32_t(176), ctx.f[3]);
    ctx.f[4] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    { g_mem->writef32(ctx.r[29] + uint32_t(172), ctx.f[4]); ctx.r[31] = 0x088c2904u; sub_0890b3b8(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(9748);
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(128));
    ctx.f[13] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[1] = ctx.f[13] - ctx.f[12];
    { g_mem->writef32(ctx.r[29] + uint32_t(128), ctx.f[1]); ctx.r[31] = 0x088c2920u; sub_0890c0f8(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(9760);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(184));
    ctx.f[2] = ctx.f[31] + ctx.f[31];
    ctx.f[4] = ctx.f[28] * ctx.f[0];
    ctx.f[3] = ctx.f[1] * ctx.f[0];
    ctx.f[0] = ctx.f[30] * ctx.f[0];
    ctx.f[12] = ctx.f[1] * ctx.f[20];
    ctx.f[1] = ctx.f[29] + ctx.f[29];
    ctx.f[2] = ctx.f[2] + ctx.f[3];
    g_mem->writef32(ctx.r[29] + uint32_t(204), ctx.f[0]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(9756);
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(204));
    ctx.f[0] = ctx.f[27] + ctx.f[27];
    ctx.f[14] = ctx.f[28] * ctx.f[20];
    ctx.f[1] = ctx.f[1] + ctx.f[3];
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(9764);
    ctx.f[5] = ctx.f[21] * ctx.f[3];
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(9756);
    ctx.f[0] = ctx.f[0] + ctx.f[4];
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(9764);
    ctx.f[7] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(9756);
    ctx.f[6] = ctx.f[21] * ctx.f[3];
    ctx.f[3] = ctx.f[23] * ctx.f[4];
    ctx.f[4] = ctx.f[23] * ctx.f[7];
    ctx.f[7] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = ctx.f[30] * ctx.f[20];
    ctx.f[7] = ctx.f[22] * ctx.f[7];
    ctx.r[2] = ctx.r[2] + uint32_t(9764);
    ctx.f[12] = ctx.f[12] - ctx.f[31];
    ctx.f[20] = ctx.f[20] - ctx.f[29];
    g_mem->writef32(ctx.r[29] + uint32_t(200), ctx.f[7]);
    ctx.f[14] = ctx.f[14] - ctx.f[27];
    ctx.f[12] = ctx.f[12] + ctx.f[3];
    ctx.f[7] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[8] = g_mem->readf32(ctx.r[29] + uint32_t(200));
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[7] = ctx.f[22] * ctx.f[7];
    ctx.f[20] = ctx.f[20] + ctx.f[8];
    ctx.f[14] = ctx.f[14] + ctx.f[5];
    ctx.f[0] = ctx.f[0] + ctx.f[6];
    ctx.f[1] = ctx.f[1] + ctx.f[7];
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(176));
    ctx.f[9] = g_mem->readf32(ctx.r[29] + uint32_t(180));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(172));
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    ctx.f[2] = ctx.f[2] - ctx.f[9];
    ctx.f[12] = ctx.f[12] + ctx.f[9];
    ctx.f[0] = ctx.f[0] - ctx.f[4];
    ctx.f[20] = ctx.f[20] + ctx.f[3];
    ctx.f[14] = ctx.f[14] + ctx.f[4];
    ctx.f[1] = ctx.f[1] * ctx.f[26];
    ctx.f[0] = ctx.f[0] * ctx.f[26];
    ctx.f[2] = ctx.f[2] * ctx.f[26];
    ctx.f[23] = ctx.f[23] - ctx.f[31];
    ctx.f[22] = ctx.f[22] - ctx.f[29];
    ctx.f[14] = ctx.f[14] * ctx.f[24];
    ctx.f[21] = ctx.f[21] - ctx.f[27];
    ctx.f[12] = ctx.f[12] * ctx.f[24];
    ctx.f[20] = ctx.f[20] * ctx.f[24];
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(116));
    ctx.f[14] = ctx.f[14] + ctx.f[0];
    ctx.f[12] = ctx.f[12] + ctx.f[2];
    ctx.f[20] = ctx.f[20] + ctx.f[1];
    ctx.f[23] = ctx.f[23] * ctx.f[5];
    ctx.f[22] = ctx.f[22] * ctx.f[5];
    ctx.f[21] = ctx.f[21] * ctx.f[5];
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(184));
    ctx.f[12] = ctx.f[12] + ctx.f[23];
    ctx.f[20] = ctx.f[20] + ctx.f[22];
    ctx.f[3] = ctx.f[6] + ctx.f[6];
    ctx.f[14] = ctx.f[14] + ctx.f[21];
    ctx.f[30] = ctx.f[30] + ctx.f[30];
    ctx.f[28] = ctx.f[28] + ctx.f[28];
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(9768);
    ctx.f[12] = ctx.f[12] + ctx.f[3];
    ctx.f[20] = ctx.f[20] + ctx.f[30];
    ctx.f[14] = ctx.f[14] + ctx.f[28];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    g_mem->writef32(ctx.r[29] + uint32_t(208), ctx.f[7]);
    ctx.f[12] = ctx.f[12] * ctx.f[0];
    ctx.f[13] = ctx.f[20] * ctx.f[0];
    { ctx.f[14] = ctx.f[14] * ctx.f[0]; ctx.r[31] = 0x088c2aa0u; sub_0890c340(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(44));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(116));
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(9748);
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); g_mem->writef32(ctx.r[29] + uint32_t(116), ctx.f[1]); if (_take) { goto L_088c261c; } }
L_088c2ac8:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(124));
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(120));
    ctx.r[2] = ctx.r[23] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(120), ctx.r[30]);
    ctx.r[23] = ctx.r[22] + 0u;
    ctx.r[30] = ctx.r[19] + 0u;
    ctx.r[22] = ctx.r[21] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(124), ctx.r[4]);
    ctx.r[21] = ctx.r[18] + 0u;
    ctx.r[19] = ctx.r[3] + 0u;
    ctx.r[18] = ctx.r[2] + 0u;
L_088c2af4:;
    ctx.r[20] = ctx.r[20] + uint32_t(-1);
    ctx.r[2] = ctx.r[20] + uint32_t(1);
    if (int32_t(ctx.r[2]) > 0) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(76)); goto L_088c255c; }
    { /* nop */ ctx.r[31] = 0x088c2b0cu; sub_0890c474(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088c2b14u; sub_0890ab0c(ctx); }
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x088c2b1cu; sub_0890ab0c(ctx); }
    ctx.r[4] = 0u + uint32_t(2);
    { ctx.r[5] = 0u + uint32_t(3); ctx.r[31] = 0x088c2b28u; sub_0890ae24(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(168));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088c2b3c; } }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x088c2b3cu; sub_0890aacc(ctx); }
L_088c2b3c:;
    { /* nop */ ctx.r[31] = 0x088c2b44u; sub_08924468(ctx); }
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x088c2b4cu; sub_0890aacc(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088c2b54u; sub_0890b734(ctx); }
L_088c2b54:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(260));
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(256));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(252));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(248));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(244));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(240));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(236));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(232));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(228));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(224));
    ctx.f[31] = g_mem->readf32(ctx.r[29] + uint32_t(316));
    ctx.f[30] = g_mem->readf32(ctx.r[29] + uint32_t(312));
    ctx.f[29] = g_mem->readf32(ctx.r[29] + uint32_t(308));
    ctx.f[28] = g_mem->readf32(ctx.r[29] + uint32_t(304));
    ctx.f[27] = g_mem->readf32(ctx.r[29] + uint32_t(300));
    ctx.f[26] = g_mem->readf32(ctx.r[29] + uint32_t(296));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(292));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(288));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(284));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(280));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(276));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(272));
    { ctx.r[29] = ctx.r[29] + uint32_t(320); return; }
}

void sub_088c2bb4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-30444));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088c2bdc; } }
    { /* nop */ ctx.r[31] = 0x088c2bd8u; sub_08929910(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(-30444), 0u);
L_088c2bdc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088c2bec(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(80));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_088c2c00; } }
    { g_mem->write8(ctx.r[4] + uint32_t(24), uint8_t(ctx.r[2])); return; }
L_088c2c00:;
    { g_mem->write8(ctx.r[4] + uint32_t(24), uint8_t(0u)); return; }
}

void sub_088c2c08(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088c2c1cu; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-8832);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088c2c3c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088c2c50u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-8832);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088c2c70(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0xb2680000u;
    ctx.r[17] = ctx.r[17] | 0x858fu;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088c2c90u; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088c2c9cu; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-8476);
    ctx.r[5] = 0u + uint32_t(56);
    ctx.r[7] = 0u + uint32_t(14);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_088c2cc4(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088c2ccc(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_088c2cec; } }
    ctx.r[4] = 0x08c90000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-30512); if (_take) { goto L_088c2d08; } }
    { /* nop */ sub_088c2c08(ctx); return; }
L_088c2cec:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c90000u; if (_take) { goto L_088c2d08; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-30512); if (_take) { goto L_088c2d08; } }
    { /* nop */ sub_08b60a80(ctx); return; }
L_088c2d08:;
    { /* nop */ return; }
}

void sub_088c2d10(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_088c2ccc(ctx); return; }
}

void sub_088c2d1c(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_088c2ccc(ctx); return; }
}

void sub_088c2d28(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(64));
    g_mem->write32(ctx.r[4] + uint32_t(28), 0u);
    g_mem->writef32(ctx.r[4] + uint32_t(56), ctx.f[0]);
    g_mem->write8(ctx.r[4] + uint32_t(25), uint8_t(0u));
    { g_mem->write8(ctx.r[4] + uint32_t(26), uint8_t(0u)); return; }
}

void sub_088c2d40(PspCpuContext& ctx) {
    { /* nop */ sub_088c2d28(ctx); return; }
}

void sub_088c2d48(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x088c2d64u; sub_08b58178(ctx); }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(24)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088c2ea4; } }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(28));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(26)))));
    ctx.f[0] = ctx.f[0] - ctx.f[20];
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(76));
    ctx.r[6] = ctx.r[5] + uint32_t(128);
    ctx.r[3] = ctx.r[2] << 5;
    g_mem->writef32(ctx.r[16] + uint32_t(28), ctx.f[0]);
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(128));
    ctx.r[4] = ctx.r[4] + ctx.r[3];
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[2]);
    ctx.r[6] = ctx.r[5] + uint32_t(80);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[1]);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(26)))));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(76));
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.r[3] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(80));
    ctx.r[4] = ctx.r[4] + ctx.r[3];
    ctx.r[2] = ctx.r[4] + uint32_t(12);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    ctx.f[0] = u32_to_f32(0u);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(28));
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(24))))); goto L_088c2e48; }
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(25)))));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(108));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(32));
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->writef32(ctx.r[16] + uint32_t(28), ctx.f[0]); if (_take) { goto L_088c2e24; } }
    ctx.r[2] = ctx.r[3] + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(25), uint8_t(ctx.r[2]));
L_088c2e24:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(26)));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(108));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    ctx.r[3] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[3] != 0u); g_mem->write8(ctx.r[16] + uint32_t(26), uint8_t(ctx.r[2])); if (_take) { goto L_088c2e44; } }
    g_mem->write8(ctx.r[16] + uint32_t(26), uint8_t(0u));
L_088c2e44:;
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(24)))));
L_088c2e48:;
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088c2ea4; } }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(52));
    ctx.f[12] = ctx.f[0] - ctx.f[20];
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[12] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[16] + uint32_t(52), ctx.f[12]); if (_take) { goto L_088c2e8c; } }
    g_mem->write8(ctx.r[16] + uint32_t(24), uint8_t(0u));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_088c2d28(ctx); return; }
L_088c2e8c:;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(132));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(64));
    ctx.f[0] = ctx.f[12] / ctx.f[0];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    g_mem->writef32(ctx.r[16] + uint32_t(56), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_088c2ea4:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088c2eb4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(84));
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088c2edc; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[4] + uint32_t(24), uint8_t(ctx.r[2]));
L_088c2edc:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(88));
    if (ctx.r[17] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(92)); goto L_088c2f14; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(132));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9772));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { g_mem->write8(ctx.r[16] + uint32_t(24), uint8_t(0u)); goto L_088c2f10; }
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->writef32(ctx.r[16] + uint32_t(52), ctx.f[1]);
    g_mem->write8(ctx.r[16] + uint32_t(24), uint8_t(ctx.r[2]));
L_088c2f10:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(92));
L_088c2f14:;
    { bool _take = (ctx.r[17] != ctx.r[2]); ctx.r[2] = 0x4bd10000u; if (_take) { goto L_088c2f28; } }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088c2f24u; sub_088c2d28(ctx); }
    ctx.r[2] = 0x4bd10000u;
L_088c2f28:;
    ctx.r[2] = ctx.r[2] | 0x9a03u;
    { bool _take = (ctx.r[17] != ctx.r[2]); ctx.r[2] = 0x0fdb0000u; if (_take) { goto L_088c2f40; } }
    ctx.r[2] = 0x08c00000u;
    { ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9776)); goto L_088c2f54; }
L_088c2f40:;
    ctx.r[2] = ctx.r[2] | 0xa924u;
    { bool _take = (ctx.r[17] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_088c2f5c; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9780));
L_088c2f54:;
    g_mem->writef32(ctx.r[16] + uint32_t(48), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_088c2f5c:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088c2f6c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088c2f88u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-8928);
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { g_mem->write8(ctx.r[16] + uint32_t(24), uint8_t(0u)); ctx.r[31] = 0x088c2fa0u; sub_088c2d28(ctx); }
    { bool _take = (ctx.r[17] == 0u); ctx.r[4] = ctx.r[16] + uint32_t(80); if (_take) { goto L_088c3058; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(48); if (_take) { goto L_088c3018; } }
L_088c2fc0:;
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
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088c2fc0; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]); goto L_088c3074; }
L_088c3018:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088c3018; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]); goto L_088c3074; }
L_088c3058:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(56);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
L_088c3074:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088c3088(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(136);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088c30b4u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x088c30ccu; sub_088c2f6c(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088c30ec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088c3108u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-8928);
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { g_mem->write8(ctx.r[16] + uint32_t(24), uint8_t(0u)); ctx.r[31] = 0x088c3120u; sub_088c2d28(ctx); }
    { bool _take = (ctx.r[17] == 0u); ctx.r[4] = ctx.r[16] + uint32_t(80); if (_take) { goto L_088c31d8; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(48); if (_take) { goto L_088c3198; } }
L_088c3140:;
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
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088c3140; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]); goto L_088c31f4; }
L_088c3198:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088c3198; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]); goto L_088c31f4; }
L_088c31d8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(56);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
L_088c31f4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088c3208(PspCpuContext& ctx) {
    ctx.r[4] = 0x04920000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = ctx.r[4] | 0x558bu;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]); ctx.r[31] = 0x088c322cu; sub_0892b9a4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_088c3254; } }
    { /* nop */ ctx.r[31] = 0x088c3240u; sub_08b5506c(ctx); }
    ctx.f[20] = ctx.f[0];
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x088c324cu; sub_08b5506c(ctx); }
    g_mem->writef32(ctx.r[16] + uint32_t(72), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(68), ctx.f[20]);
L_088c3254:;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08b550b4(ctx); return; }
}

void sub_088c3270(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[4] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-30444));
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_088c32f0; } }
    { /* nop */ ctx.r[31] = 0x088c3294u; sub_0892a2fc(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(-30444), ctx.r[2]); ctx.r[31] = 0x088c32a0u; sub_089295e4(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-30444));
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088c0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-15392);
    ctx.r[6] = ctx.r[6] + uint32_t(-15380);
    ctx.r[8] = ctx.r[8] + uint32_t(13268);
    ctx.r[7] = 0u + uint32_t(5);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088c32c8u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-30444));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088c0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-15364);
    ctx.r[6] = ctx.r[6] + uint32_t(-15352);
    ctx.r[8] = ctx.r[8] + uint32_t(12808);
    ctx.r[7] = 0u + uint32_t(3);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088c32f0u; sub_0892c680(ctx); }
L_088c32f0:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-30444));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088c3304(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[5] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(108));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(124));
    ctx.f[6] = g_mem->readf32(ctx.r[4] + uint32_t(100));
    ctx.r[2] = ctx.r[3] + uint32_t(-2);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[4] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.f[5] = g_mem->readf32(ctx.r[4] + uint32_t(96));
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(104));
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(9784));
    ctx.f[1] = ctx.f[1] * ctx.f[4];
    ctx.f[3] = ctx.f[5] - ctx.f[6];
    ctx.f[2] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9788));
    ctx.f[3] = ctx.f[3] / ctx.f[1];
    ctx.f[4] = ctx.f[20] / ctx.f[4];
    ctx.f[1] = ctx.f[20] / ctx.f[1];
    ctx.f[2] = ctx.f[2] / ctx.f[0];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(112));
    ctx.r[4] = ctx.r[3] << 5;
    ctx.r[3] = ctx.r[3] << 3;
    g_mem->writef32(ctx.r[16] + uint32_t(64), ctx.f[20]);
    ctx.r[4] = ctx.r[4] - ctx.r[3];
    g_mem->writef32(ctx.r[16] + uint32_t(56), ctx.f[20]);
    g_mem->write32(ctx.r[16] + uint32_t(60), ctx.r[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(68), ctx.f[5]);
    g_mem->writef32(ctx.r[16] + uint32_t(72), ctx.f[6]);
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
    g_mem->writef32(ctx.r[16] + uint32_t(36), ctx.f[3]);
    g_mem->writef32(ctx.r[16] + uint32_t(40), ctx.f[1]);
    g_mem->writef32(ctx.r[16] + uint32_t(32), ctx.f[2]);
    { g_mem->writef32(ctx.r[16] + uint32_t(44), ctx.f[4]); ctx.r[31] = 0x088c33a8u; sub_0892094c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(64));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(132));
    g_mem->write32(ctx.r[16] + uint32_t(76), ctx.r[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(52), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(48), ctx.f[20]);
    g_mem->writef32(ctx.r[16] + uint32_t(56), ctx.f[1]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088c33d4(PspCpuContext& ctx) {
    ctx.r[4] = 0x04920000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x558bu;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088c33f8u; sub_0892b9a4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_088c34fc; } }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088c3408u; sub_08b5506c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(9796));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(9792));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.fcr31 = (ctx.f[2] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[16] = 0u + 0u; if (_take) { goto L_088c3438; } }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[3] = f32_to_u32(ctx.f[0]); goto L_088c344c; }
L_088c3438:;
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    ctx.r[2] = 0x80000000u;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[3] = f32_to_u32(ctx.f[0]);
    ctx.r[3] = ctx.r[3] | ctx.r[2];
L_088c344c:;
    ctx.r[4] = 0u + uint32_t(2);
    { ctx.r[16] = (ctx.r[16] & ~0xffu) | ((ctx.r[3] & 0xffu) << 0); ctx.r[31] = 0x088c3458u; sub_08b5506c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(9796));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(9792));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.fcr31 = (ctx.f[2] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[0] - ctx.f[2]; goto L_088c3488; }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[3] = f32_to_u32(ctx.f[0]); goto L_088c3498; }
L_088c3488:;
    ctx.r[2] = 0x80000000u;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[3] = f32_to_u32(ctx.f[0]);
    ctx.r[3] = ctx.r[3] | ctx.r[2];
L_088c3498:;
    ctx.r[4] = 0u + uint32_t(3);
    { ctx.r[16] = (ctx.r[16] & ~0xff00u) | ((ctx.r[3] & 0xffu) << 8); ctx.r[31] = 0x088c34a4u; sub_08b5506c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(9796));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(9792));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.fcr31 = (ctx.f[2] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[0] - ctx.f[2]; goto L_088c34d4; }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[3] = f32_to_u32(ctx.f[0]); goto L_088c34e4; }
L_088c34d4:;
    ctx.r[2] = 0x80000000u;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[3] = f32_to_u32(ctx.f[0]);
    ctx.r[3] = ctx.r[3] | ctx.r[2];
L_088c34e4:;
    ctx.r[16] = (ctx.r[16] & ~0xff0000u) | ((ctx.r[3] & 0xffu) << 16);
    g_mem->write32(ctx.r[17] + uint32_t(60), ctx.r[16]);
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x088c34f4u; sub_08b5506c(ctx); }
    g_mem->writef32(ctx.r[17] + uint32_t(56), ctx.f[0]);
    g_mem->writef32(ctx.r[17] + uint32_t(64), ctx.f[0]);
L_088c34fc:;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_088c3518(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(25)))));
    ctx.r[2] = (int32_t(ctx.r[2]) < 2) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088c35f0; } }
    { bool _take = (ctx.r[5] == 0u); ctx.f[1] = u32_to_f32(0u); if (_take) { goto L_088c35e8; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(24)))));
    ctx.r[4] = 0x00010000u;
    ctx.r[4] = ctx.r[4] | 0x1820u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[29] + 0u; if (_take) { goto L_088c35f0; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = ctx.r[3] + uint32_t(112);
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(112));
    ctx.r[2] = ctx.r[3] + uint32_t(128);
    ctx.f[3] = ctx.f[3] * ctx.f[1];
    ctx.f[4] = ctx.f[4] * ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(128));
    ctx.f[5] = ctx.f[5] + ctx.f[3];
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9800));
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[5]); ctx.r[31] = 0x088c35b0u; sub_08915540(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[6] = 0x088c0000u;
    ctx.r[2] = (ctx.r[2] < uint32_t(2)) ? 1u : 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(8692);
    ctx.r[7] = ctx.r[16] + 0u;
    ctx.r[4] = 0u + uint32_t(9);
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_088c35f0; } }
    ctx.r[8] = g_mem->read32(ctx.r[16] + uint32_t(12));
    { ctx.r[8] = ctx.r[8] + uint32_t(128); ctx.r[31] = 0x088c35e0u; sub_0889a254(ctx); }
    { ctx.r[2] = ctx.r[17] + 0u; goto L_088c35f4; }
L_088c35e8:;
    { ctx.r[17] = 0u + uint32_t(1); ctx.r[31] = 0x088c35f0u; sub_088c21f4(ctx); }
L_088c35f0:;
    ctx.r[2] = ctx.r[17] + 0u;
L_088c35f4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088c3608(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    { g_mem->write8(ctx.r[4] + uint32_t(24), uint8_t(ctx.r[3])); return; }
}

void sub_088c3618(PspCpuContext& ctx) {
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(24)))));
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    { g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]); return; }
}

void sub_088c3628(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(4); return; }
}

void sub_088c3630(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x088c364cu; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-8736);
    ctx.r[7] = ctx.r[17] + uint32_t(24);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(12);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(36), 0u);
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[17] + uint32_t(40), 0u); if (_take) { goto L_088c36ac; } }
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
L_088c36ac:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_088c36c0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x088c36dcu; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-8736);
    ctx.r[7] = ctx.r[17] + uint32_t(24);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(12);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(36), 0u);
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[17] + uint32_t(40), 0u); if (_take) { goto L_088c373c; } }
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
L_088c373c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_088c3750(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088c377cu; g_hle->dispatchCall(ctx, _tgt); }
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
    ctx.r[7] = ctx.r[7] + uint32_t(-8140);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(3);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_088c37b8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(36));
    ctx.r[4] = 0x00010000u;
    ctx.r[4] = ctx.r[4] | 0x1820u;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(72));
    ctx.r[2] = ctx.r[3] + uint32_t(72);
    ctx.r[6] = ctx.r[3] + uint32_t(48);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[0]);
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(48));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(72));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[0] = ctx.f[0] + ctx.f[5];
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[1] = ctx.f[1] + ctx.f[3];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[2]); ctx.r[31] = 0x088c3834u; sub_08915540(ctx); }
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = (ctx.r[2] < uint32_t(2)) ? 1u : 0u;
    ctx.r[5] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(36)); if (_take) { goto L_088c384c; } }
    ctx.r[5] = 0u + uint32_t(1);
L_088c384c:;
    { /* nop */ ctx.r[31] = 0x088c3854u; sub_088a297c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088c3864(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36));
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_088c38c4; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); ctx.r[31] = 0x088c3888u; sub_088c9b34(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = 0u + uint32_t(12); ctx.r[31] = 0x088c3894u; sub_08914468(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_088c38c4; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(12));
    { ctx.r[4] = ctx.r[4] + uint32_t(80); ctx.r[31] = 0x088c38acu; sub_088a2d20(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(36), ctx.r[2]);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4)); ctx.r[31] = 0x088c38c0u; sub_0888c67c(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(40), ctx.r[2]);
L_088c38c4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088c38d8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088c3900; } }
    { /* nop */ ctx.r[31] = 0x088c38fcu; sub_088a2f90(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(36), 0u);
L_088c3900:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(40));
    ctx.r[5] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088c3924; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088c3920u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(40), 0u);
L_088c3924:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088c3934(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    if (ctx.r[5] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32)); goto L_088c3948; }
    { /* nop */ sub_088c3864(ctx); return; }
L_088c3948:;
    { bool _take = (ctx.r[5] != ctx.r[2]); /* nop */ if (_take) { goto L_088c3958; } }
    { /* nop */ sub_088c38d8(ctx); return; }
L_088c3958:;
    { /* nop */ return; }
}

void sub_088c3960(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-8736);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088c3980u; sub_088c38d8(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088c3988u; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_088c399c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-8736);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088c39bcu; sub_088c38d8(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5811c(ctx); return; }
}

void sub_088c39d0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-8736);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088c39f0u; sub_088c38d8(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5811c(ctx); return; }
}

void sub_088c3a04(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088c3a18; } }
    { /* nop */ sub_088c3864(ctx); return; }
L_088c3a18:;
    { /* nop */ sub_088c38d8(ctx); return; }
}

void sub_088c3a20(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088c3a34u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-8640);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088c3a54(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088c3a68u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-8640);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088c3a88(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0xb73e0000u;
    ctx.r[17] = ctx.r[17] | 0x5edcu;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088c3aa8u; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088c3ab4u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-8140);
    ctx.r[5] = 0u + uint32_t(12);
    ctx.r[7] = 0u + uint32_t(3);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_088c3adc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(44);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088c3b08u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x088c3b20u; sub_088c36c0(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088c3b40(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088c3b48(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_088c3b68; } }
    ctx.r[4] = 0x08c90000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-30440); if (_take) { goto L_088c3b84; } }
    { /* nop */ sub_088c3a20(ctx); return; }
L_088c3b68:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c90000u; if (_take) { goto L_088c3b84; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-30440); if (_take) { goto L_088c3b84; } }
    { /* nop */ sub_08b60ad8(ctx); return; }
L_088c3b84:;
    { /* nop */ return; }
}

void sub_088c3b8c(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_088c3b48(ctx); return; }
}

void sub_088c3b98(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_088c3b48(ctx); return; }
}

void sub_088c3ba4(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_088c3bcc; } }
    { /* nop */ ctx.r[31] = 0x088c3bc4u; sub_088c3864(ctx); }
    { ctx.r[2] = ctx.r[16] + uint32_t(4); goto L_088c3bd8; }
L_088c3bcc:;
    { /* nop */ ctx.r[31] = 0x088c3bd4u; sub_088c38d8(ctx); }
    ctx.r[2] = ctx.r[16] + uint32_t(4);
L_088c3bd8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088c3be8(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(36));
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    ctx.r[3] = (0u < ctx.r[3]) ? 1u : 0u;
    { g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]); return; }
}

void sub_088c3bfc(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(4); return; }
}

void sub_088c3c04(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(12), 0u); return; }
}

void sub_088c3c24(PspCpuContext& ctx) {
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { ctx.r[4] = ctx.r[4] + uint32_t(4); sub_088a73cc(ctx); return; }
}

void sub_088c3c30(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088c3c4cu; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-8536);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + uint32_t(64);
    g_mem->write16(ctx.r[16] + uint32_t(36), uint16_t(0u));
    g_mem->write16(ctx.r[16] + uint32_t(38), uint16_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(48), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(52), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(56), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(40), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(44), 0u);
    { bool _take = (ctx.r[17] == 0u); g_mem->write32(ctx.r[16] + uint32_t(60), 0u); if (_take) { goto L_088c3d30; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(32); if (_take) { goto L_088c3cf0; } }
L_088c3c98:;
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
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088c3c98; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]); goto L_088c3d4c; }
L_088c3cf0:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088c3cf0; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]); goto L_088c3d4c; }
L_088c3d30:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(40);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
L_088c3d4c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088c3d60(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088c3d7cu; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-8536);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + uint32_t(64);
    g_mem->write16(ctx.r[16] + uint32_t(36), uint16_t(0u));
    g_mem->write16(ctx.r[16] + uint32_t(38), uint16_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(48), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(52), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(56), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(40), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(44), 0u);
    { bool _take = (ctx.r[17] == 0u); g_mem->write32(ctx.r[16] + uint32_t(60), 0u); if (_take) { goto L_088c3e60; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(32); if (_take) { goto L_088c3e20; } }
L_088c3dc8:;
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
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088c3dc8; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]); goto L_088c3e7c; }
L_088c3e20:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088c3e20; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]); goto L_088c3e7c; }
L_088c3e60:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(40);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
L_088c3e7c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088c3e90(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-8536);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(60));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_088c3ec8; } }
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write16(ctx.r[16] + uint32_t(38), uint16_t(ctx.r[2])); ctx.r[31] = 0x088c3ec4u; sub_088a7f5c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(60), 0u);
L_088c3ec8:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5811c(ctx); return; }
}

void sub_088c3edc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-8536);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(60));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_088c3f14; } }
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write16(ctx.r[16] + uint32_t(38), uint16_t(ctx.r[2])); ctx.r[31] = 0x088c3f10u; sub_088a7f5c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(60), 0u);
L_088c3f14:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5811c(ctx); return; }
}

void sub_088c3f28(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-8536);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(60));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_088c3f60; } }
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write16(ctx.r[16] + uint32_t(38), uint16_t(ctx.r[2])); ctx.r[31] = 0x088c3f5cu; sub_088a7f5c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(60), 0u);
L_088c3f60:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088c3f68u; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_088c3f7c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088c3fa8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[7] = 0x08c30000u;
    ctx.r[4] = ctx.r[16] + uint32_t(64);
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[10] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = ctx.r[7] + uint32_t(-8068);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(8);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_088c3fe4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(36)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088c4018; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(60));
    g_mem->write16(ctx.r[4] + uint32_t(36), uint16_t(0u));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088c4018; } }
    { /* nop */ ctx.r[31] = 0x088c4014u; sub_088a7f5c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(60), 0u);
L_088c4018:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088c4028(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + uint32_t(24);
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(24));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[2]);
    g_mem->writef32(ctx.r[5] + uint32_t(8), ctx.f[0]);
    { g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[1]); return; }
}

void sub_088c4048(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(84));
    ctx.r[6] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_088c4060; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); sub_088cbbc0(ctx); return; }
L_088c4060:;
    { /* nop */ return; }
}

void sub_088c4068(PspCpuContext& ctx) {
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(88));
    { bool _take = (ctx.r[5] == 0u); /* nop */ if (_take) { goto L_088c4088; } }
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(38)))));
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = 0u + 0u; if (_take) { goto L_088c4088; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); sub_088cbbc0(ctx); return; }
L_088c4088:;
    { /* nop */ return; }
}

void sub_088c4090(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[5] = ctx.r[17] + uint32_t(92);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = ctx.r[17] + uint32_t(24);
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { ctx.r[4] = ctx.r[4] + uint32_t(80); ctx.r[31] = 0x088c40bcu; sub_08919cc8(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(56));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(24));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[6] = ctx.f[3] + ctx.f[0];
    ctx.f[4] = ctx.f[1] + ctx.f[0];
    ctx.f[5] = ctx.f[2] + ctx.f[0];
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    ctx.f[2] = ctx.f[2] - ctx.f[0];
    ctx.f[3] = ctx.f[3] - ctx.f[0];
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(60));
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[5]);
    { g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[6]); ctx.r[31] = 0x088c4104u; sub_088a7cd0(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x088c4110u; sub_088c3c04(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(60)); ctx.r[31] = 0x088c4118u; sub_088a7cd0(ctx); }
    ctx.r[4] = ctx.r[2] + uint32_t(16);
    { ctx.r[5] = ctx.r[29] + uint32_t(12); ctx.r[31] = 0x088c4124u; sub_088c3c04(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_088c4138(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[5] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[16] + uint32_t(36)))));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(2); if (_take) { goto L_088c41f4; } }
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write16(ctx.r[16] + uint32_t(36), uint16_t(ctx.r[2])); ctx.r[31] = 0x088c4164u; sub_088a7c90(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    { g_mem->write32(ctx.r[16] + uint32_t(60), ctx.r[2]); ctx.r[31] = 0x088c4170u; sub_088c9a4c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088c4180; } }
    { /* nop */ ctx.r[31] = 0x088c4180u; sub_088c4090(ctx); }
L_088c4180:;
    ctx.r[2] = ctx.r[16] + uint32_t(24);
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(56));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(24));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[6] = ctx.f[3] + ctx.f[0];
    ctx.f[4] = ctx.f[1] + ctx.f[0];
    ctx.f[5] = ctx.f[2] + ctx.f[0];
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    ctx.f[2] = ctx.f[2] - ctx.f[0];
    ctx.f[3] = ctx.f[3] - ctx.f[0];
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(60));
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[5]);
    { g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[6]); ctx.r[31] = 0x088c41ccu; sub_088a7cd0(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x088c41d8u; sub_088c3c04(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(60)); ctx.r[31] = 0x088c41e0u; sub_088a7cd0(ctx); }
    ctx.r[4] = ctx.r[2] + uint32_t(16);
    { ctx.r[5] = ctx.r[29] + uint32_t(12); ctx.r[31] = 0x088c41ecu; sub_088c3c04(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(60)); ctx.r[31] = 0x088c41f4u; sub_088a7ff8(ctx); }
L_088c41f4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_088c4204(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(68));
    if (ctx.r[5] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(72)); goto L_088c4218; }
    { /* nop */ sub_088c4138(ctx); return; }
L_088c4218:;
    { bool _take = (ctx.r[5] != ctx.r[2]); /* nop */ if (_take) { goto L_088c4228; } }
    { /* nop */ sub_088c3fe4(ctx); return; }
L_088c4228:;
    { /* nop */ return; }
}

void sub_088c4230(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(64));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088c4244; } }
    { /* nop */ sub_088c4138(ctx); return; }
L_088c4244:;
    { /* nop */ sub_088c3fe4(ctx); return; }
}

void sub_088c424c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088c4260u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-8440);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088c4280(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088c4294u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-8440);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088c42b4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x1a6b0000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088c42d0u; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] | 0x0f5du; ctx.r[31] = 0x088c42dcu; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] | 0x0f5du;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-8068);
    ctx.r[5] = 0u + uint32_t(40);
    ctx.r[7] = 0u + uint32_t(8);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_088c4304(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(104);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088c4330u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x088c4348u; sub_088c3d60(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088c4368(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088c4370(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_088c4390; } }
    ctx.r[4] = 0x08c90000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-30364); if (_take) { goto L_088c43ac; } }
    { /* nop */ sub_088c424c(ctx); return; }
L_088c4390:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c90000u; if (_take) { goto L_088c43ac; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-30364); if (_take) { goto L_088c43ac; } }
    { /* nop */ sub_08b60b34(ctx); return; }
L_088c43ac:;
    { /* nop */ return; }
}

void sub_088c43b4(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_088c4370(ctx); return; }
}

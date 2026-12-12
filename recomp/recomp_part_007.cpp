#include "recomp_funcs.h"
#include "psp_vfpu.h"
#include <cmath>
#include <cstdint>

void sub_0888079c(PspCpuContext& ctx) {
    if (ctx.r[5] == 0u) { ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(76)); goto L_088807a8; }
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(72));
L_088807a8:;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { ctx.r[6] = 0u + 0u; sub_088cbbc0(ctx); return; }
}

void sub_088807b4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088807c8u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-20520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088807e8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088807fcu; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-20520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_0888081c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x8a520000u;
    ctx.r[17] = ctx.r[17] | 0xd2b3u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0888083cu; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08880848u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-23768);
    ctx.r[5] = 0u + uint32_t(36);
    ctx.r[7] = 0u + uint32_t(7);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_08880870(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(84);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0888089cu; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x088808b4u; sub_088804ec(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088808d4(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_088808f4; } }
    ctx.r[4] = 0x08c30000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(31892); if (_take) { goto L_08880910; } }
    { /* nop */ sub_088807b4(ctx); return; }
L_088808f4:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c30000u; if (_take) { goto L_08880910; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(31892); if (_take) { goto L_08880910; } }
    { /* nop */ sub_08b5c040(ctx); return; }
L_08880910:;
    { /* nop */ return; }
}

void sub_08880918(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_088808d4(ctx); return; }
}

void sub_08880924(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_088808d4(ctx); return; }
}

void sub_08880930(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(64));
    if (ctx.r[5] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(68)); goto L_08880944; }
    { /* nop */ sub_08b5c084(ctx); return; }
L_08880944:;
    { bool _take = (ctx.r[5] != ctx.r[2]); /* nop */ if (_take) { goto L_08880954; } }
    { /* nop */ sub_08b5c024(ctx); return; }
L_08880954:;
    { /* nop */ return; }
}

void sub_0888095c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[5] = ctx.r[16] + uint32_t(48);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[6] = ctx.r[16] + uint32_t(28);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    { ctx.r[4] = ctx.r[4] + uint32_t(80); ctx.r[31] = 0x08880984u; sub_08919cc8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(60));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088809a0; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5c084(ctx); return; }
L_088809a0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088809b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088809c4u; sub_08b58178(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x088809ccu; sub_088c9a4c(ctx); }
    ctx.r[6] = ctx.r[16] + uint32_t(28);
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + uint32_t(48); if (_take) { goto L_088809f0; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(80);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08919cc8(ctx); return; }
L_088809f0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08880a00(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x08880a1cu; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-20416);
    ctx.r[9] = ctx.r[17] + uint32_t(28);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(28);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[9] + 0u;
    g_mem->write16(ctx.r[17] + uint32_t(24), uint16_t(0u));
    { bool _take = (ctx.r[16] == 0u); g_mem->write16(ctx.r[17] + uint32_t(26), uint16_t(0u)); if (_take) { goto L_08880aac; } }
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(7), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(11), ctx.r[5]);
    ctx.r[6] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(15), ctx.r[6]);
    ctx.r[7] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(19), ctx.r[7]);
    ctx.r[8] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(23), ctx.r[8]);
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(27), ctx.r[2]);
    ctx.r[6] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(12), ctx.r[6]);
    ctx.r[8] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(20), ctx.r[8]);
    ctx.r[7] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(16), ctx.r[7]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(24), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[3]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[17] + uint32_t(28), ctx.r[3]);
    g_mem->write32(ctx.r[9] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[9] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[9] + uint32_t(24), ctx.r[2]);
    g_mem->write32(ctx.r[9] + uint32_t(12), ctx.r[6]);
    g_mem->write32(ctx.r[9] + uint32_t(16), ctx.r[7]);
    g_mem->write32(ctx.r[9] + uint32_t(20), ctx.r[8]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08880aac:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_08880ac0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x08880adcu; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-20416);
    ctx.r[9] = ctx.r[17] + uint32_t(28);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(28);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[9] + 0u;
    g_mem->write16(ctx.r[17] + uint32_t(24), uint16_t(0u));
    { bool _take = (ctx.r[16] == 0u); g_mem->write16(ctx.r[17] + uint32_t(26), uint16_t(0u)); if (_take) { goto L_08880b6c; } }
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(7), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(11), ctx.r[5]);
    ctx.r[6] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(15), ctx.r[6]);
    ctx.r[7] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(19), ctx.r[7]);
    ctx.r[8] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(23), ctx.r[8]);
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(27), ctx.r[2]);
    ctx.r[6] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(12), ctx.r[6]);
    ctx.r[8] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(20), ctx.r[8]);
    ctx.r[7] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(16), ctx.r[7]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(24), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[3]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[17] + uint32_t(28), ctx.r[3]);
    g_mem->write32(ctx.r[9] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[9] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[9] + uint32_t(24), ctx.r[2]);
    g_mem->write32(ctx.r[9] + uint32_t(12), ctx.r[6]);
    g_mem->write32(ctx.r[9] + uint32_t(16), ctx.r[7]);
    g_mem->write32(ctx.r[9] + uint32_t(20), ctx.r[8]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08880b6c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-20416);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_08880b90(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-20416);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_08880ba0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-20416);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08880bc0u; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08880bd4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08880c00u; g_hle->dispatchCall(ctx, _tgt); }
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
    ctx.r[7] = ctx.r[7] + uint32_t(-23600);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(7);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_08880c3c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08880c44(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(24))); if (_take) { goto L_08880c60; } }
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08880c70; } }
    { g_mem->write16(ctx.r[4] + uint32_t(24), uint16_t(ctx.r[2])); return; }
L_08880c60:;
    { bool _take = (ctx.r[3] == 0u); /* nop */ if (_take) { goto L_08880c70; } }
    g_mem->write16(ctx.r[4] + uint32_t(26), uint16_t(0u));
    g_mem->write16(ctx.r[4] + uint32_t(24), uint16_t(0u));
L_08880c70:;
    { /* nop */ return; }
}

void sub_08880c78(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08880c8cu; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-20320);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_08880cac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08880cc0u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-20320);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_08880ce0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x8e780000u;
    ctx.r[17] = ctx.r[17] | 0x9ea9u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08880d00u; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08880d0cu; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-23600);
    ctx.r[5] = 0u + uint32_t(28);
    ctx.r[7] = 0u + uint32_t(7);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_08880d34(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(56);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08880d60u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x08880d78u; sub_08880ac0(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08880d98(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_08880db8; } }
    ctx.r[4] = 0x08c30000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(31964); if (_take) { goto L_08880dd4; } }
    { /* nop */ sub_08880c78(ctx); return; }
L_08880db8:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c30000u; if (_take) { goto L_08880dd4; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(31964); if (_take) { goto L_08880dd4; } }
    { /* nop */ sub_08b5c0e8(ctx); return; }
L_08880dd4:;
    { /* nop */ return; }
}

void sub_08880ddc(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_08880d98(ctx); return; }
}

void sub_08880de8(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_08880d98(ctx); return; }
}

void sub_08880df4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[20]);
    ctx.r[20] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[19]);
    ctx.r[19] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[18]);
    { g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]); ctx.r[31] = 0x08880e20u; sub_08b58178(ctx); }
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[16] + uint32_t(24)))));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x08c30000u; if (_take) { goto L_08880fb4; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(68)); goto L_08881004; }
L_08880e34:;
    { bool _take = (ctx.r[18] != 0u); ctx.r[17] = ctx.r[29] + uint32_t(4); if (_take) { goto L_08880e58; } }
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x08880e44u; sub_0880b89c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08880e50u; sub_0881ec18(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12)); goto L_08880e70; }
L_08880e58:;
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x08880e60u; sub_0880b89c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08880e6cu; sub_0881ec94(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
L_08880e70:;
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(128));
    ctx.r[3] = ctx.r[2] + uint32_t(128);
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = ctx.f[2] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    ctx.r[4] = ctx.r[29] + uint32_t(16);
    ctx.f[0] = ctx.f[0] - ctx.f[4];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[0]); ctx.r[31] = 0x08880eacu; sub_0891b584(ctx); }
    ctx.f[4] = ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(44));
    ctx.fcr31 = (ctx.f[4] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[18] = ctx.r[18] + uint32_t(1); goto L_08880f98; }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.f[7] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.r[2] = ctx.r[3] + uint32_t(112);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(112));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = ctx.f[7] * ctx.f[0];
    ctx.f[1] = ctx.f[6] * ctx.f[1];
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(40));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[2] = ctx.f[5] * ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.fcr31 = (ctx.f[3] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[18] = ctx.r[18] + uint32_t(1); goto L_08880f98; }
    ctx.f[5] = ctx.f[5] * ctx.f[4];
    ctx.f[3] = ctx.f[7] * ctx.f[4];
    ctx.r[4] = ctx.r[3] + uint32_t(128);
    ctx.f[4] = ctx.f[6] * ctx.f[4];
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(128));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    ctx.f[2] = ctx.f[2] + ctx.f[5];
    ctx.r[5] = ctx.r[29] + uint32_t(28);
    ctx.r[6] = 0u + uint32_t(43);
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[2]); ctx.r[31] = 0x08880f58u; sub_088a6c74(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = ctx.r[2] + 0u; if (_take) { goto L_08880f94; } }
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[16] + uint32_t(26)))));
    if (ctx.r[2] != 0u) { ctx.r[19] = 0u + 0u; goto L_08880f94; }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(48));
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[5] == 0u); g_mem->write16(ctx.r[16] + uint32_t(26), uint16_t(ctx.r[2])); if (_take) { goto L_08880f90; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08880f88u; sub_088cbbc0(ctx); }
    { ctx.r[18] = ctx.r[18] + uint32_t(1); goto L_08880f98; }
L_08880f90:;
    ctx.r[19] = 0u + 0u;
L_08880f94:;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
L_08880f98:;
    ctx.r[2] = (int32_t(ctx.r[18]) < 2) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[20] = ctx.r[20] + uint32_t(1); goto L_08880fb0; }
    { bool _take = (ctx.r[19] != 0u); /* nop */ if (_take) { goto L_08880e34; } }
    ctx.r[20] = ctx.r[20] + uint32_t(1);
L_08880fb0:;
    ctx.r[2] = 0x08c30000u;
L_08880fb4:;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(3)))));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08880fc8; } }
    ctx.r[4] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(5)))));
L_08880fc8:;
    ctx.r[2] = (int32_t(ctx.r[20]) < int32_t(ctx.r[4])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = 0u + 0u; if (_take) { goto L_08880f98; } }
    { bool _take = (ctx.r[19] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(68)); if (_take) { goto L_08881004; } }
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[16] + uint32_t(26)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(64)); if (_take) { goto L_08881008; } }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(52));
    { bool _take = (ctx.r[5] == 0u); g_mem->write16(ctx.r[16] + uint32_t(26), uint16_t(0u)); if (_take) { goto L_08881000; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08881000u; sub_088cbbc0(ctx); }
L_08881000:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(68));
L_08881004:;
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(64));
L_08881008:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(60));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_08881020(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32));
    if (ctx.r[5] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36)); goto L_08881040; }
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(24)))));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_0888105c; } }
    { g_mem->write16(ctx.r[4] + uint32_t(24), uint16_t(ctx.r[2])); return; }
L_08881040:;
    { bool _take = (ctx.r[5] != ctx.r[2]); /* nop */ if (_take) { goto L_0888105c; } }
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(24)))));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0888105c; } }
    g_mem->write16(ctx.r[4] + uint32_t(26), uint16_t(0u));
    g_mem->write16(ctx.r[4] + uint32_t(24), uint16_t(0u));
L_0888105c:;
    { /* nop */ return; }
}

void sub_08881064(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(24))); if (_take) { goto L_08881084; } }
    { bool _take = (ctx.r[3] != 0u); /* nop */ if (_take) { goto L_08881094; } }
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write16(ctx.r[4] + uint32_t(24), uint16_t(ctx.r[2])); goto L_08881094; }
L_08881084:;
    { bool _take = (ctx.r[3] == 0u); /* nop */ if (_take) { goto L_08881094; } }
    g_mem->write16(ctx.r[4] + uint32_t(26), uint16_t(0u));
    g_mem->write16(ctx.r[4] + uint32_t(24), uint16_t(0u));
L_08881094:;
    { ctx.r[2] = ctx.r[5] + uint32_t(4); return; }
}

void sub_0888109c(PspCpuContext& ctx) {
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(24)))));
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    { g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]); return; }
}

void sub_088810ac(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(4); return; }
}

void sub_088810b4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088810d0u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-20216);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + uint32_t(128);
    g_mem->write32(ctx.r[16] + uint32_t(80), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(84), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(88), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(92), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(100), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(96), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(104), 0u);
    { g_mem->write32(ctx.r[16] + uint32_t(204), 0u); ctx.r[31] = 0x08881104u; sub_08919cac(ctx); }
    ctx.r[2] = ctx.r[16] + uint32_t(192);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    ctx.r[4] = ctx.r[16] + uint32_t(24);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(192), 0u);
    { bool _take = (ctx.r[17] == 0u); g_mem->write32(ctx.r[16] + uint32_t(464), 0u); if (_take) { goto L_088811d0; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(48); if (_take) { goto L_08881190; } }
L_08881138:;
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
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08881138; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]); goto L_088811ec; }
L_08881190:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08881190; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]); goto L_088811ec; }
L_088811d0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(56);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
L_088811ec:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08881200(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0888121cu; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-20216);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + uint32_t(128);
    g_mem->write32(ctx.r[16] + uint32_t(80), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(84), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(88), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(92), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(100), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(96), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(104), 0u);
    { g_mem->write32(ctx.r[16] + uint32_t(204), 0u); ctx.r[31] = 0x08881250u; sub_08919cac(ctx); }
    ctx.r[2] = ctx.r[16] + uint32_t(192);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    ctx.r[4] = ctx.r[16] + uint32_t(24);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(192), 0u);
    { bool _take = (ctx.r[17] == 0u); g_mem->write32(ctx.r[16] + uint32_t(464), 0u); if (_take) { goto L_0888131c; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(48); if (_take) { goto L_088812dc; } }
L_08881284:;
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
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08881284; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]); goto L_08881338; }
L_088812dc:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088812dc; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]); goto L_08881338; }
L_0888131c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(56);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
L_08881338:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0888134c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-20216);
    ctx.r[5] = 0u + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(100));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_0888138c; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08881388u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(100), 0u);
L_0888138c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(204));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088813a4; } }
    { /* nop */ ctx.r[31] = 0x088813a0u; sub_08899ab8(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(204), 0u);
L_088813a4:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(464));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088813bc; } }
    { /* nop */ ctx.r[31] = 0x088813b8u; sub_088a7b3c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(464), 0u);
L_088813bc:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5811c(ctx); return; }
}

void sub_088813d0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-20216);
    ctx.r[5] = 0u + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(100));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_08881410; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0888140cu; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(100), 0u);
L_08881410:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(204));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08881428; } }
    { /* nop */ ctx.r[31] = 0x08881424u; sub_08899ab8(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(204), 0u);
L_08881428:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(464));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08881440; } }
    { /* nop */ ctx.r[31] = 0x0888143cu; sub_088a7b3c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(464), 0u);
L_08881440:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5811c(ctx); return; }
}

void sub_08881454(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-20216);
    ctx.r[5] = 0u + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(100));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_08881494; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08881490u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(100), 0u);
L_08881494:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(204));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088814ac; } }
    { /* nop */ ctx.r[31] = 0x088814a8u; sub_08899ab8(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(204), 0u);
L_088814ac:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(464));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088814c4; } }
    { /* nop */ ctx.r[31] = 0x088814c0u; sub_088a7b3c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(464), 0u);
L_088814c4:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088814ccu; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_088814e0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0888150cu; g_hle->dispatchCall(ctx, _tgt); }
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
    ctx.r[7] = ctx.r[7] + uint32_t(-23432);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(14);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_08881548(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(96));
    ctx.r[2] = ctx.r[2] ^ 0x0003u;
    { ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; return; }
}

void sub_08881558(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-144);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(128), ctx.f[28]);
    g_mem->writef32(ctx.r[29] + uint32_t(124), ctx.f[27]);
    g_mem->writef32(ctx.r[29] + uint32_t(120), ctx.f[26]);
    g_mem->writef32(ctx.r[29] + uint32_t(116), ctx.f[25]);
    g_mem->writef32(ctx.r[29] + uint32_t(112), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(108), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(104), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(100), ctx.f[21]);
    { g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[20]); ctx.r[31] = 0x088815b4u; sub_0890b9b0(ctx); }
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[2]); if (_take) { goto L_088815c4; } }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x088815c4u; sub_0890ab0c(ctx); }
L_088815c4:;
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x088815ccu; sub_0890aacc(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(76));
    ctx.r[23] = 0u + 0u;
    { ctx.r[30] = 0u + 0u; ctx.r[31] = 0x088815dcu; sub_0890ceb0(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088815e4u; sub_0890b734(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088815ecu; sub_0890aacc(ctx); }
    ctx.r[5] = 0u + uint32_t(3);
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x088815f8u; sub_0890ae24(ctx); }
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x08881600u; sub_0890ab0c(ctx); }
    ctx.r[2] = ctx.r[18] + uint32_t(176);
    ctx.f[14] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[13] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    { ctx.f[12] = g_mem->readf32(ctx.r[18] + uint32_t(176)); ctx.r[31] = 0x08881614u; sub_0890d490(ctx); }
    { ctx.r[4] = 0u + uint32_t(3); ctx.r[31] = 0x0888161cu; sub_0890aee4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(40));
    ctx.r[3] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    { g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[3]); goto L_08881958; }
L_08881634:;
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(56));
    ctx.f[1] = u32_to_f32(0u);
    ctx.r[16] = ctx.r[2] + ctx.r[30];
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(28));
    ctx.r[2] = 0x08c00000u;
    ctx.f[3] = ctx.f[2] / ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8656));
    ctx.f[0] = ctx.f[3] - ctx.f[0];
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[1]; goto L_08881664; }
L_08881664:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8660));
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(72));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = ctx.f[0] * ctx.f[1];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8664));
    ctx.r[3] = ctx.r[5] & 0x00ffu;
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.f[15] = ctx.f[0] - ctx.f[1]; if (_take) { goto L_08881694; } }
    ctx.f[1] = u32_to_f32(ctx.r[3]);
    { ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[1]))); goto L_088816ac; }
L_08881694:;
    ctx.r[3] = ctx.r[3] >> 1;
    ctx.r[2] = ctx.r[5] & 0x0001u;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.f[1] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.f[0] = ctx.f[0] + ctx.f[0];
L_088816ac:;
    ctx.f[0] = ctx.f[0] * ctx.f[15];
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8668));
    ctx.r[4] = ctx.r[5] >> 8;
    ctx.r[3] = ctx.r[4] & 0x00ffu;
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.f[12] = ctx.f[0] * ctx.f[1]; if (_take) { goto L_088816d4; } }
    ctx.f[1] = u32_to_f32(ctx.r[3]);
    { ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[1]))); goto L_088816ec; }
L_088816d4:;
    ctx.r[2] = ctx.r[4] & 0x0001u;
    ctx.r[3] = ctx.r[3] >> 1;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.f[1] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.f[0] = ctx.f[0] + ctx.f[0];
L_088816ec:;
    ctx.f[0] = ctx.f[0] * ctx.f[15];
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8668));
    ctx.r[4] = ctx.r[5] >> 16;
    ctx.r[3] = ctx.r[4] & 0x00ffu;
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.f[13] = ctx.f[0] * ctx.f[1]; if (_take) { goto L_08881714; } }
    ctx.f[0] = u32_to_f32(ctx.r[3]);
    { ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0]))); goto L_0888172c; }
L_08881714:;
    ctx.r[2] = ctx.r[4] & 0x0001u;
    ctx.r[3] = ctx.r[3] >> 1;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[1] = ctx.f[1] + ctx.f[1];
L_0888172c:;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.f[1] = ctx.f[1] * ctx.f[15];
    ctx.r[2] = 0x08c00000u;
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8668));
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[14] = ctx.f[1] * ctx.f[0]; if (_take) { goto L_08881754; } }
    ctx.r[2] = 0x08c00000u;
    { ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8672)); goto L_08881770; }
L_08881754:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(60));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(44));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8676));
    ctx.f[2] = ctx.f[3] * ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[2] = ctx.f[2] + ctx.f[1];
L_08881770:;
    ctx.f[14] = ctx.f[14] * ctx.f[2];
    ctx.f[12] = ctx.f[12] * ctx.f[2];
    ctx.f[13] = ctx.f[13] * ctx.f[2];
    { ctx.r[20] = ctx.r[18] + uint32_t(208); ctx.r[31] = 0x08881784u; sub_0890b3b8(ctx); }
    ctx.r[2] = 0x55550000u;
    ctx.r[2] = ctx.r[2] | 0x5556u;
    { int64_t p = int64_t(int32_t(ctx.r[23])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[3] = uint32_t(int32_t(ctx.r[23]) >> 31);
    ctx.r[2] = ctx.hi;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[3] = ctx.r[2] << 1;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[3] = ctx.r[23] - ctx.r[3];
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_088817d0; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_088817d8; } }
    if (ctx.r[3] == ctx.r[2]) { ctx.r[20] = ctx.r[18] + uint32_t(272); goto L_088817dc; }
    { ctx.r[2] = 0x08c30000u; goto L_088817e0; }
L_088817d0:;
    { ctx.r[20] = ctx.r[18] + uint32_t(336); goto L_088817dc; }
L_088817d8:;
    ctx.r[20] = ctx.r[18] + uint32_t(400);
L_088817dc:;
    ctx.r[2] = 0x08c30000u;
L_088817e0:;
    ctx.r[22] = ctx.r[2] + uint32_t(-23088);
    ctx.r[2] = 0x08c30000u;
    ctx.r[21] = ctx.r[2] + uint32_t(-23096);
    { ctx.r[19] = 0u + 0u; goto L_088817fc; }
L_088817f4:;
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08881804; } }
L_088817fc:;
    ctx.r[17] = ctx.r[19] + uint32_t(1);
    ctx.r[2] = 0x08c00000u;
L_08881804:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8680));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.r[4] = ctx.r[17] << 4;
    ctx.r[3] = ctx.r[19] << 4;
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.r[3] = ctx.r[3] + uint32_t(32);
    ctx.r[4] = ctx.r[4] + uint32_t(32);
    ctx.r[2] = ctx.r[16] + ctx.r[3];
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[3] = ctx.r[16] + ctx.r[4]; if (_take) { goto L_088818a8; } }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(28));
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[20] + 0u;
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[6] = ctx.r[29] + 0u; if (_take) { goto L_088818a8; } }
    { /* nop */ ctx.r[31] = 0x08881850u; sub_08919cc8(ctx); }
    ctx.r[5] = ctx.r[17] << 4;
    ctx.r[5] = ctx.r[5] + uint32_t(32);
    ctx.r[5] = ctx.r[16] + ctx.r[5];
    ctx.r[4] = ctx.r[20] + 0u;
    { ctx.r[6] = ctx.r[29] + uint32_t(12); ctx.r[31] = 0x08881868u; sub_08919cc8(ctx); }
    ctx.f[22] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[21] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[20] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[27] = ctx.f[22] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[25] = ctx.f[21] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[23] = ctx.f[20] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[28] = ctx.f[22] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[26] = ctx.f[21] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    { ctx.f[24] = ctx.f[20] + ctx.f[0]; goto L_088818e4; }
L_088818a8:;
    ctx.f[22] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[21] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[20] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[27] = ctx.f[22] + ctx.f[0];
    ctx.f[25] = ctx.f[21] + ctx.f[1];
    ctx.f[23] = ctx.f[20] + ctx.f[4];
    ctx.f[28] = ctx.f[22] + ctx.f[2];
    ctx.f[26] = ctx.f[21] + ctx.f[3];
    ctx.f[24] = ctx.f[20] + ctx.f[5];
L_088818e4:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(8680));
    ctx.r[19] = ctx.r[19] + uint32_t(1);
    ctx.r[17] = 0u + 0u;
    { ctx.f[13] = ctx.f[12]; ctx.r[31] = 0x088818fcu; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[22];
    ctx.f[13] = ctx.f[21];
    { ctx.f[14] = ctx.f[20]; ctx.r[31] = 0x0888190cu; sub_0890c340(ctx); }
    { ctx.r[4] = ctx.r[21] + 0u; ctx.r[31] = 0x08881914u; sub_08b5c12c(ctx); }
    ctx.f[12] = ctx.f[27];
    ctx.f[13] = ctx.f[25];
    ctx.f[14] = ctx.f[23];
    { ctx.r[21] = ctx.r[21] + uint32_t(8); ctx.r[31] = 0x08881928u; sub_0890c340(ctx); }
    { ctx.r[4] = ctx.r[22] + 0u; ctx.r[31] = 0x08881930u; sub_08b5c12c(ctx); }
    ctx.f[12] = ctx.f[28];
    ctx.f[13] = ctx.f[26];
    ctx.f[14] = ctx.f[24];
    { ctx.r[22] = ctx.r[22] + uint32_t(8); ctx.r[31] = 0x08881944u; sub_0890c340(ctx); }
    ctx.r[2] = (int32_t(ctx.r[19]) < 4) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = (int32_t(ctx.r[19]) < 3) ? 1u : 0u; if (_take) { goto L_088817f4; } }
    ctx.r[23] = ctx.r[23] + uint32_t(1);
    ctx.r[30] = ctx.r[30] + uint32_t(96);
L_08881958:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[2] = (int32_t(ctx.r[23]) < int32_t(ctx.r[3])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(204)); goto L_08881634; }
    { /* nop */ ctx.r[31] = 0x08881970u; sub_0890c474(ctx); }
    { /* nop */ ctx.r[31] = 0x08881978u; sub_0890d088(ctx); }
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x08881980u; sub_0890aacc(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08881988u; sub_0890b734(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08881990u; sub_0890ab0c(ctx); }
    ctx.r[5] = 0u + uint32_t(3);
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x0888199cu; sub_0890ae24(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088819a4u; sub_0890ab0c(ctx); }
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x088819acu; sub_0890ab0c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(36));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(84)); if (_take) { goto L_088819c4; } }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x088819c0u; sub_0890aacc(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(84));
L_088819c4:;
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(76));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(60));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.f[28] = g_mem->readf32(ctx.r[29] + uint32_t(128));
    ctx.f[27] = g_mem->readf32(ctx.r[29] + uint32_t(124));
    ctx.f[26] = g_mem->readf32(ctx.r[29] + uint32_t(120));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(116));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(112));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(108));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(104));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(100));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(96));
    { ctx.r[29] = ctx.r[29] + uint32_t(144); return; }
}

void sub_08881a14(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(96));
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[3] != ctx.r[2]); /* nop */ if (_take) { goto L_08881a2c; } }
    { /* nop */ sub_08881558(ctx); return; }
L_08881a2c:;
    { /* nop */ return; }
}

void sub_08881a34(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-96);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.f[1] = ctx.f[12] + ctx.f[12];
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[19] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[7] = ctx.r[17] + uint32_t(276);
    g_mem->writef32(ctx.r[29] + uint32_t(88), ctx.f[30]);
    ctx.f[30] = ctx.f[15];
    ctx.r[8] = ctx.r[17] + uint32_t(288);
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[29]);
    ctx.f[29] = ctx.f[19];
    ctx.r[9] = ctx.r[17] + uint32_t(372);
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[28]);
    ctx.f[28] = ctx.f[18];
    ctx.r[18] = ctx.r[17] + uint32_t(12);
    g_mem->writef32(ctx.r[29] + uint32_t(76), ctx.f[27]);
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[26]);
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[25]);
    ctx.f[25] = ctx.f[17];
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[24]);
    ctx.f[24] = ctx.f[16];
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[23]);
    ctx.f[23] = ctx.f[14];
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[21]);
    ctx.f[21] = ctx.f[12];
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[20]);
    ctx.f[20] = ctx.f[13];
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8684));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[3]);
    ctx.r[3] = ctx.r[5] + uint32_t(84);
    ctx.f[22] = ctx.f[1] / ctx.f[0];
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[4]);
    ctx.f[1] = -ctx.f[12];
    ctx.f[0] = -ctx.f[13];
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[4] = ctx.r[5] + uint32_t(96);
    ctx.r[6] = ctx.r[17] + uint32_t(192);
    ctx.r[5] = ctx.r[5] + uint32_t(180);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]);
    ctx.f[27] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    g_mem->write32(ctx.r[17] + uint32_t(8), 0u);
    ctx.f[26] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->writef32(ctx.r[17] + uint32_t(372), ctx.f[1]);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[13]);
    g_mem->write32(ctx.r[5] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[6] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[7] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[8] + uint32_t(8), 0u);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[13]);
    g_mem->write32(ctx.r[9] + uint32_t(8), 0u);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[17] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[13]);
    g_mem->writef32(ctx.r[17] + uint32_t(84), ctx.f[12]);
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[17] + uint32_t(96), ctx.f[12]);
    g_mem->writef32(ctx.r[7] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[17] + uint32_t(180), ctx.f[12]);
    g_mem->writef32(ctx.r[8] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[17] + uint32_t(192), ctx.f[1]);
    g_mem->writef32(ctx.r[17] + uint32_t(276), ctx.f[12]);
    g_mem->writef32(ctx.r[17] + uint32_t(288), ctx.f[1]);
    g_mem->writef32(ctx.r[9] + uint32_t(4), ctx.f[13]);
L_08881b58:;
    { /* nop */ ctx.r[31] = 0x08881b60u; sub_08b490cc(ctx); }
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08881b68u; sub_08b490cc(ctx); }
    ctx.r[4] = 0x288d0000u;
    ctx.r[4] = ctx.r[4] | 0xf0cbu;
    { int64_t p = int64_t(int32_t(ctx.r[16])) * int64_t(int32_t(ctx.r[4])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[5] = uint32_t(int32_t(ctx.r[16]) >> 31);
    ctx.r[6] = 0u + uint32_t(101);
    ctx.f[0] = u32_to_f32(ctx.r[19]);
    ctx.r[7] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.r[3] = ctx.hi;
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 4);
    ctx.r[3] = ctx.r[3] - ctx.r[5];
    ctx.lo = ctx.r[16];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[6])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.f[3] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.r[3] = 0x08c00000u;
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(8688));
    ctx.r[19] = ctx.r[19] + uint32_t(1);
    ctx.r[16] = ctx.lo;
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[4])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[16] = ctx.r[16] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[16]);
    ctx.f[3] = ctx.f[22] * ctx.f[3];
    g_mem->write32(ctx.r[18] + uint32_t(8), 0u);
    ctx.r[4] = ctx.hi;
    ctx.r[4] = uint32_t(int32_t(ctx.r[4]) >> 4);
    ctx.lo = ctx.r[2];
    ctx.r[4] = ctx.r[4] - ctx.r[7];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[4])) * int64_t(int32_t(ctx.r[6])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.f[2] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[2] = ctx.f[2] * ctx.f[4];
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8692));
    ctx.f[2] = ctx.f[2] * ctx.f[22];
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.r[2] = 0u + uint32_t(7);
    ctx.f[2] = ctx.f[2] * ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[4];
    ctx.f[2] = ctx.f[2] + ctx.f[3];
    ctx.f[0] = ctx.f[0] * ctx.f[23];
    ctx.f[2] = ctx.f[2] - ctx.f[21];
    ctx.f[0] = ctx.f[0] + ctx.f[20];
    g_mem->writef32(ctx.r[18] + uint32_t(0), ctx.f[2]);
    g_mem->writef32(ctx.r[18] + uint32_t(4), ctx.f[0]);
    { bool _take = (ctx.r[19] != ctx.r[2]); ctx.r[18] = ctx.r[18] + uint32_t(12); if (_take) { goto L_08881b58; } }
    ctx.r[18] = ctx.r[17] + uint32_t(204);
    ctx.r[19] = 0u + uint32_t(1);
L_08881c2c:;
    { /* nop */ ctx.r[31] = 0x08881c34u; sub_08b490cc(ctx); }
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08881c3cu; sub_08b490cc(ctx); }
    ctx.r[4] = 0x288d0000u;
    ctx.r[4] = ctx.r[4] | 0xf0cbu;
    { int64_t p = int64_t(int32_t(ctx.r[16])) * int64_t(int32_t(ctx.r[4])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[5] = uint32_t(int32_t(ctx.r[16]) >> 31);
    ctx.r[6] = 0u + uint32_t(101);
    ctx.f[0] = u32_to_f32(ctx.r[19]);
    ctx.r[7] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.r[3] = ctx.hi;
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 4);
    ctx.r[3] = ctx.r[3] - ctx.r[5];
    ctx.lo = ctx.r[16];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[6])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.f[3] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.r[3] = 0x08c00000u;
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(8688));
    ctx.r[19] = ctx.r[19] + uint32_t(1);
    ctx.r[16] = ctx.lo;
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[4])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[16] = ctx.r[16] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[16]);
    ctx.f[3] = ctx.f[22] * ctx.f[3];
    g_mem->write32(ctx.r[18] + uint32_t(8), 0u);
    ctx.r[4] = ctx.hi;
    ctx.r[4] = uint32_t(int32_t(ctx.r[4]) >> 4);
    ctx.lo = ctx.r[2];
    ctx.r[4] = ctx.r[4] - ctx.r[7];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[4])) * int64_t(int32_t(ctx.r[6])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.f[2] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[2] = ctx.f[2] * ctx.f[4];
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8692));
    ctx.f[2] = ctx.f[2] * ctx.f[22];
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.r[2] = 0u + uint32_t(7);
    ctx.f[2] = ctx.f[2] * ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[4];
    ctx.f[2] = ctx.f[2] + ctx.f[3];
    ctx.f[0] = ctx.f[0] * ctx.f[24];
    ctx.f[2] = ctx.f[2] - ctx.f[21];
    ctx.f[0] = ctx.f[0] - ctx.f[20];
    g_mem->writef32(ctx.r[18] + uint32_t(0), ctx.f[2]);
    g_mem->writef32(ctx.r[18] + uint32_t(4), ctx.f[0]);
    { bool _take = (ctx.r[19] != ctx.r[2]); ctx.r[18] = ctx.r[18] + uint32_t(12); if (_take) { goto L_08881c2c; } }
    ctx.f[0] = ctx.f[20] + ctx.f[20];
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8684));
    ctx.r[18] = ctx.r[17] + uint32_t(300);
    ctx.r[19] = 0u + uint32_t(1);
    ctx.f[22] = ctx.f[0] / ctx.f[1];
L_08881d10:;
    { /* nop */ ctx.r[31] = 0x08881d18u; sub_08b490cc(ctx); }
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08881d20u; sub_08b490cc(ctx); }
    ctx.r[4] = 0x288d0000u;
    ctx.r[4] = ctx.r[4] | 0xf0cbu;
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[4])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[5] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.r[6] = 0u + uint32_t(101);
    ctx.r[7] = uint32_t(int32_t(ctx.r[16]) >> 31);
    ctx.f[0] = u32_to_f32(ctx.r[19]);
    ctx.r[3] = ctx.hi;
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 4);
    ctx.r[3] = ctx.r[3] - ctx.r[5];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[6])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.f[3] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.r[3] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8688));
    ctx.r[19] = ctx.r[19] + uint32_t(1);
    ctx.r[2] = ctx.lo;
    { int64_t p = int64_t(int32_t(ctx.r[16])) * int64_t(int32_t(ctx.r[4])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[3] = ctx.f[22] * ctx.f[3];
    ctx.r[4] = ctx.hi;
    ctx.r[4] = uint32_t(int32_t(ctx.r[4]) >> 4);
    ctx.lo = ctx.r[16];
    ctx.r[4] = ctx.r[4] - ctx.r[7];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[4])) * int64_t(int32_t(ctx.r[6])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.f[2] = float(int32_t(f32_to_u32(ctx.f[0])));
    g_mem->write32(ctx.r[18] + uint32_t(8), 0u);
    ctx.r[16] = ctx.lo;
    ctx.r[16] = ctx.r[16] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[16]);
    ctx.f[2] = ctx.f[2] * ctx.f[1];
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[2] = ctx.f[2] * ctx.f[22];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8692));
    ctx.r[2] = 0u + uint32_t(7);
    ctx.f[2] = ctx.f[2] * ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[25];
    ctx.f[2] = ctx.f[2] + ctx.f[3];
    ctx.f[0] = ctx.f[0] - ctx.f[21];
    ctx.f[2] = ctx.f[2] - ctx.f[20];
    g_mem->writef32(ctx.r[18] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[18] + uint32_t(4), ctx.f[2]);
    { bool _take = (ctx.r[19] != ctx.r[2]); ctx.r[18] = ctx.r[18] + uint32_t(12); if (_take) { goto L_08881d10; } }
    ctx.r[18] = ctx.r[17] + uint32_t(108);
    ctx.r[19] = 0u + uint32_t(1);
L_08881de4:;
    { /* nop */ ctx.r[31] = 0x08881decu; sub_08b490cc(ctx); }
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08881df4u; sub_08b490cc(ctx); }
    ctx.r[4] = 0x288d0000u;
    ctx.r[4] = ctx.r[4] | 0xf0cbu;
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[4])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[5] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.r[6] = 0u + uint32_t(101);
    ctx.r[7] = uint32_t(int32_t(ctx.r[16]) >> 31);
    ctx.f[0] = u32_to_f32(ctx.r[19]);
    ctx.r[3] = ctx.hi;
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 4);
    ctx.r[3] = ctx.r[3] - ctx.r[5];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[6])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.f[3] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.r[3] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8688));
    ctx.r[19] = ctx.r[19] + uint32_t(1);
    ctx.r[2] = ctx.lo;
    { int64_t p = int64_t(int32_t(ctx.r[16])) * int64_t(int32_t(ctx.r[4])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[3] = ctx.f[22] * ctx.f[3];
    ctx.r[4] = ctx.hi;
    ctx.r[4] = uint32_t(int32_t(ctx.r[4]) >> 4);
    ctx.lo = ctx.r[16];
    ctx.r[4] = ctx.r[4] - ctx.r[7];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[4])) * int64_t(int32_t(ctx.r[6])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.f[2] = float(int32_t(f32_to_u32(ctx.f[0])));
    g_mem->write32(ctx.r[18] + uint32_t(8), 0u);
    ctx.r[16] = ctx.lo;
    ctx.r[16] = ctx.r[16] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[16]);
    ctx.f[2] = ctx.f[2] * ctx.f[1];
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[2] = ctx.f[2] * ctx.f[22];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8692));
    ctx.r[2] = 0u + uint32_t(7);
    ctx.f[2] = ctx.f[2] * ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[30];
    ctx.f[2] = ctx.f[2] + ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[21];
    ctx.f[2] = ctx.f[2] - ctx.f[20];
    g_mem->writef32(ctx.r[18] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[18] + uint32_t(4), ctx.f[2]);
    { bool _take = (ctx.r[19] != ctx.r[2]); ctx.r[18] = ctx.r[18] + uint32_t(12); if (_take) { goto L_08881de4; } }
    ctx.f[18] = ctx.f[28] - ctx.f[26];
    ctx.f[19] = ctx.f[29] - ctx.f[27];
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[2] = 0u + 0u;
    ctx.r[3] = 0u + uint32_t(32);
L_08881ec4:;
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.f[0] = ctx.f[0] + ctx.f[18];
    ctx.f[1] = ctx.f[1] + ctx.f[19];
    g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[1]);
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[5] = ctx.r[5] + uint32_t(12); if (_take) { goto L_08881ec4; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[30] = g_mem->readf32(ctx.r[29] + uint32_t(88));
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
}

void sub_08881f30(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-240);
    g_mem->write32(ctx.r[29] + uint32_t(212), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(208), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(192), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(184), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(180), ctx.r[17]);
    ctx.r[17] = ctx.r[29] + uint32_t(80);
    g_mem->write32(ctx.r[29] + uint32_t(176), ctx.r[16]);
    ctx.r[16] = ctx.r[29] + uint32_t(16);
    g_mem->writef32(ctx.r[29] + uint32_t(224), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(204), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(200), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(196), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(188), ctx.r[19]);
    g_mem->writef32(ctx.r[29] + uint32_t(236), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(232), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(228), ctx.f[21]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(40));
    ctx.r[4] = ctx.r[4] << 5;
    ctx.r[4] = ctx.r[4] + uint32_t(32);
    ctx.r[2] = ctx.r[4] << 4;
    ctx.r[4] = ctx.r[4] << 2;
    { ctx.r[4] = ctx.r[2] - ctx.r[4]; ctx.r[31] = 0x08881f98u; sub_089209e8(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[20] + uint32_t(128);
    { ctx.r[30] = ctx.r[2] + 0u; ctx.r[31] = 0x08881fa8u; sub_08919c84(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8696));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.f[20] = ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(76), ctx.f[0]);
    ctx.r[16] = ctx.r[30] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(64), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(68), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(72), 0u); ctx.r[31] = 0x08881fd4u; sub_0891a018(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[20] + uint32_t(192);
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x08881fe4u; sub_08919cc8(ctx); }
    { g_mem->write32(ctx.r[29] + uint32_t(8), 0u); goto L_088820a4; }
L_08881fec:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8700));
    ctx.f[1] = g_mem->readf32(ctx.r[20] + uint32_t(80));
    ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(84));
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[1] = ctx.f[1] * ctx.f[2];
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[18] = ctx.f[6] / ctx.f[20];
    ctx.f[12] = ctx.f[1] / ctx.f[20];
    ctx.f[19] = ctx.f[5] / ctx.f[20];
    { bool _take = (ctx.r[18] == 0u); ctx.f[13] = ctx.f[0] / ctx.f[20]; if (_take) { goto L_08882080; } }
    ctx.f[3] = ctx.f[5] - ctx.f[19];
    { bool _take = (ctx.r[3] == 0u); ctx.f[4] = ctx.f[6] - ctx.f[18]; if (_take) { goto L_08882060; } }
    ctx.f[1] = ctx.f[19] - ctx.f[5];
    ctx.f[2] = ctx.f[18] - ctx.f[6];
    ctx.f[3] = ctx.f[3] + ctx.f[13];
    ctx.f[4] = ctx.f[4] + ctx.f[12];
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = ctx.f[1] + ctx.f[13];
    ctx.f[2] = ctx.f[2] + ctx.f[12];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8704));
    ctx.f[14] = ctx.f[3] / ctx.f[0];
    ctx.f[15] = ctx.f[4] / ctx.f[0];
    ctx.f[16] = ctx.f[1] / ctx.f[0];
    { ctx.f[17] = ctx.f[2] / ctx.f[0]; goto L_08882080; }
L_08882060:;
    ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(196));
    ctx.f[1] = g_mem->readf32(ctx.r[20] + uint32_t(192));
    ctx.f[14] = ctx.f[3] + ctx.f[13];
    ctx.f[0] = ctx.f[19] - ctx.f[0];
    ctx.f[1] = ctx.f[18] - ctx.f[1];
    ctx.f[15] = ctx.f[4] + ctx.f[12];
    ctx.f[16] = ctx.f[0] + ctx.f[13];
    ctx.f[17] = ctx.f[1] + ctx.f[12];
L_08882080:;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[20] + 0u;
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x08882090u; sub_08881a34(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8708));
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[16] = ctx.r[16] + uint32_t(384);
    ctx.f[20] = ctx.f[20] * ctx.f[0];
L_088820a4:;
    ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(40));
    ctx.f[17] = u32_to_f32(0u);
    ctx.r[2] = ctx.r[3] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.f[14] = ctx.f[17];
    ctx.f[16] = ctx.f[17];
    ctx.f[15] = ctx.f[17];
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = (int32_t(ctx.r[18]) < int32_t(ctx.r[3])) ? 1u : 0u; if (_take) { goto L_08881fec; } }
    g_mem->write32(ctx.r[29] + uint32_t(148), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(144), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(152), 0u); goto L_0888290c; }
L_088820d8:;
    ctx.f[0] = u32_to_f32(ctx.r[3]);
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(144));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(148));
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[2])));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(152));
    ctx.f[23] = u32_to_f32(0u);
    g_mem->write32(ctx.r[29] + uint32_t(160), ctx.r[2]);
    ctx.f[22] = ctx.f[0] / ctx.f[1];
    g_mem->write32(ctx.r[29] + uint32_t(156), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(168), 0u);
L_08882104:;
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(156));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(160));
    g_mem->write32(ctx.r[29] + uint32_t(164), 0u);
L_08882110:;
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(204));
    ctx.r[16] = 0x288d0000u;
    ctx.r[16] = ctx.r[16] | 0xf0cbu;
    ctx.r[2] = ctx.r[2] + ctx.r[21];
    g_mem->write32(ctx.r[2] + uint32_t(28), 0u);
    ctx.r[18] = 0u + uint32_t(101);
    ctx.f[21] = u32_to_f32(0u);
    { ctx.r[17] = g_mem->read32(ctx.r[20] + uint32_t(204)); ctx.r[31] = 0x08882134u; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[5] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.r[4] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[4] + uint32_t(8712));
    ctx.r[17] = ctx.r[17] + ctx.r[21];
    ctx.r[3] = ctx.hi;
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 4);
    ctx.r[3] = ctx.r[3] - ctx.r[5];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[18])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[3] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8716));
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[0];
    g_mem->writef32(ctx.r[17] + uint32_t(44), ctx.f[0]);
    { ctx.r[17] = g_mem->read32(ctx.r[20] + uint32_t(204)); ctx.r[31] = 0x08882190u; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[3] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.r[17] = ctx.r[17] + ctx.r[21];
    ctx.fcr31 = (ctx.f[22] == ctx.f[21]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.r[16] = ctx.hi;
    ctx.r[16] = uint32_t(int32_t(ctx.r[16]) >> 4);
    ctx.lo = ctx.r[2];
    ctx.r[16] = ctx.r[16] - ctx.r[3];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[16])) * int64_t(int32_t(ctx.r[18])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8720));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    g_mem->writef32(ctx.r[17] + uint32_t(60), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(204));
    ctx.r[2] = ctx.r[2] + ctx.r[21];
    g_mem->write32(ctx.r[2] + uint32_t(76), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(204));
    ctx.r[2] = ctx.r[2] + ctx.r[21];
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->write32(ctx.r[2] + uint32_t(92), 0u); if (_take) { goto L_08882258; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(8696));
    ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(64));
    ctx.r[16] = g_mem->read32(ctx.r[20] + uint32_t(204));
    ctx.f[20] = ctx.f[20] - ctx.f[22];
    ctx.r[19] = 0u + uint32_t(10001);
    ctx.r[16] = ctx.r[16] + ctx.r[21];
    { ctx.f[20] = ctx.f[20] * ctx.f[0]; ctx.r[31] = 0x08882218u; sub_08b490cc(ctx); }
    ctx.r[3] = 0xd1b10000u;
    ctx.r[18] = ctx.r[3] | 0xb919u;
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[18])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.r[3] = ctx.hi;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 13);
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[19])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[3] = 0x08c00000u;
    ctx.f[21] = g_mem->readf32(ctx.r[3] + uint32_t(8728));
    ctx.r[3] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8724));
    { ctx.r[2] = ctx.lo; goto L_0888236c; }
L_08882258:;
    ctx.fcr31 = (ctx.f[21] < ctx.f[22]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_088824a8; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8736));
    ctx.fcr31 = (ctx.f[22] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_088824a8; } }
    { ctx.r[23] = 0x08c00000u; ctx.r[31] = 0x08882288u; sub_08b490cc(ctx); }
    ctx.r[4] = 0x55550000u;
    ctx.r[4] = ctx.r[4] | 0x5556u;
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[4])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[3] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.r[4] = ctx.hi;
    ctx.r[4] = ctx.r[4] - ctx.r[3];
    ctx.r[3] = ctx.r[4] << 1;
    ctx.r[3] = ctx.r[3] + ctx.r[4];
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[16] = g_mem->read32(ctx.r[20] + uint32_t(204)); if (_take) { goto L_08882308; } }
    ctx.r[2] = ctx.r[16] + ctx.r[21];
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[21]);
    ctx.r[16] = 0xd1b10000u;
    ctx.r[16] = ctx.r[16] | 0xb919u;
    { ctx.r[17] = g_mem->read32(ctx.r[20] + uint32_t(204)); ctx.r[31] = 0x088822c8u; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.r[18] = 0u + uint32_t(10001);
    ctx.f[21] = g_mem->readf32(ctx.r[23] + uint32_t(8728));
    ctx.f[2] = g_mem->readf32(ctx.r[20] + uint32_t(124));
    ctx.r[3] = ctx.hi;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 13);
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[18])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[3] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[3] + uint32_t(8740));
    ctx.r[17] = ctx.r[17] + ctx.r[21];
    { ctx.r[2] = ctx.lo; goto L_08882514; }
L_08882308:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(8696));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8748));
    ctx.f[20] = ctx.f[20] - ctx.f[22];
    ctx.f[1] = g_mem->readf32(ctx.r[20] + uint32_t(64));
    ctx.r[19] = 0u + uint32_t(10001);
    ctx.r[16] = ctx.r[16] + ctx.r[21];
    ctx.f[20] = ctx.f[20] * ctx.f[0];
    { ctx.f[20] = ctx.f[20] * ctx.f[1]; ctx.r[31] = 0x08882334u; sub_08b490cc(ctx); }
    ctx.r[3] = 0xd1b10000u;
    ctx.r[18] = ctx.r[3] | 0xb919u;
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[18])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.f[21] = g_mem->readf32(ctx.r[23] + uint32_t(8728));
    ctx.r[3] = ctx.hi;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 13);
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[19])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[3] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8752));
    ctx.r[2] = ctx.lo;
L_0888236c:;
    ctx.f[3] = u32_to_f32(ctx.r[2]);
    ctx.f[1] = ctx.f[23] * ctx.f[1];
    ctx.r[3] = 0x08c00000u;
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[3])));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8708));
    ctx.f[0] = ctx.f[0] * ctx.f[21];
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[20] = ctx.f[20] + ctx.f[1];
    g_mem->writef32(ctx.r[16] + uint32_t(12), ctx.f[20]);
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(204));
    ctx.r[2] = ctx.r[2] + ctx.r[21];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.fcr31 = (ctx.f[2] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[2]); goto L_088823ac; }
L_088823ac:;
    { ctx.r[16] = g_mem->read32(ctx.r[20] + uint32_t(204)); ctx.r[31] = 0x088823b4u; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[18])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[5] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.f[2] = g_mem->readf32(ctx.r[20] + uint32_t(124));
    ctx.r[4] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[4] + uint32_t(8732));
    ctx.r[3] = ctx.hi;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 13);
    ctx.r[3] = ctx.r[3] - ctx.r[5];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[19])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.f[1] = g_mem->readf32(ctx.r[20] + uint32_t(112));
    ctx.r[16] = ctx.r[16] + ctx.r[21];
    ctx.r[17] = ctx.r[16] + uint32_t(16);
    ctx.r[2] = ctx.lo;
    ctx.f[3] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[3])));
    ctx.f[0] = ctx.f[0] * ctx.f[21];
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    { g_mem->writef32(ctx.r[16] + uint32_t(16), ctx.f[0]); ctx.r[31] = 0x08882410u; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[18])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.f[1] = g_mem->readf32(ctx.r[20] + uint32_t(124));
    ctx.f[2] = g_mem->readf32(ctx.r[20] + uint32_t(116));
    ctx.r[3] = ctx.hi;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 13);
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[19])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.f[3] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[3])));
    ctx.f[0] = ctx.f[0] * ctx.f[21];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    { g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[0]); ctx.r[31] = 0x0888245cu; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[18])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.f[1] = g_mem->readf32(ctx.r[20] + uint32_t(124));
    ctx.f[2] = g_mem->readf32(ctx.r[20] + uint32_t(120));
    ctx.r[3] = ctx.hi;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 13);
    ctx.lo = ctx.r[2];
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[19])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.f[3] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[3])));
    ctx.f[0] = ctx.f[0] * ctx.f[21];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    { g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[0]); goto L_088825f4; }
L_088824a8:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8696));
    ctx.fcr31 = (ctx.f[22] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(204)); if (_take) { goto L_088825f8; } }
    ctx.r[16] = 0xd1b10000u;
    ctx.r[16] = ctx.r[16] | 0xb919u;
    ctx.r[2] = ctx.r[2] + ctx.r[21];
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    ctx.r[18] = 0u + uint32_t(10001);
    { ctx.r[17] = g_mem->read32(ctx.r[20] + uint32_t(204)); ctx.r[31] = 0x088824d8u; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[5] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.r[4] = 0x08c00000u;
    ctx.f[21] = g_mem->readf32(ctx.r[4] + uint32_t(8728));
    ctx.f[2] = g_mem->readf32(ctx.r[20] + uint32_t(124));
    ctx.r[3] = ctx.hi;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 13);
    ctx.r[3] = ctx.r[3] - ctx.r[5];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[18])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[3] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[3] + uint32_t(8756));
    ctx.r[17] = ctx.r[17] + ctx.r[21];
    ctx.r[2] = ctx.lo;
L_08882514:;
    ctx.f[3] = u32_to_f32(ctx.r[2]);
    ctx.f[1] = g_mem->readf32(ctx.r[20] + uint32_t(112));
    ctx.r[19] = ctx.r[17] + uint32_t(16);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[3])));
    ctx.f[0] = ctx.f[0] * ctx.f[21];
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    { g_mem->writef32(ctx.r[17] + uint32_t(16), ctx.f[0]); ctx.r[31] = 0x0888253cu; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.f[1] = g_mem->readf32(ctx.r[20] + uint32_t(124));
    ctx.f[2] = g_mem->readf32(ctx.r[20] + uint32_t(116));
    ctx.r[3] = ctx.hi;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 13);
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[18])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.f[3] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[3])));
    ctx.f[0] = ctx.f[0] * ctx.f[21];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    { g_mem->writef32(ctx.r[19] + uint32_t(4), ctx.f[0]); ctx.r[31] = 0x08882588u; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[3] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.f[1] = g_mem->readf32(ctx.r[20] + uint32_t(124));
    ctx.f[2] = g_mem->readf32(ctx.r[20] + uint32_t(120));
    ctx.r[16] = ctx.hi;
    ctx.r[16] = ctx.r[16] + ctx.r[2];
    ctx.r[16] = uint32_t(int32_t(ctx.r[16]) >> 13);
    ctx.r[16] = ctx.r[16] - ctx.r[3];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[16])) * int64_t(int32_t(ctx.r[18])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[3] = 0x08c00000u;
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(8744));
    ctx.r[2] = ctx.lo;
    ctx.f[4] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[4])));
    ctx.f[0] = ctx.f[0] * ctx.f[21];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    g_mem->writef32(ctx.r[19] + uint32_t(8), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(204));
    ctx.r[2] = ctx.r[2] + ctx.r[21];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(20));
    ctx.fcr31 = (ctx.f[3] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { g_mem->writef32(ctx.r[2] + uint32_t(20), ctx.f[3]); goto L_088825f4; }
L_088825f4:;
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(204));
L_088825f8:;
    ctx.r[3] = g_mem->read32(ctx.r[22] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[22] + uint32_t(8));
    ctx.r[2] = ctx.r[2] + ctx.r[21];
    ctx.r[5] = g_mem->read32(ctx.r[22] + uint32_t(4));
    g_mem->write32(ctx.r[2] + uint32_t(40), ctx.r[4]);
    ctx.r[16] = ctx.r[29] + uint32_t(16);
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[2] + uint32_t(32), ctx.r[3]);
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(164));
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(164), ctx.r[3]);
    g_mem->write32(ctx.r[2] + uint32_t(36), ctx.r[5]);
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(204));
    ctx.r[5] = g_mem->read32(ctx.r[22] + uint32_t(12));
    ctx.r[6] = g_mem->read32(ctx.r[22] + uint32_t(16));
    ctx.r[3] = g_mem->read32(ctx.r[22] + uint32_t(20));
    ctx.r[2] = ctx.r[2] + ctx.r[21];
    g_mem->write32(ctx.r[2] + uint32_t(48), ctx.r[5]);
    g_mem->write32(ctx.r[2] + uint32_t(56), ctx.r[3]);
    g_mem->write32(ctx.r[2] + uint32_t(52), ctx.r[6]);
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(204));
    ctx.r[5] = g_mem->read32(ctx.r[22] + uint32_t(396));
    ctx.r[6] = g_mem->read32(ctx.r[22] + uint32_t(400));
    ctx.r[3] = g_mem->read32(ctx.r[22] + uint32_t(404));
    ctx.r[2] = ctx.r[2] + ctx.r[21];
    g_mem->write32(ctx.r[2] + uint32_t(64), ctx.r[5]);
    g_mem->write32(ctx.r[2] + uint32_t(72), ctx.r[3]);
    g_mem->write32(ctx.r[2] + uint32_t(68), ctx.r[6]);
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(204));
    ctx.r[3] = g_mem->read32(ctx.r[22] + uint32_t(384));
    ctx.r[6] = g_mem->read32(ctx.r[22] + uint32_t(388));
    ctx.r[5] = g_mem->read32(ctx.r[22] + uint32_t(392));
    ctx.r[2] = ctx.r[2] + ctx.r[21];
    g_mem->write32(ctx.r[2] + uint32_t(84), ctx.r[6]);
    ctx.r[22] = ctx.r[22] + uint32_t(12);
    g_mem->write32(ctx.r[2] + uint32_t(88), ctx.r[5]);
    g_mem->write32(ctx.r[2] + uint32_t(80), ctx.r[3]);
    ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(204));
    ctx.r[3] = ctx.r[3] + ctx.r[21];
    ctx.r[2] = ctx.r[3] + uint32_t(32);
    ctx.r[5] = ctx.r[3] + uint32_t(64);
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(64));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(32));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.r[2] = 0x08c00000u;
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8700));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(204));
    ctx.r[2] = ctx.r[2] + ctx.r[21];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[2] = ctx.f[2] * ctx.f[3];
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[1]);
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(204));
    ctx.r[2] = ctx.r[2] + ctx.r[21];
    ctx.r[3] = ctx.r[2] + uint32_t(64);
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(64));
    ctx.f[1] = ctx.f[1] + ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[5];
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[2]);
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(204));
    ctx.r[2] = ctx.r[2] + ctx.r[21];
    ctx.r[3] = ctx.r[2] + uint32_t(32);
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(32));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    ctx.f[0] = ctx.f[0] - ctx.f[5];
    ctx.f[2] = ctx.f[2] - ctx.f[4];
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(32), ctx.f[2]);
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(204));
    ctx.r[2] = ctx.r[2] + ctx.r[21];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(48));
    ctx.r[3] = ctx.r[2] + uint32_t(48);
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    g_mem->writef32(ctx.r[2] + uint32_t(48), ctx.f[0]);
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = ctx.f[1] - ctx.f[2];
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(204));
    ctx.r[2] = ctx.r[2] + ctx.r[21];
    ctx.r[3] = ctx.r[2] + uint32_t(64);
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(64));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    ctx.f[0] = ctx.f[0] - ctx.f[5];
    ctx.f[2] = ctx.f[2] - ctx.f[4];
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(64), ctx.f[2]);
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(204));
    ctx.r[2] = ctx.r[2] + ctx.r[21];
    ctx.r[3] = ctx.r[2] + uint32_t(80);
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(80));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    ctx.f[0] = ctx.f[0] - ctx.f[5];
    ctx.f[2] = ctx.f[2] - ctx.f[4];
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(80), ctx.f[2]);
    ctx.r[5] = g_mem->read32(ctx.r[20] + uint32_t(204));
    ctx.r[5] = ctx.r[5] + ctx.r[21];
    ctx.r[5] = ctx.r[5] + uint32_t(32);
    { ctx.r[6] = ctx.r[5] + 0u; ctx.r[31] = 0x08882840u; sub_08919cc8(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[20] + uint32_t(204));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] + ctx.r[21];
    ctx.r[5] = ctx.r[5] + uint32_t(48);
    { ctx.r[6] = ctx.r[5] + 0u; ctx.r[31] = 0x08882858u; sub_08919cc8(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[20] + uint32_t(204));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] + ctx.r[21];
    ctx.r[5] = ctx.r[5] + uint32_t(64);
    { ctx.r[6] = ctx.r[5] + 0u; ctx.r[31] = 0x08882870u; sub_08919cc8(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[20] + uint32_t(204));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] + ctx.r[21];
    ctx.r[5] = ctx.r[5] + uint32_t(80);
    { ctx.r[6] = ctx.r[5] + 0u; ctx.r[31] = 0x08882888u; sub_08919cc8(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[20] + uint32_t(204));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] + ctx.r[21];
    { ctx.r[6] = ctx.r[5] + 0u; ctx.r[31] = 0x0888289cu; sub_08919cc8(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8696));
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(164));
    ctx.r[2] = 0u + uint32_t(7);
    ctx.r[21] = ctx.r[21] + uint32_t(96);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.f[23] = ctx.f[23] + ctx.f[0]; if (_take) { goto L_08882110; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(168));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(160));
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(156));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(168), ctx.r[2]);
    ctx.r[3] = ctx.r[3] + uint32_t(96);
    ctx.r[4] = ctx.r[4] + uint32_t(672);
    g_mem->write32(ctx.r[29] + uint32_t(160), ctx.r[3]);
    ctx.r[2] = 0u + uint32_t(4);
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(168));
    { bool _take = (ctx.r[3] != ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(156), ctx.r[4]); if (_take) { goto L_08882104; } }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(144));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(152));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(148));
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + uint32_t(2688);
    ctx.r[3] = ctx.r[3] + uint32_t(384);
    g_mem->write32(ctx.r[29] + uint32_t(144), ctx.r[4]);
    g_mem->write32(ctx.r[29] + uint32_t(152), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(148), ctx.r[3]);
L_0888290c:;
    ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(40));
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(144));
    ctx.r[2] = (int32_t(ctx.r[4]) < int32_t(ctx.r[3])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[3] = ctx.r[3] + uint32_t(-1); goto L_088820d8; }
    { bool _take = (ctx.r[30] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(212)); if (_take) { goto L_08882934; } }
    { ctx.r[4] = ctx.r[30] + 0u; ctx.r[31] = 0x08882930u; sub_0892102c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(212));
L_08882934:;
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(208));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(204));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(200));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(196));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(192));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(188));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(184));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(180));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(176));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(236));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(232));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(228));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(224));
    { ctx.r[29] = ctx.r[29] + uint32_t(240); return; }
}

void sub_08882970(PspCpuContext& ctx) {
    { g_mem->write32(ctx.r[4] + uint32_t(96), 0u); return; }
}

void sub_08882978(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0888298cu; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-20120);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088829ac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088829c0u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-20120);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088829e0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x8be40000u;
    ctx.r[17] = ctx.r[17] | 0xf9ddu;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08882a00u; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08882a0cu; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-23432);
    ctx.r[5] = 0u + uint32_t(56);
    ctx.r[7] = 0u + uint32_t(14);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_08882a34(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(480);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08882a60u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x08882a78u; sub_08881200(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08882a98(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_08882ab8; } }
    ctx.r[4] = 0x08c30000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(32036); if (_take) { goto L_08882ad4; } }
    { /* nop */ sub_08882978(ctx); return; }
L_08882ab8:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c30000u; if (_take) { goto L_08882ad4; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(32036); if (_take) { goto L_08882ad4; } }
    { /* nop */ sub_08b5c154(ctx); return; }
L_08882ad4:;
    { /* nop */ return; }
}

void sub_08882adc(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_08882a98(ctx); return; }
}

void sub_08882ae8(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_08882a98(ctx); return; }
}

void sub_08882af4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(84));
    ctx.f[7] = g_mem->readf32(ctx.r[2] + uint32_t(8760));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(92));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.f[0] = ctx.f[0] * ctx.f[7];
    ctx.r[3] = ctx.r[2] + uint32_t(96);
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(96));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.r[3] = ctx.r[2] + uint32_t(128);
    ctx.f[3] = ctx.f[3] * ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[6] = g_mem->readf32(ctx.r[2] + uint32_t(128));
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[6] = ctx.f[6] + ctx.f[2];
    ctx.f[4] = ctx.f[4] + ctx.f[3];
    ctx.f[5] = ctx.f[5] + ctx.f[0];
    g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[6]);
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[5]);
    g_mem->writef32(ctx.r[5] + uint32_t(8), ctx.f[4]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(80));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(88));
    ctx.f[0] = ctx.f[0] * ctx.f[7];
    ctx.r[3] = ctx.r[2] + uint32_t(80);
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(80));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = ctx.f[3] * ctx.f[2];
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.f[1] = ctx.f[1] * ctx.f[2];
    ctx.f[6] = ctx.f[6] + ctx.f[3];
    ctx.f[4] = ctx.f[4] + ctx.f[0];
    ctx.f[5] = ctx.f[5] + ctx.f[1];
    g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[6]);
    g_mem->writef32(ctx.r[5] + uint32_t(8), ctx.f[4]);
    { g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[5]); return; }
}

void sub_08882ba0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(96));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[5] + 0u; if (_take) { goto L_08882c9c; } }
    if (ctx.r[5] == 0u) { ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(112)); goto L_08882c08; }
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08882bd0u; sub_08882af4(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.r[2] = ctx.r[17] + uint32_t(192);
    ctx.f[2] = ctx.f[2] - ctx.f[3];
    ctx.f[0] = ctx.f[0] - ctx.f[4];
    g_mem->writef32(ctx.r[17] + uint32_t(192), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(112));
L_08882c08:;
    ctx.f[1] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] == ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(28)); goto L_08882c80; }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(116));
    ctx.fcr31 = (ctx.f[0] == ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(28)); goto L_08882c80; }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(120));
    ctx.fcr31 = (ctx.f[0] == ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(28)); goto L_08882c80; }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x08882c4cu; sub_0880b884(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(28)); goto L_08882c80; }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08882c5cu; sub_0880728c(ctx); }
    ctx.r[3] = ctx.r[2] + uint32_t(32);
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(32));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.r[2] = ctx.r[17] + uint32_t(112);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[17] + uint32_t(112), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(28));
L_08882c80:;
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08882c98; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(12));
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08882c94u; sub_088cbbc0(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
L_08882c98:;
    g_mem->write32(ctx.r[17] + uint32_t(96), ctx.r[2]);
L_08882c9c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08882cb0(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[5] != ctx.r[2]); /* nop */ if (_take) { goto L_08882cc4; } }
    { ctx.r[5] = 0u + 0u; sub_08882ba0(ctx); return; }
L_08882cc4:;
    { /* nop */ return; }
}

void sub_08882ccc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[22]);
    { g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]); ctx.r[31] = 0x08882cf8u; sub_08b58178(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(96));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08882dcc; } }
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[16] = ctx.r[18] + uint32_t(128);
    g_mem->write32(ctx.r[18] + uint32_t(96), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(80);
    { g_mem->write32(ctx.r[18] + uint32_t(104), 0u); ctx.r[31] = 0x08882d24u; sub_08919c84(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08882d30u; sub_08882af4(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8764));
    g_mem->writef32(ctx.r[16] + uint32_t(48), ctx.f[1]);
    g_mem->writef32(ctx.r[16] + uint32_t(60), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(52), ctx.f[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(56), ctx.f[3]);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(40));
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(204));
    ctx.r[3] = ctx.r[2] << 9;
    ctx.r[2] = ctx.r[2] << 7;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[2] = ctx.r[3] << 3;
    { bool _take = (ctx.r[4] == 0u); ctx.r[16] = ctx.r[2] - ctx.r[3]; if (_take) { goto L_08882d7c; } }
    { /* nop */ ctx.r[31] = 0x08882d7cu; sub_08920f94(ctx); }
L_08882d7c:;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + uint32_t(5); ctx.r[31] = 0x08882d88u; sub_0892094c(ctx); }
    g_mem->write32(ctx.r[18] + uint32_t(204), ctx.r[2]);
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08882d9cu; sub_08b47578(ctx); }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08882da4u; sub_08881f30(ctx); }
    { ctx.r[4] = ctx.r[18] + uint32_t(208); ctx.r[31] = 0x08882dacu; sub_08919cac(ctx); }
    { ctx.r[4] = ctx.r[18] + uint32_t(272); ctx.r[31] = 0x08882db4u; sub_08919cac(ctx); }
    { ctx.r[4] = ctx.r[18] + uint32_t(336); ctx.r[31] = 0x08882dbcu; sub_08919cac(ctx); }
    { ctx.r[4] = ctx.r[18] + uint32_t(400); ctx.r[31] = 0x08882dc4u; sub_08919cac(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28)); goto L_08882fa0; }
L_08882dcc:;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(204)); goto L_08882f88; }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(40));
    ctx.r[2] = 0x08c00000u;
    ctx.f[8] = g_mem->readf32(ctx.r[2] + uint32_t(8764));
    ctx.r[2] = 0x08c00000u;
    ctx.f[7] = g_mem->readf32(ctx.r[2] + uint32_t(8768));
    ctx.r[2] = ctx.r[3] << 5;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[6] = ctx.r[2] - ctx.r[3];
    ctx.r[5] = 0u + 0u;
    { ctx.r[4] = 0u + 0u; goto L_08882e8c; }
L_08882e00:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(204));
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(28));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.r[3] = ctx.r[2] + uint32_t(16);
    ctx.f[0] = ctx.f[0] + ctx.f[20];
    ctx.r[4] = ctx.r[4] + uint32_t(96);
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[2] + uint32_t(28), ctx.f[0]); if (_take) { goto L_08882e8c; } }
    ctx.f[0] = ctx.f[8] - ctx.f[20];
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(16));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[4] = ctx.f[4] * ctx.f[0];
    ctx.f[6] = ctx.f[20] * ctx.f[7];
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[1]);
    ctx.f[1] = ctx.f[1] * ctx.f[20];
    ctx.f[5] = ctx.f[4] * ctx.f[20];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[3]);
    ctx.f[3] = ctx.f[3] * ctx.f[20];
    ctx.f[2] = ctx.f[2] + ctx.f[1];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    g_mem->writef32(ctx.r[2] + uint32_t(16), ctx.f[4]);
    ctx.f[0] = ctx.f[0] + ctx.f[5];
    ctx.f[1] = ctx.f[1] + ctx.f[3];
    ctx.f[2] = ctx.f[2] + ctx.f[6];
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
L_08882e8c:;
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[6])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[5] + uint32_t(1); if (_take) { goto L_08882e00; } }
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(104));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(56));
    ctx.f[0] = ctx.f[0] + ctx.f[20];
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[18] + uint32_t(104), ctx.f[0]); if (_take) { goto L_08882ebc; } }
    ctx.r[2] = 0u + uint32_t(3);
    g_mem->write32(ctx.r[18] + uint32_t(96), ctx.r[2]);
L_08882ebc:;
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(56));
    ctx.f[21] = g_mem->readf32(ctx.r[18] + uint32_t(104));
    ctx.f[2] = u32_to_f32(0u);
    ctx.f[0] = ctx.f[1] - ctx.f[21];
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[2]; goto L_08882edc; }
L_08882edc:;
    ctx.f[21] = ctx.f[21] / ctx.f[1];
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(8772));
    ctx.r[2] = 0x08c00000u;
    ctx.r[16] = ctx.r[18] + uint32_t(272);
    ctx.f[20] = ctx.f[0] * ctx.f[20];
    ctx.r[4] = ctx.r[18] + uint32_t(208);
    ctx.r[17] = ctx.r[18] + uint32_t(336);
    ctx.r[18] = ctx.r[18] + uint32_t(400);
    ctx.f[20] = ctx.f[0] * ctx.f[20];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8776));
    { ctx.f[21] = ctx.f[21] * ctx.f[0]; ctx.r[31] = 0x08882f10u; sub_08919cac(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08882f18u; sub_08919cac(ctx); }
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x08882f20u; sub_08b3f5e0(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[22] = g_mem->readf32(ctx.r[2] + uint32_t(8780));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.f[0] = ctx.f[0] * ctx.f[22];
    { ctx.f[12] = ctx.f[0] + ctx.f[21]; ctx.r[31] = 0x08882f38u; sub_0891a0ec(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08882f40u; sub_08919cac(ctx); }
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x08882f48u; sub_08b3f5e0(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8784));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    { ctx.f[12] = ctx.f[0] + ctx.f[21]; ctx.r[31] = 0x08882f60u; sub_0891a0b4(ctx); }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08882f68u; sub_08919cac(ctx); }
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x08882f70u; sub_08b3f5e0(ctx); }
    ctx.f[0] = ctx.f[0] * ctx.f[22];
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.f[12] = ctx.f[0] + ctx.f[21]; ctx.r[31] = 0x08882f80u; sub_0891a07c(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28)); goto L_08882fa0; }
L_08882f88:;
    { bool _take = (ctx.r[4] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28)); if (_take) { goto L_08882fa0; } }
    { /* nop */ ctx.r[31] = 0x08882f98u; sub_08899ab8(ctx); }
    g_mem->write32(ctx.r[18] + uint32_t(204), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
L_08882fa0:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08882fc0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); ctx.r[31] = 0x08882fd8u; sub_088c9b34(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(80));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(92));
    ctx.r[3] = ctx.r[2] + uint32_t(80);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(76));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    g_mem->writef32(ctx.r[16] + uint32_t(80), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(96));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    g_mem->writef32(ctx.r[16] + uint32_t(84), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(80));
    g_mem->writef32(ctx.r[16] + uint32_t(88), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    { g_mem->writef32(ctx.r[16] + uint32_t(92), ctx.f[0]); ctx.r[31] = 0x0888301cu; sub_0888c67c(ctx); }
    ctx.r[3] = ctx.r[16] + uint32_t(192);
    ctx.r[4] = ctx.r[16] + uint32_t(112);
    g_mem->write32(ctx.r[16] + uint32_t(100), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[5] = 0x08880000u;
    g_mem->write32(ctx.r[16] + uint32_t(204), 0u);
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[5] = ctx.r[5] + uint32_t(13384);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    ctx.r[10] = 0u + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8788));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(36));
    g_mem->write32(ctx.r[16] + uint32_t(192), 0u);
    g_mem->writef32(ctx.r[16] + uint32_t(124), ctx.f[0]);
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[16] + uint32_t(112), 0u); if (_take) { goto L_088830b0; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    { ctx.r[4] = ctx.r[4] + uint32_t(128); ctx.r[31] = 0x08883084u; sub_088a7b80(ctx); }
    ctx.r[3] = 0xf8000000u;
    ctx.r[3] = ctx.r[3] | 0x0002u;
    g_mem->write32(ctx.r[16] + uint32_t(464), ctx.r[2]);
    g_mem->write32(ctx.r[2] + uint32_t(44), ctx.r[3]);
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(464)); ctx.r[31] = 0x0888309cu; sub_08b55310(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(464));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088a7984(ctx); return; }
L_088830b0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088830c0(PspCpuContext& ctx) {
L_088830c0:;
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[21]);
    ctx.r[21] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[22]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(76), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[20]);
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(12));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(12));
    ctx.r[5] = ctx.r[2] + uint32_t(128);
    ctx.r[6] = ctx.r[3] + uint32_t(128);
    ctx.f[21] = g_mem->readf32(ctx.r[2] + uint32_t(128));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(128));
    ctx.f[20] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[21] = ctx.f[21] - ctx.f[2];
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[20] = ctx.f[20] - ctx.f[0];
    ctx.f[23] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    { ctx.f[23] = ctx.f[23] - ctx.f[1]; ctx.r[31] = 0x08883130u; sub_088ae290(ctx); }
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[21]);
    ctx.f[21] = ctx.f[21] * ctx.f[21];
    ctx.f[22] = ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[20]);
    ctx.f[20] = ctx.f[20] * ctx.f[20];
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[23]);
    ctx.f[23] = ctx.f[23] * ctx.f[23];
    ctx.f[21] = ctx.f[21] + ctx.f[20];
    { ctx.f[22] = ctx.f[22] * ctx.f[22]; ctx.r[31] = 0x0888315cu; sub_0891b584(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[21] = ctx.f[21] + ctx.f[23];
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8792));
    g_mem->writef32(ctx.r[21] + uint32_t(112), ctx.f[0]);
    ctx.f[22] = ctx.f[22] - ctx.f[21];
    ctx.r[2] = ctx.r[21] + uint32_t(112);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[22] = ctx.f[22] + ctx.f[22];
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    ctx.fcr31 = (ctx.f[1] < ctx.f[22]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]); if (_take) { goto L_08883198; } }
    ctx.f[22] = ctx.f[1];
L_08883198:;
    ctx.r[20] = ctx.r[29] + uint32_t(12);
    ctx.r[4] = ctx.r[21] + 0u;
    ctx.r[5] = ctx.r[20] + 0u;
    g_mem->writef32(ctx.r[21] + uint32_t(124), ctx.f[22]);
    { ctx.r[16] = 0x288d0000u; ctx.r[31] = 0x088831b0u; sub_08882af4(ctx); }
    ctx.r[16] = ctx.r[16] | 0xf0cbu;
    { ctx.r[17] = g_mem->read32(ctx.r[21] + uint32_t(12)); ctx.r[31] = 0x088831bcu; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[5] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.r[19] = 0u + uint32_t(101);
    ctx.r[3] = 0x08c00000u;
    ctx.f[21] = g_mem->readf32(ctx.r[3] + uint32_t(8796));
    ctx.r[4] = ctx.hi;
    ctx.r[4] = uint32_t(int32_t(ctx.r[4]) >> 4);
    ctx.r[4] = ctx.r[4] - ctx.r[5];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[4])) * int64_t(int32_t(ctx.r[19])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[3] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[3] + uint32_t(8800));
    ctx.f[2] = g_mem->readf32(ctx.r[21] + uint32_t(84));
    ctx.r[3] = ctx.r[17] + uint32_t(96);
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(96));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.r[17] = g_mem->read32(ctx.r[21] + uint32_t(12));
    ctx.f[0] = ctx.f[0] * ctx.f[21];
    ctx.r[18] = ctx.r[17] + uint32_t(80);
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[4] = ctx.f[4] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[2] = ctx.f[2] + ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[0] = ctx.f[0] + ctx.f[4];
    ctx.f[1] = ctx.f[1] + ctx.f[3];
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[0]); ctx.r[31] = 0x08883258u; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[3] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.f[2] = g_mem->readf32(ctx.r[21] + uint32_t(80));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[17] + uint32_t(80));
    ctx.r[16] = ctx.hi;
    ctx.r[16] = uint32_t(int32_t(ctx.r[16]) >> 4);
    ctx.r[16] = ctx.r[16] - ctx.r[3];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[16])) * int64_t(int32_t(ctx.r[19])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.f[3] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.r[4] = ctx.r[21] + 0u;
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[21];
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[4] = ctx.f[4] * ctx.f[0];
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[2] = ctx.f[2] + ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[0]); ctx.r[31] = 0x088832dcu; sub_08882ba0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(76));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(72));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(68));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08883330; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08883330; } }
    { /* nop */ goto L_088830c0; }
L_08883330:;
    { /* nop */ return; }
}

void sub_08883338(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    ctx.r[2] = 0u + uint32_t(2);
    ctx.r[19] = ctx.r[29] + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[6] = ctx.r[19] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[20]);
    ctx.r[18] = g_mem->read32(ctx.r[4] + uint32_t(96));
    { bool _take = (ctx.r[18] != ctx.r[2]); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08883424; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(8804));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(80));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(84));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(88));
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.f[1] = ctx.f[1] * ctx.f[20];
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(92));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    ctx.f[2] = ctx.f[2] + ctx.f[1];
    ctx.r[4] = ctx.r[4] + uint32_t(80);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[3]);
    { g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[2]); ctx.r[31] = 0x088833b4u; sub_08919cc8(ctx); }
    ctx.r[4] = 0x00010000u;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(80));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(84));
    ctx.r[4] = ctx.r[4] | 0x1820u;
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.f[1] = ctx.f[1] * ctx.f[20];
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = std::sqrt(ctx.f[0]);
    { g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[0]); ctx.r[31] = 0x088833e8u; sub_08915540(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[6] = 0x08880000u;
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[6] = ctx.r[6] + uint32_t(6676);
    ctx.r[7] = ctx.r[16] + 0u;
    ctx.r[4] = 0u + uint32_t(8);
    { bool _take = (ctx.r[17] == ctx.r[2]); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_08883418; } }
    ctx.r[6] = 0x08880000u;
    ctx.r[6] = ctx.r[6] + uint32_t(6676);
    { bool _take = (ctx.r[17] != ctx.r[18]); ctx.r[5] = 0u + 0u; if (_take) { goto L_08883424; } }
L_08883418:;
    ctx.r[8] = g_mem->read32(ctx.r[16] + uint32_t(12));
    { ctx.r[8] = ctx.r[8] + uint32_t(128); ctx.r[31] = 0x08883424u; sub_0889a254(ctx); }
L_08883424:;
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_08883448(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = 0x71970000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(44));
    ctx.r[2] = ctx.r[2] & 0x0002u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[5] | 0x611cu; if (_take) { goto L_0888348c; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); ctx.r[31] = 0x08883474u; sub_088c9844(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088830c0(ctx); return; }
L_0888348c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0888349c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[4] + uint32_t(96), 0u); goto L_088834b0; }
    ctx.r[2] = 0u + uint32_t(3);
    g_mem->write32(ctx.r[4] + uint32_t(96), ctx.r[2]);
L_088834b0:;
    { ctx.r[2] = ctx.r[5] + uint32_t(4); return; }
}

void sub_088834b8(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(96));
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    ctx.r[3] = (0u < ctx.r[3]) ? 1u : 0u;
    { g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]); return; }
}

void sub_088834cc(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(4); return; }
}

void sub_088834d4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x088834f0u; sub_08b5a218(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-20016);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[17] + uint32_t(24); if (_take) { goto L_08883520; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(7), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[3]); goto L_08883528; }
L_08883520:;
    g_mem->write32(ctx.r[17] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
L_08883528:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0888353c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x08883558u; sub_08b5a218(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-20016);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[17] + uint32_t(24); if (_take) { goto L_08883588; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(7), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[3]); goto L_08883590; }
L_08883588:;
    g_mem->write32(ctx.r[17] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
L_08883590:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088835a4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088835d0u; g_hle->dispatchCall(ctx, _tgt); }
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
    ctx.r[7] = ctx.r[7] + uint32_t(-23056);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(2);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_0888360c(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    { ctx.r[5] = ctx.r[2] + 0u; sub_0881eb04(ctx); return; }
}

void sub_0888361c(PspCpuContext& ctx) {
    ctx.r[4] = ctx.r[5] + 0u;
    { ctx.r[5] = 0u + 0u; sub_0881eb04(ctx); return; }
}

void sub_08883628(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0888363cu; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-19912);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_0888365c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08883670u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-19912);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_08883690(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x027a0000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088836acu; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] | 0xee6au; ctx.r[31] = 0x088836b8u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] | 0xee6au;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-23056);
    ctx.r[5] = 0u + uint32_t(8);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_088836e0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0888370cu; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x08883724u; sub_0888353c(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08883744(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_08883764; } }
    ctx.r[4] = 0x08c30000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(32108); if (_take) { goto L_08883780; } }
    { /* nop */ sub_08883628(ctx); return; }
L_08883764:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c30000u; if (_take) { goto L_08883780; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(32108); if (_take) { goto L_08883780; } }
    { /* nop */ sub_08b5c1ac(ctx); return; }
L_08883780:;
    { /* nop */ return; }
}

void sub_08883788(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_08883744(ctx); return; }
}

void sub_08883794(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_08883744(ctx); return; }
}

void sub_088837a0(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[2] = ctx.r[3] + uint32_t(112);
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(112));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[0]);
    { g_mem->writef32(ctx.r[5] + uint32_t(8), ctx.f[2]); sub_0891b584(ctx); return; }
}

void sub_088837c8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(32));
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(36));
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(40));
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]); ctx.r[31] = 0x088837f4u; sub_088cbfcc(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-19832);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08b5c244(ctx); return; }
}

void sub_08883814(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(32));
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(36));
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(40));
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]); ctx.r[31] = 0x08883840u; sub_088cbfcc(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-19832);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08b5c244(ctx); return; }
}

void sub_08883860(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(200));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[5] + uint32_t(40)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[5] + uint32_t(44); if (_take) { goto L_08883890; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(196)); ctx.r[31] = 0x08883890u; sub_0886c120(ctx); }
L_08883890:;
    ctx.f[12] = ctx.f[20];
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_088cb004(ctx); return; }
}

void sub_088838ac(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_088838c8; } }
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = 0x08c30000u; if (_take) { goto L_088838c8; } }
    { ctx.r[4] = ctx.r[4] + uint32_t(32180); sub_08b5c288(ctx); return; }
L_088838c8:;
    { /* nop */ return; }
}

void sub_088838d0(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_088838ac(ctx); return; }
}

void sub_088838dc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(32));
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(36));
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(40));
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]); ctx.r[31] = 0x08883908u; sub_088cbfcc(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-19600);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0888391cu; sub_08b5c3a4(ctx); }
    g_mem->write8(ctx.r[16] + uint32_t(200), uint8_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08883930(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(32));
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(36));
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(40));
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]); ctx.r[31] = 0x0888395cu; sub_088cbfcc(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-19600);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08883970u; sub_08b5c3a4(ctx); }
    g_mem->write8(ctx.r[16] + uint32_t(200), uint8_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08883984(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(196));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(40)))));
    { bool _take = (ctx.r[2] == 0u); ctx.f[20] = ctx.f[12]; if (_take) { goto L_088839f0; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(200)))));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_088839f0; } }
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(176));
    g_mem->write8(ctx.r[4] + uint32_t(200), uint8_t(ctx.r[2]));
L_088839c0:;
    { bool _take = (ctx.r[16] == 0u); ctx.r[5] = 0xb2740000u; if (_take) { goto L_088839f0; } }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[5] | 0xecd4u; ctx.r[31] = 0x088839d4u; sub_088c9844(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088839e8; } }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(196));
    { ctx.r[5] = ctx.r[5] + uint32_t(44); ctx.r[31] = 0x088839e8u; sub_0886c120(ctx); }
L_088839e8:;
    { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(172)); goto L_088839c0; }
L_088839f0:;
    ctx.f[12] = ctx.f[20];
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_088cb004(ctx); return; }
}

void sub_08883a10(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08883a20u; sub_088c9b54(ctx); }
    ctx.r[2] = ctx.r[2] + uint32_t(4);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08883a30(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08883a44u; sub_088c9be0(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + uint32_t(4);
    g_mem->write8(ctx.r[16] + uint32_t(200), uint8_t(ctx.r[3]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08883a60(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08883a74u; sub_088c9c6c(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[4] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(200)))));
    ctx.r[2] = ctx.r[2] + uint32_t(4);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[4]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08883a94(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08883aa8u; sub_088c9cf8(ctx); }
    g_mem->write8(ctx.r[16] + uint32_t(200), uint8_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08883abc(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_08883ad8; } }
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = 0x08c30000u; if (_take) { goto L_08883ad8; } }
    { ctx.r[4] = ctx.r[4] + uint32_t(32188); sub_08b5c3d4(ctx); return; }
L_08883ad8:;
    { /* nop */ return; }
}

void sub_08883ae0(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_08883abc(ctx); return; }
}

void sub_08883aec(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(-24036));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8808));
    ctx.r[2] = 0x08c00000u;
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.f[2] = ctx.f[1] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8812));
    ctx.f[0] = ctx.f[2] * ctx.f[0];
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.f[1] = ctx.f[1] + ctx.f[0]; if (_take) { goto L_08883b24; } }
    ctx.f[3] = u32_to_f32(ctx.r[6]);
    { ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[3]))); goto L_08883b3c; }
L_08883b24:;
    ctx.r[3] = ctx.r[6] >> 1;
    ctx.r[2] = ctx.r[6] & 0x0001u;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.f[4] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[4])));
    ctx.f[0] = ctx.f[0] + ctx.f[0];
L_08883b3c:;
    ctx.f[1] = ctx.f[1] / ctx.f[0];
    ctx.r[2] = 0x08c00000u;
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8820));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8816));
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0x08c90000u;
    ctx.f[0] = ctx.f[1] * ctx.f[0];
    { ctx.f[2] = ctx.f[2] + ctx.f[0]; goto L_08883bcc; }
L_08883b68:;
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = ctx.r[6] >> 1; if (_take) { goto L_08883b7c; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[2] = ctx.r[6] >> 1; if (_take) { goto L_08883bc4; } }
L_08883b7c:;
    ctx.r[3] = ctx.r[6] & 0x0001u;
    ctx.r[3] = ctx.r[3] | ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[2] = ctx.r[2] + ctx.r[7]; if (_take) { goto L_08883b9c; } }
    ctx.f[4] = u32_to_f32(ctx.r[6]);
    { ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[4]))); goto L_08883ba8; }
L_08883b9c:;
    ctx.f[4] = u32_to_f32(ctx.r[3]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[4])));
    ctx.f[0] = ctx.f[0] + ctx.f[0];
L_08883ba8:;
    ctx.f[0] = ctx.f[1] * ctx.f[0];
    ctx.f[0] = ctx.f[2] + ctx.f[0];
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[8] + uint32_t(-24040));
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
L_08883bc4:;
    ctx.r[6] = ctx.r[6] + uint32_t(1);
    ctx.r[7] = ctx.r[7] + uint32_t(12);
L_08883bcc:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = (ctx.r[6] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_08883b68; } }
    { /* nop */ return; }
}

void sub_08883be4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(80);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[30]);
    ctx.r[30] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    ctx.r[23] = ctx.r[10] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[11] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    { ctx.r[17] = ctx.r[5] + 0u; ctx.r[31] = 0x08883c38u; sub_08920a38(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[17] << 2;
    ctx.r[2] = ctx.r[17] << 4;
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[2] - ctx.r[4]; if (_take) { goto L_08883ce4; } }
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[19]);
    g_mem->write32(ctx.r[16] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[20]);
    g_mem->write32(ctx.r[16] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[17]);
    { g_mem->write32(ctx.r[16] + uint32_t(28), 0u); ctx.r[31] = 0x08883c6cu; sub_08920a38(ctx); }
    ctx.r[5] = ctx.r[20] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[2]);
    ctx.r[6] = ctx.r[21] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(40), ctx.r[22]);
    ctx.r[7] = ctx.r[16] + uint32_t(52);
    ctx.r[8] = ctx.r[16] + uint32_t(56);
    g_mem->write32(ctx.r[16] + uint32_t(36), ctx.r[30]);
    g_mem->write32(ctx.r[16] + uint32_t(44), ctx.r[23]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(48));
    g_mem->write32(ctx.r[16] + uint32_t(32), ctx.r[18]);
    g_mem->write32(ctx.r[16] + uint32_t(60), ctx.r[2]);
    ctx.r[2] = 0x80000000u;
    g_mem->write32(ctx.r[16] + uint32_t(64), ctx.r[2]);
    ctx.r[2] = 0x20000000u;
    g_mem->write32(ctx.r[16] + uint32_t(68), ctx.r[2]);
    ctx.r[2] = 0x00080000u;
    g_mem->write32(ctx.r[16] + uint32_t(72), ctx.r[2]);
    ctx.r[2] = 0x00100000u;
    g_mem->write32(ctx.r[16] + uint32_t(76), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(48), ctx.r[21]);
    g_mem->write32(ctx.r[16] + uint32_t(52), 0u);
    { bool _take = (ctx.r[18] == 0u); g_mem->write32(ctx.r[16] + uint32_t(56), 0u); if (_take) { goto L_08883cdc; } }
    { uint32_t _tgt = ctx.r[18]; /* nop */ ctx.r[31] = 0x08883cd4u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
L_08883cdc:;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08883ce4u; sub_08883aec(ctx); }
L_08883ce4:;
    ctx.r[2] = ctx.r[16] + 0u;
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

void sub_08883d18(PspCpuContext& ctx) {
L_08883d18:;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(24)); ctx.r[31] = 0x08883d30u; sub_08920f94(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08883d44; } }
    { /* nop */ ctx.r[31] = 0x08883d44u; goto L_08883d18; }
L_08883d44:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08920f94(ctx); return; }
}

void sub_08883d58(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(28)); ctx.r[31] = 0x08883d70u; sub_08883d18(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08883aec(ctx); return; }
}

void sub_08883d90(PspCpuContext& ctx) {
L_08883d90:;
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[26]);
    ctx.f[26] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->writef32(ctx.r[29] + uint32_t(76), ctx.f[27]);
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[25]);
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[20]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(60));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(28));
    ctx.f[0] = ctx.f[0] + ctx.f[12];
    ctx.r[19] = g_mem->read32(ctx.r[2] + uint32_t(28));
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[12]);
    { bool _take = (ctx.r[3] == 0u); g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]); if (_take) { goto L_08883e04; } }
    { ctx.r[4] = ctx.r[3] + 0u; ctx.r[31] = 0x08883dfcu; goto L_08883d90; }
L_08883dfc:;
    { ctx.r[3] = 0u + 0u; goto L_08884134; }
L_08883e04:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(52));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12)); goto L_08883e20; }
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08883e18u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[19] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
L_08883e20:;
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.f[1] = u32_to_f32(ctx.r[2]); if (_take) { goto L_08883e30; } }
    { ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[1]))); goto L_08883e48; }
L_08883e30:;
    ctx.r[3] = ctx.r[2] >> 1;
    ctx.r[2] = ctx.r[2] & 0x0001u;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.f[1] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.f[0] = ctx.f[0] + ctx.f[0];
L_08883e48:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8824));
    ctx.r[2] = 0x08c00000u;
    ctx.r[18] = 0u + 0u;
    ctx.f[1] = ctx.f[0] * ctx.f[1];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8828));
    ctx.r[20] = 0u + 0u;
    { ctx.f[27] = ctx.f[1] + ctx.f[0]; goto L_08883f20; }
L_08883e6c:;
    { bool _take = (int32_t(ctx.r[18]) < 0); ctx.r[17] = ctx.r[2] + ctx.r[20]; if (_take) { goto L_08883e80; } }
    ctx.f[1] = u32_to_f32(ctx.r[18]);
    { ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[1]))); goto L_08883e8c; }
L_08883e80:;
    ctx.f[1] = u32_to_f32(ctx.r[3]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.f[0] = ctx.f[0] + ctx.f[0];
L_08883e8c:;
    ctx.r[2] = 0x08c90000u;
    ctx.f[21] = g_mem->readf32(ctx.r[2] + uint32_t(-24040));
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(8832));
    ctx.r[2] = 0x08c00000u;
    ctx.f[24] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[20] = ctx.f[0] * ctx.f[20];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8836));
    ctx.f[23] = ctx.f[26] + ctx.f[26];
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.f[20] = ctx.f[27] + ctx.f[20];
    ctx.f[21] = ctx.f[21] * ctx.f[0];
    ctx.r[20] = ctx.r[20] + uint32_t(12);
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x08883ec8u; sub_08b3f5e0(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[25] = g_mem->readf32(ctx.r[2] + uint32_t(8840));
    ctx.r[2] = 0x08c90000u;
    ctx.f[12] = ctx.f[20];
    ctx.f[0] = ctx.f[0] * ctx.f[25];
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(-24036));
    ctx.r[2] = 0x08c00000u;
    ctx.f[22] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[21] = ctx.f[21] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8844));
    { ctx.f[20] = ctx.f[20] * ctx.f[0]; ctx.r[31] = 0x08883ef8u; sub_08b3f404(ctx); }
    ctx.f[0] = ctx.f[0] * ctx.f[25];
    ctx.f[21] = ctx.f[21] - ctx.f[22];
    ctx.f[20] = ctx.f[20] + ctx.f[0];
    ctx.f[21] = ctx.f[23] * ctx.f[21];
    ctx.f[20] = ctx.f[20] - ctx.f[24];
    ctx.f[22] = ctx.f[22] + ctx.f[21];
    ctx.f[23] = ctx.f[23] * ctx.f[20];
    g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[22]);
    ctx.f[24] = ctx.f[24] + ctx.f[23];
    g_mem->writef32(ctx.r[17] + uint32_t(0), ctx.f[24]);
L_08883f20:;
    ctx.r[2] = ctx.r[18] >> 1;
    ctx.r[3] = ctx.r[18] & 0x0001u;
    ctx.r[3] = ctx.r[3] | ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24)); goto L_08883e6c; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(64)); goto L_08883fb8; }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(24));
    ctx.r[2] = 0x08c90000u;
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(-24040));
    ctx.r[2] = 0x08c90000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(-24036));
    ctx.r[2] = ctx.r[3] << 4;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8848));
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[4] = ctx.f[4] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8844));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[4] = ctx.f[4] - ctx.f[3];
    ctx.f[0] = ctx.f[26] + ctx.f[26];
    ctx.f[1] = ctx.f[1] - ctx.f[2];
    ctx.f[1] = ctx.f[0] * ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[4];
    ctx.f[2] = ctx.f[2] + ctx.f[1];
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[2]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[3]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(64));
L_08883fb8:;
    ctx.r[2] = ctx.r[19] & ctx.r[3];
    if (ctx.r[2] != ctx.r[3]) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(68)); goto L_08883fd8; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    if (ctx.r[2] == 0u) { ctx.r[5] = 0u + 0u; goto L_0888400c; }
    { ctx.r[2] = ctx.r[2] + uint32_t(-1); goto L_08884000; }
L_08883fd8:;
    ctx.r[2] = ctx.r[19] & ctx.r[3];
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[5] = 0u + 0u; if (_take) { goto L_08884008; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12)); goto L_0888400c; }
    ctx.r[2] = ctx.r[3] + uint32_t(1);
L_08884000:;
    ctx.r[5] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]);
L_08884008:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
L_0888400c:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[3] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    { bool _take = (ctx.r[5] == 0u); ctx.r[17] = ctx.r[4] + ctx.r[3]; if (_take) { goto L_0888403c; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(36));
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(72)); goto L_08884040; }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(48));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0888403cu; g_hle->dispatchCall(ctx, _tgt); }
L_0888403c:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(72));
L_08884040:;
    ctx.r[2] = ctx.r[19] & ctx.r[3];
    if (ctx.r[2] != ctx.r[3]) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(76)); goto L_088840d0; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    if (ctx.r[2] == 0u) { ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(16)); goto L_0888406c; }
    ctx.r[2] = (ctx.r[2] < uint32_t(3)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08884134; } }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(40)); goto L_088840a8; }
L_0888406c:;
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(32));
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[8] = g_mem->read32(ctx.r[16] + uint32_t(36));
    ctx.r[9] = g_mem->read32(ctx.r[16] + uint32_t(40));
    ctx.r[10] = g_mem->read32(ctx.r[16] + uint32_t(44));
    ctx.r[11] = g_mem->read32(ctx.r[16] + uint32_t(48));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(60));
    ctx.r[5] = f32_to_u32(ctx.f[0]);
    ctx.r[4] = ctx.r[16] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x0888409cu; sub_08883be4(ctx); }
    ctx.r[3] = 0u + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(28), ctx.r[2]); goto L_08884134; }
L_088840a8:;
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8)); goto L_088840c0; }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(48));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088840bcu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
L_088840c0:;
    { bool _take = (ctx.r[4] != 0u); /* nop */ if (_take) { goto L_08884100; } }
    { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_08884134; }
L_088840d0:;
    ctx.r[2] = ctx.r[19] & ctx.r[3];
    if (ctx.r[2] != ctx.r[3]) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(60)); goto L_08884110; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(44));
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8)); goto L_088840f8; }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(48));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088840f4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
L_088840f8:;
    { bool _take = (ctx.r[4] == 0u); ctx.r[3] = 0u + uint32_t(-1); if (_take) { goto L_08884134; } }
L_08884100:;
    { /* nop */ ctx.r[31] = 0x08884108u; sub_08883d58(ctx); }
    { ctx.r[3] = 0u + 0u; goto L_08884134; }
L_08884110:;
    ctx.r[3] = 0x08000000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08884134; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(-1); if (_take) { goto L_08884134; } }
    ctx.r[3] = 0u + 0u;
L_08884134:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[27] = g_mem->readf32(ctx.r[29] + uint32_t(76));
    ctx.f[26] = g_mem->readf32(ctx.r[29] + uint32_t(72));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(68));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(60));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(80); switch (ctx.r[31]) { case 0x08883dfcu: goto L_08883dfc; default: return; } }
}

void sub_08884178(PspCpuContext& ctx) {
L_08884178:;
    ctx.r[29] = ctx.r[29] + uint32_t(-304);
    g_mem->write32(ctx.r[29] + uint32_t(256), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(276), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(272), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(268), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(264), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(260), ctx.r[17]);
    g_mem->writef32(ctx.r[29] + uint32_t(296), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(292), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(288), ctx.f[20]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088841bc; } }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088841b4u; goto L_08884178; }
L_088841b4:;
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(276)); goto L_08884514; }
L_088841bc:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    if (ctx.r[2] == 0u) { ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(4)); goto L_088841dc; }
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088841d0u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(276)); if (_take) { goto L_08884514; } }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(4));
L_088841dc:;
    ctx.f[1] = u32_to_f32(0u);
    ctx.f[22] = ctx.f[0] + ctx.f[0];
    ctx.fcr31 = (ctx.f[22] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_088841fc; } }
    { ctx.f[22] = ctx.f[1]; goto L_08884210; }
L_088841fc:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8852));
    ctx.fcr31 = (ctx.f[0] < ctx.f[22]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[22] = ctx.f[0]; goto L_08884210; }
L_08884210:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[2] = ctx.r[3] << 5;
    ctx.r[3] = ctx.r[3] << 3;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[20] = 0u + 0u; if (_take) { goto L_08884248; } }
    ctx.r[18] = 0u + 0u;
    ctx.r[17] = 0u + 0u;
    { ctx.r[19] = 0u + 0u; goto L_08884374; }
L_08884248:;
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = 0u + uint32_t(45); goto L_0888425c; }
L_08884254:;
    g_mem->write8(ctx.r[2] + uint32_t(0), uint8_t(ctx.r[7]));
    ctx.r[6] = ctx.r[6] + uint32_t(1);
L_0888425c:;
    ctx.r[3] = ctx.r[6] & 0x0001u;
    ctx.r[2] = ctx.r[6] >> 1;
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[3] = ctx.r[3] | ctx.r[2]; if (_take) { goto L_08884278; } }
    ctx.f[0] = u32_to_f32(ctx.r[6]);
    { ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0]))); goto L_08884284; }
L_08884278:;
    ctx.f[0] = u32_to_f32(ctx.r[3]);
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[1] = ctx.f[1] + ctx.f[1];
L_08884284:;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.r[5] = ctx.r[29] + uint32_t(128);
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = ctx.r[6] + ctx.r[5]; if (_take) { goto L_08884254; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[15] = g_mem->readf32(ctx.r[2] + uint32_t(8864));
    ctx.r[2] = 0x08c90000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(-24036));
    ctx.r[2] = 0x08c90000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(-24040));
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(8856));
    ctx.r[2] = 0x08c00000u;
    ctx.f[13] = g_mem->readf32(ctx.r[2] + uint32_t(8860));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = ctx.f[0] * ctx.f[12];
    ctx.f[13] = ctx.f[1] * ctx.f[13];
    ctx.f[16] = ctx.f[15];
    ctx.f[17] = ctx.f[22];
    ctx.f[14] = g_mem->readf32(ctx.r[2] + uint32_t(8852));
    ctx.r[2] = ctx.r[29] + ctx.r[6];
    ctx.r[3] = ctx.r[29] + ctx.r[3];
    g_mem->write8(ctx.r[2] + uint32_t(128), uint8_t(0u));
    ctx.r[2] = 0u + uint32_t(79);
    ctx.r[4] = 0u + uint32_t(1);
    { g_mem->write8(ctx.r[3] + uint32_t(128), uint8_t(ctx.r[2])); ctx.r[31] = 0x088842fcu; sub_088d0b48(ctx); }
    { ctx.r[5] = 0x08bf0000u; goto L_088843f8; }
L_08884304:;
    { bool _take = (ctx.r[18] == ctx.r[6]); ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20)); if (_take) { goto L_08884354; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = ctx.r[3] + ctx.r[19];
    ctx.f[21] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    { ctx.f[20] = g_mem->readf32(ctx.r[3] + uint32_t(0)); ctx.r[31] = 0x08884328u; sub_0889242c(ctx); }
    ctx.r[3] = 0x08c00000u;
    ctx.f[14] = g_mem->readf32(ctx.r[3] + uint32_t(8868));
    ctx.f[12] = ctx.f[20];
    ctx.f[13] = ctx.f[21];
    ctx.f[17] = ctx.f[22];
    ctx.f[15] = ctx.f[14];
    ctx.f[16] = ctx.f[14];
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08884350u; sub_088d0b48(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
L_08884354:;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[19] = ctx.r[19] + uint32_t(12);
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[17] = ctx.r[17] + uint32_t(24);
    ctx.r[2] = ctx.r[2] ^ 0x0001u;
    ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u;
    ctx.r[20] = ctx.r[20] + ctx.r[2];
L_08884374:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(12)); if (_take) { goto L_08884304; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[3] = ctx.r[6] << 3;
    ctx.r[2] = ctx.r[6] << 5;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[5] = ctx.r[6] << 2;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = ctx.r[6] << 4;
    ctx.r[2] = ctx.r[2] - ctx.r[5];
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.f[21] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    { ctx.f[20] = g_mem->readf32(ctx.r[3] + uint32_t(0)); ctx.r[31] = 0x088843bcu; sub_0889242c(ctx); }
    ctx.r[3] = 0x08c00000u;
    ctx.f[15] = g_mem->readf32(ctx.r[3] + uint32_t(8864));
    ctx.f[12] = ctx.f[20];
    ctx.r[3] = 0x08c00000u;
    ctx.f[13] = ctx.f[21];
    ctx.f[17] = ctx.f[22];
    ctx.f[16] = ctx.f[15];
    ctx.f[14] = g_mem->readf32(ctx.r[3] + uint32_t(8852));
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088843e8u; sub_088d0b48(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
    { bool _take = (ctx.r[20] != ctx.r[2]); ctx.r[5] = 0x08bf0000u; if (_take) { goto L_08884508; } }
    ctx.r[5] = 0x08bf0000u;
L_088843f8:;
    ctx.r[5] = ctx.r[5] + uint32_t(-23836);
L_088843fc:;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[7] = 0x08bf0000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-23812);
    ctx.r[7] = ctx.r[7] + uint32_t(-23808);
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08884414u; sub_08b4a418(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[14] = g_mem->readf32(ctx.r[2] + uint32_t(8876));
    ctx.r[2] = 0x08c90000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(-24036));
    ctx.r[2] = 0x08c90000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(-24040));
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(8856));
    ctx.r[2] = 0x08c00000u;
    ctx.f[13] = g_mem->readf32(ctx.r[2] + uint32_t(8872));
    ctx.f[12] = ctx.f[0] * ctx.f[12];
    ctx.f[17] = ctx.f[22];
    ctx.f[13] = ctx.f[1] * ctx.f[13];
    ctx.f[15] = ctx.f[14];
    ctx.f[16] = ctx.f[14];
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0888445cu; sub_088d0b48(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(8));
    { bool _take = (ctx.r[5] == 0u); ctx.f[1] = u32_to_f32(0u); if (_take) { goto L_08884510; } }
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.r[6] = g_mem->read32(ctx.r[5] + uint32_t(12));
    ctx.f[22] = ctx.f[0] + ctx.f[0];
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(20));
    ctx.r[3] = ctx.r[6] << 3;
    ctx.r[2] = ctx.r[6] << 5;
    ctx.fcr31 = (ctx.f[22] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[4] = ctx.r[4] + ctx.r[2]; if (_take) { goto L_08884498; } }
    { ctx.f[22] = ctx.f[1]; goto L_088844b0; }
L_08884498:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8852));
    ctx.fcr31 = (ctx.f[0] < ctx.f[22]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[22] = ctx.f[0]; goto L_088844b0; }
L_088844b0:;
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(24));
    ctx.r[3] = ctx.r[6] << 2;
    ctx.r[2] = ctx.r[6] << 4;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[5] = ctx.r[5] + ctx.r[2];
    ctx.f[21] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    { ctx.f[20] = g_mem->readf32(ctx.r[5] + uint32_t(0)); ctx.r[31] = 0x088844d4u; sub_0889242c(ctx); }
    ctx.r[3] = 0x08c00000u;
    ctx.f[15] = g_mem->readf32(ctx.r[3] + uint32_t(8864));
    ctx.f[12] = ctx.f[20];
    ctx.r[3] = 0x08c00000u;
    ctx.f[13] = ctx.f[21];
    ctx.f[17] = ctx.f[22];
    ctx.f[16] = ctx.f[15];
    ctx.f[14] = g_mem->readf32(ctx.r[3] + uint32_t(8852));
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08884500u; sub_088d0b48(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(276)); goto L_08884514; }
L_08884508:;
    { ctx.r[5] = ctx.r[5] + uint32_t(-23804); goto L_088843fc; }
L_08884510:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(276));
L_08884514:;
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(272));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(268));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(264));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(260));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(256));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(296));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(292));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(288));
    { ctx.r[29] = ctx.r[29] + uint32_t(304); switch (ctx.r[31]) { case 0x088841b4u: goto L_088841b4; default: return; } }
}

void sub_0888453c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08884554u; sub_088d23cc(ctx); }
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0888455cu; sub_088d23e4(ctx); }
    ctx.r[7] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(60));
    ctx.r[3] = ctx.r[16] + uint32_t(-8);
    ctx.r[6] = ctx.r[7] + uint32_t(-4);
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(28));
    ctx.r[4] = 0x20000000u;
    ctx.r[2] = (int32_t(ctx.r[5]) < 0) ? 1u : 0u;
    if (ctx.r[2] != 0) { ctx.r[16] = ctx.r[3]; }
    ctx.r[2] = 0x40000000u;
    ctx.r[2] = ctx.r[5] & ctx.r[2];
    if (ctx.r[2] != 0) { ctx.r[7] = ctx.r[6]; }
    ctx.r[4] = ctx.r[5] & ctx.r[4];
    ctx.r[3] = ctx.r[16] + uint32_t(8);
    ctx.r[2] = 0x10000000u;
    if (ctx.r[4] != 0) { ctx.r[16] = ctx.r[3]; }
    ctx.r[5] = ctx.r[5] & ctx.r[2];
    ctx.r[2] = ctx.r[7] + uint32_t(4);
    if (ctx.r[5] != 0) { ctx.r[7] = ctx.r[2]; }
    ctx.r[3] = (int32_t(ctx.r[16]) < -80) ? 1u : 0u;
    ctx.r[6] = (int32_t(ctx.r[7]) < -40) ? 1u : 0u;
    { bool _take = (ctx.r[3] != 0u); ctx.r[4] = 0u + uint32_t(-80); if (_take) { goto L_088845bc; } }
    ctx.r[2] = 0u + uint32_t(80);
    ctx.r[4] = uint32_t((int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? int32_t(ctx.r[16]) : int32_t(ctx.r[2]));
L_088845bc:;
    { bool _take = (ctx.r[6] != 0u); ctx.r[5] = 0u + uint32_t(-40); if (_take) { goto L_088845cc; } }
    ctx.r[2] = 0u + uint32_t(40);
    ctx.r[5] = uint32_t((int32_t(ctx.r[7]) < int32_t(ctx.r[2])) ? int32_t(ctx.r[7]) : int32_t(ctx.r[2]));
L_088845cc:;
    { /* nop */ ctx.r[31] = 0x088845d4u; sub_088d23fc(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(60));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(76));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(72));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(24));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[2] | ctx.r[4];
    ctx.r[2] = ctx.r[3] & ctx.r[2];
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08884600(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-160);
    g_mem->writef32(ctx.r[29] + uint32_t(156), ctx.f[23]);
    ctx.f[2] = u32_to_f32(0u);
    ctx.r[2] = 0x08c90000u;
    g_mem->writef32(ctx.r[29] + uint32_t(152), ctx.f[22]);
    g_mem->write32(ctx.r[29] + uint32_t(136), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(132), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(128), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(148), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(144), ctx.f[20]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(-24040));
    ctx.r[2] = 0x08c00000u;
    ctx.f[23] = ctx.f[0] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8880));
    ctx.fcr31 = (ctx.f[23] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[22] = ctx.f[1] * ctx.f[0]; if (_take) { goto L_08884654; } }
    { ctx.f[23] = ctx.f[2]; goto L_0888466c; }
L_08884654:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8884));
    ctx.fcr31 = (ctx.f[0] < ctx.f[23]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[23] = ctx.f[0]; goto L_08884670; }
L_0888466c:;
    ctx.r[2] = 0x08c00000u;
L_08884670:;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(8884));
    ctx.f[15] = ctx.f[23];
    ctx.r[17] = 0x08c90000u;
    ctx.f[14] = ctx.f[12];
    ctx.f[13] = ctx.f[12];
    { ctx.r[16] = 0x08c90000u; ctx.r[31] = 0x0888468cu; sub_0890b3b8(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08884694u; sub_0890aacc(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0888469cu; sub_0890aee4(ctx); }
    ctx.f[12] = ctx.f[22];
    ctx.f[13] = ctx.f[22];
    { ctx.f[14] = u32_to_f32(0u); ctx.r[31] = 0x088846acu; sub_0890c340(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[21] = g_mem->readf32(ctx.r[2] + uint32_t(8888));
    ctx.f[13] = ctx.f[22];
    ctx.f[14] = u32_to_f32(0u);
    ctx.f[20] = ctx.f[22] + ctx.f[21];
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x088846c8u; sub_0890c340(ctx); }
    ctx.f[12] = ctx.f[22];
    ctx.f[13] = ctx.f[22];
    { ctx.f[14] = u32_to_f32(0u); ctx.r[31] = 0x088846d8u; sub_0890c340(ctx); }
    ctx.f[12] = ctx.f[22];
    ctx.f[13] = ctx.f[20];
    { ctx.f[14] = u32_to_f32(0u); ctx.r[31] = 0x088846e8u; sub_0890c340(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(-24036));
    ctx.f[13] = ctx.f[22];
    ctx.f[14] = u32_to_f32(0u);
    { ctx.f[12] = ctx.f[12] - ctx.f[22]; ctx.r[31] = 0x088846fcu; sub_0890c340(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(-24036));
    ctx.f[13] = ctx.f[22];
    ctx.f[14] = u32_to_f32(0u);
    ctx.f[12] = ctx.f[12] - ctx.f[22];
    { ctx.f[12] = ctx.f[12] - ctx.f[21]; ctx.r[31] = 0x08884714u; sub_0890c340(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(-24036));
    ctx.f[13] = ctx.f[22];
    ctx.f[14] = u32_to_f32(0u);
    { ctx.f[12] = ctx.f[12] - ctx.f[22]; ctx.r[31] = 0x08884728u; sub_0890c340(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(-24036));
    ctx.f[13] = ctx.f[20];
    ctx.f[14] = u32_to_f32(0u);
    { ctx.f[12] = ctx.f[12] - ctx.f[22]; ctx.r[31] = 0x0888473cu; sub_0890c340(ctx); }
    ctx.f[13] = g_mem->readf32(ctx.r[16] + uint32_t(-24040));
    ctx.f[12] = ctx.f[22];
    ctx.f[14] = u32_to_f32(0u);
    { ctx.f[13] = ctx.f[13] - ctx.f[22]; ctx.r[31] = 0x08884750u; sub_0890c340(ctx); }
    ctx.f[13] = g_mem->readf32(ctx.r[16] + uint32_t(-24040));
    ctx.f[12] = ctx.f[20];
    ctx.f[14] = u32_to_f32(0u);
    { ctx.f[13] = ctx.f[13] - ctx.f[22]; ctx.r[31] = 0x08884764u; sub_0890c340(ctx); }
    ctx.f[13] = g_mem->readf32(ctx.r[16] + uint32_t(-24040));
    ctx.f[12] = ctx.f[22];
    ctx.f[14] = u32_to_f32(0u);
    { ctx.f[13] = ctx.f[13] - ctx.f[22]; ctx.r[31] = 0x08884778u; sub_0890c340(ctx); }
    ctx.f[13] = g_mem->readf32(ctx.r[16] + uint32_t(-24040));
    ctx.f[12] = ctx.f[22];
    ctx.f[14] = u32_to_f32(0u);
    ctx.f[13] = ctx.f[13] - ctx.f[22];
    { ctx.f[13] = ctx.f[13] - ctx.f[21]; ctx.r[31] = 0x08884790u; sub_0890c340(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(-24036));
    ctx.f[13] = g_mem->readf32(ctx.r[16] + uint32_t(-24040));
    ctx.f[14] = u32_to_f32(0u);
    ctx.f[12] = ctx.f[12] - ctx.f[22];
    { ctx.f[13] = ctx.f[13] - ctx.f[22]; ctx.r[31] = 0x088847a8u; sub_0890c340(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(-24036));
    ctx.f[13] = g_mem->readf32(ctx.r[16] + uint32_t(-24040));
    ctx.f[14] = u32_to_f32(0u);
    ctx.f[12] = ctx.f[12] - ctx.f[22];
    ctx.f[13] = ctx.f[13] - ctx.f[22];
    { ctx.f[12] = ctx.f[12] - ctx.f[21]; ctx.r[31] = 0x088847c4u; sub_0890c340(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(-24036));
    ctx.f[13] = g_mem->readf32(ctx.r[16] + uint32_t(-24040));
    ctx.f[14] = u32_to_f32(0u);
    ctx.f[12] = ctx.f[12] - ctx.f[22];
    { ctx.f[13] = ctx.f[13] - ctx.f[22]; ctx.r[31] = 0x088847dcu; sub_0890c340(ctx); }
    ctx.f[13] = g_mem->readf32(ctx.r[16] + uint32_t(-24040));
    ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(-24036));
    ctx.f[14] = u32_to_f32(0u);
    ctx.f[13] = ctx.f[13] - ctx.f[22];
    ctx.f[12] = ctx.f[12] - ctx.f[22];
    { ctx.f[13] = ctx.f[13] - ctx.f[21]; ctx.r[31] = 0x088847f8u; sub_0890c340(ctx); }
    { /* nop */ ctx.r[31] = 0x08884800u; sub_0890c474(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08884808u; sub_0890ab0c(ctx); }
    ctx.r[8] = 0x08bf0000u;
    ctx.r[9] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[7] = 0x08bf0000u;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[8] = ctx.r[8] + uint32_t(-23740);
    ctx.r[9] = ctx.r[9] + uint32_t(-23736);
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(-23748);
    ctx.r[7] = ctx.r[7] + uint32_t(-23744);
    { ctx.r[5] = ctx.r[5] + uint32_t(-23784); ctx.r[31] = 0x08884838u; sub_08b4a418(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(8896));
    ctx.r[2] = 0x08c00000u;
    ctx.f[21] = g_mem->readf32(ctx.r[2] + uint32_t(8892));
    ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(-24036));
    ctx.f[13] = g_mem->readf32(ctx.r[16] + uint32_t(-24040));
    ctx.f[14] = ctx.f[20];
    ctx.f[12] = ctx.f[12] * ctx.f[21];
    ctx.f[13] = ctx.f[13] * ctx.f[21];
    ctx.f[15] = ctx.f[20];
    ctx.f[16] = ctx.f[20];
    ctx.f[17] = ctx.f[23];
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08884874u; sub_088d0b48(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[7] = 0x08bf0000u;
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(-23732);
    ctx.r[6] = ctx.r[6] + uint32_t(-23708);
    { ctx.r[7] = ctx.r[7] + uint32_t(-23704); ctx.r[31] = 0x08884894u; sub_08b4a418(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(-24036));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(-24040));
    ctx.f[13] = g_mem->readf32(ctx.r[2] + uint32_t(8900));
    ctx.f[14] = ctx.f[20];
    ctx.f[12] = ctx.f[12] * ctx.f[21];
    ctx.f[17] = ctx.f[23];
    ctx.f[15] = ctx.f[20];
    ctx.f[16] = ctx.f[20];
    ctx.f[13] = ctx.f[0] * ctx.f[13];
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088848c8u; sub_088d0b48(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(136));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(132));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(128));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(156));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(152));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(148));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(144));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(160); return; }
}

void sub_088848f0(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_088848f8(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08884900(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(72)); return; }
}

void sub_08884908(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08884910(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08884918(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08884920(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[6] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]); if (_take) { goto L_08884c7c; } }
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(12));
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(20));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = ctx.r[3] << 5;
    ctx.r[3] = ctx.r[3] << 3;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(20));
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = ctx.r[4] << 5;
    ctx.r[2] = 0x82d70000u;
    ctx.r[4] = ctx.r[4] << 3;
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.r[2] = ctx.r[2] | 0x9a40u;
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[4] = ctx.r[5] + ctx.r[3]; if (_take) { goto L_08884ba0; } }
    ctx.r[2] = (ctx.r[2] < ctx.r[6]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0xd1680000u; if (_take) { goto L_08884a24; } }
    ctx.r[2] = 0x368c0000u;
    ctx.r[2] = ctx.r[2] | 0x254bu;
    { bool _take = (ctx.r[6] == ctx.r[2]); /* nop */ if (_take) { goto L_08884b90; } }
    ctx.r[2] = (ctx.r[2] < ctx.r[6]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x456a0000u; if (_take) { goto L_088849d0; } }
    ctx.r[2] = 0x199e0000u;
    ctx.r[2] = ctx.r[2] | 0x2630u;
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[2] = 0x1d040000u; if (_take) { goto L_08884aec; } }
    ctx.r[2] = ctx.r[2] | 0x4eaeu;
    { bool _take = (ctx.r[6] == ctx.r[2]); /* nop */ if (_take) { goto L_08884c20; } }
    ctx.r[2] = 0x12400000u;
    ctx.r[2] = ctx.r[2] | 0xec1du;
    if (ctx.r[6] != ctx.r[2]) { ctx.r[4] = 0u + 0u; goto L_08884c88; }
    { ctx.r[2] = 0x08c00000u; goto L_08884bb0; }
L_088849d0:;
    ctx.r[2] = ctx.r[2] | 0x8346u;
    { bool _take = (ctx.r[6] == ctx.r[2]); /* nop */ if (_take) { goto L_08884b68; } }
    ctx.r[2] = (ctx.r[2] < ctx.r[6]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x481a0000u; if (_take) { goto L_08884a00; } }
    ctx.r[2] = 0x3a160000u;
    ctx.r[2] = ctx.r[2] | 0x3808u;
    if (ctx.r[6] != ctx.r[2]) { ctx.r[4] = 0u + 0u; goto L_08884c88; }
    { ctx.r[2] = 0x08880000u; goto L_08884c60; }
L_08884a00:;
    ctx.r[2] = ctx.r[2] | 0xcb14u;
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[2] = 0x08880000u; if (_take) { goto L_08884c08; } }
    ctx.r[2] = 0x70bc0000u;
    ctx.r[2] = ctx.r[2] | 0x3addu;
    if (ctx.r[6] != ctx.r[2]) { ctx.r[4] = 0u + 0u; goto L_08884c88; }
    { ctx.r[2] = 0x08c00000u; goto L_08884b08; }
L_08884a24:;
    ctx.r[2] = ctx.r[2] | 0x90fau;
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_08884bfc; } }
    ctx.r[2] = (ctx.r[2] < ctx.r[6]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0xe7e00000u; if (_take) { goto L_08884a90; } }
    ctx.r[2] = 0x92d30000u;
    ctx.r[2] = ctx.r[2] | 0x7f4du;
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[2] = (ctx.r[2] < ctx.r[6]) ? 1u : 0u; if (_take) { goto L_08884be0; } }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0xb68b0000u; if (_take) { goto L_08884a6c; } }
    ctx.r[2] = 0x8f2f0000u;
    ctx.r[2] = ctx.r[2] | 0x628au;
    { bool _take = (ctx.r[6] != ctx.r[2]); ctx.r[4] = 0u + 0u; if (_take) { goto L_08884c8c; } }
    { /* nop */ goto L_08884b40; }
L_08884a6c:;
    ctx.r[2] = ctx.r[2] | 0x8cedu;
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[2] = 0x08880000u; if (_take) { goto L_08884c30; } }
    ctx.r[2] = 0xcae00000u;
    ctx.r[2] = ctx.r[2] | 0xa74bu;
    if (ctx.r[6] != ctx.r[2]) { ctx.r[4] = 0u + 0u; goto L_08884c88; }
    { ctx.r[2] = 0x08c00000u; goto L_08884bc8; }
L_08884a90:;
    ctx.r[2] = ctx.r[2] | 0x7ca2u;
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[2] = (ctx.r[2] < ctx.r[6]) ? 1u : 0u; if (_take) { goto L_08884b78; } }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0xe8a50000u; if (_take) { goto L_08884abc; } }
    ctx.r[2] = 0xd4a60000u;
    ctx.r[2] = ctx.r[2] | 0x2accu;
    if (ctx.r[6] != ctx.r[2]) { ctx.r[4] = 0u + 0u; goto L_08884c88; }
    { ctx.r[2] = 0x08880000u; goto L_08884c48; }
L_08884abc:;
    ctx.r[2] = ctx.r[2] | 0x36d0u;
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[2] = 0xf9d10000u; if (_take) { goto L_08884adc; } }
    ctx.r[2] = ctx.r[2] | 0x7d29u;
    if (ctx.r[6] != ctx.r[2]) { ctx.r[4] = 0u + 0u; goto L_08884c88; }
    { ctx.r[2] = 0x08c00000u; goto L_08884b28; }
L_08884adc:;
    { /* nop */ ctx.r[31] = 0x08884ae4u; sub_088d268c(ctx); }
    { ctx.r[3] = ctx.r[2] + 0u; goto L_08884b4c; }
L_08884aec:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8904));
    { ctx.f[20] = ctx.f[20] + ctx.f[0]; ctx.r[31] = 0x08884b00u; sub_088d26c0(ctx); }
    { ctx.f[20] = ctx.f[20] * ctx.f[0]; goto L_08884b1c; }
L_08884b08:;
    ctx.f[20] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8904));
    { ctx.f[20] = ctx.f[20] + ctx.f[0]; ctx.r[31] = 0x08884b18u; sub_088d26f0(ctx); }
    ctx.f[20] = ctx.f[20] * ctx.f[0];
L_08884b1c:;
    { int32_t t = int32_t(ctx.f[20]); ctx.f[20] = u32_to_f32(uint32_t(t)); }
    { ctx.r[4] = f32_to_u32(ctx.f[20]); goto L_08884c88; }
L_08884b28:;
    ctx.f[20] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8904));
    { ctx.f[20] = ctx.f[20] + ctx.f[0]; ctx.r[31] = 0x08884b38u; sub_088d2720(ctx); }
    { ctx.f[20] = ctx.f[20] * ctx.f[0]; goto L_08884b1c; }
L_08884b40:;
    { /* nop */ ctx.r[31] = 0x08884b48u; sub_088d2544(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
L_08884b4c:;
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08884c84; } }
    if (ctx.r[3] != ctx.r[2]) { ctx.r[4] = 0u + 0u; goto L_08884c88; }
    { ctx.r[4] = 0u + uint32_t(2); goto L_08884c88; }
L_08884b68:;
    { /* nop */ ctx.r[31] = 0x08884b70u; sub_088d2508(ctx); }
    { /* nop */ goto L_08884b80; }
L_08884b78:;
    { /* nop */ ctx.r[31] = 0x08884b80u; sub_088d24a0(ctx); }
L_08884b80:;
    if (ctx.r[2] == 0u) { ctx.r[4] = 0u + 0u; goto L_08884c88; }
    { ctx.r[4] = 0u + uint32_t(1); goto L_08884c88; }
L_08884b90:;
    { /* nop */ ctx.r[31] = 0x08884b98u; sub_088d246c(ctx); }
    { /* nop */ goto L_08884b80; }
L_08884ba0:;
    { /* nop */ ctx.r[31] = 0x08884ba8u; sub_088d24d4(ctx); }
    { /* nop */ goto L_08884b80; }
L_08884bb0:;
    ctx.f[20] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8904));
    { ctx.f[20] = ctx.f[20] + ctx.f[0]; ctx.r[31] = 0x08884bc0u; sub_088d2578(ctx); }
    { ctx.f[20] = ctx.f[20] * ctx.f[0]; goto L_08884b1c; }
L_08884bc8:;
    ctx.f[20] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8904));
    { ctx.f[20] = ctx.f[20] + ctx.f[0]; ctx.r[31] = 0x08884bd8u; sub_088d25a8(ctx); }
    { ctx.f[20] = ctx.f[20] * ctx.f[0]; goto L_08884b1c; }
L_08884be0:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8904));
    { ctx.f[20] = ctx.f[20] + ctx.f[0]; ctx.r[31] = 0x08884bf4u; sub_088d25d8(ctx); }
    { ctx.f[20] = ctx.f[20] * ctx.f[0]; goto L_08884b1c; }
L_08884bfc:;
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_088d23a0(ctx); return; }
L_08884c08:;
    ctx.r[2] = ctx.r[2] + uint32_t(17724);
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08880000u;
    ctx.r[4] = 0u + 0u;
    { ctx.r[2] = ctx.r[2] + uint32_t(17920); goto L_08884c74; }
L_08884c20:;
    { /* nop */ ctx.r[31] = 0x08884c28u; sub_088d2438(ctx); }
    { /* nop */ goto L_08884b80; }
L_08884c30:;
    ctx.r[2] = ctx.r[2] + uint32_t(18672);
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08880000u;
    ctx.r[4] = 0u + 0u;
    { ctx.r[2] = ctx.r[2] + uint32_t(18680); goto L_08884c74; }
L_08884c48:;
    ctx.r[2] = ctx.r[2] + uint32_t(18688);
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08880000u;
    ctx.r[4] = 0u + 0u;
    { ctx.r[2] = ctx.r[2] + uint32_t(18696); goto L_08884c74; }
L_08884c60:;
    ctx.r[2] = ctx.r[2] + uint32_t(18704);
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08880000u;
    ctx.r[4] = 0u + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(18712);
L_08884c74:;
    { g_mem->write32(ctx.r[8] + uint32_t(0), ctx.r[2]); goto L_08884c88; }
L_08884c7c:;
    { ctx.r[4] = 0u + 0u; goto L_08884c88; }
L_08884c84:;
    ctx.r[4] = 0u + uint32_t(1);
L_08884c88:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_08884c8c:;
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08884c9c(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = 0x91010000u;
    ctx.r[2] = ctx.r[2] | 0xb129u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u; if (_take) { goto L_08884f58; } }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0xbc840000u; if (_take) { goto L_08884d9c; } }
    ctx.r[2] = 0x334d0000u;
    ctx.r[2] = ctx.r[2] | 0x230du;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u; if (_take) { goto L_08884f20; } }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x73150000u; if (_take) { goto L_08884d38; } }
    ctx.r[2] = 0x00b60000u;
    ctx.r[2] = ctx.r[2] | 0x0d23u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u; if (_take) { goto L_08884ec8; } }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x19100000u; if (_take) { goto L_08884d0c; } }
    ctx.r[2] = 0x006a0000u;
    ctx.r[2] = ctx.r[2] | 0xbf5du;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0x008a0000u; if (_take) { goto L_08884ed0; } }
    ctx.r[2] = ctx.r[2] | 0x37f4u;
    { bool _take = (ctx.r[3] != ctx.r[2]); /* nop */ if (_take) { goto L_08884f74; } }
    { ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(16)); goto L_08884ea0; }
L_08884d0c:;
    ctx.r[2] = ctx.r[2] | 0x3951u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0x29b20000u; if (_take) { goto L_08884ee4; } }
    ctx.r[2] = ctx.r[2] | 0xd6c3u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0x141b0000u; if (_take) { goto L_08884ef8; } }
    ctx.r[2] = ctx.r[2] | 0xd599u;
    { bool _take = (ctx.r[3] != ctx.r[2]); /* nop */ if (_take) { goto L_08884f74; } }
    { ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(16)); goto L_08884f2c; }
L_08884d38:;
    ctx.r[2] = ctx.r[2] | 0x59a7u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u; if (_take) { goto L_08884eac; } }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x85f30000u; if (_take) { goto L_08884d70; } }
    ctx.r[2] = 0x4cc80000u;
    ctx.r[2] = ctx.r[2] | 0x5d50u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0x69ac0000u; if (_take) { goto L_08884f04; } }
    ctx.r[2] = ctx.r[2] | 0x061du;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[4] = 0u + uint32_t(2); if (_take) { goto L_08884f74; } }
    { /* nop */ goto L_08884ec0; }
L_08884d70:;
    ctx.r[2] = ctx.r[2] | 0xb9a0u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0x899a0000u; if (_take) { goto L_08884e7c; } }
    ctx.r[2] = ctx.r[2] | 0x461du;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0x83c70000u; if (_take) { goto L_08884f50; } }
    ctx.r[2] = ctx.r[2] | 0x3d0fu;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[4] = 0u + 0u; if (_take) { goto L_08884f74; } }
    { /* nop */ goto L_08884ec0; }
L_08884d9c:;
    ctx.r[2] = ctx.r[2] | 0xb879u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u; if (_take) { goto L_08884f60; } }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0xcf5d0000u; if (_take) { goto L_08884e18; } }
    ctx.r[2] = 0xa27f0000u;
    ctx.r[2] = ctx.r[2] | 0xd0b3u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u; if (_take) { goto L_08884edc; } }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0xb4d30000u; if (_take) { goto L_08884dec; } }
    ctx.r[2] = 0xa0fc0000u;
    ctx.r[2] = ctx.r[2] | 0xf653u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0xa2460000u; if (_take) { goto L_08884f0c; } }
    ctx.r[2] = ctx.r[2] | 0xfd5bu;
    { bool _take = (ctx.r[3] != ctx.r[2]); /* nop */ if (_take) { goto L_08884f74; } }
    { ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(16)); goto L_08884f38; }
L_08884dec:;
    ctx.r[2] = ctx.r[2] | 0x672au;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0xbc4e0000u; if (_take) { goto L_08884ebc; } }
    ctx.r[2] = ctx.r[2] | 0x8034u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0xb1c50000u; if (_take) { goto L_08884ef0; } }
    ctx.r[2] = ctx.r[2] | 0x3686u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08884f74; } }
    { /* nop */ goto L_08884f6c; }
L_08884e18:;
    ctx.r[2] = ctx.r[2] | 0x4941u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u; if (_take) { goto L_08884e88; } }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0xebc60000u; if (_take) { goto L_08884e50; } }
    ctx.r[2] = 0xc0880000u;
    ctx.r[2] = ctx.r[2] | 0x9076u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0xc5740000u; if (_take) { goto L_08884f18; } }
    ctx.r[2] = ctx.r[2] | 0x086fu;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[4] = 0u + 0u; if (_take) { goto L_08884f74; } }
    { /* nop */ goto L_08884e80; }
L_08884e50:;
    ctx.r[2] = ctx.r[2] | 0xf62eu;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0xf2a00000u; if (_take) { goto L_08884e90; } }
    ctx.r[2] = ctx.r[2] | 0x2dd2u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0xd7c30000u; if (_take) { goto L_08884f68; } }
    ctx.r[2] = ctx.r[2] | 0xb338u;
    { bool _take = (ctx.r[3] != ctx.r[2]); /* nop */ if (_take) { goto L_08884f74; } }
    { ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(16)); goto L_08884f44; }
L_08884e7c:;
    ctx.r[4] = 0u + uint32_t(1);
L_08884e80:;
    { /* nop */ sub_088d26a4(ctx); return; }
L_08884e88:;
    { ctx.r[4] = 0u + uint32_t(2); goto L_08884e80; }
L_08884e90:;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.f[12] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    { ctx.f[12] = ctx.f[12] / ctx.f[0]; sub_088d26d8(ctx); return; }
L_08884ea0:;
    ctx.f[12] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    { ctx.f[12] = ctx.f[12] / ctx.f[0]; sub_088d2708(ctx); return; }
L_08884eac:;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.f[12] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    { ctx.f[12] = ctx.f[12] / ctx.f[0]; sub_088d2738(ctx); return; }
L_08884ebc:;
    ctx.r[4] = 0u + uint32_t(1);
L_08884ec0:;
    { /* nop */ sub_088d255c(ctx); return; }
L_08884ec8:;
    { ctx.r[4] = 0u + 0u; goto L_08884ed4; }
L_08884ed0:;
    ctx.r[4] = 0u + uint32_t(1);
L_08884ed4:;
    { /* nop */ sub_088d2450(ctx); return; }
L_08884edc:;
    { ctx.r[4] = 0u + 0u; goto L_08884ee8; }
L_08884ee4:;
    ctx.r[4] = 0u + uint32_t(1);
L_08884ee8:;
    { ctx.r[5] = 0u + uint32_t(1); sub_088d2520(ctx); return; }
L_08884ef0:;
    { ctx.r[4] = 0u + 0u; goto L_08884efc; }
L_08884ef8:;
    ctx.r[4] = 0u + uint32_t(1);
L_08884efc:;
    { /* nop */ sub_088d24b8(ctx); return; }
L_08884f04:;
    { ctx.r[4] = 0u + 0u; goto L_08884f10; }
L_08884f0c:;
    ctx.r[4] = 0u + uint32_t(1);
L_08884f10:;
    { /* nop */ sub_088d2484(ctx); return; }
L_08884f18:;
    { ctx.r[4] = 0u + 0u; goto L_08884f24; }
L_08884f20:;
    ctx.r[4] = 0u + uint32_t(1);
L_08884f24:;
    { /* nop */ sub_088d24ec(ctx); return; }
L_08884f2c:;
    ctx.f[12] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    { ctx.f[12] = ctx.f[12] / ctx.f[0]; sub_088d2590(ctx); return; }
L_08884f38:;
    ctx.f[12] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    { ctx.f[12] = ctx.f[12] / ctx.f[0]; sub_088d25c0(ctx); return; }
L_08884f44:;
    ctx.f[12] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    { ctx.f[12] = ctx.f[12] / ctx.f[0]; sub_088d25f0(ctx); return; }
L_08884f50:;
    { ctx.r[4] = 0u + 0u; goto L_08884f6c; }
L_08884f58:;
    { ctx.r[4] = 0u + uint32_t(2); goto L_08884f6c; }
L_08884f60:;
    { ctx.r[4] = 0u + uint32_t(3); goto L_08884f6c; }
L_08884f68:;
    ctx.r[4] = 0u + uint32_t(4);
L_08884f6c:;
    { /* nop */ sub_088d23a8(ctx); return; }
L_08884f74:;
    { /* nop */ return; }
}

void sub_08884f7c(PspCpuContext& ctx) {
    { /* nop */ sub_088d29a0(ctx); return; }
}

void sub_08884f84(PspCpuContext& ctx) {
    { /* nop */ sub_088d29fc(ctx); return; }
}

void sub_08884f8c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[6] = 0x08bd0000u;
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[7] = 0x08880000u;
    ctx.r[8] = 0x08880000u;
    ctx.r[9] = 0x08880000u;
    ctx.r[10] = 0x08880000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[5]);
    ctx.r[11] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(-20672);
    ctx.r[7] = ctx.r[7] + uint32_t(18720);
    ctx.r[8] = ctx.r[8] + uint32_t(19612);
    ctx.r[9] = ctx.r[9] + uint32_t(20348);
    ctx.r[10] = ctx.r[10] + uint32_t(20356);
    ctx.r[4] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = 0u + uint32_t(2); ctx.r[31] = 0x08884fd8u; sub_08883be4(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08884fec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[6] = 0x08bd0000u;
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[7] = 0x08880000u;
    ctx.r[8] = 0x08880000u;
    ctx.r[9] = 0x08880000u;
    ctx.r[10] = 0x08880000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[5]);
    ctx.r[11] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(-20672);
    ctx.r[7] = ctx.r[7] + uint32_t(18720);
    ctx.r[8] = ctx.r[8] + uint32_t(19612);
    ctx.r[9] = ctx.r[9] + uint32_t(20348);
    ctx.r[10] = ctx.r[10] + uint32_t(20356);
    ctx.r[4] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = 0u + uint32_t(2); ctx.r[31] = 0x08885038u; sub_08883be4(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0)); sub_08883d18(ctx); return; }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0)); sub_08883d18(ctx); return; }
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[12] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08885074; } }
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(8908));
L_08885074:;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0)); sub_08883d90(ctx); return; }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0)); sub_08884178(ctx); return; }
    { g_mem->write32(ctx.r[4] + uint32_t(0), 0u); return; }
    { g_mem->write32(ctx.r[4] + uint32_t(0), 0u); return; }
    { /* nop */ return; }
    { /* nop */ return; }
}

void sub_088850a4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08885150; } }
    ctx.r[2] = (ctx.r[3] < uint32_t(3)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(98); if (_take) { goto L_088850e4; } }
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_088850fc; } }
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[3] = 0u + 0u; if (_take) { goto L_08885170; } }
    { /* nop */ goto L_08885114; }
L_088850e4:;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(99); if (_take) { goto L_08885168; } }
    if (ctx.r[3] != ctx.r[2]) { ctx.r[3] = 0u + 0u; goto L_08885170; }
    { ctx.r[3] = 0u + uint32_t(1); goto L_0888516c; }
L_088850fc:;
    { /* nop */ ctx.r[31] = 0x08885104u; sub_088d3bf4(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[3] = 0u + 0u; goto L_08885170; }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08885138; }
L_08885114:;
    { /* nop */ ctx.r[31] = 0x0888511cu; sub_088d32fc(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08885170; } }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0888512cu; sub_088d3a2c(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[3] = 0u + 0u; goto L_08885144; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
L_08885138:;
    ctx.r[3] = 0u + 0u;
    { ctx.r[2] = ctx.r[2] + uint32_t(1); goto L_08885148; }
L_08885144:;
    ctx.r[2] = 0u + uint32_t(98);
L_08885148:;
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); goto L_08885170; }
L_08885150:;
    { /* nop */ ctx.r[31] = 0x08885158u; sub_088d32fc(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08885170; } }
    { ctx.r[2] = 0u + uint32_t(99); goto L_08885148; }
L_08885168:;
    ctx.r[3] = 0u + uint32_t(-1);
L_0888516c:;
    g_mem->write32(ctx.r[16] + uint32_t(0), 0u);
L_08885170:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    { /* nop */ sub_088d33b0(ctx); return; }
}

void sub_0888518c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[6] != 0u); g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]); if (_take) { goto L_088851b4; } }
    { ctx.r[4] = ctx.r[5] + 0u; ctx.r[31] = 0x088851b0u; sub_0890de18(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
L_088851b4:;
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ~(0u | ctx.r[17]); if (_take) { goto L_088851f8; } }
    ctx.r[2] = 0x08c30000u;
    ctx.r[7] = ctx.r[2] + uint32_t(-22496);
    { ctx.r[3] = 0u + 0u; goto L_088851f0; }
L_088851cc:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(0)));
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[2] = ctx.r[4] ^ ctx.r[2];
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[7];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] ^ ctx.r[5];
L_088851f0:;
    { bool _take = (ctx.r[3] != ctx.r[6]); ctx.r[5] = ctx.r[4] >> 8; if (_take) { goto L_088851cc; } }
L_088851f8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ~(0u | ctx.r[4]);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08885210(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] & 0xffffu;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[6] != 0u); g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]); if (_take) { goto L_08885238; } }
    { ctx.r[4] = ctx.r[5] + 0u; ctx.r[31] = 0x08885234u; sub_0890de18(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
L_08885238:;
    ctx.r[2] = ~(0u | ctx.r[17]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[2] & 0xffffu; if (_take) { goto L_08885280; } }
    ctx.r[2] = 0x08c30000u;
    ctx.r[7] = ctx.r[2] + uint32_t(-23008);
    { ctx.r[3] = 0u + 0u; goto L_08885278; }
L_08885254:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(0)));
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[2] = ctx.r[4] ^ ctx.r[2];
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    ctx.r[2] = ctx.r[2] << 1;
    ctx.r[2] = ctx.r[2] + ctx.r[7];
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(0)));
    ctx.r[4] = ctx.r[5] ^ ctx.r[2];
L_08885278:;
    { bool _take = (ctx.r[3] != ctx.r[6]); ctx.r[5] = ctx.r[4] >> 8; if (_take) { goto L_08885254; } }
L_08885280:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ~(0u | ctx.r[4]);
    ctx.r[2] = ctx.r[2] & 0xffffu;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0888529c(PspCpuContext& ctx) {
    ctx.r[4] = 0x08bf0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] + uint32_t(-22852);
    ctx.r[5] = 0u + uint32_t(768);
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088852bcu; g_hle->callNid(ctx, "ThreadManForUser", 0xb7d098c6u); }
    ctx.r[3] = 0x08c40000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(16);
    { g_mem->write32(ctx.r[3] + uint32_t(-32748), ctx.r[2]); return; }
}

void sub_088852d0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-19424);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c40000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-29584));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08885304; } }
    { /* nop */ ctx.r[31] = 0x08885304u; sub_08889968(ctx); }
L_08885304:;
    ctx.r[2] = 0x08c40000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-29580));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08885324; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08885324u; g_hle->dispatchCall(ctx, _tgt); }
L_08885324:;
    ctx.r[2] = 0x08c80000u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-29564)); ctx.r[31] = 0x08885330u; sub_08920f94(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5c560(ctx); return; }
}

void sub_08885344(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-19424);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c40000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-29584));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08885378; } }
    { /* nop */ ctx.r[31] = 0x08885378u; sub_08889968(ctx); }
L_08885378:;
    ctx.r[2] = 0x08c40000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-29580));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08885398; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08885398u; g_hle->dispatchCall(ctx, _tgt); }
L_08885398:;
    ctx.r[2] = 0x08c80000u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-29564)); ctx.r[31] = 0x088853a4u; sub_08920f94(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5c560(ctx); return; }
}

void sub_088853b8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-19424);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c40000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-29584));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088853ec; } }
    { /* nop */ ctx.r[31] = 0x088853ecu; sub_08889968(ctx); }
L_088853ec:;
    ctx.r[2] = 0x08c40000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-29580));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0888540c; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0888540cu; g_hle->dispatchCall(ctx, _tgt); }
L_0888540c:;
    ctx.r[2] = 0x08c80000u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-29564)); ctx.r[31] = 0x08885418u; sub_08920f94(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08885420u; sub_08b5c560(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08885434(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-1040);
    g_mem->write32(ctx.r[29] + uint32_t(1024), ctx.r[31]);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[5] + uint32_t(0)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[29] + 0u; if (_take) { goto L_08885454; } }
    { /* nop */ ctx.r[31] = 0x08885454u; sub_0891eb80(ctx); }
L_08885454:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(1024));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(1040); return; }
}

void sub_08885464(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c40000u;
    ctx.r[3] = ctx.r[2] + uint32_t(-32708);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(28);
    ctx.r[5] = ctx.r[3] + 0u;
L_08885478:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[6] + uint32_t(1); if (_take) { goto L_08885498; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    if (ctx.r[2] != ctx.r[4]) { ctx.r[5] = ctx.r[5] + uint32_t(88); goto L_0888549c; }
    { ctx.r[2] = ctx.r[5] + 0u; return; }
L_08885498:;
    ctx.r[5] = ctx.r[5] + uint32_t(88);
L_0888549c:;
    { bool _take = (ctx.r[6] != ctx.r[7]); ctx.r[3] = ctx.r[3] + uint32_t(88); if (_take) { goto L_08885478; } }
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_088854ac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[4] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_088854ec; } }
    { /* nop */ ctx.r[31] = 0x088854c8u; sub_08885464(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_088854ec; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = ctx.r[2] & 0x0002u;
    if (ctx.r[2] != 0u) { g_mem->write32(ctx.r[16] + uint32_t(0), 0u); goto L_088854ec; }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8)); ctx.r[31] = 0x088854e8u; sub_08889968(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(0), 0u);
L_088854ec:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088854fc(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08885504(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_0888550c(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08885514(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c40000u;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(-30244)));
    { bool _take = (ctx.r[2] != 0u); ctx.r[8] = 0u + 0u; if (_take) { goto L_088855cc; } }
    ctx.r[2] = 0x08c40000u;
    ctx.r[3] = ctx.r[2] + uint32_t(-30232);
    ctx.r[2] = 0x08c40000u;
    ctx.r[7] = ctx.r[2] + uint32_t(-30236);
    ctx.r[9] = 0u + uint32_t(16);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
L_0888553c:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[8] = ctx.r[8] + uint32_t(1); if (_take) { goto L_08885560; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-4));
    if (ctx.r[2] != ctx.r[4]) { ctx.r[7] = ctx.r[7] + uint32_t(40); goto L_08885564; }
    { bool _take = (ctx.r[7] == 0u); /* nop */ if (_take) { goto L_088855cc; } }
    { ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(8)); goto L_08885574; }
L_08885560:;
    ctx.r[7] = ctx.r[7] + uint32_t(40);
L_08885564:;
    { bool _take = (ctx.r[8] == ctx.r[9]); ctx.r[3] = ctx.r[3] + uint32_t(40); if (_take) { goto L_088855cc; } }
    { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0)); goto L_0888553c; }
L_08885574:;
    ctx.r[2] = (ctx.r[5] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[8] = ctx.r[5] + ctx.r[6]; if (_take) { goto L_088855cc; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(12));
    ctx.r[2] = (ctx.r[2] < ctx.r[8]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_088855cc; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(28));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(32));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(36));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[3] = ctx.r[3] + ctx.r[6];
    ctx.r[4] = (ctx.r[4] < ctx.r[8]) ? 1u : 0u;
    g_mem->write32(ctx.r[7] + uint32_t(28), ctx.r[2]);
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[7] + uint32_t(32), ctx.r[3]); if (_take) { goto L_088855b8; } }
    g_mem->write32(ctx.r[7] + uint32_t(36), ctx.r[8]);
L_088855b8:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(24));
    ctx.r[2] = ctx.r[5] - ctx.r[2];
    { ctx.r[2] = ctx.r[3] + ctx.r[2]; return; }
L_088855cc:;
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_088855d4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; ctx.r[17] = ctx.r[4] + 0u; ctx.r[31] = 0x088855fcu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[18] = ctx.r[2] + 0u; ctx.r[31] = 0x08885608u; sub_08885464(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[4] = 0u + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08885618u; sub_088966f4(ctx); }
    ctx.r[2] = 0x08c40000u;
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(8));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-29584)); ctx.r[31] = 0x0888562cu; sub_08888e9c(ctx); }
    { ctx.r[16] = ctx.r[2] + 0u; goto L_08885668; }
L_08885634:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-23996));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0888564c; } }
    ctx.r[2] = 0x08c00000u;
    { ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(8912)); goto L_08885650; }
L_0888564c:;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(8916));
L_08885650:;
    { /* nop */ ctx.r[31] = 0x08885658u; sub_088974c8(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08885660u; g_hle->callNid(ctx, "ThreadManForUser", 0x68da9e36u); }
    { /* nop */ ctx.r[31] = 0x08885668u; sub_088887c8(ctx); }
L_08885668:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08885670u; sub_08888d0c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x08c90000u; if (_take) { goto L_08885634; } }
    { /* nop */ ctx.r[31] = 0x08885680u; sub_088967fc(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x08885694u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08888ec0(ctx); return; }
}

void sub_088856ac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[5] = 0u + 0u; if (_take) { goto L_0888581c; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(104));
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_0888570c; } }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(100)); ctx.r[31] = 0x088856fcu; sub_08888d0c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24)); if (_take) { goto L_08885824; } }
    { ctx.r[2] = 0x08c40000u; goto L_088857c8; }
L_0888570c:;
    { /* nop */ ctx.r[31] = 0x08885714u; sub_08885464(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(2); if (_take) { goto L_0888581c; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(20));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(104));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[19] = 0x00040000u;
    ctx.r[20] = ctx.r[4] - ctx.r[2];
    ctx.r[16] = ctx.r[3] - ctx.r[20];
    ctx.r[2] = (ctx.r[19] < ctx.r[16]) ? 1u : 0u;
    { if (ctx.r[2] != 0) { ctx.r[16] = ctx.r[19]; } ctx.r[31] = 0x08885744u; sub_0888850c(ctx); }
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0888576c; } }
    { /* nop */ ctx.r[31] = 0x08885754u; sub_08888550(ctx); }
    ctx.r[2] = 0x08c40000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-32744));
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08885764u; g_hle->callNid(ctx, "ThreadManForUser", 0x6b30100fu); }
    { ctx.r[5] = 0u + uint32_t(2); goto L_0888581c; }
L_0888576c:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(100)); ctx.r[31] = 0x08885774u; sub_08888d0c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24)); if (_take) { goto L_08885824; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(104));
    ctx.r[2] = 0x08c40000u;
    ctx.r[21] = ctx.r[2] + uint32_t(-29576);
    ctx.r[5] = ctx.r[21] + 0u;
    { ctx.r[6] = ctx.r[16] + 0u; ctx.r[31] = 0x08885794u; sub_08b47198(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(104));
    ctx.r[5] = ctx.r[20] + ctx.r[16];
    ctx.r[7] = ctx.r[4] - ctx.r[5];
    ctx.r[3] = ctx.r[3] + ctx.r[16];
    ctx.r[2] = (ctx.r[19] < ctx.r[7]) ? 1u : 0u;
    ctx.r[4] = (ctx.r[5] < ctx.r[4]) ? 1u : 0u;
    if (ctx.r[2] != 0) { ctx.r[7] = ctx.r[19]; }
    { bool _take = (ctx.r[4] != 0u); g_mem->write32(ctx.r[17] + uint32_t(104), ctx.r[3]); if (_take) { goto L_088857dc; } }
    { /* nop */ ctx.r[31] = 0x088857c4u; sub_08888550(ctx); }
    ctx.r[2] = 0x08c40000u;
L_088857c8:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-32744));
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x088857d4u; g_hle->callNid(ctx, "ThreadManForUser", 0x6b30100fu); }
    { ctx.r[5] = 0u + 0u; goto L_0888581c; }
L_088857dc:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(8));
    ctx.r[2] = ctx.r[2] & 0x0002u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = g_mem->read32(ctx.r[18] + uint32_t(12)); if (_take) { goto L_08885804; } }
    ctx.r[2] = 0x08c40000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-29584));
    ctx.r[6] = ctx.r[6] + ctx.r[3];
    { ctx.r[6] = ctx.r[6] + ctx.r[5]; goto L_0888580c; }
L_08885804:;
    ctx.r[6] = ctx.r[6] + ctx.r[5];
    ctx.r[4] = ctx.r[3] + 0u;
L_0888580c:;
    { ctx.r[5] = ctx.r[21] + 0u; ctx.r[31] = 0x08885814u; sub_08888e34(ctx); }
    ctx.r[5] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[17] + uint32_t(100), ctx.r[2]);
L_0888581c:;
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
L_08885824:;
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08885844(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[21] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    { bool _take = (ctx.r[8] == 0u); g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]); if (_take) { goto L_08885a74; } }
    { ctx.r[4] = ctx.r[6] + 0u; ctx.r[31] = 0x08885890u; sub_08927678(ctx); }
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_088858a8; } }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088858a0u; sub_08927634(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(0)); goto L_08885a48; }
L_088858a8:;
    { /* nop */ ctx.r[31] = 0x088858b0u; sub_0888850c(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[16] = 0u + 0u; goto L_08885a40; }
    { /* nop */ ctx.r[31] = 0x088858c0u; sub_08888518(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[16] = 0u + 0u; goto L_08885a40; }
    ctx.r[2] = 0x08c40000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-32744));
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088858dcu; g_hle->callNid(ctx, "ThreadManForUser", 0x5bf4dd27u); }
    { ctx.r[4] = ctx.r[21] + 0u; ctx.r[31] = 0x088858e4u; sub_08885464(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08885a1c; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(8));
    g_mem->write32(ctx.r[3] + uint32_t(12), ctx.r[18]);
    ctx.r[2] = ctx.r[2] & 0x0002u;
    ctx.r[22] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[21] = ctx.r[18] + 0u; if (_take) { goto L_08885914; } }
    ctx.r[2] = 0x08c40000u;
    ctx.r[22] = g_mem->read32(ctx.r[2] + uint32_t(-29584));
    ctx.r[21] = ctx.r[18] + ctx.r[4];
L_08885914:;
    { ctx.r[19] = 0u + 0u; goto L_088859d0; }
L_0888591c:;
    { /* nop */ ctx.r[31] = 0x08885924u; sub_0888850c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[18] + 0u; if (_take) { goto L_0888593c; } }
    { /* nop */ ctx.r[31] = 0x08885934u; sub_08888d0c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08885954; } }
L_0888593c:;
    { /* nop */ ctx.r[31] = 0x08885944u; sub_088884e4(ctx); }
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_08885964; } }
    { ctx.r[16] = 0u + 0u; goto L_08885a20; }
L_08885954:;
    { /* nop */ ctx.r[31] = 0x0888595cu; g_hle->callNid(ctx, "ThreadManForUser", 0x68da9e36u); }
    { /* nop */ goto L_0888591c; }
L_08885964:;
    { /* nop */ ctx.r[31] = 0x0888596cu; sub_0888850c(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = ctx.r[16] & 0x0003u; goto L_08885984; }
    { ctx.r[16] = 0u + 0u; ctx.r[31] = 0x0888597cu; sub_088884ac(ctx); }
    { ctx.r[2] = 0x08c40000u; goto L_08885a24; }
L_08885984:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0x08c40000u; if (_take) { goto L_088859a4; } }
    ctx.r[5] = ctx.r[5] + uint32_t(-29576);
    ctx.r[4] = ctx.r[20] + 0u;
    { ctx.r[6] = ctx.r[16] + 0u; ctx.r[31] = 0x0888599cu; sub_08b47198(ctx); }
    { ctx.r[3] = ctx.r[17] - ctx.r[16]; goto L_088859b8; }
L_088859a4:;
    ctx.r[5] = ctx.r[5] + uint32_t(-29576);
    ctx.r[4] = ctx.r[20] + 0u;
    { ctx.r[6] = ctx.r[16] + 0u; ctx.r[31] = 0x088859b4u; sub_08b5c620(ctx); }
    ctx.r[3] = ctx.r[17] - ctx.r[16];
L_088859b8:;
    ctx.r[2] = (ctx.r[16] < ctx.r[17]) ? 1u : 0u;
    ctx.r[17] = 0u + 0u;
    if (ctx.r[2] != 0) { ctx.r[17] = ctx.r[3]; }
    ctx.r[19] = ctx.r[19] + ctx.r[16];
    { ctx.r[20] = ctx.r[20] + ctx.r[16]; ctx.r[31] = 0x088859d0u; sub_088884ac(ctx); }
L_088859d0:;
    { /* nop */ ctx.r[31] = 0x088859d8u; sub_0888850c(ctx); }
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_08885a14; } }
    { bool _take = (ctx.r[17] == 0u); ctx.r[5] = 0x08c40000u; if (_take) { goto L_08885a1c; } }
    ctx.r[2] = 0x00040000u;
    ctx.r[3] = (ctx.r[2] < ctx.r[17]) ? 1u : 0u;
    ctx.r[16] = ctx.r[2] + 0u;
    if (ctx.r[3] == 0) { ctx.r[16] = ctx.r[17]; }
    ctx.r[5] = ctx.r[5] + uint32_t(-29576);
    ctx.r[4] = ctx.r[22] + 0u;
    ctx.r[6] = ctx.r[21] + ctx.r[19];
    { ctx.r[7] = ctx.r[16] + 0u; ctx.r[31] = 0x08885a0cu; sub_08888e34(ctx); }
    { ctx.r[18] = ctx.r[2] + 0u; goto L_0888591c; }
L_08885a14:;
    if (ctx.r[17] != 0u) { ctx.r[16] = 0u + 0u; goto L_08885a20; }
L_08885a1c:;
    ctx.r[16] = 0u + uint32_t(1);
L_08885a20:;
    ctx.r[2] = 0x08c40000u;
L_08885a24:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-32744));
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08885a30u; g_hle->callNid(ctx, "ThreadManForUser", 0x6b30100fu); }
    { /* nop */ ctx.r[31] = 0x08885a38u; sub_08888550(ctx); }
    { ctx.r[2] = ctx.r[16] + 0u; goto L_08885a74; }
L_08885a40:;
    { ctx.r[2] = ctx.r[16] + 0u; goto L_08885a74; }
L_08885a48:;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(80));
    ctx.r[5] = ctx.r[21] + 0u;
    ctx.r[7] = ctx.r[18] + 0u;
    { uint32_t _tgt = ctx.r[2]; ctx.r[8] = ctx.r[17] + 0u; ctx.r[31] = 0x08885a64u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == ctx.r[17]); ctx.r[16] = 0u + uint32_t(1); if (_take) { goto L_08885a40; } }
    { ctx.r[16] = 0u + 0u; goto L_08885a40; }
L_08885a74:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08885a9c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08885aa4(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08885aac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x08885accu; sub_08885464(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08885b68; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = ctx.r[2] & 0x0002u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08885b1c; } }
    if (ctx.r[16] == ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(12)); goto L_08885b08; }
    ctx.r[2] = 0u + uint32_t(2);
    if (ctx.r[16] == ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16)); goto L_08885b10; }
    if (ctx.r[16] == 0u) { g_mem->write32(ctx.r[3] + uint32_t(12), ctx.r[17]); goto L_08885b70; }
    { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(12)); goto L_08885b74; }
L_08885b08:;
    { ctx.r[2] = ctx.r[2] + ctx.r[17]; goto L_08885b14; }
L_08885b10:;
    ctx.r[2] = ctx.r[2] - ctx.r[17];
L_08885b14:;
    { g_mem->write32(ctx.r[3] + uint32_t(12), ctx.r[2]); goto L_08885b70; }
L_08885b1c:;
    if (ctx.r[16] == ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(12)); goto L_08885b40; }
    ctx.r[2] = 0u + uint32_t(2);
    if (ctx.r[16] == ctx.r[2]) { g_mem->write32(ctx.r[3] + uint32_t(12), ctx.r[17]); goto L_08885b48; }
    if (ctx.r[16] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(8)); goto L_08885b4c; }
    { g_mem->write32(ctx.r[3] + uint32_t(12), ctx.r[17]); goto L_08885b48; }
L_08885b40:;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    g_mem->write32(ctx.r[3] + uint32_t(12), ctx.r[2]);
L_08885b48:;
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(8));
L_08885b4c:;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08889930(ctx); return; }
L_08885b68:;
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); goto L_08885b78; }
L_08885b70:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(12));
L_08885b74:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_08885b78:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08885b88(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08885ba4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08885bc4; } }
    { /* nop */ ctx.r[31] = 0x08885bb8u; sub_08885464(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = ctx.r[3] | 0x0010u;
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]);
L_08885bc4:;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08885bd8(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08885be8(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(36));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08885bf8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08885c14u; sub_08885464(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_08885c70; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = ctx.r[2] & 0x0002u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = 0u + uint32_t(1); if (_take) { goto L_08885c38; } }
    { ctx.r[18] = g_mem->read32(ctx.r[17] + uint32_t(16)); goto L_08885c78; }
L_08885c38:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8)); ctx.r[31] = 0x08885c40u; sub_08889930(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(2);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08885c54u; sub_08889930(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = 0u + 0u;
    { ctx.r[18] = ctx.r[2] + 0u; ctx.r[31] = 0x08885c68u; sub_08889930(ctx); }
    { ctx.r[2] = ctx.r[18] + 0u; goto L_08885c7c; }
L_08885c70:;
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); goto L_08885c80; }
L_08885c78:;
    ctx.r[2] = ctx.r[18] + 0u;
L_08885c7c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
L_08885c80:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08885c94(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08885c9c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[4] = ctx.r[5] + 0u; ctx.r[31] = 0x08885cacu; sub_08885464(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08885ccc; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = ctx.r[2] & 0x0002u;
    if (ctx.r[2] == 0u) { ctx.r[2] = 0u + 0u; goto L_08885cd0; }
    { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8)); goto L_08885cd0; }
L_08885ccc:;
    ctx.r[2] = 0u + 0u;
L_08885cd0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08885cdc(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08885ce4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c40000u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[3] = 0u + 0u;
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[4] = ctx.r[2] + uint32_t(-32708);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
L_08885d10:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[4] + uint32_t(88); if (_take) { goto L_08885d74; } }
    ctx.r[7] = 0x08c80000u;
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(-29568));
    ctx.r[16] = 0x08c40000u;
    ctx.r[16] = ctx.r[16] + uint32_t(-32708);
    ctx.r[17] = ctx.r[18] + ctx.r[16];
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[4] = 0u + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[7] + uint32_t(-29568), ctx.r[3]);
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]);
    { g_mem->write32(ctx.r[17] + uint32_t(12), 0u); ctx.r[31] = 0x08885d5cu; sub_0888518c(ctx); }
    ctx.r[4] = ctx.r[17] + uint32_t(20);
    ctx.r[5] = ctx.r[19] + 0u;
    { g_mem->write32(ctx.r[17] + uint32_t(84), ctx.r[2]); ctx.r[31] = 0x08885d6cu; sub_08b4aaa8(ctx); }
    { ctx.r[2] = ctx.r[17] + 0u; goto L_08885d84; }
L_08885d74:;
    ctx.r[2] = 0u + uint32_t(28);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[18] = ctx.r[18] + uint32_t(88); if (_take) { goto L_08885d10; } }
    ctx.r[2] = 0u + 0u;
L_08885d84:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08885da0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08885df0; } }
    { bool _take = (ctx.r[5] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08885df4; } }
    if (ctx.r[4] == ctx.r[5]) { ctx.r[4] = ctx.r[16] + 0u; goto L_08885de0; }
    { /* nop */ ctx.r[31] = 0x08885dccu; sub_08b4aaa8(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; goto L_08885de0; }
L_08885dd4:;
    ctx.r[2] = 0u + uint32_t(47);
    g_mem->write8(ctx.r[3] + uint32_t(0), uint8_t(ctx.r[2]));
    ctx.r[4] = ctx.r[16] + 0u;
L_08885de0:;
    { ctx.r[5] = 0u + uint32_t(92); ctx.r[31] = 0x08885de8u; sub_08b4a920(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08885dd4; } }
L_08885df0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08885df4:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08885e00(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-1040);
    g_mem->write32(ctx.r[29] + uint32_t(1024), ctx.r[16]);
    ctx.r[16] = (ctx.r[6] < uint32_t(1)) ? 1u : 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[16] != 0u); g_mem->write32(ctx.r[29] + uint32_t(1028), ctx.r[31]); if (_take) { goto L_08885e24; } }
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[6] != ctx.r[2]); ctx.r[2] = 0u + 0u; if (_take) { goto L_08885e78; } }
L_08885e24:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(0)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[29] + 0u; if (_take) { goto L_08885e74; } }
    { /* nop */ ctx.r[31] = 0x08885e38u; sub_0891eb80(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08885e44u; sub_08885da0(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
    { bool _take = (ctx.r[16] == 0u); ctx.r[6] = 0u + 0u; if (_take) { goto L_08885e64; } }
    { /* nop */ ctx.r[31] = 0x08885e5cu; g_hle->callNid(ctx, "IoFileMgrForUser", 0x109f50bcu); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(1028)); goto L_08885e7c; }
L_08885e64:;
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08885e6cu; sub_08889998(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(1028)); goto L_08885e7c; }
L_08885e74:;
    ctx.r[2] = 0u + 0u;
L_08885e78:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(1028));
L_08885e7c:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(1024));
    { ctx.r[29] = ctx.r[29] + uint32_t(1040); return; }
}

void sub_08885e88(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08885e98u; sub_08885464(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + uint32_t(20); if (_take) { goto L_08885ea8; } }
    ctx.r[2] = 0x08bf0000u;
    ctx.r[3] = ctx.r[2] + uint32_t(-23700);
L_08885ea8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08885eb8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08885ee8u; sub_08885e88(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = 0u + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08885ef8u; sub_0888518c(ctx); }
    ctx.r[20] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c40000u;
    ctx.r[3] = ctx.r[2] + uint32_t(-30232);
    ctx.r[4] = 0u + 0u;
    ctx.r[5] = 0u + uint32_t(16);
L_08885f0c:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    if (ctx.r[2] == 0u) { ctx.r[4] = ctx.r[4] + uint32_t(1); goto L_08885f28; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-4));
    { bool _take = (ctx.r[2] == ctx.r[20]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24)); if (_take) { goto L_088860ac; } }
    ctx.r[4] = ctx.r[4] + uint32_t(1);
L_08885f28:;
    { bool _take = (ctx.r[4] != ctx.r[5]); ctx.r[3] = ctx.r[3] + uint32_t(40); if (_take) { goto L_08885f0c; } }
    ctx.r[2] = 0x08c40000u;
    ctx.r[3] = ctx.r[2] + uint32_t(-30232);
    ctx.r[4] = 0u + 0u;
    ctx.r[5] = 0u + uint32_t(16);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
L_08885f44:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[3] + uint32_t(40); if (_take) { goto L_08885f80; } }
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    if (ctx.r[4] != ctx.r[5]) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0)); goto L_08885f44; }
    ctx.r[18] = 0u + uint32_t(-1);
    ctx.r[16] = 0u + 0u;
L_08885f60:;
    ctx.r[2] = 0x08c40000u;
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(-29588));
    ctx.r[2] = 0x08c40000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-29592));
    { bool _take = (ctx.r[5] == ctx.r[3]); ctx.r[4] = ctx.r[18] + 0u; if (_take) { goto L_088860a8; } }
    { ctx.r[2] = 0x08c40000u; goto L_08885fa0; }
L_08885f80:;
    ctx.r[2] = ctx.r[4] << 5;
    ctx.r[3] = ctx.r[4] << 3;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = 0x08c40000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-30236);
    ctx.r[16] = ctx.r[3] + ctx.r[2];
    { ctx.r[18] = ctx.r[4] + 0u; goto L_08885f60; }
L_08885fa0:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-29596));
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    { bool _take = (ctx.r[17] == 0u); g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[2]); if (_take) { goto L_08885fc4; } }
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[17] != ctx.r[2]); ctx.r[6] = 0x08c40000u; if (_take) { goto L_08886038; } }
    { /* nop */ goto L_08885fec; }
L_08885fc4:;
    { int64_t p = int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[19])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[2] = 0x51eb0000u;
    ctx.r[2] = ctx.r[2] | 0x851fu;
    ctx.r[3] = ctx.lo;
    { uint64_t p = uint64_t(ctx.r[3]) * uint64_t(ctx.r[2]); ctx.lo = uint32_t(p); ctx.hi = uint32_t(p >> 32); }
    ctx.r[2] = ctx.hi;
    ctx.r[2] = ctx.r[2] >> 5;
    ctx.r[2] = (ctx.r[2] & ~0xfu) | ((0u & 0xfu) << 0);
    { g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[2]); goto L_08886034; }
L_08885fec:;
    { /* nop */ ctx.r[31] = 0x08885ff4u; sub_0890e0c8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(40));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[21] + 0u; ctx.r[31] = 0x08886008u; g_hle->dispatchCall(ctx, _tgt); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[19])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[3] = 0x51eb0000u;
    ctx.r[3] = ctx.r[3] | 0x851fu;
    ctx.r[2] = ctx.lo;
    { uint64_t p = uint64_t(ctx.r[2]) * uint64_t(ctx.r[3]); ctx.lo = uint32_t(p); ctx.hi = uint32_t(p >> 32); }
    ctx.r[3] = ctx.hi;
    ctx.r[3] = ctx.r[3] >> 5;
    ctx.r[3] = ctx.r[3] + uint32_t(15);
    ctx.r[3] = ctx.r[3] >> 4;
    ctx.r[3] = ctx.r[3] << 4;
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[3]);
L_08886034:;
    ctx.r[6] = 0x08c40000u;
L_08886038:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(-29588));
    ctx.r[3] = 0x08c40000u;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(-29592));
    ctx.r[4] = ctx.r[5] + ctx.r[2];
    ctx.r[2] = (ctx.r[3] < ctx.r[4]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[3] - ctx.r[5]; if (_take) { goto L_08886060; } }
    { g_mem->write32(ctx.r[6] + uint32_t(-29588), ctx.r[4]); goto L_08886068; }
L_08886060:;
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[2]);
    g_mem->write32(ctx.r[6] + uint32_t(-29588), ctx.r[3]);
L_08886068:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[20]);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    { g_mem->write32(ctx.r[16] + uint32_t(12), 0u); ctx.r[31] = 0x08886080u; sub_0890e0c8(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(40));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[21] + 0u; ctx.r[31] = 0x08886094u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[2]);
    ctx.r[4] = ctx.r[18] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(36), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(32), 0u);
L_088860a8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
L_088860ac:;
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088860d0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088860f4u; sub_08885e88(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + 0u;
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x08886104u; sub_0888518c(ctx); }
    ctx.r[4] = ctx.r[19] + 0u;
    { ctx.r[18] = ctx.r[2] + 0u; ctx.r[31] = 0x08886110u; sub_08885e88(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = 0u + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08886120u; sub_0888518c(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c40000u;
    ctx.r[3] = ctx.r[2] + uint32_t(-30232);
    ctx.r[2] = 0x08c40000u;
    ctx.r[16] = ctx.r[2] + uint32_t(-30236);
    ctx.r[4] = 0u + uint32_t(16);
L_08886138:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    if (ctx.r[2] == 0u) { ctx.r[17] = ctx.r[17] + uint32_t(1); goto L_08886160; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-4));
    if (ctx.r[2] != ctx.r[18]) { ctx.r[17] = ctx.r[17] + uint32_t(1); goto L_08886160; }
    { bool _take = (ctx.r[16] == 0u); ctx.r[2] = ctx.r[17] + 0u; if (_take) { goto L_088861b0; } }
    { ctx.r[2] = 0u + uint32_t(1); goto L_08886174; }
L_08886160:;
    ctx.r[16] = ctx.r[16] + uint32_t(40);
    { bool _take = (ctx.r[17] != ctx.r[4]); ctx.r[3] = ctx.r[3] + uint32_t(40); if (_take) { goto L_08886138; } }
    { ctx.r[2] = 0u + uint32_t(-1); goto L_088861b0; }
L_08886174:;
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[5]);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    { g_mem->write32(ctx.r[16] + uint32_t(12), 0u); ctx.r[31] = 0x08886188u; sub_0890e0c8(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(40));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x0888619cu; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[2]);
    ctx.r[2] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(36), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(32), 0u);
L_088861b0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088861cc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); ctx.r[31] = 0x08886200u; sub_08885e88(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = 0u + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08886210u; sub_0888518c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c40000u;
    ctx.r[3] = ctx.r[2] + uint32_t(-30232);
    ctx.r[2] = 0x08c40000u;
    ctx.r[16] = ctx.r[2] + uint32_t(-30236);
    ctx.r[5] = 0u + uint32_t(16);
L_08886228:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    if (ctx.r[2] == 0u) { ctx.r[19] = ctx.r[19] + uint32_t(1); goto L_08886250; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-4));
    if (ctx.r[2] != ctx.r[4]) { ctx.r[19] = ctx.r[19] + uint32_t(1); goto L_08886250; }
    if (ctx.r[16] != 0u) { ctx.r[17] = g_mem->read32(ctx.r[16] + uint32_t(20)); goto L_08886264; }
    { ctx.r[3] = ctx.r[19] + 0u; goto L_08886304; }
L_08886250:;
    ctx.r[16] = ctx.r[16] + uint32_t(40);
    { bool _take = (ctx.r[19] != ctx.r[5]); ctx.r[3] = ctx.r[3] + uint32_t(40); if (_take) { goto L_08886228; } }
    { ctx.r[3] = 0u + uint32_t(-1); goto L_08886304; }
L_08886264:;
    ctx.r[2] = (ctx.r[20] < ctx.r[17]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[19] + 0u; if (_take) { goto L_08886304; } }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = (ctx.r[18] < ctx.r[6]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16)); goto L_088862a4; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16)); goto L_088862a4; }
    ctx.r[2] = ctx.r[18] + ctx.r[20];
    ctx.r[2] = (ctx.r[6] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24)); if (_take) { goto L_08886308; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
L_088862a4:;
    ctx.r[2] = ctx.r[2] - ctx.r[18];
    ctx.r[3] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    { if (ctx.r[3] == 0) { ctx.r[17] = ctx.r[2]; } ctx.r[31] = 0x088862b4u; sub_08b5c598(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(84));
    ctx.r[5] = ctx.r[21] + 0u;
    ctx.r[7] = ctx.r[18] + 0u;
    { uint32_t _tgt = ctx.r[2]; ctx.r[8] = ctx.r[17] + 0u; ctx.r[31] = 0x088862d4u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[19] + 0u; if (_take) { goto L_088862f0; } }
    ctx.r[2] = ctx.r[18] + ctx.r[17];
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(36), 0u);
    { g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[18]); goto L_088862fc; }
L_088862f0:;
    g_mem->write32(ctx.r[16] + uint32_t(36), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(12), 0u);
L_088862fc:;
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(32), 0u);
L_08886304:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
L_08886308:;
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0888632c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c40000u;
    ctx.r[3] = ctx.r[2] + uint32_t(-30232);
    ctx.r[2] = 0x08c40000u;
    ctx.r[6] = ctx.r[2] + uint32_t(-30236);
    ctx.r[5] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(16);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
L_08886348:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[5] + uint32_t(1); if (_take) { goto L_0888636c; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-4));
    if (ctx.r[2] != ctx.r[4]) { ctx.r[6] = ctx.r[6] + uint32_t(40); goto L_08886370; }
    { bool _take = (ctx.r[6] != 0u); /* nop */ if (_take) { goto L_08886380; } }
    { ctx.r[2] = 0u + 0u; return; }
L_0888636c:;
    ctx.r[6] = ctx.r[6] + uint32_t(40);
L_08886370:;
    { bool _take = (ctx.r[5] == ctx.r[7]); ctx.r[3] = ctx.r[3] + uint32_t(40); if (_take) { goto L_08886388; } }
    { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0)); goto L_08886348; }
L_08886380:;
    { ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(20)); return; }
L_08886388:;
    ctx.r[2] = 0u + 0u;
    { /* nop */ return; }
}

void sub_08886394(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x088863a4u; sub_08885e88(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = 0u + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088863b4u; sub_0888518c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0888632c(ctx); return; }
}

void sub_088863c4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x088863e0u; sub_08885e88(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = 0u + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088863f0u; sub_0888518c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08885514(ctx); return; }
}

void sub_08886410(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08886420u; sub_08885e88(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = 0u + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08886430u; sub_0888518c(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c40000u;
    ctx.r[3] = ctx.r[2] + uint32_t(-30232);
    ctx.r[2] = 0x08c40000u;
    ctx.r[6] = ctx.r[2] + uint32_t(-30236);
    ctx.r[4] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(16);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
L_08886450:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[4] + uint32_t(1); if (_take) { goto L_08886474; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-4));
    if (ctx.r[2] != ctx.r[5]) { ctx.r[6] = ctx.r[6] + uint32_t(40); goto L_08886478; }
    if (ctx.r[6] != 0u) { ctx.r[2] = 0x08c40000u; goto L_08886488; }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_088864bc; }
L_08886474:;
    ctx.r[6] = ctx.r[6] + uint32_t(40);
L_08886478:;
    { bool _take = (ctx.r[4] == ctx.r[7]); ctx.r[3] = ctx.r[3] + uint32_t(40); if (_take) { goto L_088864b8; } }
    { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0)); goto L_08886450; }
L_08886488:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-29596));
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(24));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(20));
    ctx.r[7] = 0x08c40000u;
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(-29588));
    ctx.r[2] = ctx.r[2] - ctx.r[4];
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_088864bc; } }
    ctx.r[2] = ctx.r[2] - ctx.r[5];
    g_mem->write32(ctx.r[7] + uint32_t(-29588), ctx.r[2]);
    g_mem->write32(ctx.r[6] + uint32_t(4), 0u);
L_088864b8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_088864bc:;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088864c4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[2] = 0x08c40000u;
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[5] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[6] = 0u + 0u;
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[16] = 0u + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-32748));
    ctx.r[2] = 0x08c40000u;
    { g_mem->write8(ctx.r[2] + uint32_t(-30244), uint8_t(ctx.r[3])); ctx.r[31] = 0x08886504u; g_hle->callNid(ctx, "ThreadManForUser", 0x5bf4dd27u); }
    ctx.r[4] = 0x08c30000u;
L_08886508:;
    ctx.r[4] = ctx.r[4] + uint32_t(32212);
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    ctx.r[2] = ctx.r[2] & ctx.r[18];
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[16] + uint32_t(36); if (_take) { goto L_0888652c; } }
    { /* nop */ ctx.r[31] = 0x0888652cu; sub_0888a618(ctx); }
L_0888652c:;
    ctx.r[2] = 0u + uint32_t(16);
    { bool _take = (ctx.r[17] != ctx.r[2]); ctx.r[4] = 0x08c30000u; if (_take) { goto L_08886508; } }
    ctx.r[2] = 0x08c40000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-32748));
    ctx.r[2] = 0x08c40000u;
    g_mem->write8(ctx.r[2] + uint32_t(-30244), uint8_t(0u));
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); g_hle->callNid(ctx, "ThreadManForUser", 0x6b30100fu); return; }
}

void sub_08886564(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[3] = 0x08c40000u;
    g_mem->write8(ctx.r[3] + uint32_t(-30244), uint8_t(ctx.r[2]));
    ctx.r[2] = 0x08c40000u;
    ctx.r[3] = ctx.r[2] + uint32_t(-30236);
    ctx.r[4] = 0u + 0u;
    ctx.r[5] = 0u + uint32_t(16);
L_08886580:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[4] + uint32_t(1); if (_take) { goto L_08886598; } }
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(12), 0u);
L_08886598:;
    { bool _take = (ctx.r[4] != ctx.r[5]); ctx.r[3] = ctx.r[3] + uint32_t(40); if (_take) { goto L_08886580; } }
    { ctx.r[4] = 0x40000000u; sub_088864c4(ctx); return; }
}

void sub_088865a8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c40000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->write32(ctx.r[16] + uint32_t(-29588), 0u); ctx.r[31] = 0x088865c0u; sub_089273fc(ctx); }
    ctx.r[3] = 0x08c40000u;
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(-29592));
    ctx.r[6] = 0u + uint32_t(5);
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088865d4u; sub_08920774(ctx); }
    ctx.r[7] = ctx.r[2] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(-29588));
    ctx.r[2] = 0x08c40000u;
    g_mem->write32(ctx.r[2] + uint32_t(-29596), ctx.r[7]);
    ctx.r[2] = 0x08c40000u;
    ctx.r[3] = ctx.r[2] + uint32_t(-30236);
    ctx.r[6] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(16);
L_088865f4:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[6] = ctx.r[6] + uint32_t(1);
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[7] + ctx.r[5]; if (_take) { goto L_08886628; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    g_mem->write32(ctx.r[3] + uint32_t(24), ctx.r[4]);
    ctx.r[5] = ctx.r[5] + ctx.r[2];
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(32), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(36), 0u);
L_08886628:;
    { bool _take = (ctx.r[6] != ctx.r[8]); ctx.r[3] = ctx.r[3] + uint32_t(40); if (_take) { goto L_088865f4; } }
    ctx.r[2] = 0x08c40000u;
    g_mem->write32(ctx.r[2] + uint32_t(-29588), ctx.r[5]);
    ctx.r[2] = 0x08c40000u;
    g_mem->write8(ctx.r[2] + uint32_t(-30244), uint8_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08886650(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c40000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-32748)); ctx.r[31] = 0x08886678u; g_hle->callNid(ctx, "ThreadManForUser", 0x5bf4dd27u); }
    ctx.r[2] = ctx.r[16] << 5;
    ctx.r[4] = 0x08c30000u;
    ctx.r[16] = ctx.r[16] << 2;
    ctx.r[16] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = ctx.r[4] + uint32_t(32212);
    { ctx.r[4] = ctx.r[16] + ctx.r[4]; ctx.r[31] = 0x08886694u; sub_0888a618(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-32748));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); g_hle->callNid(ctx, "ThreadManForUser", 0x6b30100fu); return; }
}

void sub_088866b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = 0x08c40000u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(-32748)); ctx.r[31] = 0x088866f0u; g_hle->callNid(ctx, "ThreadManForUser", 0x5bf4dd27u); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088866f8u; sub_08886650(ctx); }
    ctx.r[2] = ctx.r[16] << 5;
    ctx.r[4] = 0x08c30000u;
    ctx.r[16] = ctx.r[16] << 2;
    ctx.r[16] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = ctx.r[4] + uint32_t(32212);
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[19] + 0u;
    { bool _take = (ctx.r[17] == 0u); ctx.r[7] = ctx.r[18] + 0u; if (_take) { goto L_08886728; } }
    { /* nop */ ctx.r[31] = 0x08886728u; sub_0888a988(ctx); }
L_08886728:;
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(-32748));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[29] = ctx.r[29] + uint32_t(32); g_hle->callNid(ctx, "ThreadManForUser", 0x6b30100fu); return; }
}

void sub_08886750(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = 0x08c40000u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[6] + 0u;
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[21] + uint32_t(-32748)); ctx.r[31] = 0x08886798u; g_hle->callNid(ctx, "ThreadManForUser", 0x5bf4dd27u); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088867a0u; sub_08886650(ctx); }
    ctx.r[2] = ctx.r[16] << 5;
    ctx.r[4] = 0x08c30000u;
    ctx.r[16] = ctx.r[16] << 2;
    ctx.r[16] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = ctx.r[4] + uint32_t(32212);
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[20] + 0u;
    ctx.r[7] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[17] == 0u); ctx.r[8] = ctx.r[19] + 0u; if (_take) { goto L_088867d4; } }
    { /* nop */ ctx.r[31] = 0x088867d4u; sub_0888ab60(ctx); }
L_088867d4:;
    ctx.r[4] = g_mem->read32(ctx.r[21] + uint32_t(-32748));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[29] = ctx.r[29] + uint32_t(32); g_hle->callNid(ctx, "ThreadManForUser", 0x6b30100fu); return; }
}

void sub_08886800(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[2] = 0x08c40000u;
    ctx.r[20] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-32748)); ctx.r[31] = 0x08886844u; g_hle->callNid(ctx, "ThreadManForUser", 0x5bf4dd27u); }
    ctx.r[4] = 0x08c30000u;
L_08886848:;
    ctx.r[4] = ctx.r[4] + uint32_t(32212);
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[6] = ctx.r[19] + 0u;
    { ctx.r[7] = ctx.r[18] + 0u; ctx.r[31] = 0x08886860u; sub_0888b3c4(ctx); }
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[16] + uint32_t(36); if (_take) { goto L_08886874; } }
    { ctx.r[16] = 0u + uint32_t(1); goto L_08886884; }
L_08886874:;
    ctx.r[2] = 0u + uint32_t(16);
    { bool _take = (ctx.r[17] != ctx.r[2]); ctx.r[4] = 0x08c30000u; if (_take) { goto L_08886848; } }
    ctx.r[16] = 0u + 0u;
L_08886884:;
    ctx.r[2] = 0x08c40000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-32748));
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08886894u; g_hle->callNid(ctx, "ThreadManForUser", 0x6b30100fu); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088868b8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088868f4u; sub_08885464(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_08886bcc; } }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(84));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { ctx.r[6] = ctx.r[18] + 0u; ctx.r[31] = 0x0888690cu; sub_08886800(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(84));
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[6] = ctx.r[18] + 0u; ctx.r[31] = 0x08886920u; sub_08885514(ctx); }
    if (ctx.r[16] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(0)); goto L_08886968; }
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(0)); goto L_08886968; }
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x08886938u; sub_08927678(ctx); }
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_08886950; } }
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x08886948u; sub_08927634(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(0)); goto L_08886968; }
L_08886950:;
    { ctx.r[21] = ctx.r[19] + 0u; ctx.r[31] = 0x08886958u; sub_0888850c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08886994; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28)); goto L_08886bd4; }
L_08886968:;
    ctx.r[4] = ctx.r[21] + 0u;
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    ctx.r[6] = ctx.r[19] + 0u;
    { uint32_t _tgt = ctx.r[2]; ctx.r[7] = ctx.r[18] + 0u; ctx.r[31] = 0x08886980u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = 0u + uint32_t(-1);
    if (ctx.r[2] == ctx.r[3]) { ctx.r[2] = 0u + uint32_t(2); goto L_08886bd0; }
    { ctx.r[2] = 0u + 0u; goto L_08886bd0; }
L_08886994:;
    { /* nop */ ctx.r[31] = 0x0888699cu; sub_08888518(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08886bd0; } }
    ctx.r[2] = 0x08c40000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-32744));
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088869b8u; g_hle->callNid(ctx, "ThreadManForUser", 0x5bf4dd27u); }
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x088869c0u; sub_08885464(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[19] = ctx.r[2] + 0u; if (_take) { goto L_08886ba8; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[20] = 0u + 0u;
    ctx.r[2] = ctx.r[2] & 0x0002u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[22] = 0u + 0u; if (_take) { goto L_08886a70; } }
    { /* nop */ goto L_08886b60; }
L_088869e4:;
    { /* nop */ ctx.r[31] = 0x088869ecu; sub_0888850c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08886a04; } }
    { /* nop */ ctx.r[31] = 0x088869fcu; sub_08888d0c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08886a1c; } }
L_08886a04:;
    { /* nop */ ctx.r[31] = 0x08886a0cu; sub_088884e4(ctx); }
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08886a70; } }
    { /* nop */ goto L_08886a34; }
L_08886a1c:;
    { ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(8920)); ctx.r[31] = 0x08886a24u; sub_088974c8(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08886a2cu; g_hle->callNid(ctx, "ThreadManForUser", 0x68da9e36u); }
    { /* nop */ goto L_088869e4; }
L_08886a34:;
    { /* nop */ ctx.r[31] = 0x08886a3cu; sub_0888850c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0x08c40000u; if (_take) { goto L_08886b24; } }
    ctx.r[4] = ctx.r[21] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(-29576);
    { ctx.r[6] = ctx.r[16] + 0u; ctx.r[31] = 0x08886a54u; sub_08b47198(ctx); }
    ctx.r[3] = ctx.r[18] - ctx.r[16];
    ctx.r[2] = (ctx.r[16] < ctx.r[18]) ? 1u : 0u;
    ctx.r[18] = 0u + 0u;
    if (ctx.r[2] != 0) { ctx.r[18] = ctx.r[3]; }
    ctx.r[22] = ctx.r[22] + ctx.r[16];
    { ctx.r[21] = ctx.r[21] + ctx.r[16]; ctx.r[31] = 0x08886a70u; sub_088884ac(ctx); }
L_08886a70:;
    { /* nop */ ctx.r[31] = 0x08886a78u; sub_0888850c(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[2] = 0x08c40000u; goto L_08886bac; }
    { bool _take = (ctx.r[18] == 0u); ctx.r[3] = 0x00040000u; if (_take) { goto L_08886ba8; } }
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(8));
    ctx.r[6] = g_mem->read32(ctx.r[19] + uint32_t(12));
    ctx.r[2] = 0x08c40000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-29584));
    ctx.r[16] = ctx.r[3] + 0u;
    ctx.r[2] = (ctx.r[3] < ctx.r[18]) ? 1u : 0u;
    if (ctx.r[2] == 0) { ctx.r[16] = ctx.r[18]; }
    ctx.r[6] = ctx.r[6] + ctx.r[5];
    ctx.r[5] = 0x08c40000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-29576);
    ctx.r[6] = ctx.r[6] + ctx.r[22];
    { ctx.r[7] = ctx.r[16] + 0u; ctx.r[31] = 0x08886abcu; sub_08888e34(ctx); }
    { ctx.r[17] = ctx.r[2] + 0u; goto L_088869e4; }
L_08886ac4:;
    { /* nop */ ctx.r[31] = 0x08886accu; sub_0888850c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08886ae4; } }
    { /* nop */ ctx.r[31] = 0x08886adcu; sub_08888d0c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08886afc; } }
L_08886ae4:;
    { /* nop */ ctx.r[31] = 0x08886aecu; sub_088884e4(ctx); }
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08886b60; } }
    { /* nop */ goto L_08886b14; }
L_08886afc:;
    { ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(8920)); ctx.r[31] = 0x08886b04u; sub_088974c8(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08886b0cu; g_hle->callNid(ctx, "ThreadManForUser", 0x68da9e36u); }
    { /* nop */ goto L_08886ac4; }
L_08886b14:;
    { /* nop */ ctx.r[31] = 0x08886b1cu; sub_0888850c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0x08c40000u; if (_take) { goto L_08886b34; } }
L_08886b24:;
    { /* nop */ ctx.r[31] = 0x08886b2cu; sub_088884ac(ctx); }
    { ctx.r[2] = 0x08c40000u; goto L_08886bac; }
L_08886b34:;
    ctx.r[4] = ctx.r[21] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(-29576);
    { ctx.r[6] = ctx.r[16] + 0u; ctx.r[31] = 0x08886b44u; sub_08b47198(ctx); }
    ctx.r[3] = ctx.r[18] - ctx.r[16];
    ctx.r[2] = (ctx.r[16] < ctx.r[18]) ? 1u : 0u;
    ctx.r[18] = 0u + 0u;
    if (ctx.r[2] != 0) { ctx.r[18] = ctx.r[3]; }
    ctx.r[20] = ctx.r[20] + ctx.r[16];
    { ctx.r[21] = ctx.r[21] + ctx.r[16]; ctx.r[31] = 0x08886b60u; sub_088884ac(ctx); }
L_08886b60:;
    { /* nop */ ctx.r[31] = 0x08886b68u; sub_0888850c(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[2] = 0x08c40000u; goto L_08886bac; }
    { bool _take = (ctx.r[18] == 0u); ctx.r[3] = 0x00040000u; if (_take) { goto L_08886ba8; } }
    ctx.r[6] = g_mem->read32(ctx.r[19] + uint32_t(12));
    ctx.r[2] = (ctx.r[3] < ctx.r[18]) ? 1u : 0u;
    ctx.r[16] = ctx.r[3] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(8));
    if (ctx.r[2] == 0) { ctx.r[16] = ctx.r[18]; }
    ctx.r[5] = 0x08c40000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-29576);
    ctx.r[6] = ctx.r[6] + ctx.r[20];
    { ctx.r[7] = ctx.r[16] + 0u; ctx.r[31] = 0x08886ba0u; sub_08888e34(ctx); }
    { ctx.r[17] = ctx.r[2] + 0u; goto L_08886ac4; }
L_08886ba8:;
    ctx.r[2] = 0x08c40000u;
L_08886bac:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-32744));
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08886bb8u; g_hle->callNid(ctx, "ThreadManForUser", 0x6b30100fu); }
    { /* nop */ ctx.r[31] = 0x08886bc0u; sub_08888550(ctx); }
    ctx.r[2] = 0u + uint32_t(2);
    { if (ctx.r[18] == 0) { ctx.r[2] = 0u; } goto L_08886bd0; }
L_08886bcc:;
    ctx.r[2] = 0u + 0u;
L_08886bd0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
L_08886bd4:;
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08886bf8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[2] = 0x08c40000u;
    ctx.r[20] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-32748)); ctx.r[31] = 0x08886c3cu; g_hle->callNid(ctx, "ThreadManForUser", 0x5bf4dd27u); }
    ctx.r[4] = 0x08c30000u;
L_08886c40:;
    ctx.r[4] = ctx.r[4] + uint32_t(32212);
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[6] = ctx.r[19] + 0u;
    { ctx.r[7] = ctx.r[18] + 0u; ctx.r[31] = 0x08886c58u; sub_0888b2f0(ctx); }
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[16] + uint32_t(36); if (_take) { goto L_08886c6c; } }
    { ctx.r[16] = 0u + uint32_t(1); goto L_08886c7c; }
L_08886c6c:;
    ctx.r[2] = 0u + uint32_t(16);
    { bool _take = (ctx.r[17] != ctx.r[2]); ctx.r[4] = 0x08c30000u; if (_take) { goto L_08886c40; } }
    ctx.r[16] = 0u + 0u;
L_08886c7c:;
    ctx.r[2] = 0x08c40000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-32748));
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08886c8cu; g_hle->callNid(ctx, "ThreadManForUser", 0x6b30100fu); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08886cb0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[23] = g_mem->read32(ctx.r[5] + uint32_t(8));
    ctx.r[21] = g_mem->read32(ctx.r[23] + uint32_t(4));
    { ctx.r[4] = ctx.r[21] + 0u; ctx.r[31] = 0x08886cf8u; sub_08885464(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08886e3c; } }
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(84));
    { ctx.r[6] = ctx.r[19] + 0u; ctx.r[31] = 0x08886d14u; sub_08885514(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[20] = ctx.r[2] + 0u; ctx.r[31] = 0x08886d20u; sub_088885cc(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(84));
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(12)); if (_take) { goto L_08886d40; } }
    ctx.r[5] = ctx.r[6] + 0u;
    { ctx.r[6] = ctx.r[19] + 0u; ctx.r[31] = 0x08886d38u; sub_08886800(ctx); }
    { /* nop */ goto L_08886d4c; }
L_08886d40:;
    ctx.r[5] = ctx.r[6] + 0u;
    { ctx.r[6] = ctx.r[19] + 0u; ctx.r[31] = 0x08886d4cu; sub_08886bf8(ctx); }
L_08886d4c:;
    if (ctx.r[20] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[22] + uint32_t(0)); goto L_08886d60; }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c40000u; if (_take) { goto L_08886d88; } }
    ctx.r[2] = g_mem->read32(ctx.r[22] + uint32_t(0));
L_08886d60:;
    ctx.r[4] = ctx.r[22] + 0u;
    ctx.r[5] = ctx.r[21] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    ctx.r[6] = ctx.r[18] + 0u;
    { uint32_t _tgt = ctx.r[2]; ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x08886d78u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = 0u + uint32_t(3);
    ctx.r[3] = 0u + 0u;
    { g_mem->write32(ctx.r[23] + uint32_t(0), ctx.r[2]); goto L_08886e3c; }
L_08886d88:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-32744));
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08886d98u; g_hle->callNid(ctx, "ThreadManForUser", 0x5bf4dd27u); }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08886da0u; sub_088885cc(ctx); }
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08886ddc; } }
    g_mem->write32(ctx.r[17] + uint32_t(104), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[8] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = ctx.r[2] & 0x0002u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[8] + 0u; if (_take) { goto L_08886dd0; } }
    ctx.r[2] = 0x08c40000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-29584));
    ctx.r[6] = ctx.r[6] + ctx.r[8];
L_08886dd0:;
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; goto L_08886e24; }
L_08886ddc:;
    { /* nop */ ctx.r[31] = 0x08886de4u; sub_08888518(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(104), ctx.r[18]);
    ctx.r[2] = 0x00040000u;
    ctx.r[5] = 0x08c40000u;
    ctx.r[7] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[8] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[4] = (ctx.r[2] < ctx.r[7]) ? 1u : 0u;
    ctx.r[3] = ctx.r[3] & 0x0002u;
    if (ctx.r[4] != 0) { ctx.r[7] = ctx.r[2]; }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(12));
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[8] + 0u; if (_take) { goto L_08886e20; } }
    ctx.r[2] = 0x08c40000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-29584));
    ctx.r[6] = ctx.r[6] + ctx.r[8];
L_08886e20:;
    ctx.r[5] = ctx.r[5] + uint32_t(-29576);
L_08886e24:;
    { /* nop */ ctx.r[31] = 0x08886e2cu; sub_08888e34(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(100), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(2);
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[23] + uint32_t(0), ctx.r[2]);
L_08886e3c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08886e6c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[2] = 0x08c40000u;
    ctx.r[21] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-32748)); ctx.r[31] = 0x08886eb8u; g_hle->callNid(ctx, "ThreadManForUser", 0x5bf4dd27u); }
    ctx.r[4] = 0x08c30000u;
L_08886ebc:;
    ctx.r[4] = ctx.r[4] + uint32_t(32212);
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[5] = ctx.r[21] + 0u;
    ctx.r[6] = ctx.r[20] + 0u;
    ctx.r[7] = ctx.r[19] + 0u;
    { ctx.r[8] = ctx.r[18] + 0u; ctx.r[31] = 0x08886ed8u; sub_0888b048(ctx); }
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[16] + uint32_t(36); if (_take) { goto L_08886eec; } }
    { ctx.r[16] = 0u + uint32_t(1); goto L_08886efc; }
L_08886eec:;
    ctx.r[2] = 0u + uint32_t(16);
    { bool _take = (ctx.r[17] != ctx.r[2]); ctx.r[4] = 0x08c30000u; if (_take) { goto L_08886ebc; } }
    ctx.r[16] = 0u + 0u;
L_08886efc:;
    ctx.r[2] = 0x08c40000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-32748));
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08886f0cu; g_hle->callNid(ctx, "ThreadManForUser", 0x6b30100fu); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08886f34(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[8] == 0u); g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]); if (_take) { goto L_088870d8; } }
    { ctx.r[4] = ctx.r[6] + 0u; ctx.r[31] = 0x08886f70u; sub_08927678(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c80000u; if (_take) { goto L_08886fc4; } }
    { /* nop */ ctx.r[31] = 0x08886f80u; sub_08b5c598(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[25] = g_mem->read32(ctx.r[3] + uint32_t(76));
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    { uint32_t _tgt = ctx.r[25]; ctx.r[29] = ctx.r[29] + uint32_t(32); g_hle->dispatchCall(ctx, _tgt); return; }
L_08886fb8:;
    { /* nop */ ctx.r[31] = 0x08886fc0u; g_hle->callNid(ctx, "ThreadManForUser", 0x68da9e36u); }
    ctx.r[2] = 0x08c80000u;
L_08886fc4:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(-29572)));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08886fb8; } }
    ctx.r[2] = 0x08c40000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-32744));
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08886fe4u; g_hle->callNid(ctx, "ThreadManForUser", 0x5bf4dd27u); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08886fecu; sub_08885464(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[20] = 0u + 0u; if (_take) { goto L_088870c8; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(16));
    ctx.r[3] = ctx.r[19] + ctx.r[17];
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(84));
    ctx.r[3] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u;
    ctx.r[2] = ctx.r[2] - ctx.r[19];
    if (ctx.r[3] != 0) { ctx.r[17] = ctx.r[2]; }
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[19]);
    ctx.r[5] = ctx.r[19] + 0u;
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x08887020u; sub_08885514(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[18] + 0u; if (_take) { goto L_0888703c; } }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x08887034u; sub_08b47198(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12)); goto L_08887058; }
L_0888703c:;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(84));
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(12));
    { ctx.r[7] = ctx.r[17] + 0u; ctx.r[31] = 0x0888704cu; sub_08886e6c(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08887064; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
L_08887058:;
    ctx.r[20] = ctx.r[17] + 0u;
    { ctx.r[2] = ctx.r[2] + ctx.r[17]; goto L_088870c4; }
L_08887064:;
    ctx.r[2] = ctx.r[3] & 0x0002u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(12)); if (_take) { goto L_088870a8; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[2] = (ctx.r[6] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[20] = 0u + uint32_t(-1); if (_take) { goto L_088870c8; } }
    ctx.r[2] = ctx.r[3] & 0x0010u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8)); if (_take) { goto L_08887098; } }
    ctx.r[2] = 0x08c40000u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-29584)); goto L_088870a0; }
L_08887098:;
    ctx.r[2] = 0x08c80000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-29576));
L_088870a0:;
    { ctx.r[6] = ctx.r[6] + ctx.r[3]; goto L_088870ac; }
L_088870a8:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
L_088870ac:;
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[17] + 0u; ctx.r[31] = 0x088870b8u; sub_08888dc4(ctx); }
    ctx.r[20] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = ctx.r[2] + ctx.r[20];
L_088870c4:;
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]);
L_088870c8:;
    ctx.r[2] = 0x08c40000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-32744));
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x088870d8u; g_hle->callNid(ctx, "ThreadManForUser", 0x6b30100fu); }
L_088870d8:;
    ctx.r[2] = ctx.r[20] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088870fc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[7] == 0u); g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]); if (_take) { goto L_088872ec; } }
    { ctx.r[2] = 0x08c40000u; goto L_08887160; }
L_08887130:;
    { /* nop */ ctx.r[31] = 0x08887138u; sub_0888850c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0x08c80000u; if (_take) { goto L_08887288; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(8924));
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write8(ctx.r[3] + uint32_t(-29572), uint8_t(ctx.r[2])); ctx.r[31] = 0x08887154u; sub_088974c8(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0888715cu; g_hle->callNid(ctx, "ThreadManForUser", 0x68da9e36u); }
    ctx.r[2] = 0x08c40000u;
L_08887160:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-32744));
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x0888716cu; g_hle->callNid(ctx, "ThreadManForUser", 0x0ddcd2c9u); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08887130; } }
    ctx.r[2] = 0x08c80000u;
    { g_mem->write8(ctx.r[2] + uint32_t(-29572), uint8_t(0u)); ctx.r[31] = 0x08887180u; sub_08885464(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = 0u + 0u; if (_take) { goto L_088872dc; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = ctx.r[2] & 0x0002u;
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(84)); goto L_088871b8; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[3] = ctx.r[2] + ctx.r[17];
    ctx.r[3] = (ctx.r[4] < ctx.r[3]) ? 1u : 0u;
    ctx.r[2] = ctx.r[4] - ctx.r[2];
    if (ctx.r[3] != 0) { ctx.r[17] = ctx.r[2]; }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(84));
L_088871b8:;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12));
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x088871c4u; sub_08885514(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[19] + 0u; if (_take) { goto L_088871e0; } }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x088871d8u; sub_08b47198(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12)); goto L_088872d0; }
L_088871e0:;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(84));
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(12));
    { ctx.r[7] = ctx.r[17] + 0u; ctx.r[31] = 0x088871f0u; sub_08886e6c(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12)); goto L_088872d0; }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = ctx.r[4] & 0x0002u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(12)); if (_take) { goto L_08887294; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[2] = (ctx.r[6] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = 0u + uint32_t(-1); if (_take) { goto L_088872dc; } }
    ctx.r[2] = ctx.r[6] + ctx.r[17];
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    ctx.r[4] = ctx.r[4] & 0x0010u;
    ctx.r[3] = ctx.r[3] - ctx.r[6];
    if (ctx.r[2] != 0) { ctx.r[17] = ctx.r[3]; }
    { bool _take = (ctx.r[4] == 0u); ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8)); if (_take) { goto L_08887240; } }
    ctx.r[2] = 0x08c40000u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-29584)); goto L_08887248; }
L_08887240:;
    ctx.r[2] = 0x08c80000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-29576));
L_08887248:;
    ctx.r[6] = ctx.r[6] + ctx.r[3];
    ctx.r[5] = ctx.r[19] + 0u;
    { ctx.r[7] = ctx.r[17] + 0u; ctx.r[31] = 0x08887258u; sub_08888e34(ctx); }
    { ctx.r[18] = ctx.r[2] + 0u; goto L_08887270; }
L_08887260:;
    { /* nop */ ctx.r[31] = 0x08887268u; g_hle->callNid(ctx, "ThreadManForUser", 0x68da9e36u); }
    { /* nop */ ctx.r[31] = 0x08887270u; sub_088887c8(ctx); }
L_08887270:;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08887278u; sub_08888d0c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08887260; } }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12)); goto L_088872d0; }
L_08887288:;
    ctx.r[18] = 0u + uint32_t(-1);
    { g_mem->write8(ctx.r[3] + uint32_t(-29572), uint8_t(0u)); goto L_088872ec; }
L_08887294:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[5] = ctx.r[19] + 0u;
    { ctx.r[7] = ctx.r[17] + 0u; ctx.r[31] = 0x088872a4u; sub_08888e34(ctx); }
    { ctx.r[18] = ctx.r[2] + 0u; goto L_088872bc; }
L_088872ac:;
    { /* nop */ ctx.r[31] = 0x088872b4u; g_hle->callNid(ctx, "ThreadManForUser", 0x68da9e36u); }
    { /* nop */ ctx.r[31] = 0x088872bcu; sub_088887c8(ctx); }
L_088872bc:;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x088872c4u; sub_08888d0c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_088872ac; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
L_088872d0:;
    ctx.r[18] = ctx.r[17] + 0u;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]);
L_088872dc:;
    ctx.r[2] = 0x08c40000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-32744));
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x088872ecu; g_hle->callNid(ctx, "ThreadManForUser", 0x6b30100fu); }
L_088872ec:;
    ctx.r[2] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    ctx.r[2] = 0x08c40000u;
    { g_mem->write32(ctx.r[2] + uint32_t(-30240), ctx.r[4]); return; }
    ctx.r[2] = 0x08c40000u;
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-30240)); return; }
}

void sub_08887324(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[2] = 0x08c40000u;
    ctx.r[3] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[18] = ctx.r[5] + 0u;
    ctx.r[17] = ctx.r[3] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[5] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[6] = 0u + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-32748));
    ctx.r[2] = 0x08c40000u;
    { g_mem->write8(ctx.r[2] + uint32_t(-30244), uint8_t(ctx.r[3])); ctx.r[31] = 0x08887364u; g_hle->callNid(ctx, "ThreadManForUser", 0x5bf4dd27u); }
    ctx.r[3] = ctx.r[17] << 2;
    ctx.r[2] = ctx.r[17] << 5;
    { ctx.r[16] = ctx.r[3] + ctx.r[2]; goto L_0888737c; }
L_08887374:;
    { /* nop */ ctx.r[31] = 0x0888737cu; sub_0888a618(ctx); }
L_0888737c:;
    ctx.r[4] = 0x08c30000u;
    ctx.r[4] = ctx.r[4] + uint32_t(32212);
    ctx.r[2] = (int32_t(ctx.r[17]) < 16) ? 1u : 0u;
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[3] = (int32_t(ctx.r[18]) < int32_t(ctx.r[17])) ? 1u : 0u;
    ctx.r[16] = ctx.r[16] + uint32_t(36);
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_088873a4; } }
    { bool _take = (ctx.r[3] == 0u); /* nop */ if (_take) { goto L_08887374; } }
L_088873a4:;
    ctx.r[2] = 0x08c40000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-32748));
    ctx.r[2] = 0x08c40000u;
    g_mem->write8(ctx.r[2] + uint32_t(-30244), uint8_t(0u));
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); g_hle->callNid(ctx, "ThreadManForUser", 0x6b30100fu); return; }
    { /* nop */ return; }
}

void sub_088873d8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0x08c40000u;
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(-32748)); ctx.r[31] = 0x08887408u; g_hle->callNid(ctx, "ThreadManForUser", 0x5bf4dd27u); }
    ctx.r[2] = ctx.r[16] << 5;
    ctx.r[4] = 0x08c30000u;
    ctx.r[16] = ctx.r[16] << 2;
    ctx.r[16] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = ctx.r[4] + uint32_t(32212);
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    { bool _take = (ctx.r[17] == 0u); ctx.r[5] = ctx.r[17] + 0u; if (_take) { goto L_08887430; } }
    { /* nop */ ctx.r[31] = 0x08887430u; sub_0888adb4(ctx); }
L_08887430:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(-32748));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); g_hle->callNid(ctx, "ThreadManForUser", 0x6b30100fu); return; }
}

void sub_08887450(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.r[2] = 0x08c40000u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(-32730)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c40000u; if (_take) { goto L_08887508; } }
    ctx.r[18] = ctx.r[2] + uint32_t(-32732);
    ctx.r[2] = 0x08c40000u;
    ctx.r[19] = ctx.r[2] + uint32_t(-32740);
    ctx.r[17] = 0u + 0u;
L_0888748c:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(0)));
    if (ctx.r[2] != 0u) { ctx.r[17] = ctx.r[17] + uint32_t(1); goto L_088874f8; }
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(6);
    ctx.r[16] = 0u + uint32_t(5);
    if (ctx.r[17] != 0) { ctx.r[16] = ctx.r[2]; }
    ctx.r[2] = 0u + uint32_t(-1);
    ctx.r[20] = 0x08c40000u;
    ctx.r[5] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[6] = 0u + 0u; if (_take) { goto L_088874f4; } }
    { ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(-32748)); ctx.r[31] = 0x088874c4u; g_hle->callNid(ctx, "ThreadManForUser", 0x5bf4dd27u); }
    ctx.r[3] = ctx.r[16] << 5;
    ctx.r[2] = ctx.r[16] << 2;
    ctx.r[4] = 0x08c30000u;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[4] = ctx.r[4] + uint32_t(32212);
    { ctx.r[4] = ctx.r[2] + ctx.r[4]; ctx.r[31] = 0x088874e0u; sub_0888a8e4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(-32748));
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x088874ecu; g_hle->callNid(ctx, "ThreadManForUser", 0x6b30100fu); }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[18] + uint32_t(0), uint8_t(ctx.r[2]));
L_088874f4:;
    ctx.r[17] = ctx.r[17] + uint32_t(1);
L_088874f8:;
    ctx.r[2] = 0u + uint32_t(2);
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    { bool _take = (ctx.r[17] != ctx.r[2]); ctx.r[19] = ctx.r[19] + uint32_t(4); if (_take) { goto L_0888748c; } }
L_08887508:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08887528(PspCpuContext& ctx) {
    { bool _take = (ctx.r[4] == 0u); ctx.r[3] = ctx.r[4] + 0u; if (_take) { goto L_08887544; } }
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[4] = 0u + 0u; if (_take) { goto L_08887554; } }
    { ctx.r[2] = 0x08c40000u; goto L_08887550; }
L_08887544:;
    ctx.r[2] = 0x08c40000u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-32744)); goto L_08887554; }
L_08887550:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-32748));
L_08887554:;
    { ctx.r[5] = 0u + uint32_t(1); g_hle->callNid(ctx, "ThreadManForUser", 0x6b30100fu); return; }
}

void sub_0888755c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { bool _take = (ctx.r[4] != ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_088875ac; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_088875f8; } }
    ctx.r[2] = 0x08c30000u;
    ctx.r[16] = ctx.r[2] + uint32_t(32212);
L_08887588:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08887590u; sub_08b5c5e0(ctx); }
    ctx.r[2] = 0x08c40000u;
    ctx.r[16] = ctx.r[16] + uint32_t(36);
    ctx.r[2] = ctx.r[2] + uint32_t(-32748);
    { bool _take = (ctx.r[16] == ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_088875f8; } }
    { /* nop */ goto L_08887588; }
L_088875ac:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_088875f4; } }
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_088875f8; } }
    ctx.r[2] = 0x08c40000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-32748);
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[17] = ctx.r[2] + uint32_t(-36);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_088875d0:;
    ctx.r[16] = ctx.r[16] + uint32_t(-36);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; ctx.r[17] = ctx.r[17] + uint32_t(-36); ctx.r[31] = 0x088875e4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = ctx.r[2] + uint32_t(32212);
    if (ctx.r[16] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_088875d0; }
L_088875f4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_088875f8:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08887608(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_0888755c(ctx); return; }
}

void sub_08887614(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_0888755c(ctx); return; }
}

void sub_08887620(PspCpuContext& ctx) {
    ctx.r[4] = 0x08c40000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0x08c40000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-30236);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(640);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { g_mem->write32(ctx.r[2] + uint32_t(-29588), 0u); ctx.r[31] = 0x08887654u; sub_08b47578(ctx); }
    ctx.r[4] = 0x08c30000u;
L_08887658:;
    ctx.r[4] = ctx.r[4] + uint32_t(32212);
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = 0x20000000u;
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    ctx.r[3] = ctx.r[3] & ctx.r[2];
    { bool _take = (ctx.r[3] == 0u); ctx.r[16] = ctx.r[16] + uint32_t(36); if (_take) { goto L_08887680; } }
    { /* nop */ ctx.r[31] = 0x08887680u; sub_0888a618(ctx); }
L_08887680:;
    ctx.r[2] = 0u + uint32_t(16);
    { bool _take = (ctx.r[17] != ctx.r[2]); ctx.r[4] = 0x08c30000u; if (_take) { goto L_08887658; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088876a0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c40000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-29596));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088876cc; } }
    { /* nop */ ctx.r[31] = 0x088876ccu; sub_08920f94(ctx); }
L_088876cc:;
    ctx.r[2] = 0x08c40000u;
    { g_mem->write32(ctx.r[2] + uint32_t(-29592), ctx.r[16]); ctx.r[31] = 0x088876d8u; sub_089273fc(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[6] = 0u + uint32_t(5); ctx.r[31] = 0x088876e8u; sub_08920774(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(-29596), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08887620(ctx); return; }
}

void sub_08887700(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[2] = ctx.r[2] + uint32_t(-19424);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[31]);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(2464);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    ctx.r[21] = 0x08c40000u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = 0x08bf0000u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = 0x08c80000u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = 0x08c40000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-32708);
    ctx.r[2] = 0x08c80000u;
    g_mem->write32(ctx.r[2] + uint32_t(-29568), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(-29564), 0u);
    { g_mem->write32(ctx.r[21] + uint32_t(-29580), 0u); ctx.r[31] = 0x08887760u; sub_08b47578(ctx); }
    { /* nop */ ctx.r[31] = 0x08887768u; g_hle->callNid(ctx, "ThreadManForUser", 0x293b45b8u); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[7] = 0u + 0u;
    ctx.r[3] = 0x08c30000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-22840);
    ctx.r[5] = 0u + uint32_t(768);
    ctx.r[6] = 0u + 0u;
    { g_mem->write32(ctx.r[3] + uint32_t(32204), ctx.r[2]); ctx.r[31] = 0x08887788u; g_hle->callNid(ctx, "ThreadManForUser", 0xb7d098c6u); }
    ctx.r[3] = 0x08c40000u;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[20] + uint32_t(-22828);
    ctx.r[6] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[3] + uint32_t(-32744), ctx.r[2]);
    ctx.r[2] = 0x08c80000u;
    { g_mem->write8(ctx.r[2] + uint32_t(-29572), uint8_t(0u)); ctx.r[31] = 0x088877a8u; sub_08885e00(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(12);
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[5] = ctx.r[29] + 0u; if (_take) { goto L_088878a8; } }
    { /* nop */ ctx.r[31] = 0x088877c8u; sub_08888dc4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[5] = 0u + uint32_t(5);
    ctx.r[4] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[4] = ctx.r[4] - ctx.r[2];
    { ctx.r[4] = ctx.r[4] + uint32_t(12); ctx.r[31] = 0x088877e4u; sub_0892094c(ctx); }
    ctx.r[7] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(12);
    ctx.r[4] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[19] + uint32_t(-29564), ctx.r[2]); if (_take) { goto L_08887808; } }
    { /* nop */ ctx.r[31] = 0x08887800u; sub_08889968(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40)); goto L_088878ac; }
L_08887808:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(8));
    mips_swl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    mips_swr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    mips_swl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[3]);
    mips_swr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[3]);
    mips_swl(*g_mem, ctx.r[7] + uint32_t(11), ctx.r[5]);
    mips_swr(*g_mem, ctx.r[7] + uint32_t(8), ctx.r[5]);
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(-29564));
    ctx.r[2] = ctx.r[7] << 4;
    ctx.r[7] = ctx.r[7] << 2;
    ctx.r[7] = ctx.r[2] - ctx.r[7];
    { ctx.r[5] = ctx.r[5] + uint32_t(12); ctx.r[31] = 0x08887848u; sub_08888dc4(ctx); }
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x08887850u; sub_08920a10(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(-29564));
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08887860u; sub_08b5c504(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    { g_mem->write32(ctx.r[21] + uint32_t(-29580), ctx.r[16]); ctx.r[31] = 0x08887874u; sub_08889930(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[20] + uint32_t(-22828);
    ctx.r[6] = 0u + uint32_t(2);
    ctx.r[2] = 0x08c40000u;
    { g_mem->write32(ctx.r[2] + uint32_t(-29584), ctx.r[17]); ctx.r[31] = 0x0888788cu; sub_08885e00(ctx); }
    ctx.r[4] = 0x001b0000u;
    ctx.r[3] = 0x08c80000u;
    ctx.r[4] = ctx.r[4] | 0x5800u;
    { g_mem->write32(ctx.r[3] + uint32_t(-29576), ctx.r[2]); ctx.r[31] = 0x088878a0u; sub_088876a0(ctx); }
    { /* nop */ ctx.r[31] = 0x088878a8u; sub_0888529c(ctx); }
L_088878a8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
L_088878ac:;
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_088878cc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = 0x08c40000u;
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[17] = 0u + 0u;
    ctx.r[16] = 0u + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-32744));
    ctx.r[2] = 0x08c40000u;
    { g_mem->write8(ctx.r[2] + uint32_t(-30244), uint8_t(ctx.r[3])); ctx.r[31] = 0x08887904u; g_hle->callNid(ctx, "ThreadManForUser", 0x5bf4dd27u); }
    ctx.r[4] = 0x08c40000u;
    ctx.r[2] = 0x08c40000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-30236);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(640);
    { g_mem->write32(ctx.r[2] + uint32_t(-29588), 0u); ctx.r[31] = 0x08887920u; sub_08b47578(ctx); }
    ctx.r[4] = 0x08c30000u;
L_08887924:;
    ctx.r[4] = ctx.r[4] + uint32_t(32212);
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = 0x20000000u;
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    ctx.r[3] = ctx.r[3] & ctx.r[2];
    { bool _take = (ctx.r[3] == 0u); ctx.r[16] = ctx.r[16] + uint32_t(36); if (_take) { goto L_0888794c; } }
    { /* nop */ ctx.r[31] = 0x0888794cu; sub_0888a95c(ctx); }
L_0888794c:;
    ctx.r[2] = 0u + uint32_t(16);
    { bool _take = (ctx.r[17] != ctx.r[2]); ctx.r[4] = 0x08c30000u; if (_take) { goto L_08887924; } }
    ctx.r[2] = 0x08c40000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-32744));
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08887968u; g_hle->callNid(ctx, "ThreadManForUser", 0x6b30100fu); }
    ctx.r[2] = 0x08c40000u;
    g_mem->write8(ctx.r[2] + uint32_t(-30244), uint8_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08887984(PspCpuContext& ctx) {
    { bool _take = (ctx.r[4] == 0u); ctx.r[3] = ctx.r[4] + 0u; if (_take) { goto L_088879a0; } }
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[4] = 0u + 0u; if (_take) { goto L_088879b0; } }
    { ctx.r[2] = 0x08c40000u; goto L_088879ac; }
L_088879a0:;
    ctx.r[2] = 0x08c40000u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-32744)); goto L_088879b0; }
L_088879ac:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-32748));
L_088879b0:;
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[6] = 0u + 0u; g_hle->callNid(ctx, "ThreadManForUser", 0x5bf4dd27u); return; }
    { bool _take = (ctx.r[4] == 0u); ctx.r[3] = ctx.r[4] + 0u; if (_take) { goto L_088879d8; } }
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[4] = 0u + 0u; if (_take) { goto L_088879e8; } }
    { ctx.r[2] = 0x08c40000u; goto L_088879e4; }
L_088879d8:;
    ctx.r[2] = 0x08c40000u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-32744)); goto L_088879e8; }
L_088879e4:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-32748));
L_088879e8:;
    { ctx.r[5] = 0u + uint32_t(1); g_hle->callNid(ctx, "ThreadManForUser", 0x0ddcd2c9u); return; }
}

void sub_088879f0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-1040);
    ctx.r[5] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1028), ctx.r[17]);
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[17] = 0x08c40000u;
    g_mem->write32(ctx.r[29] + uint32_t(1032), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(1024), ctx.r[16]); ctx.r[31] = 0x08887a10u; sub_08885da0(ctx); }
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-29580));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08887a50; } }
    { /* nop */ ctx.r[31] = 0x08887a28u; sub_08b5c72c(ctx); }
    ctx.r[3] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[2] == ctx.r[3]); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_08887a50; } }
    ctx.r[2] = 0x08c40000u;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-29580));
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(-29584)); ctx.r[31] = 0x08887a44u; sub_08b5c66c(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08887a50u; sub_08888e78(ctx); }
L_08887a50:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(1032));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(1028));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(1024));
    { ctx.r[29] = ctx.r[29] + uint32_t(1040); return; }
}

void sub_08887a64(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[5] + 0u; sub_088879f0(ctx); return; }
}

void sub_08887a6c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-1040);
    g_mem->write32(ctx.r[29] + uint32_t(1024), ctx.r[16]);
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1028), ctx.r[31]);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[5] + uint32_t(0)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = 0x08c40000u; if (_take) { goto L_08887ac4; } }
    { /* nop */ ctx.r[31] = 0x08887a90u; sub_08885da0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-29580));
    ctx.r[5] = ctx.r[29] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08887ac4; } }
    { /* nop */ ctx.r[31] = 0x08887aa8u; sub_08b5c72c(ctx); }
    ctx.r[3] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[2] == ctx.r[3]); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_08887ac4; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-29580)); ctx.r[31] = 0x08887abcu; sub_08b5c650(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(1028)); goto L_08887acc; }
L_08887ac4:;
    ctx.r[2] = 0u + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(1028));
L_08887acc:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(1024));
    { ctx.r[29] = ctx.r[29] + uint32_t(1040); return; }
}

void sub_08887ad8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-1040);
    g_mem->write32(ctx.r[29] + uint32_t(1024), ctx.r[31]);
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = ctx.r[4] + 0u; if (_take) { goto L_08887b28; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(0)))));
    ctx.r[5] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[29] + 0u; if (_take) { goto L_08887b28; } }
    { /* nop */ ctx.r[31] = 0x08887b00u; sub_08885da0(ctx); }
    ctx.r[2] = 0x08c40000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-29580));
    ctx.r[5] = ctx.r[29] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08887b28; } }
    { /* nop */ ctx.r[31] = 0x08887b1cu; sub_08b5c72c(ctx); }
    ctx.r[3] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08887b2c; } }
L_08887b28:;
    ctx.r[4] = 0u + 0u;
L_08887b2c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(1024));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(1040); return; }
}

void sub_08887b3c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-304);
    g_mem->write32(ctx.r[29] + uint32_t(272), ctx.r[16]);
    ctx.r[2] = 0x08c40000u;
    g_mem->write32(ctx.r[29] + uint32_t(292), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(288), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(284), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(280), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(276), ctx.r[17]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(-32730)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08887d0c; } }
    ctx.r[17] = 0x08c40000u;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(-32712));
    ctx.r[2] = 0x08c40000u;
    ctx.r[4] = ctx.r[2] + uint32_t(-32740);
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] == ctx.r[16]); ctx.r[2] = ctx.r[3] ^ 0x0001u; if (_take) { goto L_08887d0c; } }
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] == ctx.r[16]); ctx.r[5] = 0x08bf0000u; if (_take) { goto L_08887d0c; } }
    ctx.r[6] = 0x08c40000u;
    ctx.r[4] = ctx.r[29] + uint32_t(16);
    ctx.r[5] = ctx.r[5] + uint32_t(-22812);
    ctx.r[6] = ctx.r[6] + uint32_t(-32728);
    { ctx.r[7] = ctx.r[16] + 0u; ctx.r[31] = 0x08887bb8u; sub_08b4a418(ctx); }
    { /* nop */ ctx.r[31] = 0x08887bc0u; sub_08b5c598(ctx); }
    { ctx.r[4] = ctx.r[29] + uint32_t(16); ctx.r[31] = 0x08887bc8u; sub_08887ad8(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-32712)); if (_take) { goto L_08887d0c; } }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0x08c30000u; if (_take) { goto L_08887be8; } }
    ctx.r[2] = ctx.r[3] + uint32_t(-21288);
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(64));
    { ctx.r[2] = 0u + uint32_t(5); goto L_08887bf4; }
L_08887be8:;
    ctx.r[2] = ctx.r[3] + uint32_t(-21288);
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(68));
    ctx.r[2] = 0u + uint32_t(6);
L_08887bf4:;
    ctx.r[3] = ctx.r[2] << 5;
    ctx.r[4] = 0x08c30000u;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[4] = ctx.r[4] + uint32_t(32212);
    ctx.r[4] = ctx.r[2] + ctx.r[4];
    { ctx.r[5] = ctx.r[29] + uint32_t(16); ctx.r[31] = 0x08887c14u; sub_0888a6b4(ctx); }
    ctx.r[9] = 0x08c40000u;
    ctx.r[3] = g_mem->read32(ctx.r[9] + uint32_t(-32712));
    ctx.r[2] = 0x08c40000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-32740);
    ctx.r[8] = ctx.r[3] << 2;
    ctx.r[8] = ctx.r[8] + ctx.r[2];
    ctx.r[2] = 0x08c40000u;
    ctx.r[6] = 0x08c40000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-32732);
    ctx.r[2] = ctx.r[3] + ctx.r[2];
    ctx.r[6] = ctx.r[6] + uint32_t(-32728);
    ctx.r[5] = 0x08bf0000u;
    ctx.r[3] = ctx.r[3] ^ 0x0001u;
    ctx.r[5] = ctx.r[5] + uint32_t(-22788);
    ctx.r[4] = ctx.r[29] + uint32_t(16);
    ctx.r[7] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[8] + uint32_t(0), ctx.r[16]);
    g_mem->write8(ctx.r[2] + uint32_t(0), uint8_t(0u));
    { g_mem->write32(ctx.r[9] + uint32_t(-32712), ctx.r[3]); ctx.r[31] = 0x08887c64u; sub_08b4a418(ctx); }
    ctx.r[2] = 0x08c80000u;
    ctx.r[20] = g_mem->read32(ctx.r[2] + uint32_t(18600));
    { bool _take = (ctx.r[20] == 0u); ctx.r[2] = 0x08c40000u; if (_take) { goto L_08887d0c; } }
    ctx.r[18] = ctx.r[2] + uint32_t(-32708);
    ctx.r[2] = 0x08c40000u;
    ctx.r[19] = ctx.r[2] + uint32_t(-32704);
    ctx.r[17] = 0u + 0u;
    ctx.r[16] = 0u + 0u;
    ctx.r[4] = 0x08c40000u;
L_08887c8c:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(-32708);
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[4] = ctx.r[4] + uint32_t(20);
    ctx.r[5] = ctx.r[29] + uint32_t(16);
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_08887ccc; } }
    { /* nop */ ctx.r[31] = 0x08887cb0u; sub_08b4aa34(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(28); if (_take) { goto L_08887cd0; } }
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(0));
    { bool _take = (ctx.r[5] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(292)); if (_take) { goto L_08887d10; } }
    { ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(236)); goto L_08887ce8; }
L_08887ccc:;
    ctx.r[2] = 0u + uint32_t(28);
L_08887cd0:;
    ctx.r[16] = ctx.r[16] + uint32_t(88);
    ctx.r[19] = ctx.r[19] + uint32_t(88);
    { bool _take = (ctx.r[17] == ctx.r[2]); ctx.r[18] = ctx.r[18] + uint32_t(88); if (_take) { goto L_08887d0c; } }
    { ctx.r[4] = 0x08c40000u; goto L_08887c8c; }
L_08887ce8:;
    ctx.r[9] = 0x08c80000u;
    ctx.r[9] = ctx.r[9] + uint32_t(-29560);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(128);
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), 0u); ctx.r[31] = 0x08887d0cu; sub_08896034(ctx); }
L_08887d0c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(292));
L_08887d10:;
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(288));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(284));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(280));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(276));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(272));
    { ctx.r[29] = ctx.r[29] + uint32_t(304); return; }
}

void sub_08887d2c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-176);
    g_mem->write32(ctx.r[29] + uint32_t(132), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(10);
    g_mem->write32(ctx.r[29] + uint32_t(164), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(160), ctx.r[30]);
    ctx.r[30] = 0x08bf0000u;
    g_mem->write32(ctx.r[29] + uint32_t(156), ctx.r[23]);
    ctx.r[23] = 0x08bf0000u;
    g_mem->write32(ctx.r[29] + uint32_t(152), ctx.r[22]);
    ctx.r[22] = 0x08bf0000u;
    g_mem->write32(ctx.r[29] + uint32_t(148), ctx.r[21]);
    ctx.r[21] = 0x08bf0000u;
    g_mem->write32(ctx.r[29] + uint32_t(144), ctx.r[20]);
    ctx.r[20] = 0x08bf0000u;
    g_mem->write32(ctx.r[29] + uint32_t(140), ctx.r[19]);
    ctx.r[19] = 0x08bf0000u;
    g_mem->write32(ctx.r[29] + uint32_t(136), ctx.r[18]);
    ctx.r[18] = 0x08c40000u;
    { g_mem->write32(ctx.r[29] + uint32_t(128), ctx.r[16]); ctx.r[31] = 0x08887d80u; sub_088864c4(ctx); }
    { ctx.r[16] = 0x08c30000u; ctx.r[31] = 0x08887d88u; sub_088878cc(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(-22776);
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x08887d9cu; sub_08b4a418(ctx); }
    ctx.r[7] = 0u + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = 0u + uint32_t(6);
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08887db0u; sub_088866b0(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(-22752);
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x08887dc4u; sub_08b4a418(ctx); }
    ctx.r[7] = 0u + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = 0u + uint32_t(10);
    { ctx.r[4] = 0u + uint32_t(3); ctx.r[31] = 0x08887dd8u; sub_088866b0(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(-22728);
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x08887decu; sub_08b4a418(ctx); }
    { /* nop */ ctx.r[31] = 0x08887df4u; sub_08b5c598(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08887dfcu; sub_08887ad8(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[16] = ctx.r[16] + uint32_t(-21288); goto L_08887f70; }
    ctx.r[4] = 0x08c40000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-32728);
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08887e14u; sub_08b4aaa8(ctx); }
    ctx.r[9] = 0x08c40000u;
    ctx.r[8] = 0x08c40000u;
    ctx.r[10] = ctx.r[8] + uint32_t(-32740);
    ctx.r[3] = 0u + uint32_t(-1);
    ctx.r[11] = ctx.r[9] + uint32_t(-32732);
    g_mem->write32(ctx.r[10] + uint32_t(4), ctx.r[3]);
    ctx.r[7] = 0u + 0u;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[11] + uint32_t(1), uint8_t(0u));
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = 0u + uint32_t(6);
    ctx.r[4] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[8] + uint32_t(-32740), ctx.r[3]);
    ctx.r[16] = ctx.r[16] + uint32_t(-21288);
    g_mem->write8(ctx.r[9] + uint32_t(-32732), uint8_t(0u));
    { g_mem->write8(ctx.r[18] + uint32_t(-32730), uint8_t(ctx.r[2])); ctx.r[31] = 0x08887e58u; sub_088866b0(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x08887e60u; sub_08887b3c(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = ctx.r[19] + uint32_t(-22704);
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x08887e70u; sub_08b4a418(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(72));
    ctx.r[7] = 0u + uint32_t(6);
    ctx.r[8] = 0u + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x08887e88u; sub_08886750(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = ctx.r[20] + uint32_t(-22684);
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x08887e98u; sub_08b4a418(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(76));
    ctx.r[7] = 0u + uint32_t(6);
    ctx.r[8] = 0u + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[4] = 0u + uint32_t(7); ctx.r[31] = 0x08887eb0u; sub_08886750(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = ctx.r[21] + uint32_t(-22664);
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x08887ec0u; sub_08b4a418(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(80));
    ctx.r[7] = 0u + uint32_t(6);
    ctx.r[8] = 0u + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[4] = 0u + uint32_t(8); ctx.r[31] = 0x08887ed8u; sub_08886750(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = ctx.r[22] + uint32_t(-22644);
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x08887ee8u; sub_08b4a418(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(84));
    ctx.r[7] = 0u + uint32_t(6);
    ctx.r[8] = 0u + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[4] = 0u + uint32_t(9); ctx.r[31] = 0x08887f00u; sub_08886750(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = ctx.r[23] + uint32_t(-22624);
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x08887f10u; sub_08b4a418(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(88));
    ctx.r[7] = 0u + uint32_t(6);
    ctx.r[8] = 0u + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[4] = 0u + uint32_t(10); ctx.r[31] = 0x08887f28u; sub_08886750(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = ctx.r[30] + uint32_t(-22604);
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x08887f38u; sub_08b4a418(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(92));
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[8] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(6);
    { ctx.r[4] = 0u + uint32_t(11); ctx.r[31] = 0x08887f50u; sub_08886750(ctx); }
    ctx.r[2] = 0x08bf0000u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = ctx.r[2] + uint32_t(-22788);
    { ctx.r[7] = ctx.r[17] + 0u; ctx.r[31] = 0x08887f68u; sub_08b4a418(ctx); }
    { ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(96)); goto L_08888080; }
L_08887f70:;
    ctx.r[5] = ctx.r[19] + uint32_t(-22704);
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    { g_mem->write8(ctx.r[18] + uint32_t(-32730), uint8_t(0u)); ctx.r[31] = 0x08887f84u; sub_08b4a418(ctx); }
    ctx.r[7] = 0u + uint32_t(6);
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(28));
    ctx.r[8] = 0u + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x08887f9cu; sub_08886750(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = ctx.r[20] + uint32_t(-22684);
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x08887facu; sub_08b4a418(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(32));
    ctx.r[7] = 0u + uint32_t(6);
    ctx.r[8] = 0u + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[4] = 0u + uint32_t(7); ctx.r[31] = 0x08887fc4u; sub_08886750(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = ctx.r[21] + uint32_t(-22664);
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x08887fd4u; sub_08b4a418(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(36));
    ctx.r[7] = 0u + uint32_t(6);
    ctx.r[8] = 0u + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[4] = 0u + uint32_t(8); ctx.r[31] = 0x08887fecu; sub_08886750(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = ctx.r[22] + uint32_t(-22644);
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x08887ffcu; sub_08b4a418(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(40));
    ctx.r[7] = 0u + uint32_t(6);
    ctx.r[8] = 0u + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[4] = 0u + uint32_t(9); ctx.r[31] = 0x08888014u; sub_08886750(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = ctx.r[23] + uint32_t(-22624);
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x08888024u; sub_08b4a418(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(44));
    ctx.r[7] = 0u + uint32_t(6);
    ctx.r[8] = 0u + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[4] = 0u + uint32_t(10); ctx.r[31] = 0x0888803cu; sub_08886750(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = ctx.r[30] + uint32_t(-22604);
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x0888804cu; sub_08b4a418(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(48));
    ctx.r[8] = 0u + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[7] = 0u + uint32_t(6);
    { ctx.r[4] = 0u + uint32_t(11); ctx.r[31] = 0x08888064u; sub_08886750(ctx); }
    ctx.r[2] = 0x08bf0000u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = ctx.r[2] + uint32_t(-22788);
    { ctx.r[7] = ctx.r[17] + 0u; ctx.r[31] = 0x0888807cu; sub_08b4a418(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(52));
L_08888080:;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[4] = 0u + uint32_t(12);
    ctx.r[7] = 0u + uint32_t(6);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08888094u; sub_08886750(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(164));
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

void sub_088880c4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-1040);
    g_mem->write32(ctx.r[29] + uint32_t(1028), ctx.r[31]);
    ctx.r[2] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[29] + uint32_t(1024), ctx.r[16]); if (_take) { goto L_08888164; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(0)))));
    ctx.r[5] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[29] + 0u; if (_take) { goto L_08888164; } }
    { /* nop */ ctx.r[31] = 0x088880f0u; sub_08885da0(ctx); }
    ctx.r[2] = 0x08c40000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-29580));
    ctx.r[5] = ctx.r[29] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08888118; } }
    { /* nop */ ctx.r[31] = 0x0888810cu; sub_08b5c72c(ctx); }
    ctx.r[3] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08888168; } }
L_08888118:;
    { /* nop */ ctx.r[31] = 0x08888120u; sub_08b5c598(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08888138u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_08888164; } }
    { /* nop */ ctx.r[31] = 0x08888148u; sub_08b5c598(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x0888815cu; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[4] = 0u + uint32_t(1); goto L_08888168; }
L_08888164:;
    ctx.r[4] = 0u + 0u;
L_08888168:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(1028));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(1024));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(1040); return; }
}

void sub_0888817c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-1040);
    g_mem->write32(ctx.r[29] + uint32_t(1032), ctx.r[18]);
    ctx.r[18] = 0x08c40000u;
    g_mem->write32(ctx.r[29] + uint32_t(1024), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1036), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(1028), ctx.r[17]);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[5] + uint32_t(0)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[29] + 0u; if (_take) { goto L_08888258; } }
    { /* nop */ ctx.r[31] = 0x088881acu; sub_08885da0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(-29580));
    ctx.r[5] = ctx.r[29] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088881d4; } }
    { /* nop */ ctx.r[31] = 0x088881c4u; sub_08b5c72c(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[17] != ctx.r[2]); ctx.r[4] = ctx.r[29] + 0u; if (_take) { goto L_088881f8; } }
L_088881d4:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088881e4u; sub_08885e00(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (int32_t(ctx.r[2]) >= 0); ctx.r[4] = ctx.r[29] + 0u; if (_take) { goto L_08888238; } }
    { ctx.r[4] = 0u + 0u; goto L_0888825c; }
L_088881f8:;
    { /* nop */ ctx.r[31] = 0x08888200u; sub_08885ce4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[2] = ctx.r[2] | 0x000au;
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(-29580)); ctx.r[31] = 0x0888821cu; sub_08b5c650(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[2]);
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(-29580)); ctx.r[31] = 0x0888822cu; sub_08b5c66c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]); goto L_0888825c; }
L_08888238:;
    { /* nop */ ctx.r[31] = 0x08888240u; sub_08885ce4(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    g_mem->write32(ctx.r[2] + uint32_t(8), ctx.r[16]);
    ctx.r[3] = ctx.r[3] | 0x0008u;
    { g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]); goto L_0888825c; }
L_08888258:;
    ctx.r[4] = 0u + 0u;
L_0888825c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(1036));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(1032));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(1028));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(1024));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(1040); return; }
}

void sub_08888278(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[2] = ctx.r[2] + uint32_t(-19424);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[31]);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(2464);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    ctx.r[21] = 0x08c40000u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = 0x08bf0000u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = 0x08c80000u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = 0x08c40000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-32708);
    ctx.r[2] = 0x08c80000u;
    g_mem->write32(ctx.r[2] + uint32_t(-29568), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(-29564), 0u);
    { g_mem->write32(ctx.r[21] + uint32_t(-29580), 0u); ctx.r[31] = 0x088882d8u; sub_08b47578(ctx); }
    { /* nop */ ctx.r[31] = 0x088882e0u; g_hle->callNid(ctx, "ThreadManForUser", 0x293b45b8u); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[7] = 0u + 0u;
    ctx.r[3] = 0x08c30000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-22840);
    ctx.r[5] = 0u + uint32_t(768);
    ctx.r[6] = 0u + 0u;
    { g_mem->write32(ctx.r[3] + uint32_t(32204), ctx.r[2]); ctx.r[31] = 0x08888300u; g_hle->callNid(ctx, "ThreadManForUser", 0xb7d098c6u); }
    ctx.r[3] = 0x08c40000u;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[20] + uint32_t(-22828);
    ctx.r[6] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[3] + uint32_t(-32744), ctx.r[2]);
    ctx.r[2] = 0x08c80000u;
    { g_mem->write8(ctx.r[2] + uint32_t(-29572), uint8_t(0u)); ctx.r[31] = 0x08888320u; sub_08885e00(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(12);
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[5] = ctx.r[29] + 0u; if (_take) { goto L_08888420; } }
    { /* nop */ ctx.r[31] = 0x08888340u; sub_08888dc4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[5] = 0u + uint32_t(5);
    ctx.r[4] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[4] = ctx.r[4] - ctx.r[2];
    { ctx.r[4] = ctx.r[4] + uint32_t(12); ctx.r[31] = 0x0888835cu; sub_0892094c(ctx); }
    ctx.r[7] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(12);
    ctx.r[4] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[19] + uint32_t(-29564), ctx.r[2]); if (_take) { goto L_08888380; } }
    { /* nop */ ctx.r[31] = 0x08888378u; sub_08889968(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40)); goto L_08888424; }
L_08888380:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(8));
    mips_swl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    mips_swr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    mips_swl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[3]);
    mips_swr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[3]);
    mips_swl(*g_mem, ctx.r[7] + uint32_t(11), ctx.r[5]);
    mips_swr(*g_mem, ctx.r[7] + uint32_t(8), ctx.r[5]);
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(-29564));
    ctx.r[2] = ctx.r[7] << 4;
    ctx.r[7] = ctx.r[7] << 2;
    ctx.r[7] = ctx.r[2] - ctx.r[7];
    { ctx.r[5] = ctx.r[5] + uint32_t(12); ctx.r[31] = 0x088883c0u; sub_08888dc4(ctx); }
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x088883c8u; sub_08920a10(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(-29564));
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088883d8u; sub_08b5c504(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    { g_mem->write32(ctx.r[21] + uint32_t(-29580), ctx.r[16]); ctx.r[31] = 0x088883ecu; sub_08889930(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[20] + uint32_t(-22828);
    ctx.r[6] = 0u + uint32_t(2);
    ctx.r[2] = 0x08c40000u;
    { g_mem->write32(ctx.r[2] + uint32_t(-29584), ctx.r[17]); ctx.r[31] = 0x08888404u; sub_08885e00(ctx); }
    ctx.r[4] = 0x001b0000u;
    ctx.r[3] = 0x08c80000u;
    ctx.r[4] = ctx.r[4] | 0x5800u;
    { g_mem->write32(ctx.r[3] + uint32_t(-29576), ctx.r[2]); ctx.r[31] = 0x08888418u; sub_088876a0(ctx); }
    { /* nop */ ctx.r[31] = 0x08888420u; sub_0888529c(ctx); }
L_08888420:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
L_08888424:;
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08888444(PspCpuContext& ctx) {
    ctx.r[4] = 0x08bf0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] + uint32_t(-22584);
    ctx.r[5] = 0u + uint32_t(256);
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08888464u; g_hle->callNid(ctx, "ThreadManForUser", 0xb7d098c6u); }
    ctx.r[3] = 0x08c80000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(16);
    { g_mem->write32(ctx.r[3] + uint32_t(-29424), ctx.r[2]); return; }
    { /* nop */ return; }
}

void sub_08888480(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[2] = 0x08c80000u;
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-29424));
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x0888849cu; g_hle->callNid(ctx, "ThreadManForUser", 0xb011b11fu); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088884ac(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c80000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-29424));
    { ctx.r[5] = 0u + uint32_t(1); g_hle->callNid(ctx, "ThreadManForUser", 0x6b30100fu); return; }
}

void sub_088884bc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x088884ccu; sub_08888480(ctx); }
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[2] = 0x08c80000u;
    g_mem->write8(ctx.r[2] + uint32_t(-29428), uint8_t(ctx.r[3]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088884ac(ctx); return; }
}

void sub_088884e4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[2] = 0x08c80000u;
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-29424)); ctx.r[31] = 0x088884fcu; g_hle->callNid(ctx, "ThreadManForUser", 0x0ddcd2c9u); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0888850c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c80000u;
    { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(-29428))); return; }
}

void sub_08888518(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08888528u; sub_088884e4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08888540; } }
    ctx.r[2] = 0x08c80000u;
    { g_mem->write8(ctx.r[2] + uint32_t(-29428), uint8_t(0u)); ctx.r[31] = 0x0888853cu; sub_088884ac(ctx); }
    ctx.r[3] = 0u + uint32_t(1);
L_08888540:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08888550(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08888558(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08888568u; sub_08888690(ctx); }
    { /* nop */ ctx.r[31] = 0x08888570u; sub_088884bc(ctx); }
    { /* nop */ ctx.r[31] = 0x08888578u; sub_08886564(ctx); }
    { /* nop */ ctx.r[31] = 0x08888580u; sub_0889215c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089274ac(ctx); return; }
}

void sub_0888858c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x0888859cu; sub_08888690(ctx); }
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088885ac; } }
    { /* nop */ ctx.r[31] = 0x088885acu; sub_08888778(ctx); }
L_088885ac:;
    { /* nop */ ctx.r[31] = 0x088885b4u; sub_08927420(ctx); }
    ctx.r[2] = 0x08c80000u;
    { g_mem->write8(ctx.r[2] + uint32_t(-29428), uint8_t(0u)); ctx.r[31] = 0x088885c0u; sub_088865a8(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0889217c(ctx); return; }
}

void sub_088885cc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088885e0u; sub_08927678(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088885f8; } }
    { /* nop */ ctx.r[31] = 0x088885f0u; sub_08927634(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_088885fc; } }
L_088885f8:;
    ctx.r[3] = 0u + 0u;
L_088885fc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08888610(PspCpuContext& ctx) {
    ctx.r[4] = 0x08bf0000u;
    ctx.r[5] = 0x08890000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] + uint32_t(-22568);
    ctx.r[5] = ctx.r[5] + uint32_t(-31000);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08888630u; g_hle->callNid(ctx, "ThreadManForUser", 0xe81caf8fu); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[3] = 0x08c80000u;
    ctx.r[4] = 0u + 0u;
    { g_mem->write32(ctx.r[3] + uint32_t(-29404), ctx.r[2]); ctx.r[31] = 0x08888644u; g_hle->callNid(ctx, "scePower", 0x04b7766eu); }
    ctx.r[2] = 0x08c80000u;
    ctx.r[3] = 0u + uint32_t(300);
    g_mem->write32(ctx.r[2] + uint32_t(-29412), ctx.r[3]);
    ctx.r[2] = 0x08c80000u;
    g_mem->write32(ctx.r[2] + uint32_t(-29400), 0u);
    ctx.r[2] = 0x08c80000u;
    g_mem->write32(ctx.r[2] + uint32_t(-29416), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0888866c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0888867cu; g_hle->callNid(ctx, "scePower", 0xdfa8baf8u); }
    ctx.r[2] = 0x08c80000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-29404));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); g_hle->callNid(ctx, "ThreadManForUser", 0xedba5844u); return; }
}

void sub_08888690(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(-29414)));
    { ctx.r[2] = ctx.r[2] & 0x0001u; return; }
}

void sub_088886a0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-29412));
    ctx.r[2] = (int32_t(ctx.r[2]) < 300) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_088886cc; } }
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-29416));
    ctx.r[3] = 0x00040000u;
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088886d0; } }
L_088886cc:;
    ctx.r[4] = 0u + uint32_t(1);
L_088886d0:;
    { ctx.r[2] = ctx.r[4] + 0u; return; }
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-29416));
    { ctx.r[2] = (ctx.r[2] >> 30) & 0x1u; return; }
}

void sub_088886e8(PspCpuContext& ctx) {
    ctx.r[2] = 0x00080000u;
    ctx.r[6] = ctx.r[5] & ctx.r[2];
    ctx.r[2] = 0x00010000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[3] = 0x08c80000u;
    ctx.r[2] = ctx.r[5] & ctx.r[2];
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[4] = 0u + uint32_t(28);
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[3] + uint32_t(-29416), ctx.r[5]); if (_take) { goto L_08888720; } }
    { /* nop */ ctx.r[31] = 0x08888718u; sub_0888a224(ctx); }
    { /* nop */ goto L_08888728; }
L_08888720:;
    { bool _take = (ctx.r[6] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_08888734; } }
L_08888728:;
    { /* nop */ ctx.r[31] = 0x08888730u; sub_088884bc(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_08888734:;
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08888740(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-29416));
    ctx.r[3] = 0x00010000u;
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0x08c80000u; if (_take) { goto L_0888875c; } }
    g_mem->write32(ctx.r[4] + uint32_t(-29412), 0u);
L_0888875c:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(-29412));
    ctx.r[3] = ctx.r[2] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[2]) < 300) ? 1u : 0u;
    if (ctx.r[2] != 0u) { g_mem->write32(ctx.r[4] + uint32_t(-29412), ctx.r[3]); goto L_08888770; }
L_08888770:;
    { /* nop */ return; }
}

void sub_08888778(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[2] = 0x08c80000u;
L_08888784:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-29416));
    ctx.r[3] = 0x00010000u;
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_088887a8; } }
    { /* nop */ ctx.r[31] = 0x088887a0u; sub_088886a0(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_088887c0; } }
L_088887a8:;
    { /* nop */ ctx.r[31] = 0x088887b0u; sub_08888740(ctx); }
    { ctx.r[4] = 0u + uint32_t(16000); ctx.r[31] = 0x088887b8u; g_hle->callNid(ctx, "ThreadManForUser", 0x68da9e36u); }
    { ctx.r[2] = 0x08c80000u; goto L_08888784; }
L_088887c0:;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088887c8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); goto L_088887f0; }
L_088887d8:;
    { /* nop */ ctx.r[31] = 0x088887e0u; sub_08888558(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(-29408), uint8_t(ctx.r[2]));
L_088887e8:;
    { ctx.r[4] = 0u + uint32_t(16000); ctx.r[31] = 0x088887f0u; g_hle->callNid(ctx, "ThreadManForUser", 0x68da9e36u); }
L_088887f0:;
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-29416));
    ctx.r[3] = 0x00010000u;
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = 0x08c80000u; if (_take) { goto L_08888818; } }
    { /* nop */ ctx.r[31] = 0x08888810u; sub_088886a0(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x08c80000u; if (_take) { goto L_08888864; } }
L_08888818:;
    { /* nop */ ctx.r[31] = 0x08888820u; sub_08888740(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(-29408)));
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_088887e8; } }
    { /* nop */ goto L_088887d8; }
L_08888834:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(8928));
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08888844u; sub_088966f4(ctx); }
    { /* nop */ ctx.r[31] = 0x0888884cu; sub_0888858c(ctx); }
    ctx.r[2] = 0x08c80000u;
    g_mem->write8(ctx.r[2] + uint32_t(-29408), uint8_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088967fc(ctx); return; }
L_08888864:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(-29408)));
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08888834; } }
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0888887c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x0888888cu; g_hle->callNid(ctx, "IoFileMgrForUser", 0x89aa9906u); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[5] = ctx.r[29] + 0u; if (_take) { goto L_088888ac; } }
    { /* nop */ ctx.r[31] = 0x088888a4u; g_hle->callNid(ctx, "IoFileMgrForUser", 0x35dbd746u); }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    if (ctx.r[2] != 0) { ctx.r[3] = ctx.r[2]; }
L_088888ac:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088888bc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088888d0u; g_hle->callNid(ctx, "IoFileMgrForUser", 0xe95a012bu); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[5] = ctx.r[29] + 0u; if (_take) { goto L_088888f0; } }
    { /* nop */ ctx.r[31] = 0x088888e8u; g_hle->callNid(ctx, "IoFileMgrForUser", 0x35dbd746u); }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    if (ctx.r[2] != 0) { ctx.r[3] = ctx.r[2]; }
L_088888f0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08888904(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08888918u; g_hle->callNid(ctx, "IoFileMgrForUser", 0x71b19e77u); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[3] = uint32_t(int32_t(ctx.r[6]) >> 31); if (_take) { goto L_08888948; } }
    { /* nop */ ctx.r[31] = 0x08888934u; g_hle->callNid(ctx, "IoFileMgrForUser", 0x35dbd746u); }
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[4] != 0u); ctx.r[3] = uint32_t(int32_t(ctx.r[4]) >> 31); if (_take) { goto L_08888948; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08888948:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08888958(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0888896cu; g_hle->callNid(ctx, "IoFileMgrForUser", 0xa0b5a7c2u); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[5] = ctx.r[29] + 0u; if (_take) { goto L_0888898c; } }
    { /* nop */ ctx.r[31] = 0x08888984u; g_hle->callNid(ctx, "IoFileMgrForUser", 0x35dbd746u); }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    if (ctx.r[2] != 0) { ctx.r[3] = ctx.r[2]; }
L_0888898c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088889a0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c80000u;
    ctx.r[4] = ctx.r[2] + uint32_t(-29012);
    ctx.r[5] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(-1);
    ctx.r[7] = 0x08c80000u;
    ctx.r[6] = 0u + uint32_t(64);
    ctx.r[3] = ctx.r[4] + 0u;
L_088889bc:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[4] + uint32_t(360); if (_take) { goto L_088889f4; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(-29380));
    ctx.r[4] = ctx.r[3] + 0u;
    g_mem->write32(ctx.r[3] + uint32_t(44), ctx.r[8]);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[7] + uint32_t(-29380), ctx.r[2]);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[8]);
    { g_mem->write32(ctx.r[3] + uint32_t(356), 0u); goto L_08888a00; }
L_088889f4:;
    { bool _take = (ctx.r[5] != ctx.r[6]); ctx.r[3] = ctx.r[3] + uint32_t(360); if (_take) { goto L_088889bc; } }
    ctx.r[4] = 0u + 0u;
L_08888a00:;
    { ctx.r[2] = ctx.r[4] + 0u; return; }
}

void sub_08888a08(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[30]);
    ctx.r[30] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    ctx.r[23] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[11] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[10] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08888a58u; sub_088889a0(ctx); }
    ctx.r[22] = ctx.r[2] + 0u;
    ctx.r[2] = ctx.r[23] + 0u;
    ctx.r[2] = (ctx.r[2] & ~0x2u) | ((0u & 0x1u) << 1);
    g_mem->write32(ctx.r[22] + uint32_t(24), ctx.r[2]);
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = ctx.r[23] & 0x0008u;
    g_mem->write32(ctx.r[22] + uint32_t(20), ctx.r[16]);
    ctx.r[5] = ctx.r[30] + 0u;
    ctx.r[4] = ctx.r[22] + uint32_t(48);
    g_mem->write32(ctx.r[22] + uint32_t(28), ctx.r[17]);
    ctx.r[6] = 0u + uint32_t(256);
    g_mem->write32(ctx.r[22] + uint32_t(32), ctx.r[18]);
    g_mem->write32(ctx.r[22] + uint32_t(36), ctx.r[19]);
    g_mem->write32(ctx.r[22] + uint32_t(312), ctx.r[20]);
    g_mem->write32(ctx.r[22] + uint32_t(316), ctx.r[21]);
    g_mem->write32(ctx.r[22] + uint32_t(304), 0u);
    g_mem->write32(ctx.r[22] + uint32_t(308), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-21188));
    g_mem->write8(ctx.r[22] + uint32_t(40), uint8_t(0u));
    { bool _take = (ctx.r[3] != 0u); g_mem->write32(ctx.r[22] + uint32_t(16), ctx.r[2]); if (_take) { goto L_08888abc; } }
    { ctx.r[16] = 0x08c30000u; ctx.r[31] = 0x08888ab4u; sub_08b4b7bc(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-21184)); goto L_08888ac8; }
L_08888abc:;
    g_mem->write32(ctx.r[22] + uint32_t(8), ctx.r[30]);
    ctx.r[16] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-21184));
L_08888ac8:;
    ctx.r[4] = 0x08bf0000u;
    ctx.r[17] = 0x08c30000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-22560);
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[7] = 0u + uint32_t(1);
    ctx.r[8] = 0u + 0u;
    { bool _take = (int32_t(ctx.r[2]) >= 0); ctx.r[5] = 0u + 0u; if (_take) { goto L_08888af4; } }
    { /* nop */ ctx.r[31] = 0x08888af0u; g_hle->callNid(ctx, "ThreadManForUser", 0xd6da4ba1u); }
    g_mem->write32(ctx.r[16] + uint32_t(-21184), ctx.r[2]);
L_08888af4:;
    ctx.r[5] = (ctx.r[23] >> 1) & 0x1u;
    ctx.r[5] = ctx.r[5] ^ 0x0001u;
    { ctx.r[4] = ctx.r[22] + 0u; ctx.r[31] = 0x08888b04u; sub_08b5c828(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-21176));
    ctx.r[4] = 0x08bf0000u;
    ctx.r[5] = 0x08890000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-22548);
    ctx.r[5] = ctx.r[5] + uint32_t(-27292);
    ctx.r[6] = 0u + uint32_t(16);
    ctx.r[7] = 0u + uint32_t(2048);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    { bool _take = (int32_t(ctx.r[2]) >= 0); ctx.r[16] = g_mem->read32(ctx.r[22] + uint32_t(0)); if (_take) { goto L_08888b54; } }
    { /* nop */ ctx.r[31] = 0x08888b38u; g_hle->callNid(ctx, "ThreadManForUser", 0x446d8de6u); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    { g_mem->write32(ctx.r[17] + uint32_t(-21176), ctx.r[2]); ctx.r[31] = 0x08888b4cu; g_hle->callNid(ctx, "ThreadManForUser", 0xf475845du); }
    { ctx.r[2] = ctx.r[16] + 0u; goto L_08888b60; }
L_08888b54:;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08888b5cu; g_hle->callNid(ctx, "ThreadManForUser", 0xd59ead2fu); }
    ctx.r[2] = ctx.r[16] + 0u;
L_08888b60:;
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

void sub_08888b90(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08888ba8u; g_hle->callNid(ctx, "IoFileMgrForUser", 0xff5940b6u); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[5] = ctx.r[29] + 0u; if (_take) { goto L_08888bc8; } }
    { /* nop */ ctx.r[31] = 0x08888bc0u; g_hle->callNid(ctx, "IoFileMgrForUser", 0x35dbd746u); }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    if (ctx.r[2] != 0) { ctx.r[3] = ctx.r[2]; }
L_08888bc8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08888bdc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08888c44; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(40)));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-22528);
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08888c44; } }
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write8(ctx.r[16] + uint32_t(40), uint8_t(ctx.r[2])); ctx.r[31] = 0x08888c18u; g_hle->callNid(ctx, "sceUmdUser", 0xc6183d47u); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(44));
    ctx.r[4] = ctx.r[4] + uint32_t(-22560);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[7] = 0u + uint32_t(1);
    { bool _take = (int32_t(ctx.r[2]) >= 0); ctx.r[8] = 0u + 0u; if (_take) { goto L_08888c44; } }
    { /* nop */ ctx.r[31] = 0x08888c40u; g_hle->callNid(ctx, "ThreadManForUser", 0xd6da4ba1u); }
    g_mem->write32(ctx.r[16] + uint32_t(44), ctx.r[2]);
L_08888c44:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08888c58(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c80000u;
    ctx.r[4] = 0x08bf0000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[4] = ctx.r[4] + uint32_t(-22560);
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-5972));
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[7] = 0u + uint32_t(1);
    { bool _take = (ctx.r[2] != 0u); ctx.r[8] = 0u + 0u; if (_take) { goto L_08888c94; } }
    { /* nop */ ctx.r[31] = 0x08888c90u; g_hle->callNid(ctx, "ThreadManForUser", 0xd6da4ba1u); }
    g_mem->write32(ctx.r[16] + uint32_t(-5972), ctx.r[2]);
L_08888c94:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-5972));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[6] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); g_hle->callNid(ctx, "ThreadManForUser", 0x6d212bacu); return; }
}

void sub_08888cb0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c80000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-5972));
    { ctx.r[5] = 0u + uint32_t(1); g_hle->callNid(ctx, "ThreadManForUser", 0x3f53e640u); return; }
    { /* nop */ return; }
}

void sub_08888cc8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08888cdcu; g_hle->callNid(ctx, "sceUmdUser", 0x6b4a146cu); }
    ctx.r[2] = ctx.r[2] & ctx.r[16];
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(-1); if (_take) { goto L_08888cfc; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); g_hle->callNid(ctx, "sceUmdUser", 0x4a9e5e29u); return; }
L_08888cfc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08888d0c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (int32_t(ctx.r[4]) >= 0); g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]); if (_take) { goto L_08888d4c; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-21168));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_08888d6c; } }
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-29388));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08888d74; } }
    { ctx.r[4] = 0u + uint32_t(1); goto L_08888d74; }
L_08888d4c:;
    { /* nop */ ctx.r[31] = 0x08888d54u; sub_08b5c7b8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(-21168));
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = (0u < ctx.r[2]) ? 1u : 0u; if (_take) { goto L_08888d70; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[2] != ctx.r[16]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08888d74; } }
L_08888d6c:;
    ctx.r[4] = 0u + uint32_t(1);
L_08888d70:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_08888d74:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08888d88(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); goto L_08888da4; }
L_08888d9c:;
    { /* nop */ ctx.r[31] = 0x08888da4u; g_hle->callNid(ctx, "ThreadManForUser", 0x68da9e36u); }
L_08888da4:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08888dacu; sub_08888d0c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(1000); if (_take) { goto L_08888d9c; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08888dc4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[8] = ctx.r[5] + 0u;
    ctx.r[9] = ctx.r[4] + 0u;
    ctx.r[5] = 0u + uint32_t(11);
    ctx.r[4] = 0u + uint32_t(3);
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[17] = ctx.r[7] + 0u; ctx.r[31] = 0x08888df4u; sub_08888a08(ctx); }
    { ctx.r[16] = ctx.r[2] + 0u; goto L_08888e04; }
L_08888dfc:;
    { /* nop */ ctx.r[31] = 0x08888e04u; g_hle->callNid(ctx, "ThreadManForUser", 0x68da9e36u); }
L_08888e04:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08888e0cu; sub_08888d0c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08888dfc; } }
    { /* nop */ ctx.r[31] = 0x08888e1cu; g_hle->callNid(ctx, "UtilsForUser", 0x79d1c3fau); }
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08888e34(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[8] = ctx.r[5] + 0u;
    ctx.r[9] = ctx.r[4] + 0u;
    ctx.r[5] = 0u + uint32_t(9);
    ctx.r[4] = 0u + uint32_t(3);
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08888e5cu; sub_08888a08(ctx); }
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08888e64u; g_hle->callNid(ctx, "UtilsForUser", 0x79d1c3fau); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08888e78(PspCpuContext& ctx) {
    ctx.r[6] = ctx.r[5] + 0u;
    ctx.r[9] = ctx.r[4] + 0u;
    ctx.r[5] = 0u + uint32_t(9);
    ctx.r[4] = 0u + uint32_t(8);
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    { ctx.r[11] = 0u + 0u; sub_08888a08(ctx); return; }
}

void sub_08888e9c(PspCpuContext& ctx) {
    ctx.r[7] = ctx.r[6] + 0u;
    ctx.r[9] = ctx.r[4] + 0u;
    ctx.r[6] = ctx.r[5] + 0u;
    ctx.r[4] = 0u + uint32_t(6);
    ctx.r[5] = 0u + uint32_t(11);
    ctx.r[8] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    { ctx.r[11] = 0u + 0u; sub_08888a08(ctx); return; }
}

void sub_08888ec0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-21172)); return; }
}

void sub_08888ecc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-21176)); g_hle->callNid(ctx, "ThreadManForUser", 0x383f7bccu); return; }
}

void sub_08888ed8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[5] = 0x08bf0000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[5] = ctx.r[5] + uint32_t(-22520);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(324);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08888efcu; sub_08b4aaa8(ctx); }
L_08888efc:;
    { ctx.r[4] = 0u + uint32_t(32); ctx.r[31] = 0x08888f04u; sub_08888cc8(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08888f0cu; sub_08888c58(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.r[4] = ctx.r[17] + uint32_t(48);
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = 0u + uint32_t(511); if (_take) { goto L_08888f34; } }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-22512);
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[6] = 0u + uint32_t(511);
L_08888f34:;
    { /* nop */ ctx.r[31] = 0x08888f3cu; sub_0888887c(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08888f48u; sub_08888cb0(ctx); }
    ctx.r[4] = 0x000f0000u;
    { bool _take = (int32_t(ctx.r[16]) >= 0); ctx.r[4] = ctx.r[4] | 0x4240u; if (_take) { goto L_08888f64; } }
    { /* nop */ ctx.r[31] = 0x08888f5cu; g_hle->callNid(ctx, "ThreadManForUser", 0x68da9e36u); }
    { g_mem->write32(ctx.r[17] + uint32_t(320), ctx.r[16]); goto L_08888efc; }
L_08888f64:;
    { /* nop */ ctx.r[31] = 0x08888f6cu; g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); }
    ctx.r[3] = 0x08c80000u;
    g_mem->write32(ctx.r[3] + uint32_t(-29396), ctx.r[2]);
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08888f8c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08888fa0u; sub_08888ed8(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08888fb4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    ctx.r[5] = 0x08bf0000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[5] = ctx.r[5] + uint32_t(-22504);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(324);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08888fe0u; sub_08b4aaa8(ctx); }
L_08888fe0:;
    { ctx.r[4] = 0u + uint32_t(32); ctx.r[31] = 0x08888fe8u; sub_08888cc8(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08888ff0u; sub_08888c58(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(28));
    ctx.r[10] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[2] = ctx.r[2] & 0x0001u;
    ctx.r[8] = ctx.r[18] + 0u;
    ctx.r[9] = ctx.r[3] + uint32_t(2047);
    ctx.r[5] = (int32_t(ctx.r[3]) < 0) ? 1u : 0u;
    ctx.r[4] = ctx.r[10] + 0u;
    ctx.r[6] = ctx.r[3] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[7] = uint32_t(int32_t(ctx.r[3]) >> 31); if (_take) { goto L_08889038; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(16));
    if (ctx.r[5] != 0) { ctx.r[3] = ctx.r[9]; }
    ctx.r[6] = uint32_t(int32_t(ctx.r[3]) >> 11);
    ctx.r[6] = ctx.r[6] + ctx.r[2];
    ctx.r[7] = 0u + 0u;
    ctx.r[4] = ctx.r[10] + 0u;
    ctx.r[8] = ctx.r[18] + 0u;
L_08889038:;
    { /* nop */ ctx.r[31] = 0x08889040u; sub_08888904(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0888904cu; sub_08888cb0(ctx); }
    ctx.r[4] = 0x000f0000u;
    { bool _take = (int32_t(ctx.r[16]) >= 0); ctx.r[4] = ctx.r[4] | 0x4240u; if (_take) { goto L_08889068; } }
    { /* nop */ ctx.r[31] = 0x08889060u; g_hle->callNid(ctx, "ThreadManForUser", 0x68da9e36u); }
    { g_mem->write32(ctx.r[17] + uint32_t(320), ctx.r[16]); goto L_08888fe0; }
L_08889068:;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08889084(PspCpuContext& ctx) {
    { /* nop */ sub_08888fb4(ctx); return; }
}

void sub_0888908c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[5] = 0x08bf0000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[5] = ctx.r[5] + uint32_t(-22496);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(324);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088890b0u; sub_08b4aaa8(ctx); }
L_088890b0:;
    { ctx.r[4] = 0u + uint32_t(32); ctx.r[31] = 0x088890b8u; sub_08888cc8(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088890c0u; sub_08888c58(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(36));
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(32)); if (_take) { goto L_088890f4; } }
    { /* nop */ ctx.r[31] = 0x088890e0u; sub_08888958(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08889114; } }
    { /* nop */ goto L_0888913c; }
L_088890f4:;
    { ctx.r[6] = ctx.r[6] >> 11; ctx.r[31] = 0x088890fcu; sub_08888958(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(32));
    ctx.r[2] = ctx.r[2] >> 11;
    { bool _take = (ctx.r[16] == ctx.r[2]); ctx.r[2] = 0x08c30000u; if (_take) { goto L_0888913c; } }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-21168));
L_08889114:;
    { /* nop */ ctx.r[31] = 0x0888911cu; sub_08888cb0(ctx); }
    ctx.r[4] = 0x000f0000u;
    { ctx.r[4] = ctx.r[4] | 0x4240u; ctx.r[31] = 0x08889128u; g_hle->callNid(ctx, "ThreadManForUser", 0x68da9e36u); }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08889134u; sub_08888fb4(ctx); }
    { /* nop */ goto L_088890b0; }
L_0888913c:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08889144u; sub_08888cb0(ctx); }
    { bool _take = (int32_t(ctx.r[16]) >= 0); ctx.r[4] = 0x000f0000u; if (_take) { goto L_088891a4; } }
    { ctx.r[4] = ctx.r[4] | 0x4240u; ctx.r[31] = 0x08889154u; g_hle->callNid(ctx, "ThreadManForUser", 0x68da9e36u); }
    ctx.r[3] = 0x80210000u;
    ctx.r[2] = ctx.r[3] | 0x0003u;
    { bool _take = (ctx.r[16] == ctx.r[2]); g_mem->write32(ctx.r[17] + uint32_t(320), ctx.r[16]); if (_take) { goto L_08889184; } }
    ctx.r[2] = ctx.r[3] | 0x0001u;
    { bool _take = (ctx.r[16] == ctx.r[2]); ctx.r[4] = 0u + uint32_t(2); if (_take) { goto L_08889188; } }
    { /* nop */ ctx.r[31] = 0x08889178u; g_hle->callNid(ctx, "sceUmdUser", 0x6b4a146cu); }
    ctx.r[2] = ctx.r[2] & 0x0001u;
    if (ctx.r[2] == 0u) { ctx.r[4] = 0u + uint32_t(32); goto L_08889194; }
L_08889184:;
    ctx.r[4] = 0u + uint32_t(2);
L_08889188:;
    { ctx.r[5] = 0u + uint32_t(-1); ctx.r[31] = 0x08889190u; g_hle->callNid(ctx, "sceUmdUser", 0x4a9e5e29u); }
    ctx.r[4] = 0u + uint32_t(32);
L_08889194:;
    { ctx.r[5] = 0u + uint32_t(-1); ctx.r[31] = 0x0888919cu; g_hle->callNid(ctx, "sceUmdUser", 0x4a9e5e29u); }
    { /* nop */ goto L_088890b0; }
L_088891a4:;
    { /* nop */ ctx.r[31] = 0x088891acu; g_hle->callNid(ctx, "UtilsForUser", 0x79d1c3fau); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088891c4(PspCpuContext& ctx) {
    { /* nop */ sub_0888908c(ctx); return; }
}

void sub_088891cc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[5] = 0x08bf0000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = ctx.r[5] + uint32_t(-22488);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(324);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); ctx.r[31] = 0x088891f0u; sub_08b4aaa8(ctx); }
L_088891f0:;
    { ctx.r[4] = 0u + uint32_t(32); ctx.r[31] = 0x088891f8u; sub_08888cc8(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08889200u; sub_08888c58(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(304));
    { ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(308)); ctx.r[31] = 0x08889210u; g_hle->callNid(ctx, "ModuleMgrForUser", 0xb7f46618u); }
    ctx.r[17] = ctx.r[2] + 0u;
    { bool _take = (int32_t(ctx.r[2]) >= 0); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08889244; } }
    { /* nop */ ctx.r[31] = 0x08889224u; sub_08888cb0(ctx); }
    ctx.r[4] = 0x000f0000u;
    { ctx.r[4] = ctx.r[4] | 0x4240u; ctx.r[31] = 0x08889230u; g_hle->callNid(ctx, "ThreadManForUser", 0x68da9e36u); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x0888923cu; sub_08888fb4(ctx); }
    { /* nop */ goto L_088891f0; }
L_08889244:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0888924cu; sub_08888cb0(ctx); }
    { /* nop */ ctx.r[31] = 0x08889254u; g_hle->callNid(ctx, "UtilsForUser", 0x79d1c3fau); }
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0888926c(PspCpuContext& ctx) {
    { /* nop */ sub_088891cc(ctx); return; }
}

void sub_08889274(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-112);
    g_mem->write32(ctx.r[29] + uint32_t(104), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[16]);
L_08889284:;
    ctx.r[17] = 0x08c30000u;
    { ctx.r[4] = 0u + uint32_t(32); ctx.r[31] = 0x08889290u; sub_08888cc8(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-21168)); ctx.r[31] = 0x08889298u; sub_08888c58(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-21168));
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[4] = ctx.r[4] + uint32_t(48); ctx.r[31] = 0x088892a8u; g_hle->callNid(ctx, "IoFileMgrForUser", 0xace946e8u); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-21168));
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088892b4u; sub_08888cb0(ctx); }
    ctx.r[4] = 0x000f0000u;
    { bool _take = (int32_t(ctx.r[16]) >= 0); ctx.r[4] = ctx.r[4] | 0x4240u; if (_take) { goto L_088892d4; } }
    { /* nop */ ctx.r[31] = 0x088892c8u; g_hle->callNid(ctx, "ThreadManForUser", 0x68da9e36u); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-21168));
    { g_mem->write32(ctx.r[2] + uint32_t(320), ctx.r[16]); goto L_08889284; }
L_088892d4:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-21168));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.r[2] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(104));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(96));
    { ctx.r[29] = ctx.r[29] + uint32_t(112); return; }
}

void sub_088892f8(PspCpuContext& ctx) {
    { /* nop */ sub_08889274(ctx); return; }
}

void sub_08889300(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = 0x08c30000u;
    ctx.r[5] = 0x08bf0000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[5] = ctx.r[5] + uint32_t(-22480);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-21168));
    { ctx.r[4] = ctx.r[4] + uint32_t(324); ctx.r[31] = 0x08889328u; sub_08b4aaa8(ctx); }
L_08889328:;
    ctx.r[17] = 0x08c30000u;
    { ctx.r[4] = 0u + uint32_t(32); ctx.r[31] = 0x08889334u; sub_08888cc8(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-21168)); ctx.r[31] = 0x0888933cu; sub_08888c58(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-21168));
    ctx.r[5] = 0x01020000u;
    ctx.r[8] = 0x08c30000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[5] = ctx.r[5] | 0x0006u;
    ctx.r[8] = ctx.r[8] + uint32_t(-21188);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    { ctx.r[9] = 0u + uint32_t(4); ctx.r[31] = 0x08889364u; sub_088888bc(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-21168));
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08889370u; sub_08888cb0(ctx); }
    ctx.r[4] = 0x000f0000u;
    { bool _take = (int32_t(ctx.r[16]) >= 0); ctx.r[4] = ctx.r[4] | 0x4240u; if (_take) { goto L_08889390; } }
    { /* nop */ ctx.r[31] = 0x08889384u; g_hle->callNid(ctx, "ThreadManForUser", 0x68da9e36u); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-21168));
    { g_mem->write32(ctx.r[2] + uint32_t(320), ctx.r[16]); goto L_08889328; }
L_08889390:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088893a4(PspCpuContext& ctx) {
    { /* nop */ sub_08889300(ctx); return; }
}

void sub_088893ac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[5] = 0x08bf0000u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[5] = ctx.r[5] + uint32_t(-22472);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(324);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]); ctx.r[31] = 0x088893d0u; sub_08b4aaa8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(28)); if (_take) { goto L_088893ec; } }
    ctx.r[2] = ctx.r[5] + 0u;
    { ctx.r[3] = uint32_t(int32_t(ctx.r[5]) >> 31); goto L_08889408; }
L_088893ec:;
    ctx.r[3] = ctx.r[5] + uint32_t(2047);
    ctx.r[2] = (int32_t(ctx.r[5]) < 0) ? 1u : 0u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(16));
    if (ctx.r[2] != 0) { ctx.r[5] = ctx.r[3]; }
    ctx.r[2] = uint32_t(int32_t(ctx.r[5]) >> 11);
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[3] = 0u + 0u;
L_08889408:;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
L_08889414:;
    { /* nop */ ctx.r[31] = 0x0888941cu; g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); }
    ctx.r[3] = 0x08c80000u;
    ctx.r[4] = 0u + uint32_t(32);
    { g_mem->write32(ctx.r[3] + uint32_t(-29396), ctx.r[2]); ctx.r[31] = 0x0888942cu; sub_08888cc8(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08889434u; sub_08888c58(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[5] = 0x01010000u;
    ctx.r[5] = ctx.r[5] | 0x0005u;
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[7] = 0u + uint32_t(16);
    ctx.r[8] = 0u + 0u;
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08889454u; sub_088888bc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x08889460u; sub_08888cb0(ctx); }
    ctx.r[4] = 0x000f0000u;
    { bool _take = (int32_t(ctx.r[17]) >= 0); ctx.r[4] = ctx.r[4] | 0x4240u; if (_take) { goto L_0888947c; } }
    { /* nop */ ctx.r[31] = 0x08889474u; g_hle->callNid(ctx, "ThreadManForUser", 0x68da9e36u); }
    { g_mem->write32(ctx.r[16] + uint32_t(320), ctx.r[17]); goto L_08889414; }
L_0888947c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08889490(PspCpuContext& ctx) {
    { /* nop */ sub_088893ac(ctx); return; }
}

void sub_08889498(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    ctx.r[2] = 0x08c30000u;
    ctx.r[5] = 0x08bf0000u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[5] = ctx.r[5] + uint32_t(-22460);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-21168));
    { ctx.r[4] = ctx.r[4] + uint32_t(324); ctx.r[31] = 0x088894c0u; sub_08b4aaa8(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[2]);
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
L_088894d8:;
    { ctx.r[17] = 0x08c30000u; ctx.r[31] = 0x088894e0u; g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); }
    ctx.r[3] = 0x08c80000u;
    ctx.r[4] = 0u + uint32_t(32);
    { g_mem->write32(ctx.r[3] + uint32_t(-29396), ctx.r[2]); ctx.r[31] = 0x088894f0u; sub_08888cc8(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-21168)); ctx.r[31] = 0x088894f8u; sub_08888c58(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-21168));
    ctx.r[5] = 0x01f10000u;
    ctx.r[5] = ctx.r[5] | 0x00a6u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[7] = 0u + uint32_t(16);
    ctx.r[8] = 0u + 0u;
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0888951cu; sub_088888bc(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-21168));
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08889528u; sub_08888cb0(ctx); }
    ctx.r[4] = 0x000f0000u;
    { bool _take = (int32_t(ctx.r[16]) >= 0); ctx.r[4] = ctx.r[4] | 0x4240u; if (_take) { goto L_08889548; } }
    { /* nop */ ctx.r[31] = 0x0888953cu; g_hle->callNid(ctx, "ThreadManForUser", 0x68da9e36u); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-21168));
    { g_mem->write32(ctx.r[2] + uint32_t(320), ctx.r[16]); goto L_088894d8; }
L_08889548:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0888955c(PspCpuContext& ctx) {
    { /* nop */ sub_08889498(ctx); return; }
}

void sub_08889564(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
L_08889578:;
    { /* nop */ ctx.r[31] = 0x08889580u; sub_08b5c760(ctx); }
    ctx.r[5] = 0x08c30000u;
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[5] + uint32_t(-21168), ctx.r[2]); if (_take) { goto L_088898e8; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(20));
    ctx.r[2] = (ctx.r[3] < uint32_t(11)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c30000u; if (_take) { goto L_088898e0; } }
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[3] = 0x08bd0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-20480);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[5] + 0u; switch (_tgt) { case 0x088895bcu: goto L_088895bc; case 0x088896bcu: goto L_088896bc; case 0x088896f4u: goto L_088896f4; case 0x08889754u: goto L_08889754; case 0x08889764u: goto L_08889764; case 0x08889780u: goto L_08889780; case 0x08889790u: goto L_08889790; case 0x088897a0u: goto L_088897a0; case 0x08889820u: goto L_08889820; case 0x0888987cu: goto L_0888987c; case 0x088898dcu: goto L_088898dc; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_088895bc:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = ctx.r[2] & 0x0008u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = 0x08c30000u; if (_take) { goto L_08889620; } }
    ctx.r[17] = 0x08c80000u;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(-29384)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c30000u; if (_take) { goto L_088895ec; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-21180));
    ctx.r[2] = 0u + uint32_t(-1);
    if (ctx.r[3] != ctx.r[2]) { g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[3]); goto L_0888961c; }
L_088895ec:;
    { ctx.r[16] = 0x08c30000u; ctx.r[31] = 0x088895f4u; sub_08888bdc(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-21168)); ctx.r[31] = 0x088895fcu; sub_08888f8c(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(-29384)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = 0x08c30000u; if (_take) { goto L_08889620; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-21168));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[2] = 0x08c30000u;
    { g_mem->write32(ctx.r[2] + uint32_t(-21180), ctx.r[3]); goto L_08889620; }
L_0888961c:;
    ctx.r[17] = 0x08c30000u;
L_08889620:;
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(-21168));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(32));
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-21168)); goto L_08889644; }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + uint32_t(2); ctx.r[31] = 0x0888963cu; sub_08889084(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(32), ctx.r[2]);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-21168));
L_08889644:;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x0888964cu; sub_08889084(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-21168)); ctx.r[31] = 0x08889654u; sub_088891c4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-21168));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = ctx.r[2] & 0x0008u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x08c30000u; if (_take) { goto L_08889690; } }
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(-29384)));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x08c30000u; if (_take) { goto L_08889690; } }
    { /* nop */ ctx.r[31] = 0x08889680u; sub_08888b90(ctx); }
    ctx.r[3] = 0u + uint32_t(-1);
    ctx.r[2] = 0x08c30000u;
    g_mem->write32(ctx.r[2] + uint32_t(-21180), ctx.r[3]);
    ctx.r[2] = 0x08c30000u;
L_08889690:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-21168));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(312));
    if (ctx.r[3] == 0u) { ctx.r[2] = 0x08c30000u; goto L_088898e0; }
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(316));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(36));
    { uint32_t _tgt = ctx.r[3]; ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(32)); ctx.r[31] = 0x088896b4u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[2] = 0x08c30000u; goto L_088898e0; }
L_088896bc:;
    { /* nop */ ctx.r[31] = 0x088896c4u; sub_08888bdc(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-21168)); ctx.r[31] = 0x088896ccu; sub_08888f8c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-21168));
    { ctx.r[5] = 0u + uint32_t(2); ctx.r[31] = 0x088896d8u; sub_08889084(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-21168)); ctx.r[31] = 0x088896e0u; sub_08888b90(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-21168));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(32));
    ctx.r[2] = 0x08c80000u;
    { g_mem->write32(ctx.r[2] + uint32_t(-5964), ctx.r[3]); goto L_088898dc; }
L_088896f4:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = ctx.r[2] & 0x0008u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8)); goto L_08889714; }
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-21180));
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
L_08889714:;
    ctx.r[16] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[2] == ctx.r[16]); ctx.r[2] = 0x08c30000u; if (_take) { goto L_0888972c; } }
    { /* nop */ ctx.r[31] = 0x08889728u; sub_08888b90(ctx); }
    ctx.r[2] = 0x08c30000u;
L_0888972c:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-21168));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    ctx.r[2] = ctx.r[2] & 0x0008u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x08c30000u; if (_take) { goto L_088898e0; } }
    ctx.r[2] = 0x08c30000u;
    g_mem->write32(ctx.r[2] + uint32_t(-21180), ctx.r[16]);
    ctx.r[2] = 0x08c80000u;
    { g_mem->write8(ctx.r[2] + uint32_t(-29384), uint8_t(0u)); goto L_088898dc; }
L_08889754:;
    { /* nop */ ctx.r[31] = 0x0888975cu; sub_08889490(ctx); }
    { ctx.r[2] = 0x08c30000u; goto L_088898e0; }
L_08889764:;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x0888976cu; sub_08889084(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-21168)); ctx.r[31] = 0x08889774u; sub_0888926c(ctx); }
    ctx.r[3] = 0x08c30000u;
    { g_mem->write32(ctx.r[3] + uint32_t(-21172), ctx.r[2]); goto L_088898dc; }
L_08889780:;
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[2] = 0x08c80000u;
    { g_mem->write8(ctx.r[2] + uint32_t(-29384), uint8_t(ctx.r[3])); goto L_088898dc; }
L_08889790:;
    { /* nop */ ctx.r[31] = 0x08889798u; sub_088892f8(ctx); }
    { ctx.r[2] = 0x08c30000u; goto L_088898e0; }
L_088897a0:;
    ctx.r[17] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(-21180));
    ctx.r[2] = 0u + uint32_t(-1);
    if (ctx.r[3] != ctx.r[2]) { g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[3]); goto L_088897e0; }
    { ctx.r[16] = 0x08c30000u; ctx.r[31] = 0x088897bcu; sub_08888bdc(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-21168)); ctx.r[31] = 0x088897c4u; sub_08888f8c(ctx); }
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(-29384)));
    if (ctx.r[2] == 0u) { ctx.r[16] = 0x08c30000u; goto L_088897e4; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-21168));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    g_mem->write32(ctx.r[17] + uint32_t(-21180), ctx.r[2]);
L_088897e0:;
    ctx.r[16] = 0x08c30000u;
L_088897e4:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-21168));
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088897f0u; sub_08889084(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-21168)); ctx.r[31] = 0x088897f8u; sub_088891c4(ctx); }
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(-29384)));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x08c30000u; if (_take) { goto L_088898e0; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-21168)); ctx.r[31] = 0x08889810u; sub_08888b90(ctx); }
    ctx.r[3] = 0u + uint32_t(-1);
    ctx.r[2] = 0x08c30000u;
    { g_mem->write32(ctx.r[2] + uint32_t(-21180), ctx.r[3]); goto L_088898dc; }
L_08889820:;
    ctx.r[18] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(-21180));
    ctx.r[17] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[2] == ctx.r[17]); ctx.r[16] = 0x08c30000u; if (_take) { goto L_08889844; } }
    { g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[2]); ctx.r[31] = 0x0888983cu; sub_08888b90(ctx); }
    g_mem->write32(ctx.r[18] + uint32_t(-21180), ctx.r[17]);
    ctx.r[16] = 0x08c30000u;
L_08889844:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-21168)); ctx.r[31] = 0x0888984cu; sub_08888bdc(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-21168)); ctx.r[31] = 0x08889854u; sub_08888f8c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(-21168));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { bool _take = (ctx.r[2] == ctx.r[17]); g_mem->write32(ctx.r[18] + uint32_t(-21180), ctx.r[2]); if (_take) { goto L_088898dc; } }
    { g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[2]); ctx.r[31] = 0x0888986cu; sub_088893a4(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-21168)); ctx.r[31] = 0x08889874u; sub_08888b90(ctx); }
    { g_mem->write32(ctx.r[18] + uint32_t(-21180), ctx.r[17]); goto L_088898dc; }
L_0888987c:;
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(-29384)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = 0x08c30000u; if (_take) { goto L_088898a0; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = ctx.r[2] & 0x0004u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x08c30000u; if (_take) { goto L_088898c0; } }
    ctx.r[17] = 0x08c30000u;
L_088898a0:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-21180));
    ctx.r[16] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[2] == ctx.r[16]); g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[2]); if (_take) { goto L_088898b8; } }
    { /* nop */ ctx.r[31] = 0x088898b8u; sub_08888b90(ctx); }
L_088898b8:;
    g_mem->write32(ctx.r[17] + uint32_t(-21180), ctx.r[16]);
    ctx.r[2] = 0x08c30000u;
L_088898c0:;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-21180));
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0x08c30000u; if (_take) { goto L_088898dc; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-21168));
    { g_mem->write32(ctx.r[2] + uint32_t(8), ctx.r[3]); ctx.r[31] = 0x088898dcu; sub_0888955c(ctx); }
L_088898dc:;
    ctx.r[2] = 0x08c30000u;
L_088898e0:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-21168));
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
L_088898e8:;
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-29372);
    ctx.r[3] = 0x08c30000u;
    { g_mem->write32(ctx.r[3] + uint32_t(-21168), ctx.r[2]); ctx.r[31] = 0x088898fcu; g_hle->callNid(ctx, "ThreadManForUser", 0x82826f70u); }
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-5968));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08889578; } }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x08889914u; g_hle->callNid(ctx, "ThreadManForUser", 0x809ce29bu); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08889930(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-384);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[4]);
    ctx.r[2] = 0u + uint32_t(9);
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[5]);
    ctx.r[5] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(368), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(44), 0u); ctx.r[31] = 0x0888995cu; sub_08889084(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(368));
    { ctx.r[29] = ctx.r[29] + uint32_t(384); return; }
}

void sub_08889968(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-384);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[4]);
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(368), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(44), 0u); ctx.r[31] = 0x0888998cu; sub_08888b90(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(368));
    { ctx.r[29] = ctx.r[29] + uint32_t(384); return; }
}

void sub_08889998(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-384);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[4] = ctx.r[29] + uint32_t(48);
    g_mem->write32(ctx.r[29] + uint32_t(368), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[2]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), 0u); ctx.r[31] = 0x088899b8u; sub_08b4aaa8(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x088899c0u; sub_08888f8c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(368));
    { ctx.r[29] = ctx.r[29] + uint32_t(384); return; }
}

void sub_088899d0(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_08889a0c; } }
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[2] = 0x08c80000u; if (_take) { goto L_08889a28; } }
    ctx.r[3] = ctx.r[2] + uint32_t(-29012);
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-5972);
    g_mem->write32(ctx.r[3] + uint32_t(0), 0u);
L_088899f4:;
    ctx.r[3] = ctx.r[3] + uint32_t(360);
    if (ctx.r[3] != ctx.r[2]) { g_mem->write32(ctx.r[3] + uint32_t(0), 0u); goto L_088899f4; }
    ctx.r[2] = 0x08c80000u;
    { g_mem->write32(ctx.r[2] + uint32_t(-29372), 0u); return; }
L_08889a0c:;
    { bool _take = (ctx.r[4] != 0u); /* nop */ if (_take) { goto L_08889a28; } }
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[2] = 0u + uint32_t(64); if (_take) { goto L_08889a28; } }
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
L_08889a20:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[2] + uint32_t(-1); if (_take) { goto L_08889a20; } }
L_08889a28:;
    { /* nop */ return; }
}

void sub_08889a30(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_088899d0(ctx); return; }
}

void sub_08889a3c(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_088899d0(ctx); return; }
    ctx.r[2] = 0x08c10000u;
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(-19120);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = 0u + 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(4);
    g_mem->write32(ctx.r[3] + uint32_t(972), 0u);
    ctx.r[6] = 0u + uint32_t(960);
    { g_mem->write32(ctx.r[3] + uint32_t(964), 0u); sub_08b47578(ctx); return; }
    ctx.r[2] = 0x08c10000u;
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(-19120);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = 0u + 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(4);
    g_mem->write32(ctx.r[3] + uint32_t(972), 0u);
    ctx.r[6] = 0u + uint32_t(960);
    { g_mem->write32(ctx.r[3] + uint32_t(964), 0u); sub_08b47578(ctx); return; }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-19120);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08889aa8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-19120);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08889ab8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-19120);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08889ac8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(968), ctx.r[2]); ctx.r[31] = 0x08889ae4u; g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); }
    g_mem->write32(ctx.r[16] + uint32_t(972), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08889af8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(964)); ctx.r[31] = 0x08889b14u; g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(964));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(972));
    ctx.r[16] = ctx.r[16] << 5;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    ctx.r[2] = ctx.r[2] - ctx.r[4];
    ctx.r[16] = ctx.r[16] + ctx.r[17];
    ctx.r[4] = (int32_t(ctx.r[3]) < 30) ? 1u : 0u;
    g_mem->write32(ctx.r[16] + uint32_t(32), ctx.r[2]);
    { bool _take = (ctx.r[4] != 0u); g_mem->write32(ctx.r[17] + uint32_t(964), ctx.r[3]); if (_take) { goto L_08889b40; } }
    g_mem->write32(ctx.r[17] + uint32_t(964), 0u);
L_08889b40:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08889b54(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { bool _take = (int32_t(ctx.r[5]) >= 0); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_08889b80; } }
    ctx.r[18] = g_mem->read32(ctx.r[4] + uint32_t(968));
    ctx.r[2] = ctx.r[18] + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(968), ctx.r[2]);
L_08889b80:;
    { ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(964)); ctx.r[31] = 0x08889b88u; g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(972));
    ctx.r[16] = ctx.r[16] << 3;
    ctx.r[16] = ctx.r[16] + ctx.r[18];
    ctx.r[16] = ctx.r[16] << 2;
    ctx.r[16] = ctx.r[16] + ctx.r[17];
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08889bbc(PspCpuContext& ctx) {
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(964));
    ctx.r[8] = 0u + uint32_t(30);
    if (ctx.r[6] != 0) { ctx.r[8] = ctx.r[6]; }
    ctx.r[9] = 0u + 0u;
    { ctx.r[6] = 0u + 0u; goto L_08889bdc; }
L_08889bd4:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[6] = ctx.r[6] + ctx.r[2];
L_08889bdc:;
    ctx.r[7] = ctx.r[7] + uint32_t(-1);
    ctx.r[3] = (int32_t(ctx.r[7]) < 0) ? 1u : 0u;
    ctx.r[2] = 0u + uint32_t(29);
    if (ctx.r[3] != 0) { ctx.r[7] = ctx.r[2]; }
    ctx.r[2] = ctx.r[7] << 3;
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[2] + ctx.r[4];
    ctx.r[2] = (int32_t(ctx.r[9]) < int32_t(ctx.r[8])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[9] = ctx.r[9] + uint32_t(1); if (_take) { goto L_08889bd4; } }
    { uint32_t d = ctx.r[8]; if (d) { ctx.lo = ctx.r[6] / d; ctx.hi = ctx.r[6] % d; } }
    { ctx.r[2] = ctx.lo; return; }
}

void sub_08889c14(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = uint32_t((int32_t(ctx.r[8]) > int32_t(ctx.r[2])) ? int32_t(ctx.r[8]) : int32_t(ctx.r[2]));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0u + uint32_t(7);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[5] = ctx.r[16] + 0u;
L_08889c3c:;
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[6] = 0u + uint32_t(30); ctx.r[31] = 0x08889c48u; sub_08889bbc(ctx); }
    ctx.r[16] = ctx.r[16] + uint32_t(-1);
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08889c3c; } }
    ctx.r[3] = 0u + 0u;
L_08889c5c:;
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[18])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[3] = ctx.r[3] + uint32_t(1); goto L_08889c5c; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    { ctx.r[2] = 0u + uint32_t(16); return; }
}

void sub_08889c88(PspCpuContext& ctx) {
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = 0xacac0000u;
    ctx.r[3] = 0xb3a50000u;
    ctx.r[3] = ctx.r[3] | 0xacadu;
    ctx.r[2] = ctx.r[2] | 0xa5b4u;
    ctx.r[2] = ctx.r[4] + ctx.r[2];
    ctx.r[4] = ctx.r[4] + ctx.r[3];
    ctx.r[4] = (ctx.r[4] < uint32_t(1)) ? 1u : 0u;
    ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u;
    { ctx.r[2] = ctx.r[4] | ctx.r[2]; return; }
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = 0x4c5a0000u;
    ctx.r[2] = ctx.r[2] | 0x5353u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[3] = ctx.r[4] + 0u; if (_take) { goto L_08889cd0; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); goto L_08889d08; }
L_08889cd0:;
    ctx.r[2] = 0x53530000u;
    ctx.r[2] = ctx.r[2] | 0x5a4cu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = 0u + 0u; if (_take) { goto L_08889d08; } }
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(12));
    ctx.r[3] = ctx.r[5] & 0xff00u;
    ctx.r[4] = ctx.r[5] << 24;
    ctx.r[2] = ctx.r[5] >> 8;
    ctx.r[3] = ctx.r[3] << 8;
    ctx.r[4] = ctx.r[4] | ctx.r[3];
    ctx.r[2] = ctx.r[2] & 0xff00u;
    ctx.r[4] = ctx.r[4] | ctx.r[2];
    ctx.r[5] = ctx.r[5] >> 24;
    ctx.r[4] = ctx.r[4] | ctx.r[5];
L_08889d08:;
    { ctx.r[2] = ctx.r[4] + 0u; return; }
}

void sub_08889d10(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    ctx.r[6] = 0u + uint32_t(4113);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[17] = ctx.r[7] + 0u; ctx.r[31] = 0x08889d50u; sub_08b47578(ctx); }
    ctx.r[8] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(4078);
L_08889d58:;
    ctx.r[8] = ctx.r[8] >> 1;
L_08889d5c:;
    ctx.r[2] = ctx.r[8] & 0x0100u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[8] & 0x0001u; if (_take) { goto L_08889d78; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(0)));
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[8] = ctx.r[2] | 0xff00u;
    ctx.r[2] = ctx.r[8] & 0x0001u;
L_08889d78:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(0))); if (_take) { goto L_08889db8; } }
    ctx.r[4] = ctx.r[4] & 0x00ffu;
    { bool _take = (ctx.r[18] == 0u); ctx.r[16] = ctx.r[16] + uint32_t(1); if (_take) { goto L_08889d94; } }
    { ctx.r[18] = ctx.r[18] + uint32_t(-1); goto L_08889da4; }
L_08889d94:;
    ctx.r[17] = ctx.r[17] + uint32_t(-1);
    g_mem->write8(ctx.r[19] + uint32_t(0), uint8_t(ctx.r[4]));
    { bool _take = (ctx.r[17] == 0u); ctx.r[19] = ctx.r[19] + uint32_t(1); if (_take) { goto L_08889e34; } }
L_08889da4:;
    ctx.r[2] = ctx.r[7] + uint32_t(1);
    ctx.r[3] = ctx.r[20] + ctx.r[7];
    ctx.r[7] = ctx.r[2] & 0x0fffu;
    { g_mem->write8(ctx.r[3] + uint32_t(0), uint8_t(ctx.r[4])); goto L_08889d58; }
L_08889db8:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(1)));
    ctx.r[4] = ctx.r[4] & 0x00ffu;
    ctx.r[16] = ctx.r[16] + uint32_t(2);
    ctx.r[3] = ctx.r[2] & 0x00f0u;
    ctx.r[3] = ctx.r[3] << 4;
    ctx.r[2] = ctx.r[2] & 0x000fu;
    ctx.r[4] = ctx.r[4] | ctx.r[3];
    ctx.r[9] = ctx.r[2] + uint32_t(2);
    { ctx.r[6] = 0u + 0u; goto L_08889e14; }
L_08889de0:;
    { bool _take = (ctx.r[18] == 0u); ctx.r[5] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(0))); if (_take) { goto L_08889df0; } }
    { ctx.r[18] = ctx.r[18] + uint32_t(-1); goto L_08889e00; }
L_08889df0:;
    ctx.r[17] = ctx.r[17] + uint32_t(-1);
    g_mem->write8(ctx.r[19] + uint32_t(0), uint8_t(ctx.r[5]));
    { bool _take = (ctx.r[17] == 0u); ctx.r[19] = ctx.r[19] + uint32_t(1); if (_take) { goto L_08889e34; } }
L_08889e00:;
    ctx.r[2] = ctx.r[20] + ctx.r[7];
    ctx.r[3] = ctx.r[7] + uint32_t(1);
    ctx.r[6] = ctx.r[6] + uint32_t(1);
    g_mem->write8(ctx.r[2] + uint32_t(0), uint8_t(ctx.r[5]));
    ctx.r[7] = ctx.r[3] & 0x0fffu;
L_08889e14:;
    ctx.r[2] = ctx.r[6] + ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0fffu;
    ctx.r[3] = ctx.r[20] + ctx.r[2];
    ctx.r[2] = (int32_t(ctx.r[9]) < int32_t(ctx.r[6])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08889de0; } }
    { ctx.r[8] = ctx.r[8] >> 1; goto L_08889d5c; }
L_08889e34:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08889e54(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[2] = 0x4c5a0000u;
    ctx.r[25] = ctx.r[2] | 0x5353u;
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[12] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[3] == ctx.r[25]); ctx.r[24] = ctx.r[6] + 0u; if (_take) { goto L_08889e84; } }
    ctx.r[2] = 0x53530000u;
    ctx.r[2] = ctx.r[2] | 0x5a4cu;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = 0u + 0u; if (_take) { goto L_08889f90; } }
L_08889e84:;
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[12] + uint32_t(3), ctx.r[3]);
    ctx.r[13] = mips_lwl(*g_mem, ctx.r[12] + uint32_t(7), ctx.r[13]);
    ctx.r[14] = mips_lwl(*g_mem, ctx.r[12] + uint32_t(11), ctx.r[14]);
    ctx.r[15] = mips_lwl(*g_mem, ctx.r[12] + uint32_t(15), ctx.r[15]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[12] + uint32_t(0), ctx.r[3]);
    ctx.r[13] = mips_lwr(*g_mem, ctx.r[12] + uint32_t(4), ctx.r[13]);
    ctx.r[14] = mips_lwr(*g_mem, ctx.r[12] + uint32_t(8), ctx.r[14]);
    ctx.r[15] = mips_lwr(*g_mem, ctx.r[12] + uint32_t(12), ctx.r[15]);
    ctx.r[2] = 0x53530000u;
    ctx.r[2] = ctx.r[2] | 0x5a4cu;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[13]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[14]);
    { bool _take = (ctx.r[3] != ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[15]); if (_take) { goto L_08889f40; } }
    ctx.r[3] = 0x00ff0000u;
    ctx.r[8] = ctx.r[13] & 0xff00u;
    ctx.r[9] = ctx.r[14] & 0xff00u;
    ctx.r[10] = ctx.r[15] & 0xff00u;
    ctx.r[8] = ctx.r[8] << 8;
    ctx.r[11] = ctx.r[15] & ctx.r[3];
    ctx.r[7] = ctx.r[13] & ctx.r[3];
    ctx.r[9] = ctx.r[9] << 8;
    ctx.r[10] = ctx.r[10] << 8;
    ctx.r[6] = ctx.r[13] << 24;
    ctx.r[5] = ctx.r[14] << 24;
    ctx.r[3] = ctx.r[14] & ctx.r[3];
    ctx.r[2] = ctx.r[15] << 24;
    ctx.r[6] = ctx.r[6] | ctx.r[8];
    ctx.r[7] = ctx.r[7] >> 8;
    ctx.r[3] = ctx.r[3] >> 8;
    ctx.r[5] = ctx.r[5] | ctx.r[9];
    ctx.r[2] = ctx.r[2] | ctx.r[10];
    ctx.r[11] = ctx.r[11] >> 8;
    ctx.r[6] = ctx.r[6] | ctx.r[7];
    ctx.r[5] = ctx.r[5] | ctx.r[3];
    ctx.r[2] = ctx.r[2] | ctx.r[11];
    ctx.r[3] = ctx.r[13] >> 24;
    ctx.r[7] = ctx.r[14] >> 24;
    ctx.r[8] = ctx.r[15] >> 24;
    ctx.r[6] = ctx.r[6] | ctx.r[3];
    ctx.r[5] = ctx.r[5] | ctx.r[7];
    ctx.r[2] = ctx.r[2] | ctx.r[8];
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[25]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[6]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[2]);
L_08889f40:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08889f8c; } }
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(12));
    if (ctx.r[2] != ctx.r[6]) { ctx.r[2] = (ctx.r[2] < ctx.r[6]) ? 1u : 0u; goto L_08889f68; }
    { ctx.r[5] = ctx.r[12] + uint32_t(16); ctx.r[31] = 0x08889f60u; sub_08b47198(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(12)); goto L_08889f90; }
L_08889f68:;
    if (ctx.r[2] == 0u) { ctx.r[2] = 0u + 0u; goto L_08889f90; }
    ctx.r[7] = ctx.r[6] + 0u;
    ctx.r[5] = ctx.r[12] + uint32_t(16);
    ctx.r[8] = ctx.r[24] + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08889f84u; sub_08889d10(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(12)); goto L_08889f90; }
L_08889f8c:;
    ctx.r[2] = 0u + 0u;
L_08889f90:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08889f9c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[2] = 0x4c5a0000u;
    ctx.r[18] = ctx.r[2] | 0x5353u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[14] = ctx.r[5] + 0u;
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    { bool _take = (ctx.r[3] == ctx.r[18]); ctx.r[16] = ctx.r[7] + 0u; if (_take) { goto L_08889fdc; } }
    ctx.r[2] = 0x53530000u;
    ctx.r[2] = ctx.r[2] | 0x5a4cu;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = 0u + 0u; if (_take) { goto L_0888a0f0; } }
L_08889fdc:;
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[14] + uint32_t(3), ctx.r[3]);
    ctx.r[15] = mips_lwl(*g_mem, ctx.r[14] + uint32_t(7), ctx.r[15]);
    ctx.r[24] = mips_lwl(*g_mem, ctx.r[14] + uint32_t(11), ctx.r[24]);
    ctx.r[25] = mips_lwl(*g_mem, ctx.r[14] + uint32_t(15), ctx.r[25]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[14] + uint32_t(0), ctx.r[3]);
    ctx.r[15] = mips_lwr(*g_mem, ctx.r[14] + uint32_t(4), ctx.r[15]);
    ctx.r[24] = mips_lwr(*g_mem, ctx.r[14] + uint32_t(8), ctx.r[24]);
    ctx.r[25] = mips_lwr(*g_mem, ctx.r[14] + uint32_t(12), ctx.r[25]);
    ctx.r[2] = 0x53530000u;
    ctx.r[2] = ctx.r[2] | 0x5a4cu;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[15]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[24]);
    { bool _take = (ctx.r[3] != ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[25]); if (_take) { goto L_0888a098; } }
    ctx.r[3] = 0x00ff0000u;
    ctx.r[10] = ctx.r[15] & 0xff00u;
    ctx.r[11] = ctx.r[24] & 0xff00u;
    ctx.r[12] = ctx.r[25] & 0xff00u;
    ctx.r[10] = ctx.r[10] << 8;
    ctx.r[13] = ctx.r[25] & ctx.r[3];
    ctx.r[9] = ctx.r[15] & ctx.r[3];
    ctx.r[11] = ctx.r[11] << 8;
    ctx.r[12] = ctx.r[12] << 8;
    ctx.r[7] = ctx.r[15] << 24;
    ctx.r[5] = ctx.r[24] << 24;
    ctx.r[3] = ctx.r[24] & ctx.r[3];
    ctx.r[2] = ctx.r[25] << 24;
    ctx.r[7] = ctx.r[7] | ctx.r[10];
    ctx.r[9] = ctx.r[9] >> 8;
    ctx.r[3] = ctx.r[3] >> 8;
    ctx.r[5] = ctx.r[5] | ctx.r[11];
    ctx.r[2] = ctx.r[2] | ctx.r[12];
    ctx.r[13] = ctx.r[13] >> 8;
    ctx.r[7] = ctx.r[7] | ctx.r[9];
    ctx.r[5] = ctx.r[5] | ctx.r[3];
    ctx.r[2] = ctx.r[2] | ctx.r[13];
    ctx.r[3] = ctx.r[15] >> 24;
    ctx.r[9] = ctx.r[24] >> 24;
    ctx.r[10] = ctx.r[25] >> 24;
    ctx.r[7] = ctx.r[7] | ctx.r[3];
    ctx.r[5] = ctx.r[5] | ctx.r[9];
    ctx.r[2] = ctx.r[2] | ctx.r[10];
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[7]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[2]);
L_0888a098:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4));
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_0888a0ec; } }
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[2] = (ctx.r[3] < ctx.r[16]) ? 1u : 0u;
    ctx.r[7] = ctx.r[3] + 0u;
    { bool _take = (ctx.r[5] != ctx.r[3]); if (ctx.r[2] == 0) { ctx.r[7] = ctx.r[16]; } if (_take) { goto L_0888a0d0; } }
    ctx.r[5] = ctx.r[14] + ctx.r[17];
    ctx.r[5] = ctx.r[5] + uint32_t(16);
    { ctx.r[6] = ctx.r[7] + 0u; ctx.r[31] = 0x0888a0c8u; sub_08b47198(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(12)); goto L_0888a0f0; }
L_0888a0d0:;
    ctx.r[2] = (ctx.r[5] < ctx.r[3]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[2] = 0u + 0u; goto L_0888a0f0; }
    { ctx.r[5] = ctx.r[14] + uint32_t(16); ctx.r[31] = 0x0888a0e4u; sub_08889d10(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(12)); goto L_0888a0f0; }
L_0888a0ec:;
    ctx.r[2] = 0u + 0u;
L_0888a0f0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0888a108(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0x08bf0000u;
    ctx.r[5] = 0x02420000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-22452);
    ctx.r[5] = ctx.r[5] | 0x5823u;
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.r[9] = 0u + uint32_t(4); ctx.r[31] = 0x0888a134u; g_hle->callNid(ctx, "IoFileMgrForUser", 0x54f5fb11u); }
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_0888a148; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[2] ^ 0x0001u;
    ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u;
L_0888a148:;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0888a150(PspCpuContext& ctx) {
    ctx.r[4] = 0x08bf0000u;
    ctx.r[5] = 0x08890000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = ctx.r[4] + uint32_t(-22444);
    ctx.r[5] = ctx.r[5] + uint32_t(-23984);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x0888a170u; g_hle->callNid(ctx, "ThreadManForUser", 0xe81caf8fu); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[5] = 0x02410000u;
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[3] = 0x08c80000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-22452);
    ctx.r[5] = ctx.r[5] | 0x5821u;
    ctx.r[7] = 0u + uint32_t(4);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[3] + uint32_t(-5956), ctx.r[2]); ctx.r[31] = 0x0888a1a0u; g_hle->callNid(ctx, "IoFileMgrForUser", 0x54f5fb11u); }
    ctx.r[2] = 0x08c80000u;
    g_mem->write32(ctx.r[2] + uint32_t(-5960), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0888a1b4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = 0x08c80000u;
    ctx.r[4] = 0x08bf0000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-5956));
    ctx.r[5] = 0x02410000u;
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(-22452);
    ctx.r[5] = ctx.r[5] | 0x5822u;
    ctx.r[7] = 0u + uint32_t(4);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x0888a1f0u; g_hle->callNid(ctx, "IoFileMgrForUser", 0x54f5fb11u); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-5956)); ctx.r[31] = 0x0888a1f8u; g_hle->callNid(ctx, "ThreadManForUser", 0xedba5844u); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    { /* nop */ sub_0888a108(ctx); return; }
    { /* nop */ sub_0888a108(ctx); return; }
}

void sub_0888a218(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c80000u;
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-5960)); return; }
}

void sub_0888a224(PspCpuContext& ctx) {
    ctx.r[3] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-5960));
    ctx.r[2] = ctx.r[2] | ctx.r[4];
    { g_mem->write32(ctx.r[3] + uint32_t(-5960), ctx.r[2]); return; }
}

void sub_0888a238(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c80000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-5960));
    ctx.r[4] = ~(0u | ctx.r[4]);
    ctx.r[3] = ctx.r[3] & ctx.r[4];
    { g_mem->write32(ctx.r[2] + uint32_t(-5960), ctx.r[3]); return; }
}

void sub_0888a250(PspCpuContext& ctx) {
    ctx.r[3] = ctx.r[5] & 0x0002u;
    ctx.r[5] = ctx.r[5] & 0x0001u;
    { bool _take = (ctx.r[5] == 0u); ctx.r[6] = 0x08c80000u; if (_take) { goto L_0888a26c; } }
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(-5960));
    ctx.r[2] = ctx.r[2] | 0x0005u;
    g_mem->write32(ctx.r[6] + uint32_t(-5960), ctx.r[2]);
L_0888a26c:;
    { bool _take = (ctx.r[3] == 0u); /* nop */ if (_take) { goto L_0888a280; } }
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(-5960));
    ctx.r[2] = ctx.r[2] | 0x000au;
    g_mem->write32(ctx.r[6] + uint32_t(-5960), ctx.r[2]);
L_0888a280:;
    { ctx.r[2] = 0u + 0u; return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[8] = ctx.r[6] + ctx.r[7];
    ctx.r[9] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { ctx.r[7] = 0u + 0u; goto L_0888a2d8; }
L_0888a2a0:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    if (ctx.r[2] != ctx.r[5]) { ctx.r[3] = ctx.r[3] + uint32_t(24); goto L_0888a2d8; }
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(16));
    ctx.r[2] = (ctx.r[6] < ctx.r[4]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[3] = ctx.r[3] + uint32_t(24); goto L_0888a2d8; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    ctx.r[2] = ctx.r[4] + ctx.r[2];
    ctx.r[2] = (ctx.r[2] < ctx.r[8]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[3] = ctx.r[3] + uint32_t(24); goto L_0888a2d8; }
    { ctx.r[2] = ctx.r[3] + 0u; return; }
L_0888a2d8:;
    ctx.r[2] = (ctx.r[7] < ctx.r[9]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[7] = ctx.r[7] + uint32_t(1); if (_take) { goto L_0888a2a0; } }
    { /* nop */ return; }
}

void sub_0888a2ec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x0888a31cu; sub_08889c88(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = 0u + 0u; if (_take) { goto L_0888a390; } }
    { /* nop */ ctx.r[31] = 0x0888a338u; g_hle->callNid(ctx, "ThreadManForUser", 0x293b45b8u); }
    ctx.r[3] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(32204));
    ctx.r[8] = 0x08c80000u;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[19] + 0u;
    ctx.r[7] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] == ctx.r[3]); ctx.r[8] = ctx.r[8] + uint32_t(-1832); if (_take) { goto L_0888a374; } }
    ctx.r[8] = 0x08c80000u;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[19] + 0u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[8] = ctx.r[8] + uint32_t(-5948);
L_0888a374:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08889f9c(ctx); return; }
L_0888a390:;
    { /* nop */ ctx.r[31] = 0x0888a398u; sub_08b33a30(ctx); }
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0888a3b8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[23] = g_mem->read32(ctx.r[6] + uint32_t(12));
    { ctx.r[17] = ctx.r[2] + ctx.r[3]; goto L_0888a4b8; }
L_0888a408:;
    ctx.r[2] = (ctx.r[19] < ctx.r[3]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[22] = ctx.r[22] + uint32_t(1); goto L_0888a4b4; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(20));
    ctx.r[2] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = (ctx.r[19] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[22] = ctx.r[22] + uint32_t(1); goto L_0888a4b4; }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(12));
    { ctx.r[4] = g_mem->read32(ctx.r[21] + uint32_t(8)); ctx.r[31] = 0x0888a438u; sub_088861cc(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(12));
    { ctx.r[4] = g_mem->read32(ctx.r[21] + uint32_t(8)); ctx.r[31] = 0x0888a448u; sub_088863c4(ctx); }
    ctx.r[10] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[20] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[20] + 0u; if (_take) { goto L_0888a4cc; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(16));
    ctx.r[7] = g_mem->read32(ctx.r[17] + uint32_t(20));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[9] = ctx.r[19] - ctx.r[2];
    ctx.r[16] = ctx.r[7] - ctx.r[9];
    ctx.r[2] = (ctx.r[16] < ctx.r[18]) ? 1u : 0u;
    if (ctx.r[2] == 0) { ctx.r[16] = ctx.r[18]; }
    ctx.r[3] = ctx.r[3] & 0x0001u;
    ctx.r[7] = ctx.r[9] + 0u;
    { bool _take = (ctx.r[3] != 0u); ctx.r[8] = ctx.r[16] + 0u; if (_take) { goto L_0888a49c; } }
    ctx.r[5] = ctx.r[10] + ctx.r[9];
    { ctx.r[6] = ctx.r[16] + 0u; ctx.r[31] = 0x0888a494u; sub_08b47198(ctx); }
    { ctx.r[18] = ctx.r[18] - ctx.r[16]; goto L_0888a4a8; }
L_0888a49c:;
    { ctx.r[4] = ctx.r[21] + 0u; ctx.r[31] = 0x0888a4a4u; sub_0888a2ec(ctx); }
    ctx.r[18] = ctx.r[18] - ctx.r[16];
L_0888a4a8:;
    ctx.r[20] = ctx.r[20] + ctx.r[16];
    ctx.r[19] = ctx.r[19] + ctx.r[16];
    ctx.r[22] = ctx.r[22] + uint32_t(1);
L_0888a4b4:;
    ctx.r[17] = ctx.r[17] + uint32_t(24);
L_0888a4b8:;
    ctx.r[2] = (int32_t(ctx.r[22]) < int32_t(ctx.r[23])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = (ctx.r[18] < uint32_t(1)) ? 1u : 0u; if (_take) { goto L_0888a4d0; } }
    if (ctx.r[18] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(16)); goto L_0888a408; }
L_0888a4cc:;
    ctx.r[2] = (ctx.r[18] < uint32_t(1)) ? 1u : 0u;
L_0888a4d0:;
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

void sub_0888a4fc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[23] = g_mem->read32(ctx.r[6] + uint32_t(12));
    { ctx.r[17] = ctx.r[2] + ctx.r[3]; goto L_0888a5d4; }
L_0888a54c:;
    ctx.r[2] = (ctx.r[19] < ctx.r[3]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[22] = ctx.r[22] + uint32_t(1); goto L_0888a5d0; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(20));
    ctx.r[10] = ctx.r[19] - ctx.r[3];
    ctx.r[16] = ctx.r[2] - ctx.r[10];
    ctx.r[2] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = (ctx.r[19] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = (ctx.r[16] < ctx.r[18]) ? 1u : 0u; if (_take) { goto L_0888a5cc; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[9] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[21] + uint32_t(16));
    if (ctx.r[6] == 0) { ctx.r[16] = ctx.r[18]; }
    ctx.r[2] = ctx.r[2] & 0x0001u;
    ctx.r[7] = ctx.r[10] + 0u;
    ctx.r[4] = ctx.r[20] + 0u;
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[8] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[3] + ctx.r[9]; if (_take) { goto L_0888a5b4; } }
    { ctx.r[5] = ctx.r[3] + ctx.r[10]; ctx.r[31] = 0x0888a5acu; sub_08b47198(ctx); }
    { ctx.r[18] = ctx.r[18] - ctx.r[16]; goto L_0888a5c4; }
L_0888a5b4:;
    ctx.r[6] = ctx.r[3] + 0u;
    { ctx.r[4] = ctx.r[21] + 0u; ctx.r[31] = 0x0888a5c0u; sub_0888a2ec(ctx); }
    ctx.r[18] = ctx.r[18] - ctx.r[16];
L_0888a5c4:;
    ctx.r[20] = ctx.r[20] + ctx.r[16];
    ctx.r[19] = ctx.r[19] + ctx.r[16];
L_0888a5cc:;
    ctx.r[22] = ctx.r[22] + uint32_t(1);
L_0888a5d0:;
    ctx.r[17] = ctx.r[17] + uint32_t(24);
L_0888a5d4:;
    ctx.r[2] = (int32_t(ctx.r[22]) < int32_t(ctx.r[23])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = (ctx.r[18] < uint32_t(1)) ? 1u : 0u; if (_take) { goto L_0888a5ec; } }
    if (ctx.r[18] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(16)); goto L_0888a54c; }
    ctx.r[2] = (ctx.r[18] < uint32_t(1)) ? 1u : 0u;
L_0888a5ec:;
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

void sub_0888a618(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = 0x10000000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_0888a64c; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0888a64c; } }
    { /* nop */ ctx.r[31] = 0x0888a64cu; sub_08920f94(ctx); }
L_0888a64c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[3] = 0x20000000u;
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8)); goto L_0888a66c; }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8)); ctx.r[31] = 0x0888a668u; sub_08886410(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
L_0888a66c:;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[16] + uint32_t(4), 0u); if (_take) { goto L_0888a694; } }
    { /* nop */ ctx.r[31] = 0x0888a67cu; sub_0890e0c8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(8)); ctx.r[31] = 0x0888a690u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
L_0888a694:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5c5a0(ctx); return; }
}

void sub_0888a6b4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); if (_take) { goto L_0888a8b8; } }
    ctx.r[4] = 0u + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x0888a6f8u; sub_0888518c(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0888a700u; sub_08887984(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(16));
    if (ctx.r[4] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(4)); goto L_0888a720; }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x0888a714u; sub_0888a618(ctx); }
    ctx.r[22] = 0u + 0u;
    { ctx.r[23] = 0u + uint32_t(1); goto L_0888a754; }
L_0888a720:;
    ctx.r[3] = 0x10000000u;
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    { bool _take = (ctx.r[2] == 0u); ctx.r[22] = g_mem->read32(ctx.r[18] + uint32_t(8)); if (_take) { goto L_0888a738; } }
    { /* nop */ ctx.r[31] = 0x0888a738u; sub_08920f94(ctx); }
L_0888a738:;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x0888a74cu; sub_08b5c5a0(ctx); }
    ctx.r[21] = g_mem->read32(ctx.r[18] + uint32_t(32));
    ctx.r[23] = 0u + 0u;
L_0888a754:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0888a75cu; sub_08887528(ctx); }
    { /* nop */ ctx.r[31] = 0x0888a764u; sub_0890e0c8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = 0u + 0u; ctx.r[31] = 0x0888a77cu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[19] = ctx.r[2] + 0u; if (_take) { goto L_0888a86c; } }
    ctx.r[5] = 0x08bf0000u;
    g_mem->write32(ctx.r[18] + uint32_t(8), 0u);
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(-22428); ctx.r[31] = 0x0888a798u; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0888a86c; } }
    { ctx.r[16] = 0x08c80000u; ctx.r[31] = 0x0888a7a8u; sub_08b5c598(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[20] = ctx.r[16] + uint32_t(2284);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(80));
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[20] + 0u;
    ctx.r[7] = 0u + 0u;
    { uint32_t _tgt = ctx.r[2]; ctx.r[8] = 0u + uint32_t(16); ctx.r[31] = 0x0888a7ccu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(2284));
    ctx.r[2] = 0x43520000u;
    ctx.r[2] = ctx.r[2] | 0x4143u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[5] = 0u + uint32_t(5); if (_take) { goto L_0888a86c; } }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(8));
    ctx.r[16] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[16] = ctx.r[16] - ctx.r[2];
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0888a7fcu; sub_0892094c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x0888a810u; sub_08b47198(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[2] = 0xb0000000u;
    ctx.r[2] = ctx.r[2] | 0x0006u;
    ctx.r[3] = ctx.r[3] | ctx.r[2];
    ctx.r[5] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[18] + uint32_t(4), ctx.r[3]);
    ctx.r[7] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    g_mem->write32(ctx.r[18] + uint32_t(8), ctx.r[19]);
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x0888a83cu; sub_08b5c5a0(ctx); }
    g_mem->write32(ctx.r[18] + uint32_t(32), ctx.r[21]);
    { bool _take = (ctx.r[23] == 0u); g_mem->write32(ctx.r[18] + uint32_t(28), 0u); if (_take) { goto L_0888a860; } }
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[5] = ctx.r[21] + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x0888a858u; sub_08885eb8(ctx); }
    { /* nop */ goto L_0888a86c; }
L_0888a860:;
    ctx.r[5] = ctx.r[19] + 0u;
    { ctx.r[4] = ctx.r[22] + 0u; ctx.r[31] = 0x0888a86cu; sub_088860d0(ctx); }
L_0888a86c:;
    { bool _take = (ctx.r[22] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32)); if (_take) { goto L_0888a8bc; } }
    { /* nop */ ctx.r[31] = 0x0888a87cu; sub_0890e0c8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[22] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[25] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    { uint32_t _tgt = ctx.r[25]; ctx.r[29] = ctx.r[29] + uint32_t(48); g_hle->dispatchCall(ctx, _tgt); return; }
L_0888a8b8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
L_0888a8bc:;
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

void sub_0888a8e4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { bool _take = (int32_t(ctx.r[2]) >= 0); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_0888a948; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[16] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] << 3;
    { ctx.r[16] = ctx.r[16] - ctx.r[2]; ctx.r[31] = 0x0888a918u; sub_08b5c598(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(16));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(80));
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    ctx.r[8] = ctx.r[16] + 0u;
    { uint32_t _tgt = ctx.r[2]; ctx.r[7] = 0u + 0u; ctx.r[31] = 0x0888a93cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = (ctx.r[2] & ~0x80000000u) | ((0u & 0x1u) << 31);
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[2]);
L_0888a948:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0888a95c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[3] = 0x20000000u;
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[4] + 0u; if (_take) { goto L_0888a980; } }
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(28));
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(32));
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8)); sub_08885eb8(ctx); return; }
L_0888a980:;
    { /* nop */ return; }
}

void sub_0888a988(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_0888ab3c; } }
    { /* nop */ ctx.r[31] = 0x0888a9c4u; sub_0888a618(ctx); }
    { /* nop */ ctx.r[31] = 0x0888a9ccu; sub_0890e0c8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = 0u + 0u; ctx.r[31] = 0x0888a9e4u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_0888ab3c; } }
    { /* nop */ ctx.r[31] = 0x0888a9f4u; sub_0890e0c8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(40));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x0888aa08u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[2] = ctx.r[21] & 0x0008u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = (ctx.r[19] < uint32_t(2)) ? 1u : 0u; if (_take) { goto L_0888aa2c; } }
    ctx.r[2] = 0xf0000000u;
    ctx.r[5] = ctx.r[2] | 0x0005u;
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[19] == ctx.r[2]); ctx.r[2] = (ctx.r[19] < uint32_t(2)) ? 1u : 0u; if (_take) { goto L_0888aa34; } }
L_0888aa2c:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(5); if (_take) { goto L_0888aa54; } }
L_0888aa34:;
    ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(4));
    ctx.r[2] = 0x10000000u;
    ctx.r[2] = ctx.r[21] | ctx.r[2];
    ctx.r[3] = ctx.r[3] | ctx.r[2];
    g_mem->write32(ctx.r[20] + uint32_t(4), ctx.r[3]);
    { ctx.r[4] = ctx.r[18] + uint32_t(44); ctx.r[31] = 0x0888aa50u; sub_0892094c(ctx); }
    ctx.r[19] = ctx.r[2] + 0u;
L_0888aa54:;
    { bool _take = (ctx.r[19] == 0u); /* nop */ if (_take) { goto L_0888aa80; } }
    { /* nop */ ctx.r[31] = 0x0888aa64u; sub_0890e0c8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    ctx.r[6] = ctx.r[19] + 0u;
    { uint32_t _tgt = ctx.r[2]; ctx.r[7] = ctx.r[18] + 0u; ctx.r[31] = 0x0888aa80u; g_hle->dispatchCall(ctx, _tgt); }
L_0888aa80:;
    { /* nop */ ctx.r[31] = 0x0888aa88u; sub_0890e0c8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x0888aa9cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[2] = 0x43520000u;
    ctx.r[4] = ctx.r[2] | 0x4143u;
    { bool _take = (ctx.r[3] != ctx.r[4]); ctx.r[16] = ctx.r[18] + uint32_t(3); if (_take) { goto L_0888aac4; } }
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[4] = ctx.r[20] + 0u;
    ctx.r[7] = ctx.r[18] + 0u;
    { ctx.r[6] = ctx.r[19] + 0u; goto L_0888ab18; }
L_0888aac4:;
    ctx.r[16] = (ctx.r[16] & ~0x3u) | ((0u & 0x3u) << 0);
    ctx.r[16] = ctx.r[19] + ctx.r[16];
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[5] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[4]);
    ctx.r[6] = 0u + 0u;
    ctx.r[4] = 0u + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    ctx.r[17] = ctx.r[16] + uint32_t(16);
    { g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]); ctx.r[31] = 0x0888aaf0u; sub_0888518c(ctx); }
    ctx.r[4] = ctx.r[20] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[2]);
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(20), ctx.r[18]);
    ctx.r[7] = ctx.r[18] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[18]);
    g_mem->write32(ctx.r[17] + uint32_t(16), 0u);
L_0888ab18:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08b5c5a0(ctx); return; }
L_0888ab3c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0888ab60(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[30]);
    ctx.r[30] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[23]);
    ctx.r[23] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    ctx.r[22] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    ctx.r[21] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]); if (_take) { goto L_0888ad84; } }
    ctx.r[6] = 0u + 0u;
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0888abb0u; sub_0888518c(ctx); }
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x0888abb8u; sub_0888a618(ctx); }
    { /* nop */ ctx.r[31] = 0x0888abc0u; sub_0890e0c8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[21] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = 0u + 0u; ctx.r[31] = 0x0888abd8u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[20] = ctx.r[2] + 0u; if (_take) { goto L_0888ad84; } }
    ctx.r[5] = 0x08bf0000u;
    g_mem->write32(ctx.r[19] + uint32_t(8), 0u);
    ctx.r[5] = ctx.r[5] + uint32_t(-22428);
    { ctx.r[4] = ctx.r[21] + 0u; ctx.r[31] = 0x0888abf4u; sub_08b4b9d8(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(8)); goto L_0888acc8; }
    { /* nop */ ctx.r[31] = 0x0888ac04u; sub_08b5c598(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(80));
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[7] = 0u + 0u;
    { uint32_t _tgt = ctx.r[2]; ctx.r[8] = 0u + uint32_t(16); ctx.r[31] = 0x0888ac24u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0x43520000u;
    ctx.r[2] = ctx.r[2] | 0x4143u;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(8)); goto L_0888acc8; }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[5] = 0u + uint32_t(5);
    ctx.r[16] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[16] = ctx.r[16] - ctx.r[2];
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0888ac58u; sub_0892094c(ctx); }
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x0888ac60u; sub_08b5c598(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(80));
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[7] = 0u + 0u;
    { uint32_t _tgt = ctx.r[2]; ctx.r[8] = ctx.r[16] + 0u; ctx.r[31] = 0x0888ac80u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(4));
    ctx.r[2] = 0x30000000u;
    ctx.r[2] = ctx.r[30] | ctx.r[2];
    ctx.r[3] = ctx.r[3] | ctx.r[2];
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[19] + 0u;
    g_mem->write32(ctx.r[19] + uint32_t(4), ctx.r[3]);
    ctx.r[7] = ctx.r[16] + 0u;
    { g_mem->write32(ctx.r[19] + uint32_t(8), ctx.r[20]); ctx.r[31] = 0x0888acacu; sub_08b5c5a0(ctx); }
    ctx.r[4] = ctx.r[20] + 0u;
    g_mem->write32(ctx.r[19] + uint32_t(28), ctx.r[23]);
    ctx.r[5] = ctx.r[22] + 0u;
    ctx.r[6] = ctx.r[23] + 0u;
    { g_mem->write32(ctx.r[19] + uint32_t(32), ctx.r[22]); ctx.r[31] = 0x0888acc4u; sub_08885eb8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(8));
L_0888acc8:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(52)); if (_take) { goto L_0888ad88; } }
    ctx.r[4] = 0u + uint32_t(40);
    { ctx.r[5] = 0u + uint32_t(5); ctx.r[31] = 0x0888acdcu; sub_0892094c(ctx); }
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0888ace4u; sub_0890e0c8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(40));
    { uint32_t _tgt = ctx.r[2]; ctx.r[17] = ctx.r[16] + uint32_t(16); ctx.r[31] = 0x0888acfcu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[2] = 0x43520000u;
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] | 0x4143u;
    ctx.r[5] = ctx.r[21] + 0u;
    ctx.r[4] = 0u + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[3]);
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x0888ad28u; sub_0888518c(ctx); }
    ctx.r[3] = 0x30000000u;
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[2]);
    ctx.r[3] = ctx.r[30] | ctx.r[3];
    ctx.r[5] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(20), ctx.r[18]);
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[19] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(4), 0u);
    ctx.r[7] = ctx.r[18] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[18]);
    g_mem->write32(ctx.r[17] + uint32_t(16), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(4));
    g_mem->write32(ctx.r[19] + uint32_t(8), ctx.r[20]);
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    { g_mem->write32(ctx.r[19] + uint32_t(4), ctx.r[2]); ctx.r[31] = 0x0888ad6cu; sub_08b5c5a0(ctx); }
    ctx.r[4] = ctx.r[20] + 0u;
    g_mem->write32(ctx.r[19] + uint32_t(32), ctx.r[22]);
    ctx.r[5] = ctx.r[22] + 0u;
    ctx.r[6] = ctx.r[23] + 0u;
    { g_mem->write32(ctx.r[19] + uint32_t(28), ctx.r[23]); ctx.r[31] = 0x0888ad84u; sub_08885eb8(ctx); }
L_0888ad84:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(52));
L_0888ad88:;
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

void sub_0888adb4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    ctx.r[21] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]); if (_take) { goto L_0888b018; } }
    ctx.r[4] = 0u + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x0888adf8u; sub_0888518c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(4));
    ctx.r[2] = 0x10000000u;
    ctx.r[30] = g_mem->read32(ctx.r[19] + uint32_t(28));
    ctx.r[3] = ctx.r[3] & ctx.r[2];
    ctx.r[23] = g_mem->read32(ctx.r[19] + uint32_t(32));
    { bool _take = (ctx.r[3] == 0u); ctx.r[22] = g_mem->read32(ctx.r[19] + uint32_t(8)); if (_take) { goto L_0888ae28; } }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(16));
    if (ctx.r[4] == 0u) { ctx.r[4] = ctx.r[19] + 0u; goto L_0888ae2c; }
    { /* nop */ ctx.r[31] = 0x0888ae28u; sub_08920f94(ctx); }
L_0888ae28:;
    ctx.r[4] = ctx.r[19] + 0u;
L_0888ae2c:;
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x0888ae3cu; sub_08b5c5a0(ctx); }
    { /* nop */ ctx.r[31] = 0x0888ae44u; sub_0890e0c8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[21] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = 0u + 0u; ctx.r[31] = 0x0888ae5cu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[20] = ctx.r[2] + 0u; if (_take) { goto L_0888aff4; } }
    ctx.r[5] = 0x08bf0000u;
    g_mem->write32(ctx.r[19] + uint32_t(8), 0u);
    ctx.r[5] = ctx.r[5] + uint32_t(-22428);
    { ctx.r[4] = ctx.r[21] + 0u; ctx.r[31] = 0x0888ae78u; sub_08b4b9d8(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(8)); goto L_0888af44; }
    { /* nop */ ctx.r[31] = 0x0888ae88u; sub_08b5c598(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(80));
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[7] = 0u + 0u;
    { uint32_t _tgt = ctx.r[2]; ctx.r[8] = 0u + uint32_t(16); ctx.r[31] = 0x0888aea8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0x43520000u;
    ctx.r[2] = ctx.r[2] | 0x4143u;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(8)); goto L_0888af44; }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[5] = 0u + uint32_t(5);
    ctx.r[16] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[16] = ctx.r[16] - ctx.r[2];
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0888aedcu; sub_0892094c(ctx); }
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x0888aee4u; sub_08b5c598(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(80));
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[7] = 0u + 0u;
    { uint32_t _tgt = ctx.r[2]; ctx.r[8] = ctx.r[16] + 0u; ctx.r[31] = 0x0888af04u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(4));
    ctx.r[3] = 0x30000000u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.r[4] = ctx.r[19] + 0u;
    g_mem->write32(ctx.r[19] + uint32_t(4), ctx.r[2]);
    ctx.r[7] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    { g_mem->write32(ctx.r[19] + uint32_t(8), ctx.r[20]); ctx.r[31] = 0x0888af2cu; sub_08b5c5a0(ctx); }
    ctx.r[4] = ctx.r[22] + 0u;
    g_mem->write32(ctx.r[19] + uint32_t(28), ctx.r[30]);
    ctx.r[5] = ctx.r[20] + 0u;
    { g_mem->write32(ctx.r[19] + uint32_t(32), ctx.r[23]); ctx.r[31] = 0x0888af40u; sub_088860d0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(8));
L_0888af44:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(40); if (_take) { goto L_0888aff4; } }
    { ctx.r[5] = 0u + uint32_t(5); ctx.r[31] = 0x0888af54u; sub_0892094c(ctx); }
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0888af5cu; sub_0890e0c8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(40));
    { uint32_t _tgt = ctx.r[2]; ctx.r[17] = ctx.r[16] + uint32_t(16); ctx.r[31] = 0x0888af74u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[2] = 0x43520000u;
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] | 0x4143u;
    ctx.r[5] = ctx.r[21] + 0u;
    ctx.r[4] = 0u + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[3]);
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x0888afa0u; sub_0888518c(ctx); }
    ctx.r[3] = 0x30000000u;
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[2]);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[19] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(20), ctx.r[18]);
    ctx.r[7] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[18]);
    g_mem->write32(ctx.r[17] + uint32_t(16), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(4));
    g_mem->write32(ctx.r[19] + uint32_t(8), ctx.r[20]);
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    { g_mem->write32(ctx.r[19] + uint32_t(4), ctx.r[2]); ctx.r[31] = 0x0888afe0u; sub_08b5c5a0(ctx); }
    ctx.r[5] = ctx.r[20] + 0u;
    g_mem->write32(ctx.r[19] + uint32_t(32), ctx.r[23]);
    ctx.r[4] = ctx.r[22] + 0u;
    { g_mem->write32(ctx.r[19] + uint32_t(28), ctx.r[30]); ctx.r[31] = 0x0888aff4u; sub_088860d0(ctx); }
L_0888aff4:;
    { bool _take = (ctx.r[22] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(52)); if (_take) { goto L_0888b01c; } }
    { /* nop */ ctx.r[31] = 0x0888b004u; sub_0890e0c8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[22] + 0u; ctx.r[31] = 0x0888b018u; g_hle->dispatchCall(ctx, _tgt); }
L_0888b018:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(52));
L_0888b01c:;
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

void sub_0888b048(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0888b07cu; sub_08b5c8c0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_0888b164; } }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[20] + 0u; ctx.r[31] = 0x0888b090u; sub_08b5c988(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[2] + 0u; if (_take) { goto L_0888b160; } }
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(16));
    ctx.r[2] = (ctx.r[17] < ctx.r[7]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[17] + ctx.r[18]; if (_take) { goto L_0888b160; } }
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(20));
    ctx.r[2] = ctx.r[7] + ctx.r[2];
    ctx.r[2] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0x20000000u; if (_take) { goto L_0888b160; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0888b144; } }
    ctx.r[8] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[4] = ctx.r[8] & 0x0002u;
    { bool _take = (ctx.r[4] == 0u); ctx.r[3] = ctx.r[2] + ctx.r[3]; if (_take) { goto L_0888b100; } }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[7] = ctx.r[17] + 0u;
    { ctx.r[8] = ctx.r[18] + 0u; ctx.r[31] = 0x0888b0f8u; sub_0888a4fc(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20)); goto L_0888b168; }
L_0888b100:;
    ctx.r[2] = ctx.r[8] & 0x0001u;
    if (ctx.r[2] != 0u) { ctx.r[7] = ctx.r[17] - ctx.r[7]; goto L_0888b128; }
    ctx.r[5] = ctx.r[3] + ctx.r[17];
    ctx.r[5] = ctx.r[5] - ctx.r[7];
    ctx.r[4] = ctx.r[19] + 0u;
    { ctx.r[6] = ctx.r[18] + 0u; ctx.r[31] = 0x0888b120u; sub_08b47198(ctx); }
    { ctx.r[2] = 0u + uint32_t(1); goto L_0888b164; }
L_0888b128:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[3] + 0u;
    { ctx.r[8] = ctx.r[18] + 0u; ctx.r[31] = 0x0888b13cu; sub_0888a2ec(ctx); }
    { ctx.r[2] = 0u + uint32_t(1); goto L_0888b164; }
L_0888b144:;
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[20] + 0u;
    ctx.r[7] = ctx.r[17] + 0u;
    { ctx.r[8] = ctx.r[18] + 0u; ctx.r[31] = 0x0888b158u; sub_0888b184(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20)); goto L_0888b168; }
L_0888b160:;
    ctx.r[2] = 0u + 0u;
L_0888b164:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
L_0888b168:;
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0888b184(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0888b1bcu; sub_08b5c8c0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_0888b2cc; } }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = ctx.r[21] + 0u; ctx.r[31] = 0x0888b1d0u; sub_08b5c988(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_0888b2c8; } }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(16));
    ctx.r[2] = (ctx.r[18] < ctx.r[4]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[18] + ctx.r[19]; if (_take) { goto L_0888b2c8; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[2] = ctx.r[4] + ctx.r[2];
    ctx.r[2] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0x20000000u; if (_take) { goto L_0888b2c8; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_0888b2ac; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = ctx.r[2] & 0x0002u;
    if (ctx.r[2] == 0u) { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(8)); goto L_0888b23c; }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[7] = ctx.r[18] + 0u;
    { ctx.r[8] = ctx.r[19] + 0u; ctx.r[31] = 0x0888b234u; sub_0888a3b8(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24)); goto L_0888b2d0; }
L_0888b23c:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[6] = ctx.r[19] + 0u;
    { ctx.r[5] = ctx.r[5] + ctx.r[18]; ctx.r[31] = 0x0888b24cu; sub_088861cc(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(8)); ctx.r[31] = 0x0888b25cu; sub_088863c4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[2] + 0u; if (_take) { goto L_0888b2c8; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(16)); if (_take) { goto L_0888b290; } }
    ctx.r[5] = ctx.r[6] + ctx.r[18];
    ctx.r[5] = ctx.r[5] - ctx.r[3];
    ctx.r[4] = ctx.r[20] + 0u;
    { ctx.r[6] = ctx.r[19] + 0u; ctx.r[31] = 0x0888b288u; sub_08b47198(ctx); }
    { ctx.r[2] = 0u + uint32_t(1); goto L_0888b2cc; }
L_0888b290:;
    ctx.r[7] = ctx.r[18] - ctx.r[3];
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[20] + 0u;
    { ctx.r[8] = ctx.r[19] + 0u; ctx.r[31] = 0x0888b2a4u; sub_0888a2ec(ctx); }
    { ctx.r[2] = 0u + uint32_t(1); goto L_0888b2cc; }
L_0888b2ac:;
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[6] = ctx.r[21] + 0u;
    ctx.r[7] = ctx.r[18] + 0u;
    { ctx.r[8] = ctx.r[19] + 0u; ctx.r[31] = 0x0888b2c0u; sub_0888b048(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24)); goto L_0888b2d0; }
L_0888b2c8:;
    ctx.r[2] = 0u + 0u;
L_0888b2cc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
L_0888b2d0:;
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0888b2f0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); ctx.r[31] = 0x0888b320u; sub_08b5c8c0(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[18] + 0u; if (_take) { goto L_0888b3a0; } }
    { /* nop */ ctx.r[31] = 0x0888b334u; sub_08b5c988(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_0888b3a0; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(16));
    ctx.r[2] = (ctx.r[19] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[7] = ctx.r[19] + ctx.r[20]; if (_take) { goto L_0888b3a0; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(20));
    ctx.r[2] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = (ctx.r[2] < ctx.r[7]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0x20000000u; if (_take) { goto L_0888b3a0; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_0888b3a4; } }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(8));
    { ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(12)); ctx.r[31] = 0x0888b37cu; sub_08886394(ctx); }
    ctx.r[16] = (ctx.r[2] < ctx.r[16]) ? 1u : 0u;
    { bool _take = (ctx.r[16] != 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_0888b3a4; } }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(8));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(12));
    { ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(8)); ctx.r[31] = 0x0888b398u; sub_088863c4(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[2] = 0u + uint32_t(1); goto L_0888b3a4; }
L_0888b3a0:;
    ctx.r[2] = 0u + 0u;
L_0888b3a4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0888b3c4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x0888b3f0u; sub_08b5c8c0(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_0888b458; } }
    { /* nop */ ctx.r[31] = 0x0888b404u; sub_08b5c988(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_0888b458; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(16));
    ctx.r[2] = (ctx.r[18] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[7] = ctx.r[18] + ctx.r[19]; if (_take) { goto L_0888b458; } }
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(20));
    ctx.r[2] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = (ctx.r[2] < ctx.r[7]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0x20000000u; if (_take) { goto L_0888b458; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_0888b45c; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8));
    { ctx.r[16] = g_mem->read32(ctx.r[5] + uint32_t(12)); ctx.r[31] = 0x0888b44cu; sub_08886394(ctx); }
    ctx.r[16] = (ctx.r[2] < ctx.r[16]) ? 1u : 0u;
    if (ctx.r[16] == 0u) { ctx.r[2] = 0u + uint32_t(1); goto L_0888b45c; }
L_0888b458:;
    ctx.r[2] = 0u + 0u;
L_0888b45c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0888b478(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c80000u;
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(2300)); return; }
}

void sub_0888b484(PspCpuContext& ctx) {
    ctx.r[3] = ctx.r[4] << 10;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[3] + 0u;
    ctx.r[2] = 0x08c80000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-22420);
    ctx.r[6] = 0u + uint32_t(7);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { g_mem->write32(ctx.r[2] + uint32_t(2304), ctx.r[3]); ctx.r[31] = 0x0888b4acu; sub_08920b14(ctx); }
    ctx.r[3] = 0x08c80000u;
    g_mem->write32(ctx.r[3] + uint32_t(2300), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0888b4c0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c80000u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(2300)); sub_0892105c(ctx); return; }
    { /* nop */ return; }
}

void sub_0888b4d4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c80000u;
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(2300));
    { ctx.r[6] = 0u + uint32_t(7); sub_08920774(ctx); return; }
}

void sub_0888b4e8(PspCpuContext& ctx) {
    { /* nop */ sub_08920d78(ctx); return; }
}

void sub_0888b4f0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[7] = ctx.r[6] + 0u;
    ctx.r[8] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(5);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0888b510u; sub_088a0ff4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-19104);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0888b52c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[7] = ctx.r[6] + 0u;
    ctx.r[8] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(5);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0888b54cu; sub_088a0ff4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-19104);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0888b568(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(5);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { ctx.r[17] = ctx.r[4] + 0u; ctx.r[31] = 0x0888b58cu; sub_0889f690(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(36); if (_take) { goto L_0888b5b0; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(4)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[2] = ctx.r[2] & 0xffffu;
    g_mem->write16(ctx.r[16] + uint32_t(4), uint16_t(ctx.r[2]));
    { ctx.r[2] = ctx.r[16] + 0u; goto L_0888b5d0; }
L_0888b5b0:;
    { /* nop */ ctx.r[31] = 0x0888b5b8u; sub_08920a10(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0888b5ccu; sub_0888b52c(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
L_0888b5d0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0888b5e8(PspCpuContext& ctx) {
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(6)));
    ctx.r[3] = ctx.r[3] & 0x0020u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_0888b600; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(36)); sub_0888c2e0(ctx); return; }
L_0888b600:;
    { /* nop */ return; }
}

void sub_0888b608(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(36));
    if (ctx.r[4] == 0u) { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); goto L_0888b66c; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0004u;
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(36)); goto L_0888b650; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_0888b64c; } }
    { /* nop */ ctx.r[31] = 0x0888b64cu; sub_088a0d9c(ctx); }
L_0888b64c:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(36));
L_0888b650:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[25]; ctx.r[29] = ctx.r[29] + uint32_t(16); g_hle->dispatchCall(ctx, _tgt); return; }
L_0888b66c:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0888b678(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-19016);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x0888b698u; sub_08b5ca34(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0888b6c0; } }
    { /* nop */ ctx.r[31] = 0x0888b6a8u; sub_0888b608(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0888b6c0; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(20)); ctx.r[31] = 0x0888b6c0u; sub_0890e9b8(ctx); }
L_0888b6c0:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0888b6c8u; sub_088a115c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_0888b6fc; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = ctx.r[2] & 0x8000u;
L_0888b6fc:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_0888b704(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[17] = ctx.r[29] + uint32_t(4);
    ctx.r[3] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[31]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[5] + 0u; if (_take) { goto L_0888b7c0; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(68));
    ctx.r[2] = ctx.r[2] + uint32_t(68);
    ctx.r[5] = ctx.r[2] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    { g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[0]); ctx.r[31] = 0x0888b768u; sub_08919cc8(ctx); }
    psp_vfpu_exec(ctx, *g_mem, 0xda000000u);
    psp_vfpu_exec(ctx, *g_mem, 0xda010010u);
    psp_vfpu_exec(ctx, *g_mem, 0xda020020u);
    psp_vfpu_exec(ctx, *g_mem, 0x64a0a003u);
    psp_vfpu_exec(ctx, *g_mem, 0x64a1a123u);
    psp_vfpu_exec(ctx, *g_mem, 0x64a2a243u);
    psp_vfpu_exec(ctx, *g_mem, 0x6da30303u);
    psp_vfpu_exec(ctx, *g_mem, 0x6da30303u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0160303u);
    psp_vfpu_exec(ctx, *g_mem, 0xeba30000u);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = 0x00010000u;
    ctx.r[4] = ctx.r[4] | 0x1820u;
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.r[5] = ctx.r[17] + 0u;
    { g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[0]); ctx.r[31] = 0x0888b7b0u; sub_08915540(ctx); }
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = (ctx.r[2] < uint32_t(2)) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_0888b7c4; } }
L_0888b7c0:;
    ctx.r[3] = 0u + 0u;
L_0888b7c4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_0888b7dc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-112);
    g_mem->write32(ctx.r[29] + uint32_t(88), ctx.r[18]);
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[17]);
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(92), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[16]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[5] + 0u; if (_take) { goto L_0888b88c; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    ctx.r[19] = ctx.r[29] + uint32_t(16);
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(68));
    ctx.r[2] = ctx.r[16] + uint32_t(68);
    ctx.r[5] = ctx.r[2] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    { g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[0]); ctx.r[31] = 0x0888b84cu; sub_08919cc8(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x0888b858u; sub_08915d34(ctx); }
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = (ctx.r[2] < uint32_t(2)) ? 1u : 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[16] + uint32_t(84);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[19] + 0u; if (_take) { goto L_0888b88c; } }
    { /* nop */ ctx.r[31] = 0x0888b878u; sub_089171c4(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x0888b884u; sub_08915c7c(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(96)); goto L_0888b894; }
L_0888b88c:;
    ctx.r[2] = 0u + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(96));
L_0888b894:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(92));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(88));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(80));
    { ctx.r[29] = ctx.r[29] + uint32_t(112); return; }
}

void sub_0888b8ac(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(6)));
    ctx.r[3] = ctx.r[5] + 0u;
    ctx.r[8] = ctx.r[4] + 0u;
    ctx.r[2] = ctx.r[2] & 0x0020u;
    ctx.r[5] = ctx.r[7] + 0u;
    ctx.r[4] = ctx.r[6] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = ctx.r[3] + 0u; if (_take) { goto L_0888b900; } }
    ctx.r[2] = 0u + uint32_t(4);
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[6] = g_mem->read32(ctx.r[8] + uint32_t(20)); if (_take) { goto L_0888b8e4; } }
    ctx.r[2] = 0u + uint32_t(7);
    { bool _take = (ctx.r[4] != ctx.r[2]); /* nop */ if (_take) { goto L_0888b8f8; } }
L_0888b8e4:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[3] = 0u + uint32_t(8);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = ctx.r[2] & 0x8000u;
    if (ctx.r[2] != 0) { ctx.r[4] = ctx.r[3]; }
L_0888b8f8:;
    { /* nop */ sub_0889a0e8(ctx); return; }
L_0888b900:;
    { /* nop */ return; }
}

void sub_0888b908(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[5] + 0u; if (_take) { goto L_0888b964; } }
    { bool _take = (ctx.r[5] == 0u); ctx.r[16] = g_mem->read32(ctx.r[3] + uint32_t(20)); if (_take) { goto L_0888b950; } }
    { /* nop */ ctx.r[31] = 0x0888b938u; sub_0890d464(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0888b940u; sub_0890ec88(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0890d088(ctx); return; }
L_0888b950:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0890ec88(ctx); return; }
L_0888b964:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0888b974(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0888b98c; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(20)); sub_0890ec88(ctx); return; }
L_0888b98c:;
    { /* nop */ return; }
}

void sub_0888b994(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[8] = ctx.r[7] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[7] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x0888b9b4u; sub_088a0ff4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] + uint32_t(-19016);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[3] = ctx.r[3] & 0x0010u;
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[16] + uint32_t(36), 0u); if (_take) { goto L_0888b9f4; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    ctx.r[2] = ctx.r[2] | 0x0002u;
    g_mem->write8(ctx.r[16] + uint32_t(6), uint8_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088a0c98(ctx); return; }
L_0888b9f4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0888ba04(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[8] = ctx.r[7] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[7] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x0888ba24u; sub_088a0ff4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] + uint32_t(-19016);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[3] = ctx.r[3] & 0x0010u;
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[16] + uint32_t(36), 0u); if (_take) { goto L_0888ba64; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    ctx.r[2] = ctx.r[2] | 0x0002u;
    g_mem->write8(ctx.r[16] + uint32_t(6), uint8_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088a0c98(ctx); return; }
L_0888ba64:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0888ba74(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.r[17] = ctx.r[4] + 0u; ctx.r[31] = 0x0888baa0u; sub_0889f690(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_0888bb10; } }
    { bool _take = (ctx.r[18] == 0u); /* nop */ if (_take) { goto L_0888bad8; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0040u;
    if (ctx.r[2] != 0u) { ctx.r[2] = ctx.r[16] + 0u; goto L_0888bb60; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    ctx.r[2] = ctx.r[2] | 0x0040u;
    g_mem->write8(ctx.r[16] + uint32_t(6), uint8_t(ctx.r[2]));
    { ctx.r[2] = ctx.r[16] + 0u; goto L_0888bb60; }
L_0888bad8:;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0888bae0u; sub_08b5ca34(ctx); }
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0888baf8; } }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0888baf0u; sub_088a0fb0(ctx); }
    { ctx.r[2] = ctx.r[16] + 0u; goto L_0888bb60; }
L_0888baf8:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[2] = ctx.r[2] & 0xffffu;
    g_mem->write16(ctx.r[16] + uint32_t(4), uint16_t(ctx.r[2]));
    { ctx.r[2] = ctx.r[16] + 0u; goto L_0888bb60; }
L_0888bb10:;
    { ctx.r[4] = 0u + uint32_t(40); ctx.r[31] = 0x0888bb18u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x0888bb30u; sub_0888ba04(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0008u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_0888bb60; } }
    { bool _take = (ctx.r[16] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_0888bb64; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = 0u + 0u; ctx.r[31] = 0x0888bb5cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = ctx.r[16] + 0u;
L_0888bb60:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
L_0888bb64:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0888bb7c(PspCpuContext& ctx) {
    { /* nop */ sub_0888b608(ctx); return; }
}

void sub_0888bb84(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-19016);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x0888bba4u; sub_08b5ca34(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0888bbcc; } }
    { /* nop */ ctx.r[31] = 0x0888bbb4u; sub_0888b608(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0888bbd0; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(20)); ctx.r[31] = 0x0888bbccu; sub_0890e9b8(ctx); }
L_0888bbcc:;
    ctx.r[4] = ctx.r[16] + 0u;
L_0888bbd0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088a115c(ctx); return; }
}

void sub_0888bbe0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-19016);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x0888bc00u; sub_08b5ca34(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0888bc28; } }
    { /* nop */ ctx.r[31] = 0x0888bc10u; sub_0888b608(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0888bc2c; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(20)); ctx.r[31] = 0x0888bc28u; sub_0890e9b8(ctx); }
L_0888bc28:;
    ctx.r[4] = ctx.r[16] + 0u;
L_0888bc2c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088a115c(ctx); return; }
}

void sub_0888bc3c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(36));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(20));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    ctx.r[4] = ctx.r[3] + 0u;
    g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    ctx.r[2] = ctx.r[2] | 0x0020u;
    g_mem->write8(ctx.r[5] + uint32_t(6), uint8_t(ctx.r[2]));
    { /* nop */ sub_0890e98c(ctx); return; }
}

void sub_0888bc68(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0010u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(20)); if (_take) { goto L_0888bca4; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    ctx.r[2] = ctx.r[2] | 0x0020u;
    g_mem->write8(ctx.r[4] + uint32_t(6), uint8_t(ctx.r[2]));
    { /* nop */ goto L_0888bd40; }
L_0888bca4:;
    { bool _take = (ctx.r[5] == 0u); /* nop */ if (_take) { goto L_0888bce8; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_0888bd54; } }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0888bcc0u; sub_0890e984(ctx); }
    ctx.r[4] = 0u + uint32_t(-1);
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[16] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(6)));
    { /* nop */ ctx.r[31] = 0x0888bcd4u; sub_0888bc3c(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(6)));
    ctx.r[16] = ctx.r[16] & 0x00ffu;
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    { ctx.r[2] = ctx.r[2] | ctx.r[16]; goto L_0888bd4c; }
L_0888bce8:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0888bcf0u; sub_0890e984(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(32));
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x0888bd00u; sub_0888bff4(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[17] + uint32_t(36), ctx.r[2]); if (_take) { goto L_0888bd40; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    if (ctx.r[2] != 0u) { ctx.r[4] = 0u + 0u; goto L_0888bd38; }
    ctx.r[5] = 0x08890000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-17348);
    ctx.r[6] = ctx.r[17] + 0u;
    { ctx.r[7] = ctx.r[17] + 0u; ctx.r[31] = 0x0888bd30u; sub_088a0cfc(ctx); }
    { /* nop */ goto L_0888bd40; }
L_0888bd38:;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x0888bd40u; sub_0888bc3c(ctx); }
L_0888bd40:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    ctx.r[2] = ctx.r[2] | 0x0004u;
L_0888bd4c:;
    g_mem->write8(ctx.r[17] + uint32_t(6), uint8_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_0888bd54:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0888bd64(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(36)); ctx.r[31] = 0x0888bd7cu; sub_08b5ca34(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(36)); if (_take) { goto L_0888bd94; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088a0fb0(ctx); return; }
L_0888bd94:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(4)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[2] = ctx.r[2] & 0xffffu;
    g_mem->write16(ctx.r[4] + uint32_t(4), uint16_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0888bdb4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0004u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[19] = 0u + 0u; if (_take) { goto L_0888bdf4; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[19] = 0u + uint32_t(1); if (_take) { goto L_0888bdf4; } }
    ctx.r[19] = 0u + 0u;
L_0888bdf4:;
    ctx.r[16] = ctx.r[17] + 0u;
    { ctx.r[18] = 0u + 0u; goto L_0888be34; }
L_0888be00:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(40));
    if (ctx.r[4] == 0u) { ctx.r[16] = ctx.r[16] + uint32_t(4); goto L_0888be34; }
    { bool _take = (ctx.r[19] == 0u); ctx.r[5] = ctx.r[17] + 0u; if (_take) { goto L_0888be20; } }
    { /* nop */ ctx.r[31] = 0x0888be1cu; sub_088a0d9c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(40));
L_0888be20:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + 0u; ctx.r[31] = 0x0888be30u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[16] = ctx.r[16] + uint32_t(4);
L_0888be34:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(36));
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_0888be00; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0888be60(PspCpuContext& ctx) {
    { /* nop */ sub_0888bdb4(ctx); return; }
}

void sub_0888be68(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-18944);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x0888be88u; sub_08b5ca34(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0888be98; } }
    { /* nop */ ctx.r[31] = 0x0888be98u; sub_0888bdb4(ctx); }
L_0888be98:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0888bea0u; sub_088a115c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_0888beb4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-18944);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x0888bed4u; sub_08b5ca34(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0888bee4; } }
    { /* nop */ ctx.r[31] = 0x0888bee4u; sub_0888bdb4(ctx); }
L_0888bee4:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088a115c(ctx); return; }
}

void sub_0888bef8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-18944);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x0888bf18u; sub_08b5ca34(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0888bf28; } }
    { /* nop */ ctx.r[31] = 0x0888bf28u; sub_0888bdb4(ctx); }
L_0888bf28:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088a115c(ctx); return; }
}

void sub_0888bf3c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[8] = ctx.r[7] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[7] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[6] = 0u + uint32_t(2); ctx.r[31] = 0x0888bf5cu; sub_088a0ff4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] + uint32_t(-18944);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = ctx.r[3] & 0x0010u;
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[16] + uint32_t(36), 0u); if (_take) { goto L_0888bf88; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    ctx.r[2] = ctx.r[2] | 0x0026u;
    g_mem->write8(ctx.r[16] + uint32_t(6), uint8_t(ctx.r[2]));
L_0888bf88:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0888bf98(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[8] = ctx.r[7] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[7] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[6] = 0u + uint32_t(2); ctx.r[31] = 0x0888bfb8u; sub_088a0ff4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] + uint32_t(-18944);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = ctx.r[3] & 0x0010u;
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[16] + uint32_t(36), 0u); if (_take) { goto L_0888bfe4; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    ctx.r[2] = ctx.r[2] | 0x0026u;
    g_mem->write8(ctx.r[16] + uint32_t(6), uint8_t(ctx.r[2]));
L_0888bfe4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0888bff4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.r[17] = ctx.r[4] + 0u; ctx.r[31] = 0x0888c020u; sub_0889f690(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_0888c090; } }
    { bool _take = (ctx.r[18] == 0u); /* nop */ if (_take) { goto L_0888c058; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0040u;
    if (ctx.r[2] != 0u) { ctx.r[2] = ctx.r[16] + 0u; goto L_0888c0e0; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    ctx.r[2] = ctx.r[2] | 0x0040u;
    g_mem->write8(ctx.r[16] + uint32_t(6), uint8_t(ctx.r[2]));
    { ctx.r[2] = ctx.r[16] + 0u; goto L_0888c0e0; }
L_0888c058:;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0888c060u; sub_08b5ca34(ctx); }
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0888c078; } }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0888c070u; sub_088a0fb0(ctx); }
    { ctx.r[2] = ctx.r[16] + 0u; goto L_0888c0e0; }
L_0888c078:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[2] = ctx.r[2] & 0xffffu;
    g_mem->write16(ctx.r[16] + uint32_t(4), uint16_t(ctx.r[2]));
    { ctx.r[2] = ctx.r[16] + 0u; goto L_0888c0e0; }
L_0888c090:;
    { ctx.r[4] = 0u + uint32_t(104); ctx.r[31] = 0x0888c098u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x0888c0b0u; sub_0888bf98(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0008u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_0888c0e0; } }
    { bool _take = (ctx.r[16] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_0888c0e4; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = 0u + 0u; ctx.r[31] = 0x0888c0dcu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = ctx.r[16] + 0u;
L_0888c0e0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
L_0888c0e4:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0888c0fc(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(20));
    ctx.r[11] = 0u + uint32_t(1);
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(7)));
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { ctx.r[8] = 0u + 0u; goto L_0888c15c; }
L_0888c118:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[6] + uint32_t(4); if (_take) { goto L_0888c134; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    if (ctx.r[2] == 0u) { ctx.r[11] = 0u + 0u; goto L_0888c144; }
L_0888c134:;
    ctx.r[9] = ctx.r[9] + uint32_t(1);
L_0888c138:;
    ctx.r[2] = (int32_t(ctx.r[4]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[4] + uint32_t(1); if (_take) { goto L_0888c118; } }
L_0888c144:;
    ctx.r[2] = ctx.r[3] << 4;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[7] + ctx.r[2];
    ctx.r[7] = ctx.r[2] + uint32_t(24);
    ctx.r[8] = ctx.r[8] + uint32_t(1);
L_0888c15c:;
    ctx.r[2] = (ctx.r[8] < ctx.r[10]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[9] << 2; if (_take) { goto L_0888c17c; } }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[7] + uint32_t(21)));
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    ctx.r[6] = ctx.r[2] + uint32_t(40);
    { ctx.r[4] = 0u + 0u; goto L_0888c138; }
L_0888c17c:;
    { bool _take = (ctx.r[11] == 0u); /* nop */ if (_take) { goto L_0888c1a0; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(6)));
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    ctx.r[2] = ctx.r[2] | 0x0020u;
    g_mem->write8(ctx.r[5] + uint32_t(6), uint8_t(ctx.r[2]));
    { /* nop */ sub_088a0e00(ctx); return; }
L_0888c1a0:;
    { /* nop */ return; }
}

void sub_0888c1a8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-96);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]);
    { bool _take = (ctx.r[5] != 0u); ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(20)); if (_take) { goto L_0888c298; } }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0888c1d8u; sub_08926850(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(16);
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x0888c1e8u; sub_0890f6d4(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(36), ctx.r[2]);
    { bool _take = (ctx.r[2] == 0u); ctx.r[20] = 0u + 0u; if (_take) { goto L_0888c270; } }
    ctx.r[16] = ctx.r[17] + 0u;
    ctx.r[19] = 0u + 0u;
    { ctx.r[18] = ctx.r[29] + 0u; goto L_0888c260; }
L_0888c204:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0888c250; } }
    { ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(32)); ctx.r[31] = 0x0888c218u; sub_0888c67c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[16] + uint32_t(40), ctx.r[2]); if (_take) { goto L_0888c254; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(6)));
    ctx.r[5] = 0x08890000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-16132);
    ctx.r[2] = ctx.r[2] & 0x0020u;
    ctx.r[6] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[7] = ctx.r[17] + 0u; if (_take) { goto L_0888c254; } }
    { ctx.r[20] = 0u + uint32_t(1); ctx.r[31] = 0x0888c248u; sub_088a0cfc(ctx); }
    { ctx.r[19] = ctx.r[19] + uint32_t(1); goto L_0888c258; }
L_0888c250:;
    g_mem->write32(ctx.r[16] + uint32_t(40), 0u);
L_0888c254:;
    ctx.r[19] = ctx.r[19] + uint32_t(1);
L_0888c258:;
    ctx.r[16] = ctx.r[16] + uint32_t(4);
    ctx.r[18] = ctx.r[18] + uint32_t(4);
L_0888c260:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(36));
    ctx.r[2] = (ctx.r[19] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_0888c204; } }
L_0888c270:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(6)));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[4] = 0u + 0u;
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    ctx.r[2] = ctx.r[2] | 0x0004u;
    g_mem->write8(ctx.r[17] + uint32_t(6), uint8_t(ctx.r[2]));
    { bool _take = (ctx.r[20] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(84)); if (_take) { goto L_0888c2b8; } }
    { ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(80)); goto L_0888c2c8; }
L_0888c298:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0004u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(84)); if (_take) { goto L_0888c2c4; } }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0888c2b0u; sub_08926850(ctx); }
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[4] = 0u + uint32_t(-1);
L_0888c2b8:;
    { /* nop */ ctx.r[31] = 0x0888c2c0u; sub_0888c0fc(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(84));
L_0888c2c4:;
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(80));
L_0888c2c8:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(76));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(96); return; }
}

void sub_0888c2e0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[11] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(20)); if (_take) { goto L_0888c314; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0004u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_0888c3a0; } }
    { ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(8)); ctx.r[31] = 0x0888c30cu; sub_0890f754(ctx); }
    { ctx.r[3] = 0u + uint32_t(1); goto L_0888c3a0; }
L_0888c314:;
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[10] = 0u + 0u;
    { ctx.r[9] = 0u + 0u; goto L_0888c38c; }
L_0888c324:;
    ctx.r[2] = ctx.r[2] + ctx.r[11];
    ctx.r[6] = ctx.r[2] + uint32_t(40);
    ctx.r[5] = ctx.r[7] + uint32_t(24);
    { ctx.r[8] = 0u + 0u; goto L_0888c360; }
L_0888c338:;
    ctx.r[8] = ctx.r[8] + uint32_t(1);
    { bool _take = (ctx.r[3] == 0u); ctx.r[6] = ctx.r[6] + uint32_t(4); if (_take) { goto L_0888c35c; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0004u;
    if (ctx.r[2] == 0u) { ctx.r[5] = ctx.r[5] + uint32_t(12); goto L_0888c360; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[2]);
L_0888c35c:;
    ctx.r[5] = ctx.r[5] + uint32_t(12);
L_0888c360:;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[7] + uint32_t(21)));
    ctx.r[2] = (int32_t(ctx.r[8]) < int32_t(ctx.r[3])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(0)); goto L_0888c338; }
    ctx.r[2] = ctx.r[3] << 4;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[7] + ctx.r[2];
    ctx.r[10] = ctx.r[10] + ctx.r[8];
    ctx.r[7] = ctx.r[2] + uint32_t(24);
    ctx.r[9] = ctx.r[9] + uint32_t(1);
L_0888c38c:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(7)));
    ctx.r[2] = (ctx.r[9] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[10] << 2; if (_take) { goto L_0888c324; } }
    ctx.r[3] = 0u + uint32_t(1);
L_0888c3a0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0888c3b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]); goto L_0888c414; }
L_0888c3d4:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0888c40c; } }
    { /* nop */ ctx.r[31] = 0x0888c3e4u; sub_08b5ca34(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(40)); if (_take) { goto L_0888c3fc; } }
    { ctx.r[17] = ctx.r[17] + uint32_t(1); ctx.r[31] = 0x0888c3f4u; sub_088a0fb0(ctx); }
    { ctx.r[16] = ctx.r[16] + uint32_t(4); goto L_0888c414; }
L_0888c3fc:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(4)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[2] = ctx.r[2] & 0xffffu;
    g_mem->write16(ctx.r[4] + uint32_t(4), uint16_t(ctx.r[2]));
L_0888c40c:;
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    ctx.r[16] = ctx.r[16] + uint32_t(4);
L_0888c414:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(36));
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(40)); goto L_0888c3d4; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0888c43c(PspCpuContext& ctx) {
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(20)); sub_0892421c(ctx); return; }
}

void sub_0888c448(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0888c45cu; sub_08b5ca34(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_0888c48c; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0888c48c; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(16));
    { uint32_t _tgt = ctx.r[25]; ctx.r[29] = ctx.r[29] + uint32_t(16); g_hle->dispatchCall(ctx, _tgt); return; }
L_0888c48c:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0888c498(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-18880);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(6)));
    ctx.r[3] = ctx.r[3] & 0x0010u;
    { bool _take = (ctx.r[3] != 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_0888c4e8; } }
    { /* nop */ ctx.r[31] = 0x0888c4c8u; sub_08b5ca34(ctx); }
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_0888c4e8; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0888c4e8; } }
    { /* nop */ ctx.r[31] = 0x0888c4e8u; sub_0888c43c(ctx); }
L_0888c4e8:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0888c4f0u; sub_088a115c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_0888c504(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-18880);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(6)));
    ctx.r[3] = ctx.r[3] & 0x0010u;
    { bool _take = (ctx.r[3] != 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_0888c554; } }
    { /* nop */ ctx.r[31] = 0x0888c534u; sub_08b5ca34(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0888c558; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_0888c55c; } }
    { /* nop */ ctx.r[31] = 0x0888c554u; sub_0888c43c(ctx); }
L_0888c554:;
    ctx.r[4] = ctx.r[16] + 0u;
L_0888c558:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_0888c55c:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088a115c(ctx); return; }
}

void sub_0888c568(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-18880);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(6)));
    ctx.r[3] = ctx.r[3] & 0x0010u;
    { bool _take = (ctx.r[3] != 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_0888c5b8; } }
    { /* nop */ ctx.r[31] = 0x0888c598u; sub_08b5ca34(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0888c5bc; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_0888c5c0; } }
    { /* nop */ ctx.r[31] = 0x0888c5b8u; sub_0888c43c(ctx); }
L_0888c5b8:;
    ctx.r[4] = ctx.r[16] + 0u;
L_0888c5bc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_0888c5c0:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088a115c(ctx); return; }
}

void sub_0888c5cc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[8] = ctx.r[7] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[7] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[6] = 0u + uint32_t(3); ctx.r[31] = 0x0888c5ecu; sub_088a0ff4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] + uint32_t(-18880);
    ctx.r[3] = ctx.r[3] & 0x0010u;
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); if (_take) { goto L_0888c614; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    ctx.r[2] = ctx.r[2] | 0x0026u;
    g_mem->write8(ctx.r[16] + uint32_t(6), uint8_t(ctx.r[2]));
L_0888c614:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0888c624(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[8] = ctx.r[7] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[7] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[6] = 0u + uint32_t(3); ctx.r[31] = 0x0888c644u; sub_088a0ff4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] + uint32_t(-18880);
    ctx.r[3] = ctx.r[3] & 0x0010u;
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); if (_take) { goto L_0888c66c; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    ctx.r[2] = ctx.r[2] | 0x0026u;
    g_mem->write8(ctx.r[16] + uint32_t(6), uint8_t(ctx.r[2]));
L_0888c66c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0888c67c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(3);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.r[17] = ctx.r[4] + 0u; ctx.r[31] = 0x0888c6a8u; sub_0889f690(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_0888c718; } }
    { bool _take = (ctx.r[18] == 0u); /* nop */ if (_take) { goto L_0888c6e0; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0040u;
    if (ctx.r[2] != 0u) { ctx.r[2] = ctx.r[16] + 0u; goto L_0888c768; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    ctx.r[2] = ctx.r[2] | 0x0040u;
    g_mem->write8(ctx.r[16] + uint32_t(6), uint8_t(ctx.r[2]));
    { ctx.r[2] = ctx.r[16] + 0u; goto L_0888c768; }
L_0888c6e0:;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0888c6e8u; sub_08b5ca34(ctx); }
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0888c700; } }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0888c6f8u; sub_088a0fb0(ctx); }
    { ctx.r[2] = ctx.r[16] + 0u; goto L_0888c768; }
L_0888c700:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[2] = ctx.r[2] & 0xffffu;
    g_mem->write16(ctx.r[16] + uint32_t(4), uint16_t(ctx.r[2]));
    { ctx.r[2] = ctx.r[16] + 0u; goto L_0888c768; }
L_0888c718:;
    { ctx.r[4] = 0u + uint32_t(36); ctx.r[31] = 0x0888c720u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x0888c738u; sub_0888c624(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0008u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_0888c768; } }
    { bool _take = (ctx.r[16] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_0888c76c; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = 0u + 0u; ctx.r[31] = 0x0888c764u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = ctx.r[16] + 0u;
L_0888c768:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
L_0888c76c:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0888c784(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_0888c7d0; } }
    { /* nop */ ctx.r[31] = 0x0888c7a0u; sub_08b5ca34(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_0888c804; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0888c804; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[25]; ctx.r[29] = ctx.r[29] + uint32_t(16); g_hle->dispatchCall(ctx, _tgt); return; }
L_0888c7d0:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0888c7e0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    ctx.r[2] = ctx.r[2] | 0x0024u;
    g_mem->write8(ctx.r[16] + uint32_t(6), uint8_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088a0e00(ctx); return; }
L_0888c804:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0888c810(PspCpuContext& ctx) {
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(20)); sub_08924118(ctx); return; }
}

void sub_0888c81c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[8] = ctx.r[7] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[7] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x0888c83cu; sub_088a0ff4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] + uint32_t(-18808);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[3] = ctx.r[3] & 0x0010u;
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); if (_take) { goto L_0888c878; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    ctx.r[2] = ctx.r[2] | 0x0002u;
    g_mem->write8(ctx.r[16] + uint32_t(6), uint8_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088a0c98(ctx); return; }
L_0888c878:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0888c888(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[8] = ctx.r[7] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[7] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x0888c8a8u; sub_088a0ff4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] + uint32_t(-18808);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[3] = ctx.r[3] & 0x0010u;
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); if (_take) { goto L_0888c8e4; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    ctx.r[2] = ctx.r[2] | 0x0002u;
    g_mem->write8(ctx.r[16] + uint32_t(6), uint8_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088a0c98(ctx); return; }
L_0888c8e4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0888c8f4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.r[17] = ctx.r[4] + 0u; ctx.r[31] = 0x0888c920u; sub_0889f690(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_0888c990; } }
    { bool _take = (ctx.r[18] == 0u); /* nop */ if (_take) { goto L_0888c958; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0040u;
    if (ctx.r[2] != 0u) { ctx.r[2] = ctx.r[16] + 0u; goto L_0888c9e0; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    ctx.r[2] = ctx.r[2] | 0x0040u;
    g_mem->write8(ctx.r[16] + uint32_t(6), uint8_t(ctx.r[2]));
    { ctx.r[2] = ctx.r[16] + 0u; goto L_0888c9e0; }
L_0888c958:;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0888c960u; sub_08b5ca34(ctx); }
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0888c978; } }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0888c970u; sub_088a0fb0(ctx); }
    { ctx.r[2] = ctx.r[16] + 0u; goto L_0888c9e0; }
L_0888c978:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[2] = ctx.r[2] & 0xffffu;
    g_mem->write16(ctx.r[16] + uint32_t(4), uint16_t(ctx.r[2]));
    { ctx.r[2] = ctx.r[16] + 0u; goto L_0888c9e0; }
L_0888c990:;
    { ctx.r[4] = 0u + uint32_t(36); ctx.r[31] = 0x0888c998u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x0888c9b0u; sub_0888c888(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0008u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_0888c9e0; } }
    { bool _take = (ctx.r[16] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_0888c9e4; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = 0u + 0u; ctx.r[31] = 0x0888c9dcu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = ctx.r[16] + 0u;
L_0888c9e0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
L_0888c9e4:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0888c9fc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(20)); ctx.r[31] = 0x0888ca1cu; sub_0891460c(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_0888ca38; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); goto L_0888ca58; }
L_0888ca30:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0)); ctx.r[31] = 0x0888ca38u; sub_0888c8f4(ctx); }
L_0888ca38:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    ctx.r[17] = ctx.r[17] + uint32_t(4);
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_0888ca30; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
L_0888ca58:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0888ca6c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(21);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0010u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_0888caec; } }
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0888caa8u; sub_08914468(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(56), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + uint32_t(22); ctx.r[31] = 0x0888cab8u; sub_08914468(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(60), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + uint32_t(23); ctx.r[31] = 0x0888cac8u; sub_08914468(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(64), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + uint32_t(24); ctx.r[31] = 0x0888cad8u; sub_08914468(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(68), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + uint32_t(25); ctx.r[31] = 0x0888cae8u; sub_08914468(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(72), ctx.r[2]);
L_0888caec:;
    { bool _take = (ctx.r[18] != 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_0888cb2c; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    ctx.r[2] = ctx.r[2] | 0x0004u;
    g_mem->write8(ctx.r[17] + uint32_t(6), uint8_t(ctx.r[2]));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    ctx.r[2] = ctx.r[2] | 0x0020u;
    g_mem->write8(ctx.r[17] + uint32_t(6), uint8_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0888c9fc(ctx); return; }
L_0888cb2c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0888cb44(PspCpuContext& ctx) {
    { /* nop */ sub_0888c9fc(ctx); return; }
}

void sub_0888cb4c(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_0888cb60; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(20));
L_0888cb60:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_0888cb68(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0888cb80u; sub_0888cb4c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_0888cbe8; } }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0888cb90u; sub_0891460c(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = 0u + 0u; if (_take) { goto L_0888cbd0; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); goto L_0888cbe8; }
L_0888cba8:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { ctx.r[16] = ctx.r[16] + uint32_t(4); ctx.r[31] = 0x0888cbb4u; sub_0889f690(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_0888cbd0; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0888cbd0u; g_hle->dispatchCall(ctx, _tgt); }
L_0888cbd0:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_0888cba8; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
L_0888cbe8:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0888cbfc(PspCpuContext& ctx) {
    { /* nop */ sub_0888cb68(ctx); return; }
}

void sub_0888cc04(PspCpuContext& ctx) {
L_0888cc04:;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_0888cc88; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0004u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[19] = 0u + uint32_t(1); if (_take) { goto L_0888cc8c; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[19] = 0u + 0u;
    { ctx.r[18] = 0u + 0u; ctx.r[31] = 0x0888cc40u; sub_0891460c(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_0888cc68; } }
    { ctx.r[2] = ctx.r[19] + 0u; goto L_0888cc90; }
L_0888cc54:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0)); ctx.r[31] = 0x0888cc5cu; sub_0889f690(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0888cc64u; goto L_0888cc04; }
L_0888cc64:;
    ctx.r[19] = ctx.r[19] + ctx.r[2];
L_0888cc68:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[16] = ctx.r[16] + uint32_t(4);
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_0888cc54; } }
    { ctx.r[2] = ctx.r[19] + 0u; goto L_0888cc90; }
L_0888cc88:;
    ctx.r[19] = 0u + uint32_t(1);
L_0888cc8c:;
    ctx.r[2] = ctx.r[19] + 0u;
L_0888cc90:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); switch (ctx.r[31]) { case 0x0888cc64u: goto L_0888cc64; default: return; } }
}

void sub_0888ccac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x0888ccbcu; sub_0888cc04(ctx); }
    ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0888cccc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-18808);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(6)));
    ctx.r[3] = ctx.r[3] & 0x0080u;
    { bool _take = (ctx.r[3] != 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_0888ccfc; } }
    { /* nop */ ctx.r[31] = 0x0888ccfcu; sub_0888cb68(ctx); }
L_0888ccfc:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088a115c(ctx); return; }
}

void sub_0888cd10(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-18808);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(6)));
    ctx.r[3] = ctx.r[3] & 0x0080u;
    { bool _take = (ctx.r[3] != 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_0888cd40; } }
    { /* nop */ ctx.r[31] = 0x0888cd40u; sub_0888cb68(ctx); }
L_0888cd40:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088a115c(ctx); return; }
}

void sub_0888cd54(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-18808);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(6)));
    ctx.r[3] = ctx.r[3] & 0x0080u;
    { bool _take = (ctx.r[3] != 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_0888cd84; } }
    { /* nop */ ctx.r[31] = 0x0888cd84u; sub_0888cb68(ctx); }
L_0888cd84:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0888cd8cu; sub_088a115c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_0888cda0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[6] = g_mem->readf32(ctx.r[2] + uint32_t(8932));
    ctx.r[7] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(0)));
    { ctx.r[6] = 0u + 0u; goto L_0888ce08; }
L_0888cdb4:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.f[1] = ctx.f[1] * ctx.f[4];
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[2] = ctx.f[2] * ctx.f[5];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.fcr31 = (ctx.f[6] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = ctx.r[6] & 0x00ffu; goto L_0888ce0c; }
    { ctx.r[2] = 0u + 0u; return; }
L_0888ce08:;
    ctx.r[2] = ctx.r[6] & 0x00ffu;
L_0888ce0c:;
    ctx.r[3] = ctx.r[2] << 4;
    ctx.r[2] = (ctx.r[2] < ctx.r[7]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[6] + uint32_t(1); if (_take) { goto L_0888cdb4; } }
    { ctx.r[2] = 0u + uint32_t(1); return; }
}

void sub_0888ce24(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[5]); ctx.r[31] = 0x0888ce4cu; sub_0889f4a8(ctx); }
    ctx.r[4] = ctx.r[17] + uint32_t(8);
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x0888ce5cu; sub_0888ffec(ctx); }
    ctx.r[4] = ctx.r[17] + uint32_t(16);
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x0888ce6cu; sub_0888ffec(ctx); }
    ctx.r[2] = ctx.r[17] + uint32_t(32);
    ctx.r[3] = ctx.r[17] + uint32_t(44);
    g_mem->write32(ctx.r[17] + uint32_t(4), 0u);
    ctx.r[4] = ctx.r[17] + uint32_t(56);
    ctx.r[5] = ctx.r[17] + uint32_t(68);
    g_mem->write32(ctx.r[17] + uint32_t(24), 0u);
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[7] = 0u + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(124), 0u);
    ctx.r[8] = 0u + uint32_t(8);
    g_mem->write32(ctx.r[17] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]);
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8936));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    g_mem->writef32(ctx.r[17] + uint32_t(68), ctx.f[2]);
    g_mem->writef32(ctx.r[5] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[1]);
    g_mem->write32(ctx.r[17] + uint32_t(32), 0u);
    g_mem->writef32(ctx.r[17] + uint32_t(44), ctx.f[2]);
    g_mem->write32(ctx.r[17] + uint32_t(56), 0u);
L_0888cee0:;
    g_mem->write32(ctx.r[6] + uint32_t(80), ctx.r[7]);
    ctx.r[7] = ctx.r[7] + uint32_t(1);
    { bool _take = (ctx.r[7] != ctx.r[8]); ctx.r[6] = ctx.r[6] + uint32_t(4); if (_take) { goto L_0888cee0; } }
    ctx.r[4] = 0u + uint32_t(41);
    { ctx.r[5] = 0u + uint32_t(8); ctx.r[31] = 0x0888cefcu; sub_089212f4(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(112), ctx.r[2]);
    ctx.r[5] = 0u + uint32_t(8);
    { ctx.r[4] = 0u + uint32_t(41); ctx.r[31] = 0x0888cf0cu; sub_089212f4(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(116), ctx.r[2]);
    { ctx.r[4] = 0u + uint32_t(516); ctx.r[31] = 0x0888cf18u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0888cf28u; sub_0888f7f4(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(120), ctx.r[16]);
    ctx.r[4] = 0u + uint32_t(4);
    { g_mem->write32(ctx.r[17] + uint32_t(128), 0u); ctx.r[31] = 0x0888cf38u; sub_0891e03c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(132), ctx.r[2]);
    { ctx.r[5] = 0u + uint32_t(128); ctx.r[31] = 0x0888cf48u; sub_0891e0ec(ctx); }
    ctx.r[4] = 0u + uint32_t(30);
    { ctx.r[5] = 0u + uint32_t(100); ctx.r[31] = 0x0888cf54u; sub_08894284(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(136), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0888cf70(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[5]); ctx.r[31] = 0x0888cf98u; sub_0889f4a8(ctx); }
    ctx.r[4] = ctx.r[17] + uint32_t(8);
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x0888cfa8u; sub_0888ffec(ctx); }
    ctx.r[4] = ctx.r[17] + uint32_t(16);
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x0888cfb8u; sub_0888ffec(ctx); }
    ctx.r[2] = ctx.r[17] + uint32_t(32);
    ctx.r[3] = ctx.r[17] + uint32_t(44);
    g_mem->write32(ctx.r[17] + uint32_t(4), 0u);
    ctx.r[4] = ctx.r[17] + uint32_t(56);
    ctx.r[5] = ctx.r[17] + uint32_t(68);
    g_mem->write32(ctx.r[17] + uint32_t(24), 0u);
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[7] = 0u + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(124), 0u);
    ctx.r[8] = 0u + uint32_t(8);
    g_mem->write32(ctx.r[17] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]);
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8940));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    g_mem->writef32(ctx.r[17] + uint32_t(68), ctx.f[2]);
    g_mem->writef32(ctx.r[5] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[1]);
    g_mem->write32(ctx.r[17] + uint32_t(32), 0u);
    g_mem->writef32(ctx.r[17] + uint32_t(44), ctx.f[2]);
    g_mem->write32(ctx.r[17] + uint32_t(56), 0u);
L_0888d02c:;
    g_mem->write32(ctx.r[6] + uint32_t(80), ctx.r[7]);
    ctx.r[7] = ctx.r[7] + uint32_t(1);
    { bool _take = (ctx.r[7] != ctx.r[8]); ctx.r[6] = ctx.r[6] + uint32_t(4); if (_take) { goto L_0888d02c; } }
    ctx.r[4] = 0u + uint32_t(41);
    { ctx.r[5] = 0u + uint32_t(8); ctx.r[31] = 0x0888d048u; sub_089212f4(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(112), ctx.r[2]);
    ctx.r[5] = 0u + uint32_t(8);
    { ctx.r[4] = 0u + uint32_t(41); ctx.r[31] = 0x0888d058u; sub_089212f4(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(116), ctx.r[2]);
    { ctx.r[4] = 0u + uint32_t(516); ctx.r[31] = 0x0888d064u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0888d074u; sub_0888f7f4(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(120), ctx.r[16]);
    ctx.r[4] = 0u + uint32_t(4);
    { g_mem->write32(ctx.r[17] + uint32_t(128), 0u); ctx.r[31] = 0x0888d084u; sub_0891e03c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(132), ctx.r[2]);
    { ctx.r[5] = 0u + uint32_t(128); ctx.r[31] = 0x0888d094u; sub_0891e0ec(ctx); }
    ctx.r[4] = 0u + uint32_t(30);
    { ctx.r[5] = 0u + uint32_t(100); ctx.r[31] = 0x0888d0a0u; sub_08894284(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(136), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0888d0bc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(120));
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0888d0ec; } }
    { /* nop */ ctx.r[31] = 0x0888d0e4u; sub_0888f998(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0888d0ecu; sub_08921044(ctx); }
L_0888d0ec:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(116)); ctx.r[31] = 0x0888d0f4u; sub_0892135c(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(112)); ctx.r[31] = 0x0888d0fcu; sub_0892135c(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(132)); ctx.r[31] = 0x0888d104u; sub_0891e0c4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(136));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08894390(ctx); return; }
}

void sub_0888d11c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(120));
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0888d14c; } }
    { /* nop */ ctx.r[31] = 0x0888d144u; sub_0888f998(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0888d14cu; sub_08921044(ctx); }
L_0888d14c:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(116)); ctx.r[31] = 0x0888d154u; sub_0892135c(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(112)); ctx.r[31] = 0x0888d15cu; sub_0892135c(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(132)); ctx.r[31] = 0x0888d164u; sub_0891e0c4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(136));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08894390(ctx); return; }
}

void sub_0888d17c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(120)); ctx.r[31] = 0x0888d194u; sub_0888fc94(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_0888d1b0; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(132)); ctx.r[31] = 0x0888d1a4u; sub_0891e02c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_0888d1b0; } }
    ctx.r[3] = 0u + 0u;
L_0888d1b0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(128));
    ctx.r[2] = ctx.r[2] ^ 0x0005u;
    { ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; return; }
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0)); return; }
}

void sub_0888d1dc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { bool _take = (ctx.r[2] == ctx.r[3]); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_0888d3d8; } }
    if (ctx.r[3] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(112)); goto L_0888d284; }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(116));
    ctx.r[5] = ctx.r[17] + uint32_t(16);
    { ctx.r[16] = 0u + 0u; goto L_0888d258; }
L_0888d220:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(2)));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = (ctx.r[7] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = ctx.r[5] + ctx.r[3]; if (_take) { goto L_0888d23c; } }
    { ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(0)); goto L_0888d248; }
L_0888d23c:;
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[6] = 0u + 0u;
L_0888d248:;
    { ctx.r[16] = ctx.r[16] + uint32_t(1); ctx.r[31] = 0x0888d250u; sub_0888ffec(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(116));
    ctx.r[5] = ctx.r[29] + 0u;
L_0888d258:;
    { /* nop */ ctx.r[31] = 0x0888d260u; sub_089211c8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.r[7] = ctx.r[16] & 0x00ffu;
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(1)));
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[2] = (ctx.r[7] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[7] << 2; if (_take) { goto L_0888d220; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(112));
L_0888d284:;
    ctx.r[5] = ctx.r[17] + uint32_t(8);
    { ctx.r[16] = 0u + 0u; goto L_0888d2c8; }
L_0888d290:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(2)));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = (ctx.r[7] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = ctx.r[5] + ctx.r[3]; if (_take) { goto L_0888d2ac; } }
    { ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(0)); goto L_0888d2b8; }
L_0888d2ac:;
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[6] = 0u + 0u;
L_0888d2b8:;
    { ctx.r[16] = ctx.r[16] + uint32_t(1); ctx.r[31] = 0x0888d2c0u; sub_0888ffec(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(112));
    ctx.r[5] = ctx.r[29] + 0u;
L_0888d2c8:;
    { /* nop */ ctx.r[31] = 0x0888d2d0u; sub_089211c8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[7] = ctx.r[16] & 0x00ffu;
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(1)));
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[2] = (ctx.r[7] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[7] << 2; if (_take) { goto L_0888d290; } }
    { ctx.r[4] = ctx.r[17] + uint32_t(16); ctx.r[31] = 0x0888d2f8u; sub_0888fae8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(28), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[3]);
    g_mem->write32(ctx.r[17] + uint32_t(16), ctx.r[4]);
    { g_mem->write32(ctx.r[17] + uint32_t(20), ctx.r[5]); goto L_0888d3b8; }
L_0888d31c:;
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x0888d324u; sub_08921090(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    { ctx.r[20] = 0u + 0u; goto L_0888d39c; }
L_0888d330:;
    { /* nop */ ctx.r[31] = 0x0888d338u; sub_08921090(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0888d348u; sub_08890018(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[20] = ctx.r[20] + uint32_t(1); goto L_0888d39c; }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0888d358u; sub_0888faf0(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0888d364u; sub_0888faf0(ctx); }
    if (ctx.r[16] == ctx.r[2]) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(112)); goto L_0888d37c; }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(120));
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x0888d378u; sub_08890208(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(112));
L_0888d37c:;
    ctx.r[5] = ctx.r[19] + 0u;
    { ctx.r[19] = ctx.r[19] + uint32_t(-1); ctx.r[31] = 0x0888d388u; sub_08921364(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(116));
    { ctx.r[5] = ctx.r[20] + 0u; ctx.r[31] = 0x0888d394u; sub_08921364(ctx); }
    { ctx.r[19] = ctx.r[19] + uint32_t(1); goto L_0888d3b8; }
L_0888d39c:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(116));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = (int32_t(ctx.r[20]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[20] + 0u; if (_take) { goto L_0888d330; } }
    ctx.r[19] = ctx.r[19] + uint32_t(1);
L_0888d3b8:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(112));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = (int32_t(ctx.r[19]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_0888d31c; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(120));
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x0888d3d8u; sub_0888fbd8(ctx); }
L_0888d3d8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_0888d3f8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { bool _take = (ctx.r[4] == 0u); ctx.r[19] = ctx.r[5] + 0u; if (_take) { goto L_0888d5c4; } }
    { ctx.r[16] = 0u + 0u; ctx.r[31] = 0x0888d428u; sub_0888cda0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32)); if (_take) { goto L_0888d5a4; } }
    { ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28)); goto L_0888d608; }
L_0888d438:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(120)); ctx.r[31] = 0x0888d440u; sub_0888fcf0(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[4] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[18] == ctx.r[2]); ctx.r[5] = ctx.r[19] + 0u; if (_take) { goto L_0888d5a0; } }
    { /* nop */ ctx.r[31] = 0x0888d45cu; sub_0888cda0(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[16] = ctx.r[16] + uint32_t(1); goto L_0888d5a4; }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[19] = ctx.r[16] + 0u;
    ctx.r[6] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(2)));
    { ctx.r[3] = 0u + 0u; goto L_0888d490; }
L_0888d47c:;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(8));
    ctx.r[2] = ctx.r[4] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    if (ctx.r[7] == ctx.r[2]) { ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_0888d558; }
L_0888d490:;
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[6])) ? 1u : 0u;
    ctx.r[4] = ctx.r[3] << 2;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[3] + uint32_t(1); if (_take) { goto L_0888d47c; } }
    ctx.r[6] = 0u + 0u;
    { ctx.r[10] = 0u + 0u; goto L_0888d4e8; }
L_0888d4ac:;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[5]); goto L_0888d4e4; }
L_0888d4b4:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(8));
    ctx.r[2] = ctx.r[2] + ctx.r[8];
    ctx.r[3] = ctx.r[5] + ctx.r[3];
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    if (ctx.r[5] == ctx.r[2]) { ctx.r[10] = 0u + uint32_t(1); goto L_0888d4ac; }
L_0888d4d4:;
    ctx.r[2] = (int32_t(ctx.r[4]) < int32_t(ctx.r[9])) ? 1u : 0u;
    ctx.r[5] = ctx.r[4] << 2;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[4] + uint32_t(1); if (_take) { goto L_0888d4b4; } }
L_0888d4e4:;
    ctx.r[6] = ctx.r[6] + uint32_t(1);
L_0888d4e8:;
    ctx.r[7] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[7] + uint32_t(2)));
    ctx.r[2] = (int32_t(ctx.r[6]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[8] = ctx.r[6] << 2; if (_take) { goto L_0888d508; } }
    ctx.r[9] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(2)));
    { ctx.r[4] = 0u + 0u; goto L_0888d4d4; }
L_0888d508:;
    { bool _take = (ctx.r[10] == 0u); ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_0888d558; } }
    ctx.r[16] = 0u + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(4), 0u); goto L_0888d53c; }
L_0888d51c:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(120)); ctx.r[31] = 0x0888d524u; sub_0888fcf0(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    if (ctx.r[3] == ctx.r[2]) { ctx.r[19] = ctx.r[16] + 0u; goto L_0888d554; }
    ctx.r[16] = ctx.r[16] + uint32_t(1);
L_0888d53c:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(120)); ctx.r[31] = 0x0888d544u; sub_0888fd5c(ctx); }
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[29] + uint32_t(4); if (_take) { goto L_0888d51c; } }
L_0888d554:;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_0888d558:;
    ctx.r[4] = ctx.r[17] + uint32_t(8);
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x0888d564u; sub_0888ffec(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(120));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(28));
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[18]);
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x0888d578u; sub_0888fd9c(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32)); goto L_0888d604; }
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[4] = ctx.r[17] + uint32_t(16); ctx.r[31] = 0x0888d58cu; sub_0888fae8(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0888d598u; sub_0889f5ec(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32)); goto L_0888d604; }
L_0888d5a0:;
    ctx.r[16] = ctx.r[16] + uint32_t(1);
L_0888d5a4:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(120)); ctx.r[31] = 0x0888d5acu; sub_0888fd5c(ctx); }
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[29] + 0u; if (_take) { goto L_0888d438; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32)); goto L_0888d604; }
L_0888d5c4:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(120)); ctx.r[31] = 0x0888d5ccu; sub_0888fd5c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32)); if (_take) { goto L_0888d604; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(120));
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = ctx.r[29] + uint32_t(4); ctx.r[31] = 0x0888d5e4u; sub_0888fcf0(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[4] = ctx.r[17] + uint32_t(8);
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[2]);
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x0888d5f8u; sub_0888ffec(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[17] + uint32_t(124), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
L_0888d604:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
L_0888d608:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_0888d61c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0888d630u; sub_088a0598(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(120)); goto L_0888d660; }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(112)); goto L_0888d64c; }
L_0888d640:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(120)); ctx.r[31] = 0x0888d648u; sub_088902f8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(112));
L_0888d64c:;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x0888d654u; sub_08921168(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[29] + 0u; if (_take) { goto L_0888d640; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(120));
L_0888d660:;
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(124));
    ctx.r[5] = 0u + uint32_t(15);
    { ctx.r[6] = ctx.r[16] + uint32_t(8); ctx.r[31] = 0x0888d670u; sub_08890460(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(116)); goto L_0888d684; }
L_0888d678:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(120)); ctx.r[31] = 0x0888d680u; sub_0889002c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(116));
L_0888d684:;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x0888d68cu; sub_08921168(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[29] + 0u; if (_take) { goto L_0888d678; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    ctx.r[2] = 0u + uint32_t(3);
    { g_mem->write32(ctx.r[4] + uint32_t(128), ctx.r[2]); return; }
}

void sub_0888d6b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[3] = ctx.r[4] + uint32_t(32);
    ctx.r[2] = ctx.r[4] + uint32_t(56);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[19] = ctx.r[5] + 0u;
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(44);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[7] = ctx.r[16] + uint32_t(68);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(44));
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(32));
    g_mem->writef32(ctx.r[7] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[7] + uint32_t(4), ctx.f[3]);
    g_mem->writef32(ctx.r[16] + uint32_t(68), ctx.f[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(56), ctx.f[1]);
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    g_mem->writef32(ctx.r[16] + uint32_t(32), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(44), ctx.f[1]);
    { g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[2]); goto L_0888d794; }
L_0888d748:;
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x0888d750u; sub_0891dff4(ctx); }
    ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0888d75cu; sub_0888ccac(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[18] = ctx.r[18] + uint32_t(1); goto L_0888d794; }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(8));
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0)); ctx.r[31] = 0x0888d770u; sub_08912c7c(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(132)); goto L_0888d784; }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0888d780u; sub_0888f060(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(132));
L_0888d784:;
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[18] = ctx.r[18] + uint32_t(-1); ctx.r[31] = 0x0888d790u; sub_0891e2e0(ctx); }
    ctx.r[18] = ctx.r[18] + uint32_t(1);
L_0888d794:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(132)); ctx.r[31] = 0x0888d79cu; sub_0891e02c(ctx); }
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(132)); goto L_0888d748; }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(44));
    ctx.f[2] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[2] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(52)); if (_take) { goto L_0888d848; } }
    ctx.fcr31 = (ctx.f[2] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[1] = std::fabs(ctx.f[1]);
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[0] = std::fabs(ctx.f[0]); if (_take) { goto L_0888d800; } }
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_0888d7ec; } }
    g_mem->write32(ctx.r[16] + uint32_t(84), ctx.r[2]);
    { ctx.r[2] = 0u + uint32_t(3); goto L_0888d818; }
L_0888d7ec:;
    g_mem->write32(ctx.r[16] + uint32_t(80), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[16] + uint32_t(88), ctx.r[2]);
    { ctx.r[2] = 0u + uint32_t(3); goto L_0888d83c; }
L_0888d800:;
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_0888d82c; } }
    g_mem->write32(ctx.r[16] + uint32_t(84), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
L_0888d818:;
    g_mem->write32(ctx.r[16] + uint32_t(88), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[16] + uint32_t(92), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(80), 0u); goto L_0888d8dc; }
L_0888d82c:;
    g_mem->write32(ctx.r[16] + uint32_t(80), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[16] + uint32_t(88), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
L_0888d83c:;
    g_mem->write32(ctx.r[16] + uint32_t(92), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(84), 0u); goto L_0888d8dc; }
L_0888d848:;
    ctx.fcr31 = (ctx.f[2] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[1] = std::fabs(ctx.f[1]);
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[0] = std::fabs(ctx.f[0]); if (_take) { goto L_0888d894; } }
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = 0u + uint32_t(1); goto L_0888d880; }
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[16] + uint32_t(80), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(84), ctx.r[2]);
    { ctx.r[2] = 0u + uint32_t(3); goto L_0888d8b8; }
L_0888d880:;
    g_mem->write32(ctx.r[16] + uint32_t(80), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[16] + uint32_t(84), ctx.r[2]);
    { ctx.r[2] = 0u + uint32_t(3); goto L_0888d8d4; }
L_0888d894:;
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_0888d8c4; } }
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[16] + uint32_t(80), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(3);
    g_mem->write32(ctx.r[16] + uint32_t(84), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
L_0888d8b8:;
    g_mem->write32(ctx.r[16] + uint32_t(88), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(92), 0u); goto L_0888d8dc; }
L_0888d8c4:;
    g_mem->write32(ctx.r[16] + uint32_t(80), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[16] + uint32_t(84), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
L_0888d8d4:;
    g_mem->write32(ctx.r[16] + uint32_t(92), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(88), 0u);
L_0888d8dc:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(120));
    ctx.r[5] = 0u + uint32_t(4);
    { ctx.r[6] = ctx.r[16] + uint32_t(80); ctx.r[31] = 0x0888d8ecu; sub_0888faf8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(128));
    ctx.r[2] = (ctx.r[3] < uint32_t(5)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_0888d9d0; } }
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[3] = 0x08bd0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(13504);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x0888d918u: goto L_0888d918; case 0x0888d920u: goto L_0888d920; case 0x0888d928u: goto L_0888d928; case 0x0888d978u: goto L_0888d978; case 0x0888d9b8u: goto L_0888d9b8; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_0888d918:;
    { ctx.r[2] = 0u + uint32_t(1); goto L_0888d9c8; }
L_0888d920:;
    { ctx.r[2] = 0u + uint32_t(2); goto L_0888d9c8; }
L_0888d928:;
    { /* nop */ ctx.r[31] = 0x0888d930u; sub_0889a5f8(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4)); goto L_0888d948; }
    ctx.r[5] = ctx.r[19] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0888d944u; sub_0888d3f8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
L_0888d948:;
    if (ctx.r[2] == 0u) { ctx.r[4] = ctx.r[16] + 0u; goto L_0888d95c; }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0888d958u; sub_0888d1dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
L_0888d95c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_0888d61c(ctx); return; }
L_0888d978:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0888d980u; sub_0888d61c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0888d988u; sub_0888d17c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_0888d9d0; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(120)); ctx.r[31] = 0x0888d998u; sub_0888f888(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0888d9a0u; sub_08b5ca40(ctx); }
    { /* nop */ ctx.r[31] = 0x0888d9a8u; sub_0889f944(ctx); }
    { /* nop */ ctx.r[31] = 0x0888d9b0u; sub_088cae8c(ctx); }
    { ctx.r[2] = 0u + uint32_t(4); goto L_0888d9c8; }
L_0888d9b8:;
    { /* nop */ ctx.r[31] = 0x0888d9c0u; sub_0889f944(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(5); if (_take) { goto L_0888d9cc; } }
L_0888d9c8:;
    g_mem->write32(ctx.r[16] + uint32_t(128), ctx.r[2]);
L_0888d9cc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
L_0888d9d0:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    { /* nop */ return; }
}

void sub_0888d9f0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[3] == 0u); ctx.r[7] = ctx.r[4] + 0u; if (_take) { goto L_0888da4c; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(160));
    ctx.r[2] = ctx.r[2] & 0x0200u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c80000u; if (_take) { goto L_0888da4c; } }
    ctx.r[6] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(2332)));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[7] + uint32_t(6)));
    ctx.r[4] = ctx.r[3] + 0u;
    { bool _take = (ctx.r[2] == ctx.r[6]); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_0888da4c; } }
    g_mem->write8(ctx.r[7] + uint32_t(6), uint8_t(ctx.r[6]));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0888da3cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = (ctx.r[2] < uint32_t(2)) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_0888da50; } }
L_0888da4c:;
    ctx.r[3] = 0u + 0u;
L_0888da50:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0888da60(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x0888da78u; sub_0888d9f0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_0888da90; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_0888da90:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0888da9c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-96);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]);
    ctx.r[2] = 0x08c80000u;
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[17]);
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(2332)));
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write8(ctx.r[2] + uint32_t(2332), uint8_t(ctx.r[3]));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_0888dbdc; } }
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(52);
    ctx.r[4] = ctx.r[29] + uint32_t(4);
L_0888dadc:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(80));
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    ctx.r[4] = ctx.r[4] + uint32_t(12);
    { bool _take = (ctx.r[4] != ctx.r[5]); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_0888dadc; } }
    ctx.r[19] = 0u + 0u;
    ctx.r[18] = 0u + 0u;
    ctx.r[17] = 0u + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), 0u); goto L_0888dba4; }
L_0888db0c:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[3] = ctx.r[2] << 2;
    ctx.r[5] = ctx.r[3] + ctx.r[4];
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(3)));
    ctx.r[2] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = 0u + 0u; if (_take) { goto L_0888db30; } }
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(108));
    ctx.r[6] = ctx.r[4] + ctx.r[2];
L_0888db30:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[6] + uint32_t(0)));
    ctx.r[3] = ctx.r[2] << 1;
    ctx.r[5] = ctx.r[3] + ctx.r[6];
    ctx.r[6] = ctx.r[2] + uint32_t(1);
    ctx.r[2] = (ctx.r[2] < ctx.r[4]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_0888db58; } }
    { g_mem->write32(ctx.r[7] + uint32_t(12), ctx.r[2]); goto L_0888db84; }
L_0888db58:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(2)));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[4] = ctx.r[4] - ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    g_mem->write32(ctx.r[7] + uint32_t(8), ctx.r[6]);
    { ctx.r[4] = ctx.r[2] + ctx.r[4]; ctx.r[31] = 0x0888db7cu; sub_0888d9f0(ctx); }
    ctx.r[2] = (0u < ctx.r[2]) ? 1u : 0u;
    ctx.r[19] = ctx.r[19] + ctx.r[2];
L_0888db84:;
    ctx.r[2] = ctx.r[17] + uint32_t(1);
    ctx.r[17] = ctx.r[2] & 0x0003u;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(12));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[17] << 2; if (_take) { goto L_0888dba8; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[2] = 0u + uint32_t(1);
    if (ctx.r[3] != 0) { ctx.r[18] = ctx.r[2]; }
L_0888dba4:;
    ctx.r[5] = ctx.r[17] << 2;
L_0888dba8:;
    ctx.r[3] = ctx.r[17] << 4;
    ctx.r[3] = ctx.r[3] - ctx.r[5];
    ctx.r[7] = ctx.r[3] + ctx.r[29];
    ctx.r[2] = (ctx.r[19] < uint32_t(300)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[7] + 0u; if (_take) { goto L_0888dbc8; } }
    if (ctx.r[18] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4)); goto L_0888db0c; }
L_0888dbc8:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(136));
    ctx.r[5] = 0x08890000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-9632);
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x0888dbdcu; sub_08894638(ctx); }
L_0888dbdc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(76));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(96); return; }
}

void sub_0888dbf8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]); goto L_0888dc44; }
L_0888dc24:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { ctx.r[16] = ctx.r[16] + uint32_t(4); ctx.r[31] = 0x0888dc30u; sub_0888c8f4(ctx); }
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[29] + 0u; if (_take) { goto L_0888dc44; } }
    { ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(132)); ctx.r[31] = 0x0888dc44u; sub_0891e188(ctx); }
L_0888dc44:;
    ctx.r[2] = (ctx.r[17] < ctx.r[18]) ? 1u : 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_0888dc24; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_0888dc74(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); goto L_0888dcf8; }
L_0888dca4:;
    ctx.r[17] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[16] = ctx.r[16] + uint32_t(4);
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0888dcb4u; sub_0889f690(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_0888dcd0; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0888dcd0u; g_hle->dispatchCall(ctx, _tgt); }
L_0888dcd0:;
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(0));
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x0888dcdcu; sub_08912c7c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0888dcf8; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(4)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = (ctx.r[18] < ctx.r[20]) ? 1u : 0u; if (_take) { goto L_0888dcfc; } }
    { /* nop */ ctx.r[31] = 0x0888dcf8u; sub_0888e7bc(ctx); }
L_0888dcf8:;
    ctx.r[2] = (ctx.r[18] < ctx.r[20]) ? 1u : 0u;
L_0888dcfc:;
    ctx.r[5] = 0u + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_0888dca4; } }
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08b5ca40(ctx); return; }
}

void sub_0888dd2c(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[5] + 0u; sub_0888f060(ctx); return; }
}

void sub_0888dd34(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[5] + 0u; sub_0888e7bc(ctx); return; }
}

void sub_0888dd3c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(136));
    ctx.r[4] = ctx.r[5] + 0u;
    { ctx.r[5] = ctx.r[2] + 0u; sub_0888e80c(ctx); return; }
}

void sub_0888dd4c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c80000u;
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(2340)); return; }
}

void sub_0888dd58(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(140);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0888dd7cu; sub_08920a10(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0888dd8cu; sub_0888cf70(ctx); }
    ctx.r[2] = 0x08c80000u;
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[2] + uint32_t(2340), ctx.r[18]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0888ddb0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(140);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0888ddd4u; sub_08920a10(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0888dde4u; sub_0888cf70(ctx); }
    ctx.r[2] = 0x08c80000u;
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[2] + uint32_t(2340), ctx.r[18]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0888de08(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0888de30; } }
    { /* nop */ ctx.r[31] = 0x0888de28u; sub_0888d11c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0888de30u; sub_08921044(ctx); }
L_0888de30:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0x08c80000u;
    ctx.r[29] = ctx.r[29] + uint32_t(16);
    { g_mem->write32(ctx.r[2] + uint32_t(2340), 0u); return; }
}

void sub_0888de48(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0888de70; } }
    { /* nop */ ctx.r[31] = 0x0888de68u; sub_0888d11c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0888de70u; sub_08921044(ctx); }
L_0888de70:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0x08c80000u;
    ctx.r[29] = ctx.r[29] + uint32_t(16);
    { g_mem->write32(ctx.r[2] + uint32_t(2340), 0u); return; }
}

void sub_0888de88(PspCpuContext& ctx) {
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0)); sub_0888d6b0(ctx); return; }
}

void sub_0888de90(PspCpuContext& ctx) {
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0)); sub_0888da9c(ctx); return; }
}

void sub_0888de98(PspCpuContext& ctx) {
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0)); sub_0888d17c(ctx); return; }
}

void sub_0888dea0(PspCpuContext& ctx) {
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0)); sub_0888dbf8(ctx); return; }
}

void sub_0888dea8(PspCpuContext& ctx) {
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0)); sub_0888dc74(ctx); return; }
}

void sub_0888deb0(PspCpuContext& ctx) {
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0)); sub_0888dd2c(ctx); return; }
}

void sub_0888deb8(PspCpuContext& ctx) {
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0)); sub_0888dd34(ctx); return; }
}

void sub_0888dec0(PspCpuContext& ctx) {
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0)); sub_0888dd3c(ctx); return; }
}

void sub_0888dec8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[6] == 0u); ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(0)); if (_take) { goto L_0888df1c; } }
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(136)); ctx.r[31] = 0x0888def4u; sub_088943c0(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[16] + 0u; if (_take) { goto L_0888df34; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(136));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088946cc(ctx); return; }
L_0888df1c:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(136));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08894458(ctx); return; }
L_0888df34:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0888df48(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(120));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0888df88; } }
    { /* nop */ ctx.r[31] = 0x0888df78u; sub_0888fd64(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0)); ctx.r[31] = 0x0888df80u; sub_08b5ca40(ctx); }
    { /* nop */ ctx.r[31] = 0x0888df88u; sub_0889f944(ctx); }
L_0888df88:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = 0u + uint32_t(1);
    { ctx.r[4] = ctx.r[4] + uint32_t(8); ctx.r[31] = 0x0888df9cu; sub_0888ffec(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    { ctx.r[4] = ctx.r[4] + uint32_t(16); ctx.r[31] = 0x0888dfb0u; sub_0888ffec(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    g_mem->write32(ctx.r[2] + uint32_t(28), 0u);
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(112));
    { ctx.r[5] = ctx.r[5] + uint32_t(8); ctx.r[31] = 0x0888dfc8u; sub_089211c8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    g_mem->write32(ctx.r[2] + uint32_t(24), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    g_mem->write32(ctx.r[2] + uint32_t(124), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0889f5ec(ctx); return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(124)); return; }
}

void sub_0888e008(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]); goto L_0888e078; }
L_0888e02c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(120)); ctx.r[31] = 0x0888e038u; sub_0888fcf0(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[18] + 0u; if (_take) { goto L_0888e074; } }
    { /* nop */ ctx.r[31] = 0x0888e04cu; sub_0888cda0(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[17] = ctx.r[17] + uint32_t(1); goto L_0888e078; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(120)); ctx.r[31] = 0x0888e064u; sub_0888fd4c(ctx); }
    ctx.r[4] = 0u + uint32_t(2);
    ctx.r[3] = 0u + uint32_t(1);
    { if (ctx.r[2] == 0) { ctx.r[4] = ctx.r[3]; } goto L_0888e098; }
L_0888e074:;
    ctx.r[17] = ctx.r[17] + uint32_t(1);
L_0888e078:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(120)); ctx.r[31] = 0x0888e084u; sub_0888fd5c(ctx); }
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = 0u + 0u; if (_take) { goto L_0888e02c; } }
    ctx.r[4] = 0u + 0u;
L_0888e098:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0888e0b4(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(120)); sub_0888f870(ctx); return; }
}

void sub_0888e0c0(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(120)); sub_0888f87c(ctx); return; }
}

void sub_0888e0cc(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(120)); sub_0888ffa8(ctx); return; }
}

void sub_0888e0d8(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(120));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(472));
    { ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; return; }
}

void sub_0888e0ec(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { ctx.r[2] = ctx.r[2] + uint32_t(32); return; }
}

void sub_0888e0f8(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { ctx.r[2] = ctx.r[2] + uint32_t(44); return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0)); return; }
}

void sub_0888e110(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(3);
    { g_mem->write32(ctx.r[3] + uint32_t(128), ctx.r[2]); return; }
}

void sub_0888e120(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(128));
    ctx.r[2] = ctx.r[2] ^ 0x0005u;
    { ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; return; }
}

void sub_0888e134(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(3)));
    ctx.r[3] = ctx.r[5] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[4];
    ctx.r[5] = (ctx.r[5] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_0888e154; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(108));
    ctx.r[2] = ctx.r[4] + ctx.r[2];
L_0888e154:;
    { /* nop */ return; }
}

void sub_0888e15c(PspCpuContext& ctx) {
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4)); sub_08b5ca48(ctx); return; }
}

void sub_0888e164(PspCpuContext& ctx) {
    g_mem->write32(ctx.r[4] + uint32_t(180), 0u);
    g_mem->write16(ctx.r[4] + uint32_t(140), uint16_t(0u));
    g_mem->write16(ctx.r[4] + uint32_t(142), uint16_t(0u));
    g_mem->write32(ctx.r[4] + uint32_t(160), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(164), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(168), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(172), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(176), 0u); return; }
}

void sub_0888e188(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[5]);
    { g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[6]); ctx.r[31] = 0x0888e1acu; sub_0888e164(ctx); }
    { bool _take = (ctx.r[16] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_0888e23c; } }
    g_mem->write32(ctx.r[17] + uint32_t(8), 0u);
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[3] = 0u + 0u;
    ctx.r[4] = 0u + uint32_t(8);
L_0888e1c4:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    { bool _take = (ctx.r[3] != ctx.r[4]); ctx.r[2] = ctx.r[2] + uint32_t(4); if (_take) { goto L_0888e1c4; } }
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[3] = 0u + 0u;
    ctx.r[4] = 0u + uint32_t(8);
L_0888e1e0:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(76), 0u);
    { bool _take = (ctx.r[3] != ctx.r[4]); ctx.r[2] = ctx.r[2] + uint32_t(4); if (_take) { goto L_0888e1e0; } }
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[3] = 0u + 0u;
    ctx.r[4] = 0u + uint32_t(8);
L_0888e1fc:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(108), 0u);
    { bool _take = (ctx.r[3] != ctx.r[4]); ctx.r[2] = ctx.r[2] + uint32_t(4); if (_take) { goto L_0888e1fc; } }
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[3] = 0u + 0u;
    ctx.r[4] = 0u + uint32_t(8);
L_0888e218:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(44), 0u);
    { bool _take = (ctx.r[3] != ctx.r[4]); ctx.r[2] = ctx.r[2] + uint32_t(4); if (_take) { goto L_0888e218; } }
    g_mem->write32(ctx.r[17] + uint32_t(152), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(148), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(156), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(144), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_0888e23c:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0888e24c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]); goto L_0888e29c; }
L_0888e270:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(44));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0888e284; } }
    { /* nop */ ctx.r[31] = 0x0888e284u; sub_08920f94(ctx); }
L_0888e284:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(108));
    ctx.r[16] = ctx.r[16] + uint32_t(4);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0888e29c; } }
    { /* nop */ ctx.r[31] = 0x0888e29cu; sub_08920f94(ctx); }
L_0888e29c:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_0888e270; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(148));
    if (ctx.r[4] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(156)); goto L_0888e2c4; }
    { /* nop */ ctx.r[31] = 0x0888e2c0u; sub_08920f94(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(156));
L_0888e2c4:;
    if (ctx.r[4] == 0u) { ctx.r[4] = ctx.r[17] + 0u; goto L_0888e2d8; }
    { /* nop */ ctx.r[31] = 0x0888e2d4u; sub_08920f94(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
L_0888e2d8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08920f94(ctx); return; }
}

void sub_0888e2f0(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_0888e310; } }
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[5] = ctx.r[2] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    if (ctx.r[2] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(12)); goto L_0888e310; }
L_0888e310:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_0888e318(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4)); ctx.r[31] = 0x0888e328u; sub_08903d4c(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(88)));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(16);
    ctx.r[2] = (ctx.r[2] >> 5) & 0x1u;
    { ctx.r[2] = ctx.r[2] ^ 0x0001u; return; }
}

void sub_0888e340(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4)); ctx.r[31] = 0x0888e36cu; sub_08903d4c(ctx); }
    { ctx.r[16] = ctx.r[2] + 0u; goto L_0888e3a8; }
L_0888e374:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(60));
    ctx.r[2] = ctx.r[3] + ctx.r[2];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x0888e384u; sub_0889f690(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_0888e3a8; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0888e3a0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = (0u < ctx.r[2]) ? 1u : 0u;
    ctx.r[18] = ctx.r[18] + ctx.r[2];
L_0888e3a8:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(90)));
    ctx.r[3] = ctx.r[17] << 2;
    ctx.r[5] = 0u + uint32_t(4);
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_0888e374; } }
    { ctx.r[17] = 0u + 0u; goto L_0888e3fc; }
L_0888e3c8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(64));
    ctx.r[2] = ctx.r[3] + ctx.r[2];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x0888e3d8u; sub_0889f690(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_0888e3fc; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0888e3f4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = (0u < ctx.r[2]) ? 1u : 0u;
    ctx.r[18] = ctx.r[18] + ctx.r[2];
L_0888e3fc:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(92)));
    ctx.r[3] = ctx.r[17] << 2;
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_0888e3c8; } }
    { ctx.r[17] = 0u + 0u; goto L_0888e450; }
L_0888e41c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(68));
    ctx.r[2] = ctx.r[3] + ctx.r[2];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x0888e42cu; sub_0889f690(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_0888e450; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0888e448u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = (0u < ctx.r[2]) ? 1u : 0u;
    ctx.r[18] = ctx.r[18] + ctx.r[2];
L_0888e450:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(94)));
    ctx.r[3] = ctx.r[17] << 2;
    ctx.r[5] = 0u + uint32_t(6);
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_0888e41c; } }
    { ctx.r[17] = 0u + 0u; goto L_0888e4a4; }
L_0888e470:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(72));
    ctx.r[2] = ctx.r[3] + ctx.r[2];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x0888e480u; sub_0889f690(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_0888e4a4; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0888e49cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = (0u < ctx.r[2]) ? 1u : 0u;
    ctx.r[18] = ctx.r[18] + ctx.r[2];
L_0888e4a4:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(96)));
    ctx.r[3] = ctx.r[17] << 2;
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_0888e470; } }
    { ctx.r[17] = 0u + 0u; goto L_0888e4f8; }
L_0888e4c4:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(76));
    ctx.r[2] = ctx.r[3] + ctx.r[2];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x0888e4d4u; sub_0889f690(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_0888e4f8; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0888e4f0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = (0u < ctx.r[2]) ? 1u : 0u;
    ctx.r[18] = ctx.r[18] + ctx.r[2];
L_0888e4f8:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(98)));
    ctx.r[3] = ctx.r[17] << 2;
    ctx.r[5] = 0u + uint32_t(2);
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_0888e4c4; } }
    { ctx.r[17] = 0u + 0u; goto L_0888e54c; }
L_0888e518:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(80));
    ctx.r[2] = ctx.r[3] + ctx.r[2];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x0888e528u; sub_0889f690(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_0888e54c; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0888e544u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = (0u < ctx.r[2]) ? 1u : 0u;
    ctx.r[18] = ctx.r[18] + ctx.r[2];
L_0888e54c:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(100)));
    ctx.r[3] = ctx.r[17] << 2;
    ctx.r[5] = 0u + uint32_t(3);
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_0888e518; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write16(ctx.r[19] + uint32_t(142), uint16_t(ctx.r[2]));
    ctx.r[2] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0888e58c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4)); ctx.r[31] = 0x0888e5b0u; sub_08903d4c(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(36)));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(38)));
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(38))); goto L_0888e600; }
    { ctx.r[4] = 0u + 0u; goto L_0888e794; }
L_0888e5d0:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = ctx.r[3] + ctx.r[2];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x0888e5e0u; sub_0889f690(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_0888e5fc; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0888e5fcu; g_hle->dispatchCall(ctx, _tgt); }
L_0888e5fc:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(38)));
L_0888e600:;
    ctx.r[3] = ctx.r[17] << 2;
    ctx.r[5] = 0u + uint32_t(4);
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_0888e5d0; } }
    { ctx.r[17] = 0u + 0u; goto L_0888e648; }
L_0888e61c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[2] = ctx.r[3] + ctx.r[2];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x0888e62cu; sub_0889f690(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_0888e648; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0888e648u; g_hle->dispatchCall(ctx, _tgt); }
L_0888e648:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(42)));
    ctx.r[3] = ctx.r[17] << 2;
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_0888e61c; } }
    { ctx.r[17] = 0u + 0u; goto L_0888e694; }
L_0888e668:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[2] = ctx.r[3] + ctx.r[2];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x0888e678u; sub_0889f690(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_0888e694; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0888e694u; g_hle->dispatchCall(ctx, _tgt); }
L_0888e694:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(46)));
    ctx.r[3] = ctx.r[17] << 2;
    ctx.r[5] = 0u + uint32_t(6);
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_0888e668; } }
    { ctx.r[17] = 0u + 0u; goto L_0888e6e0; }
L_0888e6b4:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[2] = ctx.r[3] + ctx.r[2];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x0888e6c4u; sub_0889f690(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_0888e6e0; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0888e6e0u; g_hle->dispatchCall(ctx, _tgt); }
L_0888e6e0:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(50)));
    ctx.r[3] = ctx.r[17] << 2;
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_0888e6b4; } }
    { ctx.r[17] = 0u + 0u; goto L_0888e72c; }
L_0888e700:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28));
    ctx.r[2] = ctx.r[3] + ctx.r[2];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x0888e710u; sub_0889f690(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_0888e72c; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0888e72cu; g_hle->dispatchCall(ctx, _tgt); }
L_0888e72c:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(54)));
    ctx.r[3] = ctx.r[17] << 2;
    ctx.r[5] = 0u + uint32_t(2);
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_0888e700; } }
    { ctx.r[17] = 0u + 0u; goto L_0888e778; }
L_0888e74c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(32));
    ctx.r[2] = ctx.r[3] + ctx.r[2];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x0888e75cu; sub_0889f690(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_0888e778; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0888e778u; g_hle->dispatchCall(ctx, _tgt); }
L_0888e778:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(58)));
    ctx.r[3] = ctx.r[17] << 2;
    ctx.r[5] = 0u + uint32_t(3);
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_0888e74c; } }
    ctx.r[4] = 0u + uint32_t(1);
L_0888e794:;
    { /* nop */ ctx.r[31] = 0x0888e79cu; sub_0889f410(ctx); }
    g_mem->write16(ctx.r[18] + uint32_t(142), uint16_t(0u));
    g_mem->write16(ctx.r[18] + uint32_t(140), uint16_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0888e7bc(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(4)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + uint32_t(-1); if (_take) { goto L_0888e7cc; } }
    g_mem->write16(ctx.r[4] + uint32_t(4), uint16_t(ctx.r[3]));
L_0888e7cc:;
    { /* nop */ return; }
}

void sub_0888e7d4(PspCpuContext& ctx) {
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4)); sub_08903d4c(ctx); return; }
}

void sub_0888e7dc(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4)); return; }
}

void sub_0888e7e4(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_0888e7f4; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
L_0888e7f4:;
    { /* nop */ return; }
}

void sub_0888e7fc(PspCpuContext& ctx) {
    { ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(140))); return; }
}

void sub_0888e804(PspCpuContext& ctx) {
    { ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(142))); return; }
}

void sub_0888e80c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(0)); ctx.r[31] = 0x0888e828u; sub_08894458(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0888e870; } }
    { /* nop */ ctx.r[31] = 0x0888e83cu; sub_088c9d88(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(8), 0u); ctx.r[31] = 0x0888e84cu; sub_0889f690(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_0888e870; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[25]; ctx.r[29] = ctx.r[29] + uint32_t(16); g_hle->dispatchCall(ctx, _tgt); return; }
L_0888e870:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0888e880(PspCpuContext& ctx) {
    ctx.r[2] = (ctx.r[5] < uint32_t(7)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0x08bd0000u; if (_take) { goto L_0888e8ec; } }
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(13524);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x0888e8a4u: goto L_0888e8a4; case 0x0888e8b0u: goto L_0888e8b0; case 0x0888e8bcu: goto L_0888e8bc; case 0x0888e8c8u: goto L_0888e8c8; case 0x0888e8d4u: goto L_0888e8d4; case 0x0888e8e0u: goto L_0888e8e0; case 0x0888e8ecu: goto L_0888e8ec; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_0888e8a4:;
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(1); sub_08903c44(ctx); return; }
L_0888e8b0:;
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[6] = 0u + uint32_t(1); sub_0888c8f4(ctx); return; }
L_0888e8bc:;
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[6] = 0u + uint32_t(1); sub_0888ba74(ctx); return; }
L_0888e8c8:;
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[6] = 0u + uint32_t(1); sub_0888bff4(ctx); return; }
L_0888e8d4:;
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[6] = 0u + uint32_t(1); sub_089040c0(ctx); return; }
L_0888e8e0:;
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[6] = 0u + uint32_t(1); sub_0888c67c(ctx); return; }
L_0888e8ec:;
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_0888e8f4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4)); ctx.r[31] = 0x0888e918u; sub_08903d4c(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(160));
    if (ctx.r[2] != 0u) { ctx.r[18] = g_mem->read32(ctx.r[16] + uint32_t(160)); goto L_0888e95c; }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(36)));
    g_mem->write32(ctx.r[16] + uint32_t(160), ctx.r[2]);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(40)));
    g_mem->write32(ctx.r[16] + uint32_t(164), ctx.r[2]);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(44)));
    g_mem->write32(ctx.r[16] + uint32_t(168), ctx.r[2]);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(48)));
    g_mem->write32(ctx.r[16] + uint32_t(172), ctx.r[2]);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(52)));
    g_mem->write32(ctx.r[16] + uint32_t(176), ctx.r[2]);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(56)));
    g_mem->write32(ctx.r[16] + uint32_t(180), ctx.r[2]);
    ctx.r[18] = g_mem->read32(ctx.r[16] + uint32_t(160));
L_0888e95c:;
    { ctx.r[19] = ctx.r[18] << 2; goto L_0888e994; }
L_0888e964:;
    { /* nop */ ctx.r[31] = 0x0888e96cu; sub_088a0110(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(4); if (_take) { goto L_0888eb84; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = ctx.r[2] + ctx.r[19];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { ctx.r[19] = ctx.r[19] + uint32_t(4); ctx.r[31] = 0x0888e988u; sub_0888e880(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(160));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(160), ctx.r[2]);
L_0888e994:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(38)));
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_0888e964; } }
    ctx.r[18] = g_mem->read32(ctx.r[16] + uint32_t(164));
    { ctx.r[19] = ctx.r[18] << 2; goto L_0888e9e0; }
L_0888e9b0:;
    { /* nop */ ctx.r[31] = 0x0888e9b8u; sub_088a0110(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_0888eb84; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(16));
    ctx.r[2] = ctx.r[2] + ctx.r[19];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { ctx.r[19] = ctx.r[19] + uint32_t(4); ctx.r[31] = 0x0888e9d4u; sub_0888e880(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(164));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(164), ctx.r[2]);
L_0888e9e0:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(42)));
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_0888e9b0; } }
    ctx.r[18] = g_mem->read32(ctx.r[16] + uint32_t(168));
    { ctx.r[19] = ctx.r[18] << 2; goto L_0888ea2c; }
L_0888e9fc:;
    { /* nop */ ctx.r[31] = 0x0888ea04u; sub_088a0110(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(6); if (_take) { goto L_0888eb84; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(20));
    ctx.r[2] = ctx.r[2] + ctx.r[19];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { ctx.r[19] = ctx.r[19] + uint32_t(4); ctx.r[31] = 0x0888ea20u; sub_0888e880(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(168));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(168), ctx.r[2]);
L_0888ea2c:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(46)));
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_0888e9fc; } }
    ctx.r[18] = g_mem->read32(ctx.r[16] + uint32_t(180));
    { ctx.r[19] = ctx.r[18] << 2; goto L_0888ea78; }
L_0888ea48:;
    { /* nop */ ctx.r[31] = 0x0888ea50u; sub_088a0110(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(3); if (_take) { goto L_0888eb84; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(32));
    ctx.r[2] = ctx.r[2] + ctx.r[19];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { ctx.r[19] = ctx.r[19] + uint32_t(4); ctx.r[31] = 0x0888ea6cu; sub_0888e880(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(180));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(180), ctx.r[2]);
L_0888ea78:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(58)));
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_0888ea48; } }
    ctx.r[18] = g_mem->read32(ctx.r[16] + uint32_t(176));
    { ctx.r[19] = ctx.r[18] << 2; goto L_0888eac4; }
L_0888ea94:;
    { /* nop */ ctx.r[31] = 0x0888ea9cu; sub_088a0110(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(2); if (_take) { goto L_0888eb84; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(28));
    ctx.r[2] = ctx.r[2] + ctx.r[19];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { ctx.r[19] = ctx.r[19] + uint32_t(4); ctx.r[31] = 0x0888eab8u; sub_0888e880(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(176));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(176), ctx.r[2]);
L_0888eac4:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(54)));
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_0888ea94; } }
    ctx.r[18] = g_mem->read32(ctx.r[16] + uint32_t(172));
    { ctx.r[19] = ctx.r[18] << 2; goto L_0888eb10; }
L_0888eae0:;
    { /* nop */ ctx.r[31] = 0x0888eae8u; sub_088a0110(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_0888eb84; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.r[2] = ctx.r[2] + ctx.r[19];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { ctx.r[19] = ctx.r[19] + uint32_t(4); ctx.r[31] = 0x0888eb04u; sub_0888e880(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(172));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(172), ctx.r[2]);
L_0888eb10:;
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(50)));
    ctx.r[2] = (ctx.r[18] < ctx.r[4]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_0888eae0; } }
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(38)));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(160));
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_0888eb88; } }
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(42)));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(164));
    if (ctx.r[2] != ctx.r[3]) { ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12)); goto L_0888eb8c; }
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(46)));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(168));
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_0888eb8c; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(172));
    { bool _take = (ctx.r[2] != ctx.r[4]); /* nop */ if (_take) { goto L_0888eb8c; } }
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(54)));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(176));
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_0888eb90; } }
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(58)));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(180));
    { bool _take = (ctx.r[2] != ctx.r[3]); /* nop */ if (_take) { goto L_0888eb90; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write16(ctx.r[16] + uint32_t(140), uint16_t(ctx.r[2]));
L_0888eb84:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
L_0888eb88:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
L_0888eb8c:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_0888eb90:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0888eba0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4)); ctx.r[31] = 0x0888ebc4u; sub_08903d4c(ctx); }
    ctx.r[17] = g_mem->read32(ctx.r[16] + uint32_t(160));
    ctx.r[19] = ctx.r[2] + 0u;
    { ctx.r[18] = ctx.r[17] << 2; goto L_0888ec04; }
L_0888ebd4:;
    { /* nop */ ctx.r[31] = 0x0888ebdcu; sub_088a0110(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(4); if (_take) { goto L_0888ed98; } }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(12));
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { ctx.r[18] = ctx.r[18] + uint32_t(4); ctx.r[31] = 0x0888ebf8u; sub_0888e880(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(160));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(160), ctx.r[2]);
L_0888ec04:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(36)));
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_0888ebd4; } }
    ctx.r[17] = g_mem->read32(ctx.r[16] + uint32_t(164));
    { ctx.r[18] = ctx.r[17] << 2; goto L_0888ec50; }
L_0888ec20:;
    { /* nop */ ctx.r[31] = 0x0888ec28u; sub_088a0110(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_0888ed98; } }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(16));
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { ctx.r[18] = ctx.r[18] + uint32_t(4); ctx.r[31] = 0x0888ec44u; sub_0888e880(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(164));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(164), ctx.r[2]);
L_0888ec50:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(40)));
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_0888ec20; } }
    ctx.r[17] = g_mem->read32(ctx.r[16] + uint32_t(168));
    { ctx.r[18] = ctx.r[17] << 2; goto L_0888ec9c; }
L_0888ec6c:;
    { /* nop */ ctx.r[31] = 0x0888ec74u; sub_088a0110(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(6); if (_take) { goto L_0888ed98; } }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(20));
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { ctx.r[18] = ctx.r[18] + uint32_t(4); ctx.r[31] = 0x0888ec90u; sub_0888e880(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(168));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(168), ctx.r[2]);
L_0888ec9c:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(44)));
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_0888ec6c; } }
    ctx.r[17] = g_mem->read32(ctx.r[16] + uint32_t(180));
    { ctx.r[18] = ctx.r[17] << 2; goto L_0888ece8; }
L_0888ecb8:;
    { /* nop */ ctx.r[31] = 0x0888ecc0u; sub_088a0110(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(3); if (_take) { goto L_0888ed98; } }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(32));
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { ctx.r[18] = ctx.r[18] + uint32_t(4); ctx.r[31] = 0x0888ecdcu; sub_0888e880(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(180));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(180), ctx.r[2]);
L_0888ece8:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(56)));
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_0888ecb8; } }
    ctx.r[17] = g_mem->read32(ctx.r[16] + uint32_t(176));
    { ctx.r[18] = ctx.r[17] << 2; goto L_0888ed34; }
L_0888ed04:;
    { /* nop */ ctx.r[31] = 0x0888ed0cu; sub_088a0110(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(2); if (_take) { goto L_0888ed98; } }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(28));
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { ctx.r[18] = ctx.r[18] + uint32_t(4); ctx.r[31] = 0x0888ed28u; sub_0888e880(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(176));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(176), ctx.r[2]);
L_0888ed34:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(52)));
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_0888ed04; } }
    ctx.r[17] = g_mem->read32(ctx.r[16] + uint32_t(172));
    { ctx.r[18] = ctx.r[17] << 2; goto L_0888ed80; }
L_0888ed50:;
    { /* nop */ ctx.r[31] = 0x0888ed58u; sub_088a0110(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_0888ed98; } }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(24));
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { ctx.r[18] = ctx.r[18] + uint32_t(4); ctx.r[31] = 0x0888ed74u; sub_0888e880(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(172));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(172), ctx.r[2]);
L_0888ed80:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(48)));
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_0888ed50; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write16(ctx.r[16] + uint32_t(140), uint16_t(ctx.r[2]));
L_0888ed98:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0888edb4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = ctx.r[5] << 2;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(76));
    { bool _take = (ctx.r[4] == 0u); ctx.r[17] = ctx.r[5] + 0u; if (_take) { goto L_0888eebc; } }
L_0888ede8:;
    ctx.r[2] = ctx.r[17] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(108));
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-4));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(4)));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] != ctx.r[2]); /* nop */ if (_take) { goto L_0888ee24; } }
    if (ctx.r[19] != 0u) { ctx.r[19] = ctx.r[19] + uint32_t(-1); goto L_0888ee24; }
    { ctx.r[19] = 0u + uint32_t(-1); goto L_0888eebc; }
L_0888ee24:;
    { /* nop */ ctx.r[31] = 0x0888ee2cu; sub_0888e7bc(ctx); }
    ctx.r[2] = ctx.r[17] << 2;
    ctx.r[16] = ctx.r[2] + ctx.r[18];
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(76));
    ctx.r[4] = ctx.r[2] + uint32_t(-1);
    { bool _take = (ctx.r[4] != 0u); g_mem->write32(ctx.r[16] + uint32_t(76), ctx.r[4]); if (_take) { goto L_0888ede8; } }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(4));
    { g_mem->write32(ctx.r[16] + uint32_t(12), 0u); ctx.r[31] = 0x0888ee50u; sub_08903d4c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x0888ee5cu; sub_0888e134(ctx); }
    ctx.r[10] = ctx.r[2] + 0u;
    ctx.r[8] = ctx.r[16] + 0u;
    ctx.r[7] = ctx.r[2] + 0u;
    { ctx.r[9] = 0u + 0u; goto L_0888eea8; }
L_0888ee70:;
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[7] + uint32_t(0)));
    ctx.r[5] = g_mem->read32(ctx.r[8] + uint32_t(12));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[6] = g_mem->read32(ctx.r[8] + uint32_t(44));
    ctx.r[4] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[4] = ctx.r[4] - ctx.r[2];
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[6];
    ctx.r[3] = ctx.r[3] + ctx.r[4];
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[8] + uint32_t(12), ctx.r[5]);
L_0888eea8:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[10] + uint32_t(0)));
    ctx.r[7] = ctx.r[7] + uint32_t(2);
    ctx.r[2] = (ctx.r[9] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[9] = ctx.r[9] + uint32_t(1); if (_take) { goto L_0888ee70; } }
L_0888eebc:;
    ctx.r[2] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0888eedc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(152));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_0888efb4; } }
L_0888eefc:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(156));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-4));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(4)));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] != ctx.r[2]); /* nop */ if (_take) { goto L_0888ef30; } }
    if (ctx.r[17] != 0u) { ctx.r[17] = ctx.r[17] + uint32_t(-1); goto L_0888ef30; }
    { ctx.r[17] = 0u + uint32_t(-1); goto L_0888efb4; }
L_0888ef30:;
    { /* nop */ ctx.r[31] = 0x0888ef38u; sub_0888e7bc(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(152));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[16] + uint32_t(152), ctx.r[2]); if (_take) { goto L_0888eefc; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4)); ctx.r[31] = 0x0888ef50u; sub_08903d4c(ctx); }
    ctx.r[9] = ctx.r[2] + 0u;
    ctx.r[8] = 0u + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(144), 0u); goto L_0888efa0; }
L_0888ef60:;
    ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(104));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(144));
    ctx.r[2] = ctx.r[4] + ctx.r[2];
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(0)));
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(148));
    ctx.r[3] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[4] = ctx.r[6] << 2;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[4] = ctx.r[4] + ctx.r[7];
    ctx.r[5] = ctx.r[5] + ctx.r[3];
    ctx.r[6] = ctx.r[6] + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[5]);
    g_mem->write32(ctx.r[16] + uint32_t(144), ctx.r[6]);
L_0888efa0:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[9] + uint32_t(102)));
    ctx.r[4] = ctx.r[8] << 1;
    ctx.r[2] = (ctx.r[8] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[8] = ctx.r[8] + uint32_t(1); if (_take) { goto L_0888ef60; } }
L_0888efb4:;
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0888efcc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[3] = ctx.r[5] + 0u;
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_0888f010; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); goto L_0888f04c; }
L_0888eff8:;
    { /* nop */ ctx.r[31] = 0x0888f000u; sub_0888edb4(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_0888f04c; } }
L_0888f010:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[3] + 0u;
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_0888eff8; } }
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_0888f04c; } }
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0888eedc(ctx); return; }
L_0888f04c:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0888f060(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(4)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[3] = ctx.r[2] & 0xffffu;
    g_mem->write16(ctx.r[17] + uint32_t(4), uint16_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[4] = 0u + 0u; if (_take) { goto L_0888f0e8; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[5] = 0u + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = 0u + 0u; if (_take) { goto L_0888f0e4; } }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0)); ctx.r[31] = 0x0888f0a8u; sub_0888c8f4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = 0u + uint32_t(2); if (_take) { goto L_0888f0e4; } }
    { /* nop */ ctx.r[31] = 0x0888f0c4u; sub_08893f60(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_0888f0e4; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0888f0e4u; g_hle->dispatchCall(ctx, _tgt); }
L_0888f0e4:;
    ctx.r[4] = 0u + uint32_t(1);
L_0888f0e8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0888f100(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_0888f1e8; } }
    ctx.r[21] = g_mem->read32(ctx.r[4] + uint32_t(144));
    ctx.r[20] = 0u + 0u;
    ctx.r[2] = ctx.r[21] << 2;
    { ctx.r[18] = ctx.r[2] + uint32_t(-4); goto L_0888f1d4; }
L_0888f14c:;
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(4)));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_0888f1a0; } }
    if (ctx.r[19] == ctx.r[22]) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(144)); goto L_0888f1e0; }
    { ctx.r[20] = ctx.r[20] + uint32_t(1); ctx.r[31] = 0x0888f170u; sub_0888f060(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(152));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(156));
    ctx.r[19] = ctx.r[19] + ctx.r[2];
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[17]);
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(144));
    g_mem->write32(ctx.r[16] + uint32_t(152), ctx.r[3]);
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    { g_mem->write32(ctx.r[16] + uint32_t(144), ctx.r[2]); goto L_0888f1d0; }
L_0888f1a0:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(152));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(156));
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[17]);
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(144));
    g_mem->write32(ctx.r[16] + uint32_t(152), ctx.r[3]);
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    { g_mem->write32(ctx.r[16] + uint32_t(144), ctx.r[2]); ctx.r[31] = 0x0888f1ccu; sub_0888f060(ctx); }
    ctx.r[20] = ctx.r[20] + uint32_t(1);
L_0888f1d0:;
    ctx.r[18] = ctx.r[18] + uint32_t(-4);
L_0888f1d4:;
    if (ctx.r[20] != ctx.r[21]) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(148)); goto L_0888f14c; }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(144));
L_0888f1e0:;
    ctx.r[2] = 0u + uint32_t(-1);
    if (ctx.r[3] != 0) { ctx.r[19] = ctx.r[2]; }
L_0888f1e8:;
    ctx.r[2] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0888f214(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); goto L_0888f2bc; }
L_0888f248:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(44));
    ctx.r[2] = ctx.r[4] + ctx.r[3];
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[6] + uint32_t(4)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[6] + 0u; if (_take) { goto L_0888f288; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(76));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(108));
    ctx.r[3] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[5];
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[6]);
    { g_mem->write32(ctx.r[16] + uint32_t(76), ctx.r[2]); ctx.r[31] = 0x0888f280u; sub_0888f060(ctx); }
    { ctx.r[17] = ctx.r[17] + uint32_t(1); goto L_0888f2a0; }
L_0888f288:;
    ctx.r[2] = ctx.r[18] << 2;
    { bool _take = (ctx.r[18] == ctx.r[17]); ctx.r[2] = ctx.r[2] + ctx.r[3]; if (_take) { goto L_0888f298; } }
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[6]);
L_0888f298:;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[17] = ctx.r[17] + uint32_t(1);
L_0888f2a0:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[17] << 2; if (_take) { goto L_0888f248; } }
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[18]);
    ctx.r[20] = ctx.r[20] + uint32_t(1);
    ctx.r[16] = ctx.r[16] + uint32_t(4);
L_0888f2bc:;
    { ctx.r[4] = ctx.r[21] + 0u; ctx.r[31] = 0x0888f2c4u; sub_08903d4c(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(3)));
    ctx.r[2] = (ctx.r[20] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = 0u + 0u; if (_take) { goto L_0888f2e0; } }
    ctx.r[17] = 0u + 0u;
    { ctx.r[16] = 0u + 0u; goto L_0888f340; }
L_0888f2e0:;
    { ctx.r[17] = 0u + 0u; goto L_0888f2a0; }
L_0888f2e8:;
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(148));
    ctx.r[2] = ctx.r[4] + ctx.r[3];
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[6] + uint32_t(4)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[6] + 0u; if (_take) { goto L_0888f328; } }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(152));
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(156));
    ctx.r[3] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[5];
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[6]);
    { g_mem->write32(ctx.r[19] + uint32_t(152), ctx.r[2]); ctx.r[31] = 0x0888f320u; sub_0888f060(ctx); }
    { ctx.r[16] = ctx.r[16] + uint32_t(1); goto L_0888f340; }
L_0888f328:;
    ctx.r[2] = ctx.r[17] << 2;
    { bool _take = (ctx.r[17] == ctx.r[16]); ctx.r[2] = ctx.r[2] + ctx.r[3]; if (_take) { goto L_0888f338; } }
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[6]);
L_0888f338:;
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    ctx.r[16] = ctx.r[16] + uint32_t(1);
L_0888f340:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(144));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] << 2; if (_take) { goto L_0888f2e8; } }
    g_mem->write32(ctx.r[19] + uint32_t(144), ctx.r[17]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

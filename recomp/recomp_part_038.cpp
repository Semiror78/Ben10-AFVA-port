#include "recomp_funcs.h"
#include "psp_vfpu.h"
#include <cmath>
#include <cstdint>

void sub_08b581c0(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b581c8(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b581d0(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b581d8(PspCpuContext& ctx) {
    ctx.r[2] = 0x49fe0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] | 0xa157u;
    { bool _take = (ctx.r[5] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); if (_take) { goto L_08b581fc; } }
    { /* nop */ ctx.r[31] = 0x08b581f4u; sub_0892b22c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b58200; } }
L_08b581fc:;
    ctx.r[3] = 0u + uint32_t(1);
L_08b58200:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b58210(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b58218(PspCpuContext& ctx) {
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(32240);
    ctx.r[3] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08b58238; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    g_mem->write32(ctx.r[5] + uint32_t(20), ctx.r[2]);
L_08b58238:;
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { bool _take = (ctx.r[5] == 0u); /* nop */ if (_take) { goto L_08b5824c; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    g_mem->write32(ctx.r[5] + uint32_t(16), ctx.r[2]);
L_08b5824c:;
    { /* nop */ sub_0892b6f4(ctx); return; }
}

void sub_08b58254(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(32240);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08b58280; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    g_mem->write32(ctx.r[3] + uint32_t(20), ctx.r[2]);
L_08b58280:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(20));
    { bool _take = (ctx.r[3] == 0u); /* nop */ if (_take) { goto L_08b58294; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
    g_mem->write32(ctx.r[3] + uint32_t(16), ctx.r[2]);
L_08b58294:;
    { /* nop */ ctx.r[31] = 0x08b5829cu; sub_0892b6f4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b582b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b582c4u; sub_08867474(ctx); }
    ctx.r[2] = 0u + uint32_t(3);
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(88)))));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[4] = 0u + 0u; if (_take) { goto L_08b58308; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(32)); goto L_08b582f0; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(68));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08b5830c; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(32));
L_08b582f0:;
    if (ctx.r[2] == 0u) { ctx.r[4] = 0u + uint32_t(1); goto L_08b58308; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(72));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08b5830c; } }
    ctx.r[4] = 0u + uint32_t(1);
L_08b58308:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08b5830c:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5831c(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] << (ctx.r[5] & 31u);
    { ctx.r[2] = ctx.r[2] & ctx.r[3]; return; }
}

void sub_08b58330(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(92));
    ctx.r[3] = ctx.r[2] & 0x0004u;
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08b5834c; } }
    { bool _take = (ctx.r[3] != 0u); /* nop */ if (_take) { goto L_08b58350; } }
L_08b5834c:;
    ctx.r[4] = 0u + 0u;
L_08b58350:;
    { ctx.r[2] = ctx.r[4] + 0u; return; }
}

void sub_08b58358(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(25984));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(112));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_08b58394; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(104));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08b58390; } }
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(136));
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[1] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); /* nop */ if (_take) { goto L_08b58394; } }
L_08b58390:;
    ctx.r[4] = 0u + 0u;
L_08b58394:;
    { ctx.r[2] = ctx.r[4] + 0u; return; }
}

void sub_08b5839c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(32336);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[6]);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b583b4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08ca0000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(-20812));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08b583e4; } }
    { /* nop */ ctx.r[31] = 0x08b583dcu; sub_088426bc(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b583e4u; sub_08921044(ctx); }
L_08b583e4:;
    g_mem->write32(ctx.r[17] + uint32_t(-20812), 0u);
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[2] = 0x08ca0000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(16);
    { g_mem->write8(ctx.r[2] + uint32_t(-20808), uint8_t(ctx.r[3])); return; }
}

void sub_08b58408(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(32336);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b58428u; sub_08b583b4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b54790(ctx); return; }
}

void sub_08b5843c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(32336);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5845cu; sub_08b583b4(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b58464u; sub_08b54790(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b58478(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    { g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]); ctx.r[31] = 0x08b58494u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08ca0000u;
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(-20812));
    ctx.r[6] = 0u + uint32_t(13);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b584acu; sub_08b5839c(ctx); }
    ctx.r[4] = ctx.r[17] + uint32_t(-23944);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08b584b8u; sub_08b547b8(ctx); }
    ctx.r[4] = ctx.r[17] + uint32_t(-23944);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08b584c4u; sub_08b54b0c(ctx); }
    ctx.r[7] = 0x08b50000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[7] = ctx.r[7] + uint32_t(18304);
    { ctx.r[5] = ctx.r[2] + 0u; ctx.r[31] = 0x08b584dcu; sub_08b54e28(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[17] + uint32_t(-23944);
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x08b584ecu; sub_08b54d48(ctx); }
    ctx.r[4] = 0x08910000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(1600); ctx.r[31] = 0x08b584f8u; sub_08b44598(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b5850c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08ca0000u;
    ctx.r[4] = 0u + uint32_t(36);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-20812));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_08b58548; } }
    { /* nop */ ctx.r[31] = 0x08b58534u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08b58540u; sub_08842a48(ctx); }
    { g_mem->write32(ctx.r[17] + uint32_t(-20812), ctx.r[16]); ctx.r[31] = 0x08b58548u; sub_08b58478(ctx); }
L_08b58548:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-20812));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b58560(PspCpuContext& ctx) {
    { g_mem->write32(ctx.r[4] + uint32_t(0), 0u); return; }
}

void sub_08b58568(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(12); sub_08842f10(ctx); return; }
}

void sub_08b58570(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-22232));
    ctx.r[4] = ctx.r[4] << 3;
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(0)))));
    ctx.r[2] = ctx.r[2] ^ 0x0003u;
    { ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; return; }
}

void sub_08b58590(PspCpuContext& ctx) {
    ctx.r[8] = ctx.r[5] + 0u;
    ctx.r[6] = 0u + uint32_t(64);
    { ctx.r[7] = 0u + 0u; sub_08b551c0(ctx); return; }
}

void sub_08b585a0(PspCpuContext& ctx) {
    ctx.r[8] = ctx.r[5] + 0u;
    ctx.r[6] = 0x01000000u;
    { ctx.r[7] = 0u + 0u; sub_08b551c0(ctx); return; }
}

void sub_08b585b0(PspCpuContext& ctx) {
    { g_mem->write8(ctx.r[4] + uint32_t(38), uint8_t(ctx.r[5])); sub_08846da4(ctx); return; }
}

void sub_08b585b8(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    { bool _take = (ctx.r[3] == 0u); g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[12]); if (_take) { goto L_08b585cc; } }
    { /* nop */ sub_088a78fc(ctx); return; }
L_08b585cc:;
    { /* nop */ return; }
}

void sub_08b585d4(PspCpuContext& ctx) {
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); sub_088a7984(ctx); return; }
}

void sub_08b585dc(PspCpuContext& ctx) {
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); sub_088a7a24(ctx); return; }
}

void sub_08b585e4(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[6] = ctx.r[6] << 3;
    ctx.r[6] = ctx.r[6] + ctx.r[2];
    { g_mem->write32(ctx.r[6] + uint32_t(44), ctx.r[5]); return; }
}

void sub_08b585f8(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[6] = ctx.r[6] << 3;
    ctx.r[6] = ctx.r[6] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(44));
    ctx.r[2] = ctx.r[2] | ctx.r[5];
    { g_mem->write32(ctx.r[6] + uint32_t(44), ctx.r[2]); return; }
}

void sub_08b58614(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[6] = ctx.r[6] << 3;
    ctx.r[5] = ~(0u | ctx.r[5]);
    ctx.r[6] = ctx.r[6] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(44));
    ctx.r[2] = ctx.r[2] & ctx.r[5];
    { g_mem->write32(ctx.r[6] + uint32_t(44), ctx.r[2]); return; }
}

void sub_08b58634(PspCpuContext& ctx) {
    if (ctx.r[5] == 0u) { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(96))); goto L_08b58644; }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); sub_08b55310(ctx); return; }
L_08b58644:;
    ctx.r[2] = ctx.r[2] | 0x0001u;
    { g_mem->write8(ctx.r[4] + uint32_t(96), uint8_t(ctx.r[2])); return; }
}

void sub_08b58650(PspCpuContext& ctx) {
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); sub_08b585b8(ctx); return; }
}

void sub_08b58658(PspCpuContext& ctx) {
    ctx.r[3] = 0x08bd0000u;
    ctx.r[8] = 0x08bd0000u;
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[7] = ctx.r[3] + uint32_t(-22072);
    ctx.r[9] = ctx.r[8] + uint32_t(-22080);
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[6] = ctx.r[4] + 0u; if (_take) { goto L_08b586bc; } }
    ctx.r[7] = 0x08bd0000u;
    ctx.r[8] = 0x08bd0000u;
    ctx.r[2] = 0u + uint32_t(2);
    ctx.r[3] = ctx.r[7] + uint32_t(-22088);
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[4] = ctx.r[8] + uint32_t(-22096); if (_take) { goto L_08b586e0; } }
    ctx.r[4] = 0x08bd0000u;
    ctx.r[7] = 0x08bd0000u;
    ctx.r[2] = ctx.r[4] + uint32_t(-22056);
    { bool _take = (ctx.r[5] != 0u); ctx.r[3] = ctx.r[7] + uint32_t(-22064); if (_take) { goto L_08b58700; } }
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(-22056));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(-22064));
    g_mem->write32(ctx.r[6] + uint32_t(28), ctx.r[3]);
    { g_mem->write32(ctx.r[6] + uint32_t(16), ctx.r[2]); goto L_08b586d4; }
L_08b586bc:;
    ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(-22072));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[8] + uint32_t(-22080));
    g_mem->write32(ctx.r[6] + uint32_t(28), ctx.r[2]);
    g_mem->write32(ctx.r[6] + uint32_t(16), ctx.r[3]);
L_08b586d4:;
    g_mem->write32(ctx.r[6] + uint32_t(20), ctx.r[5]);
    { g_mem->write32(ctx.r[6] + uint32_t(24), ctx.r[4]); return; }
L_08b586e0:;
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(-22088));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[8] + uint32_t(-22096));
    g_mem->write32(ctx.r[6] + uint32_t(16), ctx.r[2]);
    g_mem->write32(ctx.r[6] + uint32_t(28), ctx.r[3]);
    g_mem->write32(ctx.r[6] + uint32_t(20), ctx.r[5]);
    g_mem->write32(ctx.r[6] + uint32_t(24), ctx.r[4]);
L_08b58700:;
    { /* nop */ return; }
}

void sub_08b58708(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(149)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08b58738; } }
    { bool _take = (ctx.r[5] == 0u); ctx.r[4] = ctx.r[4] + uint32_t(28); if (_take) { goto L_08b58730; } }
    { /* nop */ ctx.r[31] = 0x08b58730u; sub_088553f0(ctx); }
L_08b58730:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(149), uint8_t(ctx.r[2]));
L_08b58738:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b58748(PspCpuContext& ctx) {
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(60)); sub_0881df54(ctx); return; }
}

void sub_08b58750(PspCpuContext& ctx) {
    ctx.r[4] = ctx.r[4] + uint32_t(224);
    { ctx.r[5] = uint32_t(int32_t(int8_t(ctx.r[5] & 0xFFu))); sub_08b58658(ctx); return; }
}

void sub_08b5875c(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(60)); return; }
}

void sub_08b58764(PspCpuContext& ctx) {
    ctx.r[2] = 0x09510000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] | 0x91e5u;
    { bool _take = (ctx.r[5] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); if (_take) { goto L_08b58788; } }
    { /* nop */ ctx.r[31] = 0x08b58780u; sub_0892b22c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b5878c; } }
L_08b58788:;
    ctx.r[3] = 0u + uint32_t(1);
L_08b5878c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5879c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[7] = ctx.r[5] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + uint32_t(4); ctx.r[31] = 0x08b587b4u; sub_08850c84(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b587c0(PspCpuContext& ctx) {
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(60)); sub_08b5669c(ctx); return; }
}

void sub_08b587c8(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(168)); return; }
}

void sub_08b587d0(PspCpuContext& ctx) {
    { g_mem->writef32(ctx.r[4] + uint32_t(108), ctx.f[12]); return; }
}

void sub_08b587d8(PspCpuContext& ctx) {
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.r[2] = ctx.r[4] + uint32_t(112);
    g_mem->writef32(ctx.r[4] + uint32_t(112), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[2]);
    { g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]); return; }
}

void sub_08b587f8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + uint32_t(52);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(132));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b58824; } }
    { /* nop */ ctx.r[31] = 0x08b58824u; sub_08929910(ctx); }
L_08b58824:;
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[17] + uint32_t(132), ctx.r[16]); if (_take) { goto L_08b58844; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089295e4(ctx); return; }
L_08b58844:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b58858(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(92)); return; }
}

void sub_08b58860(PspCpuContext& ctx) {
    ctx.r[4] = ctx.r[4] + uint32_t(52);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    g_mem->write32(ctx.r[4] + uint32_t(40), ctx.r[5]);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b5887c; } }
    { /* nop */ sub_0881e6e8(ctx); return; }
L_08b5887c:;
    { /* nop */ return; }
}

void sub_08b58884(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + uint32_t(52);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(124));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b588b0; } }
    { /* nop */ ctx.r[31] = 0x08b588b0u; sub_08929910(ctx); }
L_08b588b0:;
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[17] + uint32_t(124), ctx.r[16]); if (_take) { goto L_08b588d0; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089295e4(ctx); return; }
L_08b588d0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b588e4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + uint32_t(52);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(128));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b58910; } }
    { /* nop */ ctx.r[31] = 0x08b58910u; sub_08929910(ctx); }
L_08b58910:;
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[17] + uint32_t(128), ctx.r[16]); if (_take) { goto L_08b58930; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089295e4(ctx); return; }
L_08b58930:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b58944(PspCpuContext& ctx) {
    { ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(108)); return; }
}

void sub_08b5894c(PspCpuContext& ctx) {
    { ctx.r[2] = ctx.r[4] + uint32_t(112); return; }
}

void sub_08b58954(PspCpuContext& ctx) {
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(60)); sub_0881df60(ctx); return; }
}

void sub_08b5895c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(60));
    { ctx.r[2] = ctx.r[2] + uint32_t(52); return; }
}

void sub_08b58968(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b589b8; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(340));
    ctx.r[3] = ctx.r[2] | 0x0020u;
    ctx.r[2] = ctx.r[2] & 0x0010u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(340)); goto L_08b589bc; }
    { g_mem->write32(ctx.r[4] + uint32_t(340), ctx.r[3]); ctx.r[31] = 0x08b58998u; sub_08b5875c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08b589a4u; sub_08b58590(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b589acu; sub_08b5875c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = 0u + 0u; goto L_08b589e8; }
L_08b589b8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(340));
L_08b589bc:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = (ctx.r[2] & ~0x20u) | ((0u & 0x1u) << 5);
    { g_mem->write32(ctx.r[16] + uint32_t(340), ctx.r[2]); ctx.r[31] = 0x08b589ccu; sub_08b5875c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08b589d8u; sub_08b58590(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b589e0u; sub_08b5875c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
L_08b589e8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b585a0(ctx); return; }
}

void sub_08b589f8(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(412));
    ctx.r[2] = ctx.r[3] >> 16;
    { ctx.r[2] = ctx.r[2] & 0x0001u; return; }
}

void sub_08b58a08(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(412));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(408));
    ctx.r[3] = (ctx.r[3] & ~0x10000u) | ((0u & 0x1u) << 16);
    g_mem->write32(ctx.r[4] + uint32_t(408), ctx.r[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(412), ctx.r[3]); return; }
}

void sub_08b58a20(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = ctx.r[2] ^ 0x000bu;
    { ctx.r[2] = (0u < ctx.r[2]) ? 1u : 0u; return; }
}

void sub_08b58a30(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write16(ctx.r[29] + uint32_t(0), uint16_t(ctx.r[2]));
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write16(ctx.r[29] + uint32_t(2), uint16_t(ctx.r[2]));
    { g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[12]); ctx.r[31] = 0x08b58a54u; sub_08929b40(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b58a60(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { ctx.r[2] = (0 < int32_t(ctx.r[2])) ? 1u : 0u; return; }
}

void sub_08b58a6c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08b58a7cu; sub_08b5875c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0881e6c8(ctx); return; }
}

void sub_08b58a8c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] << 2;
    ctx.r[17] = ctx.r[17] + ctx.r[4];
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(1160)); ctx.r[31] = 0x08b58ab0u; sub_08845688(ctx); }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(1)));
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(3)));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(1160));
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    ctx.r[3] = ctx.r[3] & 0x00ffu;
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(1160));
    ctx.r[2] = ctx.r[4] & 0x00ffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(1280), ctx.r[6]);
    g_mem->write32(ctx.r[17] + uint32_t(1160), ctx.r[5]);
    g_mem->write8(ctx.r[16] + uint32_t(3), uint8_t(ctx.r[4]));
    g_mem->write8(ctx.r[16] + uint32_t(1), uint8_t(ctx.r[3]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b58b04(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] << 2;
    ctx.r[17] = ctx.r[17] + ctx.r[4];
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(1280)); ctx.r[31] = 0x08b58b28u; sub_08843ddc(ctx); }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(3)));
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(1)));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(1280));
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    ctx.r[3] = ctx.r[3] & 0x00ffu;
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(1280));
    ctx.r[2] = ctx.r[4] & 0x00ffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(1160), ctx.r[6]);
    g_mem->write32(ctx.r[17] + uint32_t(1280), ctx.r[5]);
    g_mem->write8(ctx.r[16] + uint32_t(1), uint8_t(ctx.r[4]));
    g_mem->write8(ctx.r[16] + uint32_t(3), uint8_t(ctx.r[3]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b58b7c(PspCpuContext& ctx) {
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1)));
    ctx.r[6] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(4)));
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    ctx.r[3] = ctx.r[3] & 0x00ffu;
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[5] = ctx.r[5] + ctx.r[4];
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(1160));
    ctx.r[7] = g_mem->read32(ctx.r[5] + uint32_t(1160));
    ctx.r[2] = ctx.r[6] & 0x00ffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[6] = ctx.r[6] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(1400), ctx.r[7]);
    g_mem->write32(ctx.r[5] + uint32_t(1160), ctx.r[8]);
    g_mem->write8(ctx.r[4] + uint32_t(4), uint8_t(ctx.r[6]));
    { g_mem->write8(ctx.r[4] + uint32_t(1), uint8_t(ctx.r[3])); return; }
}

void sub_08b58bc8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(6984));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[2] = u32_to_f32(0u);
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[2] = f32_to_u32(ctx.f[0]);
    g_mem->write16(ctx.r[5] + uint32_t(0), uint16_t(ctx.r[2]));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[2] = f32_to_u32(ctx.f[0]);
    g_mem->write16(ctx.r[6] + uint32_t(0), uint16_t(ctx.r[2]));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(8)); goto L_08b58c20; }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(0)));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write16(ctx.r[5] + uint32_t(0), uint16_t(ctx.r[2]));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(8));
L_08b58c20:;
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08b58c3c; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[6] + uint32_t(0)));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write16(ctx.r[6] + uint32_t(0), uint16_t(ctx.r[2]));
L_08b58c3c:;
    { /* nop */ return; }
}

void sub_08b58c44(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(32));
    ctx.r[5] = ctx.r[5] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    { ctx.r[2] = ctx.r[3] + ctx.r[2]; return; }
}

void sub_08b58c60(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(20));
    ctx.f[1] = u32_to_f32(0u);
    ctx.f[0] = ctx.f[0] + ctx.f[12];
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08b58c98; } }
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7168));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = ctx.r[5] << 2; if (_take) { goto L_08b58ca0; } }
L_08b58c98:;
    ctx.f[0] = ctx.f[1];
    ctx.r[2] = ctx.r[5] << 2;
L_08b58ca0:;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    { g_mem->writef32(ctx.r[2] + uint32_t(20), ctx.f[0]); return; }
}

void sub_08b58cac(PspCpuContext& ctx) {
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(14)));
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] << (ctx.r[5] & 31u);
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    { g_mem->write8(ctx.r[4] + uint32_t(14), uint8_t(ctx.r[2])); return; }
}

void sub_08b58cc8(PspCpuContext& ctx) {
    ctx.r[5] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(13)))));
    ctx.r[2] = ctx.r[5] & 0x0010u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = (ctx.r[5] & ~0x10u) | ((0u & 0x1u) << 4); if (_take) { goto L_08b58cec; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    g_mem->write8(ctx.r[4] + uint32_t(13), uint8_t(ctx.r[5]));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write8(ctx.r[3] + uint32_t(6), uint8_t(ctx.r[2]));
L_08b58cec:;
    { /* nop */ return; }
}

void sub_08b58cf4(PspCpuContext& ctx) {
    ctx.r[2] = 0x117d0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] | 0xe835u;
    { bool _take = (ctx.r[5] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); if (_take) { goto L_08b58d18; } }
    { /* nop */ ctx.r[31] = 0x08b58d10u; sub_0892b22c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b58d1c; } }
L_08b58d18:;
    ctx.r[3] = 0u + uint32_t(1);
L_08b58d1c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b58d2c(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(24));
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[6] + uint32_t(8)));
    ctx.r[7] = uint32_t(g_mem->read16(ctx.r[6] + uint32_t(10)));
    ctx.r[8] = uint32_t(g_mem->read16(ctx.r[6] + uint32_t(12)));
    ctx.r[9] = uint32_t(g_mem->read16(ctx.r[6] + uint32_t(14)));
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(16));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(20));
    g_mem->writef32(ctx.r[5] + uint32_t(24), ctx.f[0]);
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[3]);
    g_mem->write16(ctx.r[5] + uint32_t(8), uint16_t(ctx.r[4]));
    g_mem->write16(ctx.r[5] + uint32_t(10), uint16_t(ctx.r[7]));
    g_mem->write16(ctx.r[5] + uint32_t(12), uint16_t(ctx.r[8]));
    g_mem->write16(ctx.r[5] + uint32_t(14), uint16_t(ctx.r[9]));
    g_mem->writef32(ctx.r[5] + uint32_t(16), ctx.f[1]);
    { g_mem->writef32(ctx.r[5] + uint32_t(20), ctx.f[2]); return; }
}

void sub_08b58d78(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    g_mem->write32(ctx.r[2] + uint32_t(12), ctx.r[5]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(12)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write8(ctx.r[5] + uint32_t(12), uint8_t(ctx.r[2]));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[2]); return; }
}

void sub_08b58da4(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(52); sub_0885515c(ctx); return; }
}

void sub_08b58dac(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(352); sub_08855460(ctx); return; }
}

void sub_08b58db4(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(352); sub_08b58da4(ctx); return; }
}

void sub_08b58dbc(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[5] = ctx.r[5] << 3;
    ctx.r[5] = ctx.r[5] + ctx.r[2];
    { ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(48)); return; }
}

void sub_08b58dd0(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(13)))));
    ctx.r[5] = ctx.r[2] | 0x0010u;
    ctx.r[2] = ctx.r[2] & 0x0010u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_08b58df8; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    g_mem->write8(ctx.r[4] + uint32_t(13), uint8_t(ctx.r[5]));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write8(ctx.r[3] + uint32_t(6), uint8_t(ctx.r[2]));
L_08b58df8:;
    { /* nop */ return; }
}

void sub_08b58e00(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b58e14u; sub_0885e954(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-32632);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b58e30(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-32632);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b553b0(ctx); return; }
}

void sub_08b58e40(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-32632);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b58e60u; sub_08b553b0(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b58e74(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-32528);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08855bb4(ctx); return; }
}

void sub_08b58e84(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-32528);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b58ea4u; sub_08855bb4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b58eb8(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] + uint32_t(12);
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[4] = ctx.f[4] + ctx.f[5];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[2] = ctx.f[2] + ctx.f[3];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7552));
    ctx.f[3] = ctx.f[4] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[0] = ctx.f[2] * ctx.f[0];
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[3]);
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[1]);
    { g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]); return; }
}

void sub_08b58f04(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(13)));
    ctx.r[2] = ctx.r[2] & 0x0040u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b58f24; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08b58f28; } }
L_08b58f24:;
    ctx.r[3] = 0u + uint32_t(1);
L_08b58f28:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08b58f30(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-32392);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08855bb4(ctx); return; }
}

void sub_08b58f40(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-32392);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b58f60u; sub_08855bb4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b58f74(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[3] = 0u + uint32_t(17);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(8192);
    { bool _take = (ctx.r[2] == ctx.r[3]); ctx.r[8] = ctx.r[5] + 0u; if (_take) { goto L_08b58f94; } }
    { /* nop */ sub_08b551c0(ctx); return; }
L_08b58f94:;
    { /* nop */ return; }
}

void sub_08b58f9c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-32320);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08855bb4(ctx); return; }
}

void sub_08b58fac(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-32320);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b58fccu; sub_08855bb4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b58fe0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-32248);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08855bb4(ctx); return; }
}

void sub_08b58ff0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-32248);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b59010u; sub_08855bb4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b59024(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-32176);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08855bb4(ctx); return; }
}

void sub_08b59034(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-32176);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b59054u; sub_08855bb4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b59068(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31872);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088570a8(ctx); return; }
}

void sub_08b59078(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-31872);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b59098u; sub_088570a8(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b590ac(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31792);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08855bb4(ctx); return; }
}

void sub_08b590bc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-31792);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b590dcu; sub_08855bb4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b590f0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31720);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08855bb4(ctx); return; }
}

void sub_08b59100(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-31720);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b59120u; sub_08855bb4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b59134(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08855bb4(ctx); return; }
}

void sub_08b59144(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-31520);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b59164u; sub_08855bb4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b59178(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31240);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08855bb4(ctx); return; }
}

void sub_08b59188(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-31240);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b591a8u; sub_08855bb4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b591bc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31160);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08855bb4(ctx); return; }
}

void sub_08b591cc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-31160);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b591ecu; sub_08855bb4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b59200(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.r[2] = f32_to_u32(ctx.f[0]);
    psp_vfpu_exec(ctx, *g_mem, 0x48e20000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0160000u);
    psp_vfpu_exec(ctx, *g_mem, 0xeba00000u);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b59240(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b59254u; sub_08b55cd8(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[6] = 0u + uint32_t(42); ctx.r[31] = 0x08b59264u; sub_08a5dff8(ctx); }
    g_mem->write16(ctx.r[2] + uint32_t(4), uint16_t(ctx.r[16]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b59278(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b5928cu; sub_08b55cd8(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = 0u + uint32_t(42);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b592ac(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b592b4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-15668); return; }
}

void sub_08b592c0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b592d8u; sub_08999ae4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-30920);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = ctx.r[16] + uint32_t(28);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7852));
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
    g_mem->writef32(ctx.r[16] + uint32_t(44), ctx.f[0]);
    g_mem->write32(ctx.r[16] + uint32_t(40), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b59314(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b5931c(PspCpuContext& ctx) {
    { ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0)); return; }
}

void sub_08b59324(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-30920);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08999b6c(ctx); return; }
}

void sub_08b59334(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-30920);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b59354u; sub_08999b6c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b59278(ctx); return; }
}

void sub_08b59368(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b59370(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { ctx.r[17] = ctx.r[5] + 0u; ctx.r[31] = 0x08b59394u; sub_089a5ee0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(224));
    ctx.f[12] = ctx.f[20];
    ctx.r[4] = ctx.r[16] + uint32_t(224);
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(92));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { uint32_t _tgt = ctx.r[25]; ctx.r[29] = ctx.r[29] + uint32_t(32); g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08b593c0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b593dcu; sub_08b57068(ctx); }
    ctx.r[4] = ctx.r[16] + uint32_t(16);
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b57068(ctx); return; }
}

void sub_08b593f8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[18] + uint32_t(28);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[19] = ctx.r[16] + uint32_t(8);
    ctx.r[16] = ctx.r[29] + uint32_t(16);
    ctx.r[17] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b59430u; sub_0885c574(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b59438u; sub_08b565ac(ctx); }
    ctx.f[12] = ctx.f[0];
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b59444u; sub_08b56bec(ctx); }
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x08b5944cu; sub_08b5931c(ctx); }
    ctx.f[12] = ctx.f[0];
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b5945cu; sub_08b59370(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b59464u; sub_08b55eac(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08b5946cu; sub_08b59200(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(44));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08b594c4; } }
    { /* nop */ ctx.r[31] = 0x08b59488u; sub_08b55eac(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b59494u; sub_08b57068(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[18] + uint32_t(44));
    ctx.r[4] = ctx.r[16] + 0u;
    psp_vfpu_exec(ctx, *g_mem, 0xdba00010u);
    psp_vfpu_exec(ctx, *g_mem, 0x64808001u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0110102u);
    psp_vfpu_exec(ctx, *g_mem, 0x65028080u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00010u);
    { /* nop */ ctx.r[31] = 0x08b594b8u; sub_08b56bec(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08b594c4u; sub_08b55f50(ctx); }
L_08b594c4:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(40));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08b59554; } }
    { /* nop */ ctx.r[31] = 0x08b594d8u; sub_08b55eac(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08b594e0u; sub_08b59200(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7876));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08b59554; } }
    { /* nop */ ctx.r[31] = 0x08b59500u; sub_08b55eac(ctx); }
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[3]);
    { g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]); ctx.r[31] = 0x08b59528u; sub_08b565ac(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(7880));
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.f[12] = ctx.f[0] * ctx.f[12]; ctx.r[31] = 0x08b5953cu; sub_08b56bec(ctx); }
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x08b59544u; sub_08b5931c(ctx); }
    ctx.f[12] = ctx.f[0];
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08b59554u; sub_08b59370(ctx); }
L_08b59554:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_08b59570(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b595ac; } }
    { /* nop */ ctx.r[31] = 0x08b5958cu; sub_08b55cd8(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = 0u + uint32_t(8);
    ctx.r[7] = 0u + uint32_t(32);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b56164(ctx); return; }
L_08b595ac:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b595bc(PspCpuContext& ctx) {
    { g_mem->write8(ctx.r[4] + uint32_t(4), uint8_t(0u)); return; }
}

void sub_08b595c4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-30472);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b595bc(ctx); return; }
}

void sub_08b595d4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-30472);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b595e4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-30472);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b595f4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-30472);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b59570(ctx); return; }
}

void sub_08b59604(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b59618u; sub_08b55cd8(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = 0u + uint32_t(50);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b59638(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b59640(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b59648(PspCpuContext& ctx) {
    if (int32_t(ctx.r[7]) < 0) { ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(4)); goto L_08b59650; }
L_08b59650:;
    ctx.r[8] = ctx.r[6] + 0u;
    { ctx.r[6] = ctx.r[6] << 2; goto L_08b59674; }
L_08b5965c:;
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + ctx.r[6];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] == ctx.r[3]); ctx.r[6] = ctx.r[6] + uint32_t(4); if (_take) { goto L_08b59684; } }
    ctx.r[8] = ctx.r[8] + uint32_t(1);
L_08b59674:;
    ctx.r[2] = (int32_t(ctx.r[8]) < int32_t(ctx.r[7])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0)); goto L_08b5965c; }
    ctx.r[8] = 0u + uint32_t(-1);
L_08b59684:;
    { ctx.r[2] = ctx.r[8] + 0u; return; }
}

void sub_08b5968c(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    ctx.r[2] = ctx.r[3] << 2;
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[3]);
    ctx.r[2] = ctx.r[2] + ctx.r[6];
    ctx.r[5] = ctx.r[5] + ctx.r[6];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b596b8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08b596fc; } }
    { /* nop */ ctx.r[31] = 0x08b596d8u; sub_08b55cd8(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[6] << 2;
    ctx.r[7] = 0u + uint32_t(24);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
L_08b596fc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5970c(PspCpuContext& ctx) {
    { /* nop */ sub_08b596b8(ctx); return; }
}

void sub_08b59714(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-30568);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[4] + uint32_t(352); ctx.r[31] = 0x08b59738u; sub_08b5970c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089b3b64(ctx); return; }
}

void sub_08b5974c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-30568);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[4] + uint32_t(352); ctx.r[31] = 0x08b59770u; sub_08b5970c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b59778u; sub_089b3b64(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b59604(ctx); return; }
}

void sub_08b5978c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-30568);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[4] + uint32_t(352); ctx.r[31] = 0x08b597b0u; sub_08b5970c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089b3b64(ctx); return; }
}

void sub_08b597c4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-30688);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[4] + uint32_t(8); ctx.r[31] = 0x08b597e8u; sub_08b5970c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b597f0u; sub_08b595d4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b59570(ctx); return; }
}

void sub_08b59804(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-30688);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[4] + uint32_t(8); ctx.r[31] = 0x08b59828u; sub_08b5970c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b595d4(ctx); return; }
}

void sub_08b5983c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b59850u; sub_08b595c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-30688);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = ctx.r[16] + uint32_t(8);
    ctx.r[2] = 0x80000000u;
    g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b59880(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-30664);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[4] + uint32_t(368); ctx.r[31] = 0x08b598a4u; sub_08b5970c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b59714(ctx); return; }
}

void sub_08b598b8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-30664);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[4] + uint32_t(368); ctx.r[31] = 0x08b598dcu; sub_08b5970c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b598e4u; sub_08b59714(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b59604(ctx); return; }
}

void sub_08b598f8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = (ctx.r[2] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08b5992c; } }
    { /* nop */ ctx.r[31] = 0x08b5992cu; sub_08a524cc(ctx); }
L_08b5992c:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[5]);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b59960(PspCpuContext& ctx) {
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = -ctx.f[0];
    ctx.f[1] = -ctx.f[1];
    ctx.f[2] = -ctx.f[2];
    ctx.f[3] = -ctx.f[3];
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[3]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]);
    { g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[2]); return; }
}

void sub_08b59994(PspCpuContext& ctx) {
    { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(8))); return; }
}

void sub_08b5999c(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(224); sub_08b59994(ctx); return; }
}

void sub_08b599a4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b599b8u; sub_08b567cc(ctx); }
    ctx.r[3] = 0u + uint32_t(2);
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08b599d4; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b562e0(ctx); return; }
L_08b599d4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b599e8(PspCpuContext& ctx) {
    ctx.r[3] = ctx.r[5] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(176));
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[7] = ctx.r[6] + 0u;
    g_mem->write16(ctx.r[2] + uint32_t(26), uint16_t(ctx.r[6]));
    ctx.r[6] = ctx.r[3] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(184), ctx.r[3]); sub_0885e0f4(ctx); return; }
}

void sub_08b59a08(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-30664);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[4] + uint32_t(368); ctx.r[31] = 0x08b59a2cu; sub_08b5970c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b59714(ctx); return; }
}

void sub_08b59a40(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-30688);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[4] + uint32_t(8); ctx.r[31] = 0x08b59a64u; sub_08b5970c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b595d4(ctx); return; }
}

void sub_08b59a78(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-30392);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b59a98u; sub_08b59a40(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b59570(ctx); return; }
}

void sub_08b59aac(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-30392);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b59a40(ctx); return; }
}

void sub_08b59abc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b59ad0u; sub_08b595c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-30688);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = ctx.r[16] + uint32_t(8);
    ctx.r[2] = 0x80000000u;
    g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b59b00(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b59b24u; sub_08b59abc(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-30392);
    g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[17]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(20), ctx.f[20]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b59b50(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-30368);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b59a08(ctx); return; }
}

void sub_08b59b60(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-30368);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b59b80u; sub_08b59a08(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b59604(ctx); return; }
}

void sub_08b59b94(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(50)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_08b59bec; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(324));
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_08b59bec; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(284));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7956));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08b59be8; } }
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(288));
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[1] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); /* nop */ if (_take) { goto L_08b59bec; } }
L_08b59be8:;
    ctx.r[4] = 0u + 0u;
L_08b59bec:;
    { ctx.r[2] = ctx.r[4] + 0u; return; }
}

void sub_08b59bf4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(248));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b59c30; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b59c28u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    g_mem->write32(ctx.r[2] + uint32_t(248), 0u);
L_08b59c30:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b59c40(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(252));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b59c7c; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b59c74u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    g_mem->write32(ctx.r[2] + uint32_t(252), 0u);
L_08b59c7c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b59c8c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(256));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b59cc8; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b59cc0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    g_mem->write32(ctx.r[2] + uint32_t(256), 0u);
L_08b59cc8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b59cd8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-22232));
    ctx.r[4] = ctx.r[4] << 3;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    g_mem->write16(ctx.r[2] + uint32_t(2), uint16_t(0u));
    { g_mem->write16(ctx.r[2] + uint32_t(0), uint16_t(0u)); return; }
}

void sub_08b59cf4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[6] = 0u + 0u;
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(-25696)); ctx.r[31] = 0x08b59d14u; sub_0888c67c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(248), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b59d28(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[6] = 0u + 0u;
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(-25696)); ctx.r[31] = 0x08b59d48u; sub_0888c67c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(252), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b59d5c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[6] = 0u + 0u;
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(-25696)); ctx.r[31] = 0x08b59d7cu; sub_0888c67c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(256), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b59d90(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(3632));
    g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(3636));
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(3640));
    { g_mem->writef32(ctx.r[5] + uint32_t(8), ctx.f[0]); return; }
}

void sub_08b59db8(PspCpuContext& ctx) {
    g_mem->write8(ctx.r[4] + uint32_t(313), uint8_t(0u));
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[3] = 0u + 0u;
    g_mem->write8(ctx.r[4] + uint32_t(312), uint8_t(0u));
    ctx.r[4] = 0u + uint32_t(8);
L_08b59dcc:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(236), 0u);
    { bool _take = (ctx.r[3] != ctx.r[4]); ctx.r[2] = ctx.r[2] + uint32_t(4); if (_take) { goto L_08b59dcc; } }
    { /* nop */ return; }
}

void sub_08b59de4(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b59dec(PspCpuContext& ctx) {
    ctx.r[2] = 0x44750000u;
    { ctx.r[2] = ctx.r[2] | 0x56f9u; return; }
}

void sub_08b59df8(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(412));
    ctx.r[2] = ctx.r[3] >> 1;
    { ctx.r[2] = ctx.r[2] & 0x0001u; return; }
}

void sub_08b59e08(PspCpuContext& ctx) {
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(436)); sub_088fdc24(ctx); return; }
}

void sub_08b59e10(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-29976);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b59e20(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-29976);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b59e40u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b59e54(PspCpuContext& ctx) {
    ctx.r[2] = 0xc83b0000u;
    { ctx.r[2] = ctx.r[2] | 0x9eb2u; return; }
}

void sub_08b59e60(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b59e80u; sub_0884c8bc(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-29744);
    g_mem->write32(ctx.r[16] + uint32_t(52), ctx.r[17]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b59ea4(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(52));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { ctx.r[2] = ctx.r[2] + uint32_t(128); return; }
}

void sub_08b59eb4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08bd0000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-20776); return; }
}

void sub_08b59ec0(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(52));
    { ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(44)); return; }
}

void sub_08b59ecc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-29744);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_0884c974(ctx); return; }
}

void sub_08b59edc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-29744);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b59efcu; sub_0884c974(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b59f10(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[4] + 0u; if (_take) { goto L_08b59f28; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(28));
    { g_mem->write32(ctx.r[3] + uint32_t(24), 0u); sub_08849280(ctx); return; }
L_08b59f28:;
    { /* nop */ return; }
}

void sub_08b59f30(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[4] + 0u; if (_take) { goto L_08b59f4c; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(28));
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[3] + uint32_t(24), ctx.r[2]); sub_08849364(ctx); return; }
L_08b59f4c:;
    { /* nop */ return; }
}

void sub_08b59f54(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-29776);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b59f64(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-29776);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b59f84u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b59f98(PspCpuContext& ctx) {
    ctx.r[2] = 0x59590000u;
    { ctx.r[2] = ctx.r[2] | 0x3722u; return; }
}

void sub_08b59fa4(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_08b59fb8; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
L_08b59fb8:;
    { /* nop */ return; }
}

void sub_08b59fc0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    g_mem->write8(ctx.r[4] + uint32_t(28), uint8_t(ctx.r[2]));
    { bool _take = (ctx.r[3] != 0u); g_mem->write8(ctx.r[4] + uint32_t(30), uint8_t(0u)); if (_take) { goto L_08b5a014; } }
    { /* nop */ ctx.r[31] = 0x08b59fecu; sub_08b59fa4(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08b59ff4u; sub_0884899c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[2]); if (_take) { goto L_08b5a014; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08843e0c(ctx); return; }
L_08b5a014:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5a024(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); g_mem->write8(ctx.r[4] + uint32_t(28), uint8_t(0u)); if (_take) { goto L_08b5a064; } }
    { bool _take = (ctx.r[5] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b5a058; } }
    { /* nop */ ctx.r[31] = 0x08b5a050u; sub_0884a18c(ctx); }
    { g_mem->write32(ctx.r[16] + uint32_t(24), 0u); goto L_08b5a064; }
L_08b5a058:;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08b5a060u; sub_08847d70(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
L_08b5a064:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5a074(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-29488);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5a084(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-29488);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5a0a4u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5a0b8(PspCpuContext& ctx) {
    ctx.r[2] = 0xa5ef0000u;
    { ctx.r[2] = ctx.r[2] | 0x2bddu; return; }
}

void sub_08b5a0c4(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b5a0cc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08b5a11c; } }
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[17] = 0u + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[2]); goto L_08b5a100; }
L_08b5a0f8:;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4)); ctx.r[31] = 0x08b5a100u; sub_0884f710(ctx); }
L_08b5a100:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(40));
    ctx.r[2] = ctx.r[17] << 2;
    ctx.r[4] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_08b5a0f8; } }
L_08b5a11c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5a130(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08b5a17c; } }
    ctx.r[17] = 0u + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(24), 0u); goto L_08b5a160; }
L_08b5a158:;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4)); ctx.r[31] = 0x08b5a160u; sub_0884f29c(ctx); }
L_08b5a160:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(40));
    ctx.r[2] = ctx.r[17] << 2;
    ctx.r[4] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_08b5a158; } }
L_08b5a17c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5a190(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-29280);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5a1a0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-29280);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5a1c0u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5a1d4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-29376);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_08b5a1e4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-29376);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5a204u; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5a218(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b5a22cu; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-7496);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5a248(PspCpuContext& ctx) {
    ctx.r[2] = 0x885c0000u;
    { ctx.r[2] = ctx.r[2] | 0x07ffu; return; }
}

void sub_08b5a254(PspCpuContext& ctx) {
    { /* nop */ sub_088c7a50(ctx); return; }
}

void sub_08b5a25c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-7496);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_08b5a26c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-29160);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5a27c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-29128);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5a25c(ctx); return; }
}

void sub_08b5a28c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-29128);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5a2acu; sub_08b5a25c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5a2c0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-29160);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5a2e0u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5a2f4(PspCpuContext& ctx) {
    ctx.r[2] = 0xcdd00000u;
    { ctx.r[2] = ctx.r[2] | 0x6a6du; return; }
}

void sub_08b5a300(PspCpuContext& ctx) {
    { /* nop */ sub_088c7a50(ctx); return; }
}

void sub_08b5a308(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-28936);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5a318(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-28904);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5a25c(ctx); return; }
}

void sub_08b5a328(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-28904);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5a348u; sub_08b5a25c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5a35c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-28936);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5a37cu; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5a390(PspCpuContext& ctx) {
    ctx.r[2] = 0x6dc00000u;
    { ctx.r[2] = ctx.r[2] | 0x962bu; return; }
}

void sub_08b5a39c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-28600);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5a3ac(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-28600);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5a3ccu; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5a3e0(PspCpuContext& ctx) {
    ctx.r[2] = 0x59790000u;
    { ctx.r[2] = ctx.r[2] | 0xe1f9u; return; }
}

void sub_08b5a3ec(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-28384);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5a3fc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-28384);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5a41cu; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5a430(PspCpuContext& ctx) {
    ctx.r[2] = 0x293c0000u;
    { ctx.r[2] = ctx.r[2] | 0x8e8bu; return; }
}

void sub_08b5a43c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b5a444(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-28168);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5a454(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-28168);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5a474u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5a488(PspCpuContext& ctx) {
    ctx.r[2] = 0x186a0000u;
    { ctx.r[2] = ctx.r[2] | 0xb9b8u; return; }
}

void sub_08b5a494(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27952);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5a4a4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-27952);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5a4c4u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5a4d8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b5a4e8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b5a4f8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b5a508(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27488);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b55eb4(ctx); return; }
}

void sub_08b5a518(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-27488);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5a538u; sub_08b55eb4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55da8(ctx); return; }
}

void sub_08b5a54c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b5a554(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b5a55c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27552);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = 0u + uint32_t(16);
    ctx.r[2] = ctx.r[4] + uint32_t(4);
L_08b5a570:;
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = ctx.r[2] + uint32_t(8); if (_take) { goto L_08b5a570; } }
    g_mem->write32(ctx.r[4] + uint32_t(136), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(132), 0u); return; }
}

void sub_08b5a590(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { g_mem->write32(ctx.r[4] + uint32_t(136), ctx.r[18]); ctx.r[31] = 0x08b5a5b8u; sub_0885ef98(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(136));
    { bool _take = (ctx.r[2] == ctx.r[18]); ctx.r[5] = ctx.r[17] + 0u; if (_take) { goto L_08b5a5e0; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0885f70c(ctx); return; }
L_08b5a5e0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5a5f8(PspCpuContext& ctx) {
    { /* nop */ sub_0885ef4c(ctx); return; }
}

void sub_08b5a600(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b5a608(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27552);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5a4d8(ctx); return; }
}

void sub_08b5a618(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27552);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5a4d8(ctx); return; }
}

void sub_08b5a628(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-27552);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5a648u; sub_08b5a4d8(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5a65c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b5a670u; sub_08b5a55c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27704);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5a68c(PspCpuContext& ctx) {
    { /* nop */ sub_0885ef98(ctx); return; }
}

void sub_08b5a694(PspCpuContext& ctx) {
    ctx.r[2] = 0x96160000u;
    { ctx.r[2] = ctx.r[2] | 0x99b1u; return; }
}

void sub_08b5a6a0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b5a6b4u; sub_08b55e40(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27488);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5a6d0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27736);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5a6e0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27704);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5a608(ctx); return; }
}

void sub_08b5a6f0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-27736);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5a710u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5a724(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-27704);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5a744u; sub_08b5a608(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5a758(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b5a760(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { ctx.r[17] = ctx.r[4] + 0u; ctx.r[31] = 0x08b5a77cu; sub_08a58808(ctx); }
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.r[2] = ctx.r[17] + uint32_t(48);
    g_mem->writef32(ctx.r[17] + uint32_t(48), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[3]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5a7b4(PspCpuContext& ctx) {
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]);
    ctx.r[2] = ctx.r[5] + uint32_t(16);
    ctx.r[3] = ctx.r[4] + uint32_t(16);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[1]);
    ctx.r[6] = ctx.r[5] + uint32_t(32);
    ctx.r[7] = ctx.r[4] + uint32_t(32);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[3]);
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(16));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(16), ctx.f[3]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(32));
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    g_mem->writef32(ctx.r[4] + uint32_t(32), ctx.f[0]);
    g_mem->writef32(ctx.r[7] + uint32_t(12), ctx.f[1]);
    g_mem->writef32(ctx.r[7] + uint32_t(4), ctx.f[2]);
    { g_mem->writef32(ctx.r[7] + uint32_t(8), ctx.f[3]); return; }
}

void sub_08b5a828(PspCpuContext& ctx) {
    { /* nop */ sub_08b5a7b4(ctx); return; }
}

void sub_08b5a830(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b5a84cu; sub_08b5a828(ctx); }
    ctx.r[4] = ctx.r[16] + uint32_t(48);
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b57068(ctx); return; }
}

void sub_08b5a868(PspCpuContext& ctx) {
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[15]);
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[12]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[13]);
    { g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[14]); return; }
}

void sub_08b5a87c(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[7] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]);
    ctx.r[2] = ctx.r[4] + uint32_t(16);
    ctx.r[3] = ctx.r[4] + uint32_t(32);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[1]);
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    g_mem->writef32(ctx.r[4] + uint32_t(16), ctx.f[2]);
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(32), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[2]);
    { g_mem->write32(ctx.r[3] + uint32_t(12), 0u); return; }
}

void sub_08b5a8dc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b5a8f0u; sub_089b3844(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-30568);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = ctx.r[16] + uint32_t(352);
    ctx.r[2] = 0x80000000u;
    g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(352), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5a920(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b5a934u; sub_08b5a8dc(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-30664);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = ctx.r[16] + uint32_t(368);
    ctx.r[2] = 0x80000000u;
    g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(368), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5a964(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b5a978u; sub_08b5a8dc(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-30664);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = ctx.r[16] + uint32_t(368);
    ctx.r[2] = 0x80000000u;
    g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(368), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5a9a8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b5a9ccu; sub_08b5a964(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-30368);
    g_mem->write32(ctx.r[16] + uint32_t(384), ctx.r[17]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(380), ctx.f[20]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b5a9f8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27552);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = 0u + uint32_t(16);
    ctx.r[2] = ctx.r[4] + uint32_t(4);
L_08b5aa0c:;
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = ctx.r[2] + uint32_t(8); if (_take) { goto L_08b5aa0c; } }
    g_mem->write32(ctx.r[4] + uint32_t(136), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(132), 0u); return; }
}

void sub_08b5aa2c(PspCpuContext& ctx) {
    ctx.r[2] = 0xb2740000u;
    { ctx.r[2] = ctx.r[2] | 0xecd4u; return; }
}

void sub_08b5aa38(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b5aa40(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27216);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5aa50(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-27216);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5aa70u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5aa84(PspCpuContext& ctx) {
    ctx.r[2] = 0x3b1c0000u;
    { ctx.r[2] = ctx.r[2] | 0xee05u; return; }
}

void sub_08b5aa90(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(20); return; }
}

void sub_08b5aa98(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27016);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5aaa8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-27016);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5aac8u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5aadc(PspCpuContext& ctx) {
    ctx.r[2] = 0xd9250000u;
    { ctx.r[2] = ctx.r[2] | 0x0a51u; return; }
}

void sub_08b5aae8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(56));
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[16] + uint32_t(60), 0u); if (_take) { goto L_08b5ab68; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(44));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(40)); goto L_08b5ab1c; }
    { ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(52)); ctx.r[31] = 0x08b5ab18u; sub_0886c724(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(40));
L_08b5ab1c:;
    ctx.r[3] = ctx.r[2] & 0x0002u;
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] == 0u); ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(48)); if (_take) { goto L_08b5ab40; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(56));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0886c70c(ctx); return; }
L_08b5ab40:;
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(56)); if (_take) { goto L_08b5ab58; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0886c718(ctx); return; }
L_08b5ab58:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0886c724(ctx); return; }
L_08b5ab68:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5ab78(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b5ab8c; } }
    { /* nop */ sub_0886c730(ctx); return; }
L_08b5ab8c:;
    { /* nop */ return; }
}

void sub_08b5ab94(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-26800);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5aba4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-26800);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5abc4u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5abd8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-26896);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_08b5abe8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-26896);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5ac08u; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5ac1c(PspCpuContext& ctx) {
    ctx.r[2] = 0xcc2b0000u;
    { ctx.r[2] = ctx.r[2] | 0xcc92u; return; }
}

void sub_08b5ac28(PspCpuContext& ctx) {
    ctx.r[2] = 0xcc2b0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] | 0xcc92u;
    { bool _take = (ctx.r[5] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); if (_take) { goto L_08b5ac4c; } }
    { /* nop */ ctx.r[31] = 0x08b5ac44u; sub_0892b22c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b5ac50; } }
L_08b5ac4c:;
    ctx.r[3] = 0u + uint32_t(1);
L_08b5ac50:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5ac60(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-26592);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5ac70(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-26592);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5ac90u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5aca4(PspCpuContext& ctx) {
    ctx.r[2] = 0x0afe0000u;
    { ctx.r[2] = ctx.r[2] | 0xd0adu; return; }
}

void sub_08b5acb0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-26392);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5acc0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-26392);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5ace0u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5acf4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-26488);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_08b5ad04(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-26488);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5ad24u; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5ad38(PspCpuContext& ctx) {
    ctx.r[2] = 0xd33d0000u;
    { ctx.r[2] = ctx.r[2] | 0x7364u; return; }
}

void sub_08b5ad44(PspCpuContext& ctx) {
    { /* nop */ sub_088c7a50(ctx); return; }
}

void sub_08b5ad4c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-26176);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5ad5c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-26176);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5ad7cu; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5ad90(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-26280);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5a25c(ctx); return; }
}

void sub_08b5ada0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-26280);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5adc0u; sub_08b5a25c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5add4(PspCpuContext& ctx) {
    ctx.r[2] = 0x71a60000u;
    { ctx.r[2] = ctx.r[2] | 0xd809u; return; }
}

void sub_08b5ade0(PspCpuContext& ctx) {
    { /* nop */ sub_088c7a50(ctx); return; }
}

void sub_08b5ade8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-25952);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5adf8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-25952);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5ae18u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5ae2c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-26056);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5a25c(ctx); return; }
}

void sub_08b5ae3c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-26056);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5ae5cu; sub_08b5a25c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5ae70(PspCpuContext& ctx) {
    ctx.r[2] = 0x721a0000u;
    { ctx.r[2] = ctx.r[2] | 0xeda8u; return; }
}

void sub_08b5ae7c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-25736);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5ae8c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-25736);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5aeacu; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5aec0(PspCpuContext& ctx) {
    ctx.r[2] = 0x25d10000u;
    { ctx.r[2] = ctx.r[2] | 0xb4bbu; return; }
}

void sub_08b5aecc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-25528);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5aedc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-25528);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5aefcu; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5af10(PspCpuContext& ctx) {
    ctx.r[2] = 0x26150000u;
    { ctx.r[2] = ctx.r[2] | 0xaf68u; return; }
}

void sub_08b5af1c(PspCpuContext& ctx) {
    { /* nop */ sub_088c7a50(ctx); return; }
}

void sub_08b5af24(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-25320);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5af34(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-25320);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5af54u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5af68(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-25424);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5a25c(ctx); return; }
}

void sub_08b5af78(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-25424);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5af98u; sub_08b5a25c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5afac(PspCpuContext& ctx) {
    ctx.r[2] = 0x769b0000u;
    { ctx.r[2] = ctx.r[2] | 0x31e2u; return; }
}

void sub_08b5afb8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-25120);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5afc8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-25120);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5afe8u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5affc(PspCpuContext& ctx) {
    ctx.r[2] = 0x48b30000u;
    { ctx.r[2] = ctx.r[2] | 0x8313u; return; }
}

void sub_08b5b008(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-24920);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5b018(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-24920);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5b038u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5b04c(PspCpuContext& ctx) {
    ctx.r[2] = 0x21f50000u;
    { ctx.r[2] = ctx.r[2] | 0xa0eau; return; }
}

void sub_08b5b058(PspCpuContext& ctx) {
    ctx.r[2] = 0x21f50000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] | 0xa0eau;
    { bool _take = (ctx.r[5] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); if (_take) { goto L_08b5b07c; } }
    { /* nop */ ctx.r[31] = 0x08b5b074u; sub_0892b22c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b5b080; } }
L_08b5b07c:;
    ctx.r[3] = 0u + uint32_t(1);
L_08b5b080:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5b090(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-24720);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5b0a0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-24720);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5b0c0u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5b0d4(PspCpuContext& ctx) {
    ctx.r[2] = 0xe94c0000u;
    { ctx.r[2] = ctx.r[2] | 0xa4ccu; return; }
}

void sub_08b5b0e0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-24520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5b0f0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-24520);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5b110u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5b124(PspCpuContext& ctx) {
    ctx.r[2] = 0xcea20000u;
    { ctx.r[2] = ctx.r[2] | 0x612bu; return; }
}

void sub_08b5b130(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(80)); return; }
}

void sub_08b5b138(PspCpuContext& ctx) {
    ctx.r[2] = 0xcea20000u;
    { ctx.r[2] = ctx.r[2] | 0x612bu; return; }
}

void sub_08b5b144(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-24312);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5b154(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-24312);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5b174u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5b188(PspCpuContext& ctx) {
    ctx.r[2] = 0xf0e80000u;
    { ctx.r[2] = ctx.r[2] | 0xc905u; return; }
}

void sub_08b5b194(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08b5b1b8; } }
    { /* nop */ ctx.r[31] = 0x08b5b1b4u; sub_0880f39c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
L_08b5b1b8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5b1c8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = ctx.r[4] + uint32_t(40);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[4] + uint32_t(28); if (_take) { goto L_08b5b204; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { ctx.r[4] = ctx.r[4] + uint32_t(80); ctx.r[31] = 0x08b5b1f4u; sub_08919cc8(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b5b1fcu; sub_0880eaec(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[2]);
L_08b5b204:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5b214(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-24112);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5b224(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-24112);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5b244u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5b258(PspCpuContext& ctx) {
    ctx.r[2] = 0x59ce0000u;
    { ctx.r[2] = ctx.r[2] | 0x969du; return; }
}

void sub_08b5b264(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23896);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5b274(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-23896);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5b294u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5b2a8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-24000);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5a25c(ctx); return; }
}

void sub_08b5b2b8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-24000);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5b2d8u; sub_08b5a25c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5b2ec(PspCpuContext& ctx) {
    ctx.r[2] = 0x48e90000u;
    { ctx.r[2] = ctx.r[2] | 0x7007u; return; }
}

void sub_08b5b2f8(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b5b300(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23688);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5b310(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-23688);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5b330u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5b344(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23784);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_08b5b354(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-23784);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5b374u; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5b388(PspCpuContext& ctx) {
    ctx.r[2] = 0x0daf0000u;
    { ctx.r[2] = ctx.r[2] | 0x3e71u; return; }
}

void sub_08b5b394(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23480);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5b3a4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-23480);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5b3c4u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5b3d8(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[3] = ctx.r[2] & 0x0002u;
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08b5b3f4; } }
    { bool _take = (ctx.r[3] == 0u); /* nop */ if (_take) { goto L_08b5b3f8; } }
L_08b5b3f4:;
    ctx.r[4] = 0u + 0u;
L_08b5b3f8:;
    { ctx.r[2] = ctx.r[4] + 0u; return; }
}

void sub_08b5b400(PspCpuContext& ctx) {
    ctx.r[2] = 0x8eef0000u;
    { ctx.r[2] = ctx.r[2] | 0x3fb6u; return; }
}

void sub_08b5b40c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23264);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5b41c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-23264);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5b43cu; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5b450(PspCpuContext& ctx) {
    ctx.r[2] = 0x0b540000u;
    { ctx.r[2] = ctx.r[2] | 0x8b0fu; return; }
}

void sub_08b5b45c(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(64)); return; }
}

void sub_08b5b464(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(140)); return; }
}

void sub_08b5b46c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23064);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5b47c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-23064);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5b49cu; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5b4b0(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(160)); if (_take) { goto L_08b5b4c0; } }
    { ctx.r[2] = ctx.r[2] | 0x0800u; goto L_08b5b4c4; }
L_08b5b4c0:;
    ctx.r[2] = (ctx.r[2] & ~0x800u) | ((0u & 0x1u) << 11);
L_08b5b4c4:;
    { g_mem->write32(ctx.r[4] + uint32_t(160), ctx.r[2]); return; }
}

void sub_08b5b4cc(PspCpuContext& ctx) {
    { ctx.r[2] = ctx.r[4] + uint32_t(128); return; }
}

void sub_08b5b4d4(PspCpuContext& ctx) {
    ctx.r[2] = 0xe2580000u;
    { ctx.r[2] = ctx.r[2] | 0x33afu; return; }
}

void sub_08b5b4e0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b5b4f4u; sub_088786f0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(316));
    ctx.r[2] = ctx.r[2] | 0x0001u;
    g_mem->write32(ctx.r[16] + uint32_t(316), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5b510(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b5b524u; sub_088786f0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(316));
    ctx.r[2] = (ctx.r[2] & ~0x1u) | ((0u & 0x1u) << 0);
    g_mem->write32(ctx.r[16] + uint32_t(316), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5b540(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(15); return; }
}

void sub_08b5b548(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22848);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5b558(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-22848);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5b578u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5b58c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b5b594(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] << 2;
    { ctx.r[2] = ctx.r[4] + ctx.r[2]; return; }
}

void sub_08b5b5a0(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(224); sub_08b5b4cc(ctx); return; }
}

void sub_08b5b5a8(PspCpuContext& ctx) {
    ctx.r[2] = 0x53420000u;
    { ctx.r[2] = ctx.r[2] | 0x7a93u; return; }
}

void sub_08b5b5b4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8448));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(64), ctx.r[2]);
    g_mem->writef32(ctx.r[4] + uint32_t(72), ctx.f[0]);
    g_mem->write16(ctx.r[4] + uint32_t(56), uint16_t(0u));
    g_mem->writef32(ctx.r[4] + uint32_t(60), ctx.f[0]);
    { g_mem->writef32(ctx.r[4] + uint32_t(68), ctx.f[0]); return; }
}

void sub_08b5b5d8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22640);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5b5e8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-22640);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5b608u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5b61c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22736);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_08b5b62c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-22736);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5b64cu; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5b660(PspCpuContext& ctx) {
    ctx.r[2] = 0x1d930000u;
    { ctx.r[2] = ctx.r[2] | 0x91fbu; return; }
}

void sub_08b5b66c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b5b680u; sub_088c7a50(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(40), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5b694(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22424);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5b6a4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-22424);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5b6c4u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5b6d8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22528);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5a25c(ctx); return; }
}

void sub_08b5b6e8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-22528);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5b708u; sub_08b5a25c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5b71c(PspCpuContext& ctx) {
    ctx.r[2] = 0x30110000u;
    { ctx.r[2] = ctx.r[2] | 0xb8adu; return; }
}

void sub_08b5b728(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(1); return; }
}

void sub_08b5b730(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(10); return; }
}

void sub_08b5b738(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22216);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5b748(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-22216);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5b768u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5b77c(PspCpuContext& ctx) {
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(412));
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(408));
    ctx.r[5] = 0x20000000u;
    ctx.r[3] = ctx.r[7] | ctx.r[5];
    g_mem->write32(ctx.r[4] + uint32_t(408), ctx.r[6]);
    { g_mem->write32(ctx.r[4] + uint32_t(412), ctx.r[3]); return; }
}

void sub_08b5b798(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(412));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(408));
    ctx.r[3] = (ctx.r[3] & ~0x20000000u) | ((0u & 0x1u) << 29);
    g_mem->write32(ctx.r[4] + uint32_t(408), ctx.r[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(412), ctx.r[3]); return; }
}

void sub_08b5b7b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = 0x08c20000u;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(152), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(376), 0u);
    ctx.r[4] = 0u + 0u;
    { g_mem->write32(ctx.r[3] + uint32_t(-8008), ctx.r[2]); ctx.r[31] = 0x08b5b7dcu; sub_0880b89c(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08b5b7e4u; sub_08823498(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x08b5b7ecu; sub_0880b89c(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08b5b7f4u; sub_08b5b798(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(352));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b5b80c; } }
    { /* nop */ ctx.r[31] = 0x08b5b808u; sub_088cb644(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(352), 0u);
L_08b5b80c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(356));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b5b824; } }
    { /* nop */ ctx.r[31] = 0x08b5b820u; sub_088cb644(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(356), 0u);
L_08b5b824:;
    g_mem->write32(ctx.r[16] + uint32_t(208), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5b838(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-144);
    g_mem->write32(ctx.r[29] + uint32_t(128), ctx.r[31]);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(120), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(116), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[18] = ctx.r[17] + uint32_t(180);
    g_mem->write32(ctx.r[29] + uint32_t(112), ctx.r[16]);
    ctx.r[16] = ctx.r[17] + uint32_t(192);
    g_mem->write32(ctx.r[29] + uint32_t(124), ctx.r[19]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { g_mem->write32(ctx.r[17] + uint32_t(152), ctx.r[2]); ctx.r[31] = 0x08b5b86cu; sub_088c9b34(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(68));
    ctx.r[5] = ctx.r[29] + uint32_t(4);
    ctx.r[6] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(156), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[7] = ctx.r[29] + uint32_t(12);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8480));
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]);
    { g_mem->write16(ctx.r[29] + uint32_t(0), uint16_t(0u)); ctx.r[31] = 0x08b5b89cu; sub_0887af2c(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(8);
    ctx.r[6] = ctx.r[29] + 0u;
    { ctx.r[7] = ctx.r[29] + uint32_t(24); ctx.r[31] = 0x08b5b8b0u; sub_0887af2c(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[3] = ctx.f[3] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.f[2] = ctx.f[2] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    g_mem->writef32(ctx.r[17] + uint32_t(192), ctx.f[3]);
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[2]);
    { g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[1]); ctx.r[31] = 0x08b5b8e8u; sub_0891b584(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(192));
    g_mem->writef32(ctx.r[18] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[18] + uint32_t(4), ctx.f[1]);
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(128));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(132));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); g_mem->writef32(ctx.r[17] + uint32_t(180), ctx.f[2]); if (_take) { goto L_08b5b918; } }
    ctx.f[3] = ctx.f[0];
L_08b5b918:;
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.r[2] = ctx.r[17] + uint32_t(168);
    g_mem->writef32(ctx.r[17] + uint32_t(204), ctx.f[3]);
    ctx.r[4] = ctx.r[17] + uint32_t(224);
    ctx.r[19] = ctx.r[17] + uint32_t(288);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[13] = g_mem->readf32(ctx.r[2] + uint32_t(8484));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(144));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[29] + uint32_t(0)));
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[1] = ctx.f[1] * ctx.f[13];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(100));
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(104));
    ctx.f[4] = g_mem->readf32(ctx.r[17] + uint32_t(108));
    ctx.f[5] = g_mem->readf32(ctx.r[17] + uint32_t(112));
    ctx.f[6] = g_mem->readf32(ctx.r[17] + uint32_t(116));
    ctx.f[7] = g_mem->readf32(ctx.r[17] + uint32_t(120));
    ctx.f[8] = g_mem->readf32(ctx.r[17] + uint32_t(124));
    ctx.f[9] = g_mem->readf32(ctx.r[17] + uint32_t(128));
    ctx.f[10] = g_mem->readf32(ctx.r[17] + uint32_t(132));
    ctx.f[11] = g_mem->readf32(ctx.r[17] + uint32_t(140));
    g_mem->write16(ctx.r[17] + uint32_t(160), uint16_t(ctx.r[2]));
    g_mem->writef32(ctx.r[17] + uint32_t(164), ctx.f[12]);
    g_mem->writef32(ctx.r[17] + uint32_t(24), ctx.f[2]);
    g_mem->writef32(ctx.r[17] + uint32_t(28), ctx.f[3]);
    g_mem->writef32(ctx.r[17] + uint32_t(32), ctx.f[4]);
    g_mem->writef32(ctx.r[17] + uint32_t(36), ctx.f[5]);
    g_mem->writef32(ctx.r[17] + uint32_t(40), ctx.f[6]);
    g_mem->writef32(ctx.r[17] + uint32_t(44), ctx.f[7]);
    g_mem->writef32(ctx.r[17] + uint32_t(48), ctx.f[8]);
    g_mem->writef32(ctx.r[17] + uint32_t(52), ctx.f[9]);
    g_mem->writef32(ctx.r[17] + uint32_t(56), ctx.f[10]);
    g_mem->writef32(ctx.r[17] + uint32_t(60), ctx.f[11]);
    g_mem->writef32(ctx.r[17] + uint32_t(168), ctx.f[0]);
    g_mem->writef32(ctx.r[17] + uint32_t(64), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(148));
    g_mem->write32(ctx.r[17] + uint32_t(368), 0u);
    ctx.f[0] = ctx.f[0] * ctx.f[13];
    g_mem->write32(ctx.r[17] + uint32_t(380), 0u);
    g_mem->writef32(ctx.r[17] + uint32_t(68), ctx.f[0]);
    { g_mem->write32(ctx.r[17] + uint32_t(384), 0u); ctx.r[31] = 0x08b5b9d0u; sub_08919cac(ctx); }
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x08b5b9d8u; sub_08919cac(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(80));
    if (ctx.r[2] == 0u) { ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(64)); goto L_08b5ba10; }
    ctx.r[3] = 0x08c30000u;
    ctx.r[5] = 0x08c30000u;
    ctx.r[2] = ctx.r[3] + uint32_t(31288);
    ctx.r[4] = ctx.r[5] + uint32_t(31276);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(31288), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[5] + uint32_t(31276), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(64));
L_08b5ba10:;
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(24));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(156));
    g_mem->writef32(ctx.r[17] + uint32_t(360), ctx.f[0]);
    ctx.r[2] = 0u + uint32_t(16);
    g_mem->writef32(ctx.r[17] + uint32_t(376), ctx.f[1]);
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(0)));
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(4)));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[6] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1))); if (_take) { goto L_08b5ba7c; } }
    ctx.r[2] = ctx.r[5] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[6] & 0x00ffu;
    ctx.lo = ctx.r[4];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(15)));
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8488));
    ctx.f[0] = u32_to_f32(ctx.r[4]);
    ctx.r[3] = ctx.lo;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(15)));
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = u32_to_f32(ctx.r[3]);
    ctx.f[3] = ctx.f[1] * ctx.f[2];
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    { ctx.f[1] = ctx.f[0] * ctx.f[2]; goto L_08b5baa0; }
L_08b5ba7c:;
    ctx.r[2] = ctx.r[5] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[6] & 0x00ffu;
    ctx.lo = ctx.r[4];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = ctx.lo;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
L_08b5baa0:;
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(68));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(64));
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    ctx.r[2] = ctx.r[17] + uint32_t(388);
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    g_mem->write32(ctx.r[17] + uint32_t(388), 0u);
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    g_mem->writef32(ctx.r[17] + uint32_t(372), ctx.f[1]);
    g_mem->writef32(ctx.r[17] + uint32_t(364), ctx.f[0]);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    ctx.r[2] = 0x08c20000u;
    g_mem->write32(ctx.r[2] + uint32_t(-8008), 0u);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(96));
    if (ctx.r[4] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(136)); goto L_08b5bb60; }
    { /* nop */ ctx.r[31] = 0x08b5bae8u; sub_088cad70(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[17] + uint32_t(352), ctx.r[2]); ctx.r[31] = 0x08b5baf4u; sub_088c9e1c(ctx); }
    ctx.r[16] = ctx.r[29] + uint32_t(48);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(352));
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08b5bb04u; sub_088c9f1c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b5bb0cu; sub_08919cac(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(352));
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08b5bb18u; sub_08b5659c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(352));
    ctx.r[5] = 0xa1ec0000u;
    ctx.r[5] = ctx.r[5] | 0xc595u;
    ctx.r[2] = ctx.r[3] + uint32_t(48);
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(48));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    g_mem->writef32(ctx.r[18] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[18] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[18] + uint32_t(8), ctx.f[2]);
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(352)); ctx.r[31] = 0x08b5bb48u; sub_088c9844(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b5bb5c; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(352));
    g_mem->write16(ctx.r[3] + uint32_t(162), uint16_t(0u));
    g_mem->write32(ctx.r[3] + uint32_t(180), ctx.r[2]);
L_08b5bb5c:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(136));
L_08b5bb60:;
    if (ctx.r[4] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(76)); goto L_08b5bb8c; }
    { /* nop */ ctx.r[31] = 0x08b5bb70u; sub_088cad70(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[17] + uint32_t(356), ctx.r[2]); ctx.r[31] = 0x08b5bb7cu; sub_088c9e1c(ctx); }
    ctx.r[5] = 0u + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(356)); ctx.r[31] = 0x08b5bb88u; sub_088c9f1c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(76));
L_08b5bb8c:;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_08b5bbbc; }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x08b5bb9cu; sub_0880b89c(ctx); }
    ctx.r[3] = ctx.r[2] + uint32_t(240);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(240));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    g_mem->writef32(ctx.r[18] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[18] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[18] + uint32_t(4), ctx.f[2]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_08b5bbbc:;
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b5bbccu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(76));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(128)); if (_take) { goto L_08b5bc1c; } }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x08b5bbe0u; sub_0880b89c(ctx); }
    ctx.r[10] = g_mem->read32(ctx.r[17] + uint32_t(80));
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[7] = 0u + uint32_t(1);
    ctx.r[8] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08b5bc04u; sub_08824a58(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08b5bc10u; sub_08b55210(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b5bc18u; sub_08b5b77c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(128));
L_08b5bc1c:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(124));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(120));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(116));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(112));
    { ctx.r[29] = ctx.r[29] + uint32_t(144); return; }
}

void sub_08b5bc34(PspCpuContext& ctx) {
    ctx.r[2] = 0x90c40000u;
    { ctx.r[2] = ctx.r[2] | 0x9591u; return; }
}

void sub_08b5bc40(PspCpuContext& ctx) {
    { /* nop */ sub_088c7a50(ctx); return; }
}

void sub_08b5bc48(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22104);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5bc58(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22072);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5a25c(ctx); return; }
}

void sub_08b5bc68(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-22072);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5bc88u; sub_08b5a25c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5bc9c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-22104);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5bcbcu; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5bcd0(PspCpuContext& ctx) {
    ctx.r[2] = 0xb11e0000u;
    { ctx.r[2] = ctx.r[2] | 0xd737u; return; }
}

void sub_08b5bcdc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-21808);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5bcec(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-21808);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5bd0cu; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5bd20(PspCpuContext& ctx) {
    ctx.r[2] = 0xa1ec0000u;
    { ctx.r[2] = ctx.r[2] | 0xc595u; return; }
}

void sub_08b5bd2c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(168));
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_08b5bd58; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(164));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(56));
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[5] = 0u + uint32_t(1); goto L_08b5bd58; }
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(160)))));
    if (ctx.r[2] == 0u) { ctx.r[5] = 0u + uint32_t(1); goto L_08b5bd58; }
L_08b5bd58:;
    { ctx.r[2] = ctx.r[5] + 0u; return; }
}

void sub_08b5bd60(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(26372));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b5bd98; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b5bd98; } }
    { /* nop */ ctx.r[31] = 0x08b5bd8cu; sub_0891e02c(ctx); }
    { bool _take = (int32_t(ctx.r[2]) > 0); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08b5bd98; } }
    ctx.r[3] = 0u + 0u;
L_08b5bd98:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5bda8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-21584);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5bdb8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-21584);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5bdd8u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5bdec(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-21480);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_08b5bdfc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-21480);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5be1cu; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5be30(PspCpuContext& ctx) {
    ctx.r[2] = 0x37fb0000u;
    { ctx.r[2] = ctx.r[2] | 0xdd34u; return; }
}

void sub_08b5be3c(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(1); return; }
}

void sub_08b5be44(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-21384);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5be54(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-21384);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5be74u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5be88(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-21256);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

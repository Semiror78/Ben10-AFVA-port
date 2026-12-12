#include "recomp_funcs.h"
#include "psp_vfpu.h"
#include <cmath>
#include <cstdint>

void sub_0889fde0(PspCpuContext& ctx) {
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(6)));
    ctx.r[3] = ctx.r[3] & 0x00feu;
    g_mem->write8(ctx.r[4] + uint32_t(6), uint8_t(ctx.r[3]));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(6)));
    ctx.r[3] = ctx.r[3] & 0x00ffu;
    ctx.r[3] = ctx.r[3] | 0x0002u;
    g_mem->write8(ctx.r[4] + uint32_t(6), uint8_t(ctx.r[3]));
    { /* nop */ sub_088a0c98(ctx); return; }
}

void sub_0889fe04(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = 0x08c80000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(18600));
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(132));
    { bool _take = (ctx.r[7] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_0889feb4; } }
    ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(136));
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(9);
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[6] = 0u + uint32_t(1); if (_take) { goto L_0889fe98; } }
    { ctx.r[2] = 0x08c80000u; goto L_0889fea4; }
L_0889fe48:;
    ctx.r[2] = 0u + uint32_t(4);
    ctx.r[5] = ctx.r[5] + uint32_t(4);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[6] = ctx.r[6] + uint32_t(1); if (_take) { goto L_0889fe98; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_0889feb4; } }
    { /* nop */ ctx.r[31] = 0x0889fe74u; sub_0889ec38(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0889fe80u; sub_0889ec38(ctx); }
    { bool _take = (ctx.r[16] == ctx.r[2]); ctx.r[4] = 0u + uint32_t(9); if (_take) { goto L_0889fea0; } }
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x0889fe90u; sub_0889fa24(ctx); }
    { ctx.r[2] = 0x08c80000u; goto L_0889fea4; }
L_0889fe98:;
    if (ctx.r[6] != ctx.r[7]) { ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(140)); goto L_0889fe48; }
L_0889fea0:;
    ctx.r[2] = 0x08c80000u;
L_0889fea4:;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(18600));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(192), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_0889feb4:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0889fec4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(18600));
    ctx.r[5] = 0u + 0u;
    ctx.r[4] = 0u + 0u;
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(132));
    ctx.r[3] = ctx.r[2] + 0u;
    { ctx.r[7] = 0u + uint32_t(1); goto L_0889fefc; }
L_0889fee4:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(136));
    ctx.r[3] = ctx.r[3] + uint32_t(4);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = ctx.r[2] ^ ctx.r[7];
    ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u;
    ctx.r[5] = ctx.r[5] + ctx.r[2];
L_0889fefc:;
    ctx.r[2] = (ctx.r[4] < ctx.r[6]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[4] + uint32_t(1); if (_take) { goto L_0889fee4; } }
    ctx.r[2] = ctx.r[5] ^ ctx.r[6];
    { ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; return; }
}

void sub_0889ff14(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    ctx.r[19] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    { g_mem->write32(ctx.r[29] + uint32_t(16), 0u); goto L_0889ff78; }
L_0889ff44:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(136));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(1);
    if (ctx.r[3] != ctx.r[2]) { ctx.r[20] = 0x08c80000u; goto L_0889ff7c; }
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(7)));
    { ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(8)); ctx.r[31] = 0x0889ff68u; sub_0889ec58(ctx); }
    ctx.r[19] = ctx.r[2] + 0u;
    ctx.r[2] = (ctx.r[2] < uint32_t(2)) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(18600)); if (_take) { goto L_088a0024; } }
L_0889ff78:;
    ctx.r[20] = 0x08c80000u;
L_0889ff7c:;
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(18600));
    ctx.r[18] = ctx.r[16] << 2;
    ctx.r[7] = ctx.r[29] + uint32_t(16);
    ctx.r[3] = ctx.r[18] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(132));
    ctx.r[8] = ctx.r[17] + uint32_t(16);
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(1); if (_take) { goto L_0889ff44; } }
    ctx.r[18] = 0u + 0u;
L_0889ffa4:;
    if (ctx.r[19] != 0u) { ctx.r[3] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(7))); goto L_088a0038; }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[16] = 0x08c80000u;
    ctx.r[6] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(6)));
    g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[2]);
    ctx.r[6] = ctx.r[6] & 0x0040u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(18600));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(16));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(240)); ctx.r[31] = 0x0889ffd0u; sub_08b5ce18(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(20), ctx.r[2]);
    ctx.r[9] = ctx.r[2] + 0u;
    ctx.r[10] = 0x088a0000u;
    g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[18]);
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[10] = ctx.r[10] + uint32_t(-544);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(18600));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(32));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(236));
    ctx.r[7] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[8] = g_mem->read32(ctx.r[17] + uint32_t(16));
    ctx.r[2] = ctx.r[2] ^ 0x0001u;
    ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u;
    ctx.r[11] = ctx.r[17] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088a0014u; sub_08896034(ctx); }
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8));
    { ctx.r[5] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(7))); goto L_088a00d0; }
L_088a0024:;
    ctx.r[2] = ctx.r[18] + ctx.r[2];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(136)); ctx.r[31] = 0x088a0030u; sub_08b5cef8(ctx); }
    { ctx.r[18] = ctx.r[2] + 0u; goto L_0889ffa4; }
L_088a0038:;
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] == ctx.r[2]); /* nop */ if (_take) { goto L_088a007c; } }
    { bool _take = (ctx.r[3] == 0u); /* nop */ if (_take) { goto L_088a006c; } }
    ctx.r[2] = 0u + uint32_t(3);
    { bool _take = (ctx.r[3] == ctx.r[2]); /* nop */ if (_take) { goto L_088a008c; } }
    ctx.r[2] = 0u + uint32_t(6);
    { bool _take = (ctx.r[3] == ctx.r[2]); /* nop */ if (_take) { goto L_088a009c; } }
    { /* nop */ goto L_088a00e0; }
L_088a006c:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8)); ctx.r[31] = 0x088a0074u; sub_08892260(ctx); }
    { ctx.r[3] = ctx.r[2] + 0u; goto L_088a00a8; }
L_088a007c:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8)); ctx.r[31] = 0x088a0084u; sub_0889223c(ctx); }
    { ctx.r[3] = ctx.r[2] + 0u; goto L_088a00a8; }
L_088a008c:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8)); ctx.r[31] = 0x088a0094u; sub_08892254(ctx); }
    { ctx.r[3] = ctx.r[2] + 0u; goto L_088a00a8; }
L_088a009c:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8)); ctx.r[31] = 0x088a00a4u; sub_08892248(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
L_088a00a8:;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088a00e0; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(6)));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(7)));
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    ctx.r[2] = ctx.r[2] | 0x0010u;
    g_mem->write32(ctx.r[17] + uint32_t(20), ctx.r[3]);
    ctx.r[6] = ctx.r[17] + 0u;
    g_mem->write8(ctx.r[17] + uint32_t(6), uint8_t(ctx.r[2]));
L_088a00d0:;
    { /* nop */ ctx.r[31] = 0x088a00d8u; sub_0889f550(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(52)); goto L_088a00f4; }
L_088a00e0:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    ctx.r[2] = ctx.r[2] | 0x0008u;
    g_mem->write8(ctx.r[17] + uint32_t(6), uint8_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(52));
L_088a00f4:;
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_088a0110(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c80000u;
    ctx.r[16] = ctx.r[2] + uint32_t(18608);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(18608)))));
    { bool _take = (ctx.r[3] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088a0150; } }
    { /* nop */ ctx.r[31] = 0x088a0138u; sub_08b3c774(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088a0150; } }
    ctx.r[3] = 0u + uint32_t(1600);
    ctx.r[2] = 0x08c80000u;
    { g_mem->write32(ctx.r[2] + uint32_t(18616), ctx.r[3]); ctx.r[31] = 0x088a0150u; sub_08b3c7ec(ctx); }
L_088a0150:;
    ctx.r[2] = 0x08c80000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(18600));
    ctx.r[2] = 0x08c80000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(18616));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(236));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = (ctx.r[2] < ctx.r[4]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_088a0198; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8056));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x00030000u; if (_take) { goto L_088a0194; } }
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = ctx.r[2] | 0x2000u;
    ctx.r[3] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[3] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088a019c; } }
L_088a0194:;
    ctx.r[5] = 0u + uint32_t(1);
L_088a0198:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_088a019c:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[5] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a01ac(PspCpuContext& ctx) {
    ctx.r[3] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(18600));
    g_mem->write32(ctx.r[2] + uint32_t(184), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(18600));
    g_mem->write32(ctx.r[2] + uint32_t(180), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(18600));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(236));
    g_mem->write32(ctx.r[2] + uint32_t(8044), 0u);
    { g_mem->write32(ctx.r[2] + uint32_t(8040), 0u); return; }
}

void sub_088a01d4(PspCpuContext& ctx) {
    ctx.r[3] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(18600));
    g_mem->write32(ctx.r[2] + uint32_t(188), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(18600));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(180));
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_088a01f8; } }
    { /* nop */ sub_088a01ac(ctx); return; }
L_088a01f8:;
    { /* nop */ return; }
}

void sub_088a0200(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c80000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(18600));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088a0330; } }
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(236)); ctx.r[31] = 0x088a0224u; sub_08895c8c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(18600));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(244));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c80000u; if (_take) { goto L_088a028c; } }
    { /* nop */ ctx.r[31] = 0x088a023cu; sub_08b5ce08(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(18600)); if (_take) { goto L_088a0260; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(252));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x08c80000u; if (_take) { goto L_088a028c; } }
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[3] + uint32_t(252), ctx.r[2]); goto L_088a0274; }
L_088a0260:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(252));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c80000u; if (_take) { goto L_088a028c; } }
    g_mem->write32(ctx.r[3] + uint32_t(252), 0u);
    ctx.r[4] = 0u + 0u;
L_088a0274:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(18600));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(248));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(244));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088a0288u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = 0x08c80000u;
L_088a028c:;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(18600));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(176));
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_088a02ac; } }
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[16] = 0u + 0u; if (_take) { goto L_088a02bc; } }
    { ctx.r[16] = 0x08c80000u; goto L_088a02e8; }
L_088a02ac:;
    { g_mem->write32(ctx.r[3] + uint32_t(176), ctx.r[2]); goto L_088a02e4; }
L_088a02b4:;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(136)); ctx.r[31] = 0x088a02bcu; sub_0889ebb0(ctx); }
L_088a02bc:;
    ctx.r[2] = 0x08c80000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(18600));
    ctx.r[2] = ctx.r[16] << 2;
    ctx.r[4] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(132));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(1); if (_take) { goto L_088a02b4; } }
    { /* nop */ ctx.r[31] = 0x088a02e4u; sub_0889f944(ctx); }
L_088a02e4:;
    ctx.r[16] = 0x08c80000u;
L_088a02e8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(18600));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(236)); ctx.r[31] = 0x088a02f4u; sub_08896150(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(18600));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(184));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088a0330; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(188));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_088a0334; } }
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(236));
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x088a031cu; sub_08895ba0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088a0330; } }
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088a01ac(ctx); return; }
L_088a0330:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_088a0334:;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a033c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    ctx.r[4] = ctx.r[29] + uint32_t(20);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]); ctx.r[31] = 0x088a0358u; sub_08b5d228(ctx); }
    { g_mem->write32(ctx.r[29] + uint32_t(0), 0u); goto L_088a03a4; }
L_088a0360:;
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(136));
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088a03a4; } }
    { /* nop */ ctx.r[31] = 0x088a0374u; sub_0889ee14(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088a0380u; sub_08b5cf18(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(20);
    ctx.r[5] = ctx.r[29] + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[3]); ctx.r[31] = 0x088a03a4u; sub_08b5d3f8(ctx); }
L_088a03a4:;
    ctx.r[2] = 0x08c80000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(18600));
    ctx.r[2] = ctx.r[17] << 2;
    ctx.r[4] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(132));
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_088a0360; } }
    { ctx.r[4] = ctx.r[29] + uint32_t(20); ctx.r[31] = 0x088a03ccu; sub_08b5d0f4(ctx); }
    ctx.r[16] = 0u + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); goto L_088a03ec; }
L_088a03d8:;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(20)); ctx.r[31] = 0x088a03e0u; sub_0889ee34(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088a03ecu; sub_08b5cf2c(ctx); }
L_088a03ec:;
    ctx.r[17] = ctx.r[29] + uint32_t(20);
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088a03f8u; sub_08b5d0d0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = ctx.r[16] + uint32_t(1);
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[16] = ctx.r[3] + 0u; if (_take) { goto L_088a03d8; } }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088a0414u; sub_08b5d268(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
L_088a0428:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(9);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[5] = 0u + 0u; if (_take) { goto L_088a0444; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(440));
    ctx.r[5] = (0u < ctx.r[2]) ? 1u : 0u;
L_088a0444:;
    { ctx.r[2] = ctx.r[5] + 0u; return; }
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(18600));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(136)); goto L_088a0428; }
}

void sub_088a045c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = 0x08c80000u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(18600));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(240)); ctx.r[31] = 0x088a047cu; sub_088a0b08(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(18600));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(228));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_088a0580; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(232));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088a0544; } }
    { /* nop */ ctx.r[31] = 0x088a04a0u; sub_0889f4d4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(18600)); if (_take) { goto L_088a057c; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(232));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(228));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-4));
    { ctx.r[16] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(7))); goto L_088a0528; }
L_088a04c4:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(228));
    ctx.r[2] = ctx.r[4] + ctx.r[2];
    ctx.r[9] = g_mem->read32(ctx.r[2] + uint32_t(-4));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[9] + uint32_t(7)));
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[11] = ctx.r[9] + 0u; if (_take) { goto L_088a057c; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(236));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(2000);
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = (ctx.r[2] < uint32_t(10)) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[4] = 0u + 0u; goto L_088a0580; }
    ctx.r[5] = g_mem->read32(ctx.r[9] + uint32_t(24));
    ctx.r[6] = g_mem->read32(ctx.r[9] + uint32_t(8));
    ctx.r[7] = g_mem->read32(ctx.r[9] + uint32_t(12));
    ctx.r[8] = g_mem->read32(ctx.r[9] + uint32_t(16));
    ctx.r[9] = g_mem->read32(ctx.r[9] + uint32_t(20));
    { g_mem->write32(ctx.r[29] + uint32_t(0), 0u); ctx.r[31] = 0x088a0518u; sub_08896034(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(18600));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(232));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write32(ctx.r[3] + uint32_t(232), ctx.r[2]);
L_088a0528:;
    ctx.r[17] = 0x08c80000u;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(18600));
    ctx.r[10] = 0x088a0000u;
    ctx.r[10] = ctx.r[10] + uint32_t(-2384);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(232));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[2] << 2; if (_take) { goto L_088a04c4; } }
L_088a0544:;
    { /* nop */ ctx.r[31] = 0x088a054cu; sub_0889f4d4(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[4] = 0u + 0u; goto L_088a0580; }
    ctx.r[16] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(18600));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(228)); ctx.r[31] = 0x088a0564u; sub_08920f94(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(18600));
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(228), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(18600));
    { g_mem->write32(ctx.r[2] + uint32_t(232), 0u); goto L_088a0580; }
L_088a057c:;
    ctx.r[4] = 0u + 0u;
L_088a0580:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088a0598(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(18600));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(136));
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8)); return; }
}

void sub_088a05ac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    ctx.r[17] = ctx.r[17] << 10;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[4] = ctx.r[5] + 0u; ctx.r[31] = 0x088a05d0u; sub_0888b484(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(4008), ctx.r[17]);
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(4000); ctx.r[31] = 0x088a05e4u; sub_08b47578(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(4040), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(4000), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(4004), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(4028), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(4032), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(4036), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(4020), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(4024), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a061c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    ctx.r[17] = ctx.r[17] << 10;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[4] = ctx.r[5] + 0u; ctx.r[31] = 0x088a0640u; sub_0888b484(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(4008), ctx.r[17]);
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(4000); ctx.r[31] = 0x088a0654u; sub_08b47578(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(4040), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(4000), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(4004), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(4028), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(4032), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(4036), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(4020), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(4024), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a068c(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] != 0u); ctx.r[6] = (int32_t(ctx.r[4]) < 3) ? 1u : 0u; if (_take) { goto L_088a06c0; } }
    ctx.r[4] = ctx.r[4] << 1;
    { bool _take = (ctx.r[6] == 0u); ctx.r[3] = uint32_t(int32_t(ctx.r[4]) >> 31); if (_take) { goto L_088a06ac; } }
    { ctx.r[2] = 0u + 0u; return; }
L_088a06ac:;
    ctx.r[2] = 0x55550000u;
    ctx.r[2] = ctx.r[2] | 0x5556u;
    { int64_t p = int64_t(int32_t(ctx.r[4])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[2] = ctx.hi;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
L_088a06c0:;
    { /* nop */ return; }
}

void sub_088a06c8(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(-1);
    ctx.r[4] = (ctx.r[4] < ctx.r[3]) ? 1u : 0u;
    ctx.r[3] = 0u + uint32_t(1);
    { if (ctx.r[4] == 0) { ctx.r[2] = ctx.r[3]; } return; }
}

void sub_088a06ec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
L_088a0710:;
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[19] = ctx.r[19] + uint32_t(1);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088a0734; } }
    { /* nop */ ctx.r[31] = 0x088a0728u; sub_0891fcc0(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a0730u; sub_08921044(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(0), 0u);
L_088a0734:;
    ctx.r[2] = 0u + uint32_t(1000);
    { bool _take = (ctx.r[19] != ctx.r[2]); ctx.r[17] = ctx.r[17] + uint32_t(4); if (_take) { goto L_088a0710; } }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(4000));
    if (ctx.r[4] == 0u) { g_mem->write32(ctx.r[18] + uint32_t(4020), 0u); goto L_088a0760; }
    { /* nop */ ctx.r[31] = 0x088a0754u; sub_0888b4e8(ctx); }
    g_mem->write32(ctx.r[18] + uint32_t(4000), 0u);
    g_mem->write32(ctx.r[18] + uint32_t(4004), 0u);
    g_mem->write32(ctx.r[18] + uint32_t(4020), 0u);
L_088a0760:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088a077c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[23]);
    ctx.r[23] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    ctx.r[21] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    { g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]); ctx.r[31] = 0x088a07bcu; sub_088a06ec(ctx); }
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[23] + uint32_t(8)));
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    { ctx.r[4] = ctx.r[4] << 2; ctx.r[31] = 0x088a07ccu; sub_089209e8(ctx); }
    { ctx.r[22] = ctx.r[2] + 0u; goto L_088a0838; }
L_088a07d4:;
    ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(12));
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[23] + uint32_t(10)));
    ctx.r[16] = ctx.r[2] + ctx.r[3];
    { ctx.r[4] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4))); ctx.r[31] = 0x088a07e8u; sub_088a068c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088a0838; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.lo = ctx.r[17];
    ctx.r[3] = g_mem->read32(ctx.r[21] + uint32_t(4008));
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[4])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.r[2] >> 7;
    ctx.r[5] = ctx.lo;
    ctx.r[3] = (ctx.r[3] < ctx.r[5]) ? 1u : 0u;
    { bool _take = (ctx.r[3] != 0u); ctx.r[4] = (int32_t(ctx.r[2]) < 1000) ? 1u : 0u; if (_take) { goto L_088a0838; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    { bool _take = (ctx.r[4] == 0u); ctx.r[3] = ctx.r[3] + uint32_t(1); if (_take) { goto L_088a0838; } }
    ctx.r[3] = ctx.r[3] & 0xffffu;
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[16]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[3]);
L_088a0838:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[23] + uint32_t(8)));
    ctx.r[3] = ctx.r[18] << 3;
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_088a07d4; } }
    ctx.r[2] = 0x002f0000u;
    ctx.r[2] = ctx.r[2] | 0xffffu;
    ctx.r[2] = (ctx.r[2] < ctx.r[17]) ? 1u : 0u;
    ctx.r[3] = 0x00300000u;
    if (ctx.r[2] == 0) { ctx.r[17] = ctx.r[3]; }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088a0868u; sub_0888b4d4(ctx); }
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[21] + uint32_t(4000), ctx.r[2]); if (_take) { goto L_088a094c; } }
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    g_mem->write32(ctx.r[21] + uint32_t(4004), ctx.r[2]);
    ctx.r[7] = 0x088a0000u;
    ctx.r[7] = ctx.r[7] + uint32_t(1736);
    g_mem->write32(ctx.r[21] + uint32_t(4020), ctx.r[17]);
    ctx.r[4] = ctx.r[22] + 0u;
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[30] = 0u + 0u; ctx.r[31] = 0x088a0898u; sub_08b4873c(ctx); }
    { ctx.r[19] = g_mem->read32(ctx.r[21] + uint32_t(4000)); goto L_088a08f8; }
L_088a08a0:;
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[23] + uint32_t(10)));
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(4)));
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x088a08b4u; sub_088a068c(ctx); }
    ctx.r[4] = 0u + uint32_t(28);
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x088a08c0u; sub_08920a10(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.lo = ctx.r[19];
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(0));
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[16])) * int64_t(int32_t(ctx.r[17])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[16] = ctx.r[16] >> 7;
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[16] = ctx.r[16] << 2;
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[16] + ctx.r[21];
    { ctx.r[19] = ctx.lo; ctx.r[31] = 0x088a08f4u; sub_0891fe54(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[18]);
L_088a08f8:;
    ctx.r[2] = ctx.r[30] & 0xffffu;
    ctx.r[3] = ctx.r[2] << 2;
    ctx.r[20] = ctx.r[22] + ctx.r[3];
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[30] = ctx.r[30] + uint32_t(1); if (_take) { goto L_088a08a0; } }
    { bool _take = (ctx.r[22] == 0u); ctx.r[4] = ctx.r[22] + 0u; if (_take) { goto L_088a094c; } }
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
    { ctx.r[29] = ctx.r[29] + uint32_t(64); sub_0892102c(ctx); return; }
L_088a094c:;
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

void sub_088a097c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x088a098cu; sub_088a06ec(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0888b4c0(ctx); return; }
}

void sub_088a0998(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x088a09a8u; sub_088a06ec(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0888b4c0(ctx); return; }
}

void sub_088a09b4(PspCpuContext& ctx) {
    ctx.r[6] = 0u + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(1000);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
L_088a09c4:;
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_088a09e0; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(20));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[6] = ctx.r[6] + ctx.r[2];
L_088a09e0:;
    if (ctx.r[5] != ctx.r[7]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0)); goto L_088a09c4; }
    { ctx.r[2] = ctx.r[6] + 0u; return; }
}

void sub_088a09f0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4028));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088a0a84; } }
    ctx.r[5] = ctx.r[5] + uint32_t(127);
    ctx.r[5] = (ctx.r[5] & ~0x7fu) | ((0u & 0x7fu) << 0);
    if (ctx.r[5] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4028)); goto L_088a0a84; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4020));
    ctx.r[2] = (ctx.r[2] < ctx.r[5]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4028)); goto L_088a0a84; }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4004));
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[2] = ctx.r[3] - ctx.r[5];
    g_mem->write32(ctx.r[4] + uint32_t(4028), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(4032), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(3996));
L_088a0a48:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088a0a6c; } }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(4028));
    { ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(4032)); ctx.r[31] = 0x088a0a5cu; sub_0891fd4c(ctx); }
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[16] + uint32_t(4024), 0u); goto L_088a0a80; }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(3996)); ctx.r[31] = 0x088a0a6cu; sub_0891ff20(ctx); }
L_088a0a6c:;
    ctx.r[17] = ctx.r[17] + uint32_t(-4);
    ctx.r[2] = ctx.r[16] + uint32_t(-3996);
    if (ctx.r[17] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(3996)); goto L_088a0a48; }
    g_mem->write32(ctx.r[16] + uint32_t(4024), 0u);
L_088a0a80:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4028));
L_088a0a84:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a0a9c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(28);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { bool _take = (ctx.r[6] == 0u); g_mem->write32(ctx.r[18] + uint32_t(4024), ctx.r[5]); if (_take) { goto L_088a0af0; } }
    { /* nop */ ctx.r[31] = 0x088a0accu; sub_08920a10(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[18] + uint32_t(4024));
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(4028));
    ctx.r[16] = ctx.r[2] + 0u;
    { uint32_t d = ctx.r[17]; if (d) { ctx.lo = ctx.r[6] / d; ctx.hi = ctx.r[6] % d; } }
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[6] = ctx.lo; ctx.r[31] = 0x088a0aecu; sub_0891fe54(ctx); }
    g_mem->write32(ctx.r[18] + uint32_t(4036), ctx.r[16]);
L_088a0af0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a0b08(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4028));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088a0b80; } }
    ctx.r[17] = g_mem->read32(ctx.r[4] + uint32_t(4036));
    g_mem->write32(ctx.r[4] + uint32_t(4028), 0u);
    { bool _take = (ctx.r[17] == 0u); g_mem->write32(ctx.r[4] + uint32_t(4032), 0u); if (_take) { goto L_088a0b48; } }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088a0b40u; sub_0891fcc0(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088a0b48u; sub_08921044(ctx); }
L_088a0b48:;
    g_mem->write32(ctx.r[16] + uint32_t(4036), 0u);
    ctx.r[17] = ctx.r[16] + 0u;
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(4024), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_088a0b5c:;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[17] = ctx.r[17] + uint32_t(4);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088a0b74; } }
    { /* nop */ ctx.r[31] = 0x088a0b74u; sub_0891ffc0(ctx); }
L_088a0b74:;
    ctx.r[2] = 0u + uint32_t(1000);
    if (ctx.r[18] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_088a0b5c; }
L_088a0b80:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a0b98(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4028));
    { bool _take = (ctx.r[3] == 0u); /* nop */ if (_take) { goto L_088a0c08; } }
    { bool _take = (ctx.r[5] == 0u); /* nop */ if (_take) { goto L_088a0c08; } }
    { bool _take = (ctx.r[6] == 0u); ctx.r[7] = (ctx.r[5] < ctx.r[3]) ? 1u : 0u; if (_take) { goto L_088a0c08; } }
    { bool _take = (ctx.r[7] != 0u); ctx.r[6] = ctx.r[5] + ctx.r[6]; if (_take) { goto L_088a0bcc; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4032));
    ctx.r[2] = (ctx.r[2] < ctx.r[5]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088a0c00; } }
L_088a0bcc:;
    ctx.r[2] = (ctx.r[6] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_088a0be8; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4032));
    ctx.r[2] = (ctx.r[2] < ctx.r[6]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088a0c00; } }
L_088a0be8:;
    { bool _take = (ctx.r[7] == 0u); /* nop */ if (_take) { goto L_088a0c08; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4032));
    ctx.r[2] = (ctx.r[2] < ctx.r[6]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088a0c08; } }
L_088a0c00:;
    { ctx.r[2] = 0u + uint32_t(1); return; }
L_088a0c08:;
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_088a0c10(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = 0u + uint32_t(28);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088a0c24u; sub_08920a10(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + uint32_t(5000);
    ctx.r[6] = 0u + uint32_t(16);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088a0c38u; sub_0891fe94(ctx); }
    ctx.r[2] = 0x08c80000u;
    g_mem->write32(ctx.r[2] + uint32_t(18632), ctx.r[16]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a0c50(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c80000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(18632));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088a0c80; } }
    { /* nop */ ctx.r[31] = 0x088a0c78u; sub_0891fcc0(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a0c80u; sub_08921044(ctx); }
L_088a0c80:;
    g_mem->write32(ctx.r[17] + uint32_t(18632), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a0c98(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(4)));
    ctx.r[3] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_088a0cd0; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0040u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0)); goto L_088a0cd4; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    ctx.r[2] = ctx.r[2] | 0x0080u;
    g_mem->write8(ctx.r[3] + uint32_t(6), uint8_t(ctx.r[2]));
    { /* nop */ return; }
L_088a0cd0:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
L_088a0cd4:;
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(7)));
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-19812);
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0)); return; }
}

void sub_088a0cfc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0004u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c80000u; if (_take) { goto L_088a0d4c; } }
    { uint32_t _tgt = ctx.r[18]; ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x088a0d44u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[4] = 0u + 0u; goto L_088a0d7c; }
L_088a0d4c:;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(18632)); ctx.r[31] = 0x088a0d54u; sub_0891fed4(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_088a0d7c; } }
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[18]);
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[2] + uint32_t(8), ctx.r[19]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28));
    g_mem->write32(ctx.r[3] + uint32_t(12), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(28), ctx.r[3]);
L_088a0d7c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088a0d9c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[6] = 0u + 0u;
    { ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(28)); goto L_088a0de8; }
L_088a0db0:;
    if (ctx.r[2] != ctx.r[5]) { ctx.r[6] = ctx.r[3] + 0u; goto L_088a0de4; }
    { bool _take = (ctx.r[6] != 0u); ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(12)); if (_take) { goto L_088a0dc8; } }
    { g_mem->write32(ctx.r[4] + uint32_t(28), ctx.r[2]); goto L_088a0dcc; }
L_088a0dc8:;
    g_mem->write32(ctx.r[6] + uint32_t(12), ctx.r[2]);
L_088a0dcc:;
    ctx.r[2] = 0x08c80000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(18632));
    { ctx.r[5] = ctx.r[3] + 0u; ctx.r[31] = 0x088a0ddcu; sub_0891fcc8(ctx); }
    { ctx.r[2] = 0u + uint32_t(1); goto L_088a0df4; }
L_088a0de4:;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(12));
L_088a0de8:;
    if (ctx.r[3] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8)); goto L_088a0db0; }
    ctx.r[2] = 0u + 0u;
L_088a0df4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a0e00(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); goto L_088a0e3c; }
L_088a0e18:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(28), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(4)); ctx.r[31] = 0x088a0e2cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = 0x08c80000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(18632));
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x088a0e3cu; sub_0891fcc8(ctx); }
L_088a0e3c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28));
    ctx.r[17] = g_mem->read32(ctx.r[16] + uint32_t(28));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088a0e18; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a0e60(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-18632);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(28));
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_088a0ea4; } }
L_088a0e88:;
    ctx.r[2] = 0x08c80000u;
    ctx.r[16] = g_mem->read32(ctx.r[5] + uint32_t(12));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(18632)); ctx.r[31] = 0x088a0e98u; sub_0891fcc8(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[16] != 0u); g_mem->write32(ctx.r[17] + uint32_t(28), ctx.r[16]); if (_take) { goto L_088a0e88; } }
L_088a0ea4:;
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(7)));
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8)); ctx.r[31] = 0x088a0eb0u; sub_0889f4f8(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(20));
    { bool _take = (ctx.r[5] == 0u); ctx.r[3] = 0u + uint32_t(222); if (_take) { goto L_088a0ee4; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0010u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0xdead0000u; if (_take) { goto L_088a0ee8; } }
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(18600));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(16));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(240)); ctx.r[31] = 0x088a0ee0u; sub_08b5d414(ctx); }
    ctx.r[3] = 0u + uint32_t(222);
L_088a0ee4:;
    ctx.r[2] = 0xdead0000u;
L_088a0ee8:;
    g_mem->write16(ctx.r[17] + uint32_t(4), uint16_t(ctx.r[3]));
    ctx.r[2] = ctx.r[2] | 0xbeefu;
    ctx.r[3] = 0u + uint32_t(-34);
    g_mem->write8(ctx.r[17] + uint32_t(6), uint8_t(ctx.r[3]));
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(20), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(16), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_088a0f20(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c80000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(7)));
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(6)));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(18600));
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    ctx.r[3] = ctx.r[3] & 0x00ffu;
    ctx.r[5] = ctx.r[5] & 0x0001u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(236));
    { bool _take = (ctx.r[5] == 0u); ctx.r[3] = (ctx.r[3] < uint32_t(3)) ? 1u : 0u; if (_take) { goto L_088a0f74; } }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(8));
    { ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x088a0f64u; sub_08895dd4(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_088a0f80; }
    { /* nop */ goto L_088a0f94; }
L_088a0f74:;
    { bool _take = (ctx.r[3] != 0u); /* nop */ if (_take) { goto L_088a0f94; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
L_088a0f80:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a0f8cu; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[2] = 0u + 0u; goto L_088a0fa0; }
L_088a0f94:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a0f9cu; sub_0889f5c0(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
L_088a0fa0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a0fb0(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x007fu;
    g_mem->write8(ctx.r[4] + uint32_t(6), uint8_t(ctx.r[2]));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(4)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[2] = ctx.r[2] & 0xffffu;
    g_mem->write16(ctx.r[4] + uint32_t(4), uint16_t(ctx.r[2]));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0004u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088a0fec; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
L_088a0fec:;
    { /* nop */ sub_088a0c98(ctx); return; }
}

void sub_088a0ff4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-18632);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    g_mem->write8(ctx.r[4] + uint32_t(7), uint8_t(ctx.r[6]));
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(32), ctx.r[8]);
    g_mem->write8(ctx.r[4] + uint32_t(6), uint8_t(0u));
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(28), 0u);
    { bool _take = (ctx.r[7] == 0u); g_mem->write32(ctx.r[4] + uint32_t(20), 0u); if (_take) { goto L_088a104c; } }
    g_mem->write16(ctx.r[4] + uint32_t(4), uint16_t(0u));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    ctx.r[2] = ctx.r[2] | 0x0040u;
    g_mem->write8(ctx.r[4] + uint32_t(6), uint8_t(ctx.r[2]));
    { /* nop */ goto L_088a1054; }
L_088a104c:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write16(ctx.r[4] + uint32_t(4), uint16_t(ctx.r[2]));
L_088a1054:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a105cu; sub_0889ff14(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088a108c; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0010u;
    if (ctx.r[2] != 0u) { ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_088a1090; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    ctx.r[2] = ctx.r[2] | 0x0001u;
    g_mem->write8(ctx.r[16] + uint32_t(6), uint8_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_088a108c:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_088a1090:;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a1098(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-18632);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    g_mem->write8(ctx.r[4] + uint32_t(7), uint8_t(ctx.r[6]));
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(32), ctx.r[8]);
    g_mem->write8(ctx.r[4] + uint32_t(6), uint8_t(0u));
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(28), 0u);
    { bool _take = (ctx.r[7] == 0u); g_mem->write32(ctx.r[4] + uint32_t(20), 0u); if (_take) { goto L_088a10f0; } }
    g_mem->write16(ctx.r[4] + uint32_t(4), uint16_t(0u));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    ctx.r[2] = ctx.r[2] | 0x0040u;
    g_mem->write8(ctx.r[4] + uint32_t(6), uint8_t(ctx.r[2]));
    { /* nop */ goto L_088a10f8; }
L_088a10f0:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write16(ctx.r[4] + uint32_t(4), uint16_t(ctx.r[2]));
L_088a10f8:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a1100u; sub_0889ff14(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088a1130; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0010u;
    if (ctx.r[2] != 0u) { ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_088a1134; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    ctx.r[2] = ctx.r[2] | 0x0001u;
    g_mem->write8(ctx.r[16] + uint32_t(6), uint8_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_088a1130:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_088a1134:;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a113c(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(6)));
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    ctx.r[2] = ctx.r[2] | 0x0080u;
    g_mem->write8(ctx.r[4] + uint32_t(6), uint8_t(ctx.r[2]));
    ctx.r[25] = g_mem->read32(ctx.r[5] + uint32_t(16));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_088a115c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-18632);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(28));
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_088a11a0; } }
L_088a1184:;
    ctx.r[2] = 0x08c80000u;
    ctx.r[16] = g_mem->read32(ctx.r[5] + uint32_t(12));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(18632)); ctx.r[31] = 0x088a1194u; sub_0891fcc8(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[16] != 0u); g_mem->write32(ctx.r[17] + uint32_t(28), ctx.r[16]); if (_take) { goto L_088a1184; } }
L_088a11a0:;
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(7)));
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8)); ctx.r[31] = 0x088a11acu; sub_0889f4f8(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(20));
    { bool _take = (ctx.r[5] == 0u); ctx.r[3] = 0u + uint32_t(222); if (_take) { goto L_088a11e0; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0010u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0xdead0000u; if (_take) { goto L_088a11e4; } }
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(18600));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(16));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(240)); ctx.r[31] = 0x088a11dcu; sub_08b5d414(ctx); }
    ctx.r[3] = 0u + uint32_t(222);
L_088a11e0:;
    ctx.r[2] = 0xdead0000u;
L_088a11e4:;
    g_mem->write16(ctx.r[17] + uint32_t(4), uint16_t(ctx.r[3]));
    ctx.r[2] = ctx.r[2] | 0xbeefu;
    ctx.r[3] = 0u + uint32_t(-34);
    g_mem->write32(ctx.r[17] + uint32_t(20), ctx.r[2]);
    g_mem->write8(ctx.r[17] + uint32_t(6), uint8_t(ctx.r[3]));
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(16), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a1218(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-18632);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(28));
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_088a125c; } }
L_088a1240:;
    ctx.r[2] = 0x08c80000u;
    ctx.r[16] = g_mem->read32(ctx.r[5] + uint32_t(12));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(18632)); ctx.r[31] = 0x088a1250u; sub_0891fcc8(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[16] != 0u); g_mem->write32(ctx.r[17] + uint32_t(28), ctx.r[16]); if (_take) { goto L_088a1240; } }
L_088a125c:;
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(7)));
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8)); ctx.r[31] = 0x088a1268u; sub_0889f4f8(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(20));
    { bool _take = (ctx.r[5] == 0u); ctx.r[3] = 0u + uint32_t(222); if (_take) { goto L_088a129c; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0010u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0xdead0000u; if (_take) { goto L_088a12a0; } }
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(18600));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(16));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(240)); ctx.r[31] = 0x088a1298u; sub_08b5d414(ctx); }
    ctx.r[3] = 0u + uint32_t(222);
L_088a129c:;
    ctx.r[2] = 0xdead0000u;
L_088a12a0:;
    g_mem->write16(ctx.r[17] + uint32_t(4), uint16_t(ctx.r[3]));
    ctx.r[2] = ctx.r[2] | 0xbeefu;
    ctx.r[3] = 0u + uint32_t(-34);
    g_mem->write32(ctx.r[17] + uint32_t(20), ctx.r[2]);
    g_mem->write8(ctx.r[17] + uint32_t(6), uint8_t(ctx.r[3]));
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(16), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a12d4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); if (_take) { goto L_088a1310; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0040u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_088a137c; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x00bfu;
    g_mem->write8(ctx.r[4] + uint32_t(6), uint8_t(ctx.r[2]));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(4)));
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_088a137c; } }
    { /* nop */ goto L_088a1374; }
L_088a1310:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(4)));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = ctx.r[2] & 0xffffu;
    g_mem->write16(ctx.r[4] + uint32_t(4), uint16_t(ctx.r[2]));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(4)));
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_088a137c; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0040u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088a134c; } }
    { /* nop */ ctx.r[31] = 0x088a1344u; sub_088a113c(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_088a137c; }
L_088a134c:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0010u;
    if (ctx.r[2] == 0u) { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_088a1374; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088a136cu; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_088a137c; }
L_088a1374:;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088a0f20(ctx); return; }
L_088a137c:;
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a1388(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = ctx.r[5] << 10;
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[5] = 0x08bf0000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[5] = ctx.r[5] + uint32_t(-20088);
    ctx.r[4] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    ctx.r[6] = 0u + uint32_t(3);
    { g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088a13bcu; sub_08920b14(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[2]); ctx.r[31] = 0x088a13c8u; sub_0892042c(ctx); }
    ctx.r[4] = 0xcccc0000u;
    ctx.r[4] = ctx.r[4] | 0xcccdu;
    { uint64_t p = uint64_t(ctx.r[16]) * uint64_t(ctx.r[4]); ctx.lo = uint32_t(p); ctx.hi = uint32_t(p >> 32); }
    ctx.r[5] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[16]);
    ctx.r[4] = ctx.hi;
    { ctx.r[4] = ctx.r[4] >> 2; ctx.r[31] = 0x088a13e8u; sub_08894284(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[2]);
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088a13f4u; sub_0892042c(ctx); }
    g_mem->write8(ctx.r[17] + uint32_t(16), uint8_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a140c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = ctx.r[5] << 10;
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[5] = 0x08bf0000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[5] = ctx.r[5] + uint32_t(-20088);
    ctx.r[4] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    ctx.r[6] = 0u + uint32_t(3);
    { g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088a1440u; sub_08920b14(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[2]); ctx.r[31] = 0x088a144cu; sub_0892042c(ctx); }
    ctx.r[4] = 0xcccc0000u;
    ctx.r[4] = ctx.r[4] | 0xcccdu;
    { uint64_t p = uint64_t(ctx.r[16]) * uint64_t(ctx.r[4]); ctx.lo = uint32_t(p); ctx.hi = uint32_t(p >> 32); }
    ctx.r[5] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[16]);
    ctx.r[4] = ctx.hi;
    { ctx.r[4] = ctx.r[4] >> 2; ctx.r[31] = 0x088a146cu; sub_08894284(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[2]);
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088a1478u; sub_0892042c(ctx); }
    g_mem->write8(ctx.r[17] + uint32_t(16), uint8_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4)); sub_0892105c(ctx); return; }
}

void sub_088a1498(PspCpuContext& ctx) {
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4)); sub_0892105c(ctx); return; }
}

void sub_088a14a0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4)); ctx.r[31] = 0x088a14b8u; sub_08920b08(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4)); ctx.r[31] = 0x088a14c0u; sub_0892042c(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[4] = 0xcccc0000u;
    ctx.r[4] = ctx.r[4] | 0xcccdu;
    { uint64_t p = uint64_t(ctx.r[5]) * uint64_t(ctx.r[4]); ctx.lo = uint32_t(p); ctx.hi = uint32_t(p >> 32); }
    ctx.r[4] = ctx.hi;
    { ctx.r[4] = ctx.r[4] >> 2; ctx.r[31] = 0x088a14dcu; sub_08894284(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]);
    ctx.r[4] = 0u + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0892042c(ctx); return; }
}

void sub_088a14f4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); ctx.r[31] = 0x088a1510u; sub_088943c0(ctx); }
    if (ctx.r[2] == 0) { ctx.r[2] = ctx.r[16]; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a1524(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4)); ctx.r[31] = 0x088a154cu; sub_0892042c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x088a1558u; sub_088943c0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088a1568; } }
    { /* nop */ ctx.r[31] = 0x088a1568u; sub_08920f94(ctx); }
L_088a1568:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[6] = ctx.r[18] + 0u; ctx.r[31] = 0x088a1578u; sub_088946cc(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0892042c(ctx); return; }
}

void sub_088a1594(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4)); ctx.r[31] = 0x088a15bcu; sub_0892042c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x088a15c8u; sub_088943c0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088a15d8; } }
    { /* nop */ ctx.r[31] = 0x088a15d8u; sub_08920f94(ctx); }
L_088a15d8:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[6] = ctx.r[18] + 0u; ctx.r[31] = 0x088a15e8u; sub_088946cc(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0892042c(ctx); return; }
}

void sub_088a1604(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[2] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[5] + uint32_t(4)))));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[18] = ctx.r[4] + 0u; if (_take) { goto L_088a16b8; } }
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[5] + uint32_t(5)))));
    ctx.r[2] = 0u + uint32_t(-2);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[19] = ctx.r[5] + ctx.r[6]; if (_take) { goto L_088a16bc; } }
    ctx.r[17] = ctx.r[5] + uint32_t(4);
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[17] + uint32_t(3), ctx.r[2]);
L_088a1644:;
    ctx.r[3] = ctx.r[17] + uint32_t(4);
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[17] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    ctx.r[17] = ctx.r[17] + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[3] + uint32_t(3), ctx.r[2]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[3] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088a166cu; sub_0892042c(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x088a1674u; sub_08920a38(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088a1688u; sub_08b47198(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[17] = ctx.r[17] + ctx.r[2]; ctx.r[31] = 0x088a16a0u; sub_088a1524(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088a16a8u; sub_0892042c(ctx); }
    { bool _take = (ctx.r[17] == ctx.r[19]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32)); if (_take) { goto L_088a1734; } }
    { ctx.r[2] = mips_lwl(*g_mem, ctx.r[17] + uint32_t(3), ctx.r[2]); goto L_088a1644; }
L_088a16b8:;
    ctx.r[19] = ctx.r[5] + ctx.r[6];
L_088a16bc:;
    ctx.r[17] = ctx.r[5] + uint32_t(4);
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[17] + uint32_t(3), ctx.r[2]);
L_088a16c4:;
    ctx.r[3] = ctx.r[17] + uint32_t(4);
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[17] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    ctx.r[17] = ctx.r[17] + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[3] + uint32_t(3), ctx.r[2]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[3] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]); ctx.r[31] = 0x088a16ecu; sub_0892042c(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(4)); ctx.r[31] = 0x088a16f4u; sub_08920a38(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088a1708u; sub_08b47198(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[17] = ctx.r[17] + ctx.r[2]; ctx.r[31] = 0x088a1720u; sub_088a1524(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088a1728u; sub_0892042c(ctx); }
    if (ctx.r[17] != ctx.r[19]) { ctx.r[2] = mips_lwl(*g_mem, ctx.r[17] + uint32_t(3), ctx.r[2]); goto L_088a16c4; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
L_088a1734:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_088a174c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write8(ctx.r[5] + uint32_t(0), uint8_t(0u));
L_088a1784:;
    ctx.r[18] = ctx.r[21] + ctx.r[17];
L_088a1788:;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-20072);
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x088a1798u; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_088a1b30; } }
    ctx.r[19] = ctx.r[2] - ctx.r[21];
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[4] = ctx.r[20] + 0u;
    { ctx.r[6] = ctx.r[19] - ctx.r[17]; ctx.r[31] = 0x088a17b4u; sub_08b4b578(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-20064);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a17c4u; sub_08b4b9d8(ctx); }
    if (ctx.r[16] != ctx.r[2]) { ctx.r[5] = 0x08bf0000u; goto L_088a17d8; }
    ctx.r[5] = 0x08bf0000u;
    { ctx.r[5] = ctx.r[5] + uint32_t(-20048); goto L_088a1938; }
L_088a17d8:;
    ctx.r[5] = ctx.r[5] + uint32_t(-20044);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a17e4u; sub_08b4b9d8(ctx); }
    if (ctx.r[16] != ctx.r[2]) { ctx.r[5] = 0x08bf0000u; goto L_088a17f8; }
    ctx.r[5] = 0x08bf0000u;
    { ctx.r[5] = ctx.r[5] + uint32_t(-20028); goto L_088a1854; }
L_088a17f8:;
    ctx.r[5] = ctx.r[5] + uint32_t(-20024);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a1804u; sub_08b4b9d8(ctx); }
    if (ctx.r[16] != ctx.r[2]) { ctx.r[5] = 0x08bf0000u; goto L_088a1818; }
    ctx.r[5] = 0x08bf0000u;
    { ctx.r[5] = ctx.r[5] + uint32_t(-20004); goto L_088a190c; }
L_088a1818:;
    ctx.r[5] = ctx.r[5] + uint32_t(-20000);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a1824u; sub_08b4b9d8(ctx); }
    if (ctx.r[16] != ctx.r[2]) { ctx.r[5] = 0x08bf0000u; goto L_088a1838; }
    ctx.r[5] = 0x08bf0000u;
    { ctx.r[5] = ctx.r[5] + uint32_t(-20048); goto L_088a18c0; }
L_088a1838:;
    ctx.r[5] = ctx.r[5] + uint32_t(-19984);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a1844u; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[5] = 0x08bf0000u; if (_take) { goto L_088a1864; } }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-20004);
L_088a1854:;
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x088a185cu; sub_08b4a87c(ctx); }
    { ctx.r[17] = ctx.r[19] + uint32_t(14); goto L_088a1784; }
L_088a1864:;
    ctx.r[5] = ctx.r[5] + uint32_t(-19968);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a1870u; sub_08b4b9d8(ctx); }
    if (ctx.r[16] != ctx.r[2]) { ctx.r[5] = 0x08bf0000u; goto L_088a1884; }
    ctx.r[5] = 0x08bf0000u;
    { ctx.r[5] = ctx.r[5] + uint32_t(-19952); goto L_088a1854; }
L_088a1884:;
    ctx.r[5] = ctx.r[5] + uint32_t(-19948);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a1890u; sub_08b4b9d8(ctx); }
    if (ctx.r[16] != ctx.r[2]) { ctx.r[5] = 0x08bf0000u; goto L_088a18a4; }
    ctx.r[5] = 0x08bf0000u;
    { ctx.r[5] = ctx.r[5] + uint32_t(-19932); goto L_088a1990; }
L_088a18a4:;
    ctx.r[5] = ctx.r[5] + uint32_t(-19928);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a18b0u; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[5] = 0x08bf0000u; if (_take) { goto L_088a18d0; } }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-19912);
L_088a18c0:;
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x088a18c8u; sub_08b4a87c(ctx); }
    { ctx.r[17] = ctx.r[19] + uint32_t(15); goto L_088a1784; }
L_088a18d0:;
    ctx.r[5] = ctx.r[5] + uint32_t(-19908);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a18dcu; sub_08b4b9d8(ctx); }
    if (ctx.r[16] != ctx.r[2]) { ctx.r[5] = 0x08bf0000u; goto L_088a18f0; }
    ctx.r[5] = 0x08bf0000u;
    { ctx.r[5] = ctx.r[5] + uint32_t(-19896); goto L_088a1a94; }
L_088a18f0:;
    ctx.r[5] = ctx.r[5] + uint32_t(-19892);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a18fcu; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[5] = 0x08bf0000u; if (_take) { goto L_088a191c; } }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-19872);
L_088a190c:;
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x088a1914u; sub_08b4a87c(ctx); }
    { ctx.r[17] = ctx.r[19] + uint32_t(16); goto L_088a1784; }
L_088a191c:;
    ctx.r[5] = ctx.r[5] + uint32_t(-19868);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a1928u; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[5] = 0x08bf0000u; if (_take) { goto L_088a1948; } }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-19852);
L_088a1938:;
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x088a1940u; sub_08b4a87c(ctx); }
    { ctx.r[17] = ctx.r[19] + uint32_t(13); goto L_088a1784; }
L_088a1948:;
    ctx.r[5] = ctx.r[5] + uint32_t(-19848);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a1954u; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[5] = 0x08bf0000u; if (_take) { goto L_088a1974; } }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-19828);
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x088a196cu; sub_08b4a87c(ctx); }
    { ctx.r[17] = ctx.r[19] + uint32_t(18); goto L_088a1784; }
L_088a1974:;
    ctx.r[5] = ctx.r[5] + uint32_t(-19824);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a1980u; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[5] = 0x08bf0000u; if (_take) { goto L_088a19a0; } }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-19808);
L_088a1990:;
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x088a1998u; sub_08b4a87c(ctx); }
    { ctx.r[17] = ctx.r[19] + uint32_t(12); goto L_088a1784; }
L_088a19a0:;
    ctx.r[5] = ctx.r[5] + uint32_t(-19804);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a19acu; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[5] = 0x08bf0000u; if (_take) { goto L_088a19cc; } }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-19784);
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x088a19c4u; sub_08b4a87c(ctx); }
    { ctx.r[17] = ctx.r[19] + uint32_t(17); goto L_088a1784; }
L_088a19cc:;
    ctx.r[5] = ctx.r[5] + uint32_t(-19780);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a19d8u; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[5] = 0x08bf0000u; if (_take) { goto L_088a19f8; } }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-19768);
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x088a19f0u; sub_08b4a87c(ctx); }
    { ctx.r[17] = ctx.r[19] + uint32_t(11); goto L_088a1784; }
L_088a19f8:;
    ctx.r[5] = ctx.r[5] + uint32_t(-19764);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a1a04u; sub_08b4b9d8(ctx); }
    if (ctx.r[16] != ctx.r[2]) { ctx.r[5] = 0x08bf0000u; goto L_088a1a18; }
    ctx.r[5] = 0x08bf0000u;
    { ctx.r[5] = ctx.r[5] + uint32_t(-19752); goto L_088a1a94; }
L_088a1a18:;
    ctx.r[5] = ctx.r[5] + uint32_t(-19748);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a1a24u; sub_08b4b9d8(ctx); }
    if (ctx.r[16] != ctx.r[2]) { ctx.r[5] = 0x08bf0000u; goto L_088a1a38; }
    ctx.r[5] = 0x08bf0000u;
    { ctx.r[5] = ctx.r[5] + uint32_t(-19736); goto L_088a1a94; }
L_088a1a38:;
    ctx.r[5] = ctx.r[5] + uint32_t(-19732);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a1a44u; sub_08b4b9d8(ctx); }
    if (ctx.r[16] != ctx.r[2]) { ctx.r[5] = 0x08bf0000u; goto L_088a1a58; }
    ctx.r[5] = 0x08bf0000u;
    { ctx.r[5] = ctx.r[5] + uint32_t(-19720); goto L_088a1a94; }
L_088a1a58:;
    ctx.r[5] = ctx.r[5] + uint32_t(-19716);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a1a64u; sub_08b4b9d8(ctx); }
    if (ctx.r[16] != ctx.r[2]) { ctx.r[5] = 0x08bf0000u; goto L_088a1a78; }
    ctx.r[5] = 0x08bf0000u;
    { ctx.r[5] = ctx.r[5] + uint32_t(-19704); goto L_088a1a94; }
L_088a1a78:;
    ctx.r[5] = ctx.r[5] + uint32_t(-19700);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a1a84u; sub_08b4b9d8(ctx); }
    if (ctx.r[16] != ctx.r[2]) { ctx.r[17] = 0x08bf0000u; goto L_088a1aa4; }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-19688);
L_088a1a94:;
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x088a1a9cu; sub_08b4a87c(ctx); }
    { ctx.r[17] = ctx.r[19] + uint32_t(10); goto L_088a1784; }
L_088a1aa4:;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[17] + uint32_t(-19684); ctx.r[31] = 0x088a1ab0u; sub_08b4b9d8(ctx); }
    if (ctx.r[16] != ctx.r[2]) { ctx.r[5] = ctx.r[21] + ctx.r[19]; goto L_088a1ad8; }
    ctx.r[4] = g_mem->read32(ctx.r[22] + uint32_t(12));
    ctx.r[5] = 0x7ad40000u;
    { ctx.r[5] = ctx.r[5] | 0x1059u; ctx.r[31] = 0x088a1ac8u; sub_088943c0(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_088a1938; } }
    { ctx.r[5] = ctx.r[17] + uint32_t(-19684); goto L_088a1938; }
L_088a1ad8:;
    ctx.r[17] = ctx.r[19] + 0u;
    ctx.r[6] = 0u + uint32_t(95);
L_088a1ae0:;
    ctx.r[4] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[5] + uint32_t(1)))));
L_088a1ae4:;
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    ctx.r[2] = ctx.r[4] + uint32_t(-65);
    ctx.r[3] = ctx.r[4] + uint32_t(-48);
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    ctx.r[3] = ctx.r[3] & 0x00ffu;
    ctx.r[2] = (ctx.r[2] < uint32_t(26)) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = (ctx.r[3] < uint32_t(10)) ? 1u : 0u; if (_take) { goto L_088a1ae0; } }
    if (ctx.r[3] != 0u) { ctx.r[4] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[5] + uint32_t(1))))); goto L_088a1ae4; }
    if (ctx.r[4] == ctx.r[6]) { ctx.r[4] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[5] + uint32_t(1))))); goto L_088a1ae4; }
    ctx.r[6] = ctx.r[17] - ctx.r[19];
    ctx.r[4] = ctx.r[20] + 0u;
    { ctx.r[5] = ctx.r[21] + ctx.r[19]; ctx.r[31] = 0x088a1b28u; sub_08b4b578(ctx); }
    { ctx.r[18] = ctx.r[21] + ctx.r[17]; goto L_088a1788; }
L_088a1b30:;
    { ctx.r[4] = ctx.r[21] + 0u; ctx.r[31] = 0x088a1b38u; sub_0890de18(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    { bool _take = (ctx.r[17] == ctx.r[2]); ctx.r[6] = ctx.r[6] - ctx.r[17]; if (_take) { goto L_088a1b78; } }
    ctx.r[4] = ctx.r[20] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08b4b578(ctx); return; }
L_088a1b78:;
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

void sub_088a1ba0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-8368);
    g_mem->write32(ctx.r[29] + uint32_t(8352), ctx.r[20]);
    ctx.r[2] = 0u + uint32_t(-1);
    ctx.r[20] = ctx.r[5] + ctx.r[6];
    g_mem->write32(ctx.r[29] + uint32_t(8348), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8344), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(8356), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8340), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(8336), ctx.r[16]);
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[5] + uint32_t(0)))));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[18] = ctx.r[5] + 0u; if (_take) { goto L_088a1d0c; } }
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[5] + uint32_t(1)))));
    ctx.r[2] = 0u + uint32_t(-2);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_088a1d20; } }
    { ctx.r[5] = 0u + 0u; goto L_088a1d10; }
L_088a1bec:;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[18] + uint32_t(0)))));
L_088a1bf4:;
    ctx.r[2] = 0u + uint32_t(32);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(9); if (_take) { goto L_088a1bec; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = ctx.r[29] + uint32_t(132); if (_take) { goto L_088a1bec; } }
    ctx.r[6] = 0u + uint32_t(10);
    ctx.r[3] = 0u + uint32_t(13);
L_088a1c10:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[18] + uint32_t(0)))));
    if (ctx.r[2] == ctx.r[6]) { ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[18] + uint32_t(0))))); goto L_088a1c44; }
    if (ctx.r[2] == ctx.r[3]) { ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[18] + uint32_t(0))))); goto L_088a1c44; }
    if (ctx.r[2] == 0u) { ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[18] + uint32_t(0))))); goto L_088a1c44; }
    g_mem->write8(ctx.r[4] + uint32_t(0), uint8_t(ctx.r[2]));
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    { ctx.r[4] = ctx.r[4] + uint32_t(1); goto L_088a1c10; }
L_088a1c3c:;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
L_088a1c40:;
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[18] + uint32_t(0)))));
L_088a1c44:;
    ctx.r[2] = 0u + uint32_t(10);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(13); if (_take) { goto L_088a1c3c; } }
    if (ctx.r[3] == ctx.r[2]) { ctx.r[18] = ctx.r[18] + uint32_t(1); goto L_088a1c40; }
    { bool _take = (ctx.r[5] == 0u); g_mem->write8(ctx.r[4] + uint32_t(0), uint8_t(0u)); if (_take) { goto L_088a1c74; } }
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[2] = (ctx.r[18] < ctx.r[20]) ? 1u : 0u; if (_take) { goto L_088a1d14; } }
    { ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(4)); goto L_088a1cb0; }
L_088a1c74:;
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[29] + uint32_t(132)))));
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = (ctx.r[18] < ctx.r[20]) ? 1u : 0u; if (_take) { goto L_088a1d14; } }
    ctx.r[2] = 0u + uint32_t(35);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[16] = ctx.r[29] + uint32_t(4); if (_take) { goto L_088a1d10; } }
    ctx.r[5] = ctx.r[29] + uint32_t(132);
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[6] = 0u + uint32_t(128); ctx.r[31] = 0x088a1c9cu; sub_08b4b7bc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { g_mem->write8(ctx.r[29] + uint32_t(131), uint8_t(0u)); ctx.r[31] = 0x088a1ca8u; sub_08b4b534(ctx); }
    { ctx.r[5] = 0u + uint32_t(1); goto L_088a1d10; }
L_088a1cb0:;
    { ctx.r[16] = ctx.r[29] + uint32_t(4228); ctx.r[31] = 0x088a1cb8u; sub_0892042c(ctx); }
    ctx.r[6] = ctx.r[29] + uint32_t(132);
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x088a1cc8u; sub_088a174c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a1cd0u; sub_0890de18(ctx); }
    { ctx.r[4] = ctx.r[2] + uint32_t(1); ctx.r[31] = 0x088a1cd8u; sub_08920a38(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x088a1ce8u; sub_08b4aaa8(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[29] + uint32_t(4); ctx.r[31] = 0x088a1cf4u; sub_0890dfb4(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[19] + 0u;
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x088a1d04u; sub_088a1524(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088a1d0cu; sub_0892042c(ctx); }
L_088a1d0c:;
    ctx.r[5] = 0u + 0u;
L_088a1d10:;
    ctx.r[2] = (ctx.r[18] < ctx.r[20]) ? 1u : 0u;
L_088a1d14:;
    if (ctx.r[2] != 0u) { ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[18] + uint32_t(0))))); goto L_088a1bf4; }
    ctx.r[4] = 0u + 0u;
L_088a1d20:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8356));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(8352));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(8348));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8344));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(8340));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(8336));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(8368); return; }
}

void sub_088a1d44(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write16(ctx.r[5] + uint32_t(0), uint16_t(0u));
L_088a1d7c:;
    ctx.r[2] = ctx.r[17] << 1;
L_088a1d80:;
    ctx.r[18] = ctx.r[21] + ctx.r[2];
    ctx.r[5] = 0x08c00000u;
    ctx.r[5] = ctx.r[5] + uint32_t(22016);
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x088a1d94u; sub_08b50fc8(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_088a2138; } }
    ctx.r[2] = ctx.r[2] - ctx.r[21];
    ctx.r[19] = uint32_t(int32_t(ctx.r[2]) >> 1);
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[4] = ctx.r[20] + 0u;
    { ctx.r[6] = ctx.r[19] - ctx.r[17]; ctx.r[31] = 0x088a1db4u; sub_08b50d88(ctx); }
    ctx.r[5] = 0x08c00000u;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(22028); ctx.r[31] = 0x088a1dc4u; sub_08b50fc8(ctx); }
    if (ctx.r[16] != ctx.r[2]) { ctx.r[5] = 0x08c00000u; goto L_088a1dd8; }
    ctx.r[5] = 0x08c00000u;
    { ctx.r[5] = ctx.r[5] + uint32_t(22056); goto L_088a1f38; }
L_088a1dd8:;
    ctx.r[5] = ctx.r[5] + uint32_t(22060);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a1de4u; sub_08b50fc8(ctx); }
    if (ctx.r[16] != ctx.r[2]) { ctx.r[5] = 0x08c00000u; goto L_088a1df8; }
    ctx.r[5] = 0x08c00000u;
    { ctx.r[5] = ctx.r[5] + uint32_t(22092); goto L_088a1e54; }
L_088a1df8:;
    ctx.r[5] = ctx.r[5] + uint32_t(22096);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a1e04u; sub_08b50fc8(ctx); }
    if (ctx.r[16] != ctx.r[2]) { ctx.r[5] = 0x08c00000u; goto L_088a1e18; }
    ctx.r[5] = 0x08c00000u;
    { ctx.r[5] = ctx.r[5] + uint32_t(22132); goto L_088a1f0c; }
L_088a1e18:;
    ctx.r[5] = ctx.r[5] + uint32_t(22136);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a1e24u; sub_08b50fc8(ctx); }
    if (ctx.r[16] != ctx.r[2]) { ctx.r[5] = 0x08c00000u; goto L_088a1e38; }
    ctx.r[5] = 0x08c00000u;
    { ctx.r[5] = ctx.r[5] + uint32_t(22056); goto L_088a1ec0; }
L_088a1e38:;
    ctx.r[5] = ctx.r[5] + uint32_t(22168);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a1e44u; sub_08b50fc8(ctx); }
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[5] = 0x08c00000u; if (_take) { goto L_088a1e64; } }
    ctx.r[5] = 0x08c00000u;
    ctx.r[5] = ctx.r[5] + uint32_t(22132);
L_088a1e54:;
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x088a1e5cu; sub_08b50d10(ctx); }
    { ctx.r[17] = ctx.r[19] + uint32_t(14); goto L_088a1d7c; }
L_088a1e64:;
    ctx.r[5] = ctx.r[5] + uint32_t(22200);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a1e70u; sub_08b50fc8(ctx); }
    if (ctx.r[16] != ctx.r[2]) { ctx.r[5] = 0x08c00000u; goto L_088a1e84; }
    ctx.r[5] = 0x08c00000u;
    { ctx.r[5] = ctx.r[5] + uint32_t(22232); goto L_088a1e54; }
L_088a1e84:;
    ctx.r[5] = ctx.r[5] + uint32_t(22236);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a1e90u; sub_08b50fc8(ctx); }
    if (ctx.r[16] != ctx.r[2]) { ctx.r[5] = 0x08c00000u; goto L_088a1ea4; }
    ctx.r[5] = 0x08c00000u;
    { ctx.r[5] = ctx.r[5] + uint32_t(22264); goto L_088a1f90; }
L_088a1ea4:;
    ctx.r[5] = ctx.r[5] + uint32_t(22268);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a1eb0u; sub_08b50fc8(ctx); }
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[5] = 0x08c00000u; if (_take) { goto L_088a1ed0; } }
    ctx.r[5] = 0x08c00000u;
    ctx.r[5] = ctx.r[5] + uint32_t(22300);
L_088a1ec0:;
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x088a1ec8u; sub_08b50d10(ctx); }
    { ctx.r[17] = ctx.r[19] + uint32_t(15); goto L_088a1d7c; }
L_088a1ed0:;
    ctx.r[5] = ctx.r[5] + uint32_t(22304);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a1edcu; sub_08b50fc8(ctx); }
    if (ctx.r[16] != ctx.r[2]) { ctx.r[5] = 0x08c00000u; goto L_088a1ef0; }
    ctx.r[5] = 0x08c00000u;
    { ctx.r[5] = ctx.r[5] + uint32_t(22328); goto L_088a2094; }
L_088a1ef0:;
    ctx.r[5] = ctx.r[5] + uint32_t(22332);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a1efcu; sub_08b50fc8(ctx); }
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[5] = 0x08c00000u; if (_take) { goto L_088a1f1c; } }
    ctx.r[5] = 0x08c00000u;
    ctx.r[5] = ctx.r[5] + uint32_t(22368);
L_088a1f0c:;
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x088a1f14u; sub_08b50d10(ctx); }
    { ctx.r[17] = ctx.r[19] + uint32_t(16); goto L_088a1d7c; }
L_088a1f1c:;
    ctx.r[5] = ctx.r[5] + uint32_t(22372);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a1f28u; sub_08b50fc8(ctx); }
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[5] = 0x08c00000u; if (_take) { goto L_088a1f48; } }
    ctx.r[5] = 0x08c00000u;
    ctx.r[5] = ctx.r[5] + uint32_t(22400);
L_088a1f38:;
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x088a1f40u; sub_08b50d10(ctx); }
    { ctx.r[17] = ctx.r[19] + uint32_t(13); goto L_088a1d7c; }
L_088a1f48:;
    ctx.r[5] = ctx.r[5] + uint32_t(22404);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a1f54u; sub_08b50fc8(ctx); }
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[5] = 0x08c00000u; if (_take) { goto L_088a1f74; } }
    ctx.r[5] = 0x08c00000u;
    ctx.r[5] = ctx.r[5] + uint32_t(22444);
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x088a1f6cu; sub_08b50d10(ctx); }
    { ctx.r[17] = ctx.r[19] + uint32_t(18); goto L_088a1d7c; }
L_088a1f74:;
    ctx.r[5] = ctx.r[5] + uint32_t(22448);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a1f80u; sub_08b50fc8(ctx); }
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[5] = 0x08c00000u; if (_take) { goto L_088a1fa0; } }
    ctx.r[5] = 0x08c00000u;
    ctx.r[5] = ctx.r[5] + uint32_t(22476);
L_088a1f90:;
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x088a1f98u; sub_08b50d10(ctx); }
    { ctx.r[17] = ctx.r[19] + uint32_t(12); goto L_088a1d7c; }
L_088a1fa0:;
    ctx.r[5] = ctx.r[5] + uint32_t(22480);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a1facu; sub_08b50fc8(ctx); }
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[5] = 0x08c00000u; if (_take) { goto L_088a1fcc; } }
    ctx.r[5] = 0x08c00000u;
    ctx.r[5] = ctx.r[5] + uint32_t(22516);
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x088a1fc4u; sub_08b50d10(ctx); }
    { ctx.r[17] = ctx.r[19] + uint32_t(17); goto L_088a1d7c; }
L_088a1fcc:;
    ctx.r[5] = ctx.r[5] + uint32_t(22520);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a1fd8u; sub_08b50fc8(ctx); }
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[5] = 0x08c00000u; if (_take) { goto L_088a1ff8; } }
    ctx.r[5] = 0x08c00000u;
    ctx.r[5] = ctx.r[5] + uint32_t(22544);
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x088a1ff0u; sub_08b50d10(ctx); }
    { ctx.r[17] = ctx.r[19] + uint32_t(11); goto L_088a1d7c; }
L_088a1ff8:;
    ctx.r[5] = ctx.r[5] + uint32_t(22548);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a2004u; sub_08b50fc8(ctx); }
    if (ctx.r[16] != ctx.r[2]) { ctx.r[5] = 0x08c00000u; goto L_088a2018; }
    ctx.r[5] = 0x08c00000u;
    { ctx.r[5] = ctx.r[5] + uint32_t(22572); goto L_088a2094; }
L_088a2018:;
    ctx.r[5] = ctx.r[5] + uint32_t(22576);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a2024u; sub_08b50fc8(ctx); }
    if (ctx.r[16] != ctx.r[2]) { ctx.r[5] = 0x08c00000u; goto L_088a2038; }
    ctx.r[5] = 0x08c00000u;
    { ctx.r[5] = ctx.r[5] + uint32_t(22600); goto L_088a2094; }
L_088a2038:;
    ctx.r[5] = ctx.r[5] + uint32_t(22604);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a2044u; sub_08b50fc8(ctx); }
    if (ctx.r[16] != ctx.r[2]) { ctx.r[5] = 0x08c00000u; goto L_088a2058; }
    ctx.r[5] = 0x08c00000u;
    { ctx.r[5] = ctx.r[5] + uint32_t(22628); goto L_088a2094; }
L_088a2058:;
    ctx.r[5] = ctx.r[5] + uint32_t(22632);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a2064u; sub_08b50fc8(ctx); }
    if (ctx.r[16] != ctx.r[2]) { ctx.r[5] = 0x08c00000u; goto L_088a2078; }
    ctx.r[5] = 0x08c00000u;
    { ctx.r[5] = ctx.r[5] + uint32_t(22656); goto L_088a2094; }
L_088a2078:;
    ctx.r[5] = ctx.r[5] + uint32_t(22660);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a2084u; sub_08b50fc8(ctx); }
    if (ctx.r[16] != ctx.r[2]) { ctx.r[17] = 0x08c00000u; goto L_088a20a4; }
    ctx.r[5] = 0x08c00000u;
    ctx.r[5] = ctx.r[5] + uint32_t(22684);
L_088a2094:;
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x088a209cu; sub_08b50d10(ctx); }
    { ctx.r[17] = ctx.r[19] + uint32_t(10); goto L_088a1d7c; }
L_088a20a4:;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[17] + uint32_t(22688); ctx.r[31] = 0x088a20b0u; sub_08b50fc8(ctx); }
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[2] = ctx.r[19] << 1; if (_take) { goto L_088a20d8; } }
    ctx.r[4] = g_mem->read32(ctx.r[22] + uint32_t(12));
    ctx.r[5] = 0x7ad40000u;
    { ctx.r[5] = ctx.r[5] | 0x1059u; ctx.r[31] = 0x088a20c8u; sub_088943c0(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_088a1f38; } }
    { ctx.r[5] = ctx.r[17] + uint32_t(22688); goto L_088a1f38; }
L_088a20d8:;
    ctx.r[5] = ctx.r[21] + ctx.r[2];
    ctx.r[17] = ctx.r[19] + 0u;
    ctx.r[6] = 0u + uint32_t(95);
L_088a20e4:;
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(2)));
L_088a20e8:;
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    ctx.r[5] = ctx.r[5] + uint32_t(2);
    ctx.r[2] = ctx.r[4] + uint32_t(-65);
    ctx.r[3] = ctx.r[4] + uint32_t(-48);
    ctx.r[2] = ctx.r[2] & 0xffffu;
    ctx.r[3] = ctx.r[3] & 0xffffu;
    ctx.r[2] = (ctx.r[2] < uint32_t(26)) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = (ctx.r[3] < uint32_t(10)) ? 1u : 0u; if (_take) { goto L_088a20e4; } }
    if (ctx.r[3] != 0u) { ctx.r[4] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(2))); goto L_088a20e8; }
    if (ctx.r[4] == ctx.r[6]) { ctx.r[4] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(2))); goto L_088a20e8; }
    ctx.r[5] = ctx.r[19] << 1;
    ctx.r[5] = ctx.r[21] + ctx.r[5];
    ctx.r[6] = ctx.r[17] - ctx.r[19];
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x088a2130u; sub_08b50d88(ctx); }
    { ctx.r[2] = ctx.r[17] << 1; goto L_088a1d80; }
L_088a2138:;
    { ctx.r[4] = ctx.r[21] + 0u; ctx.r[31] = 0x088a2140u; sub_0890de18(ctx); }
    { bool _take = (ctx.r[17] == ctx.r[2]); ctx.r[6] = ctx.r[2] - ctx.r[17]; if (_take) { goto L_088a2178; } }
    ctx.r[4] = ctx.r[20] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08b50d88(ctx); return; }
L_088a2178:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[3] = ctx.r[4] + 0u;
    g_mem->write16(ctx.r[4] + uint32_t(10), uint16_t(ctx.r[2]));
    ctx.r[6] = ctx.r[5] + 0u;
    ctx.r[7] = ctx.r[4] + uint32_t(36);
    g_mem->write16(ctx.r[4] + uint32_t(8), uint16_t(0u));
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(60), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(20), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(56));
L_088a21d4:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[6] + uint32_t(8); if (_take) { goto L_088a21e8; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(10)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write16(ctx.r[4] + uint32_t(10), uint16_t(ctx.r[2]));
L_088a21e8:;
    g_mem->write32(ctx.r[3] + uint32_t(24), 0u);
    ctx.r[3] = ctx.r[3] + uint32_t(4);
    if (ctx.r[3] != ctx.r[7]) { ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(56)); goto L_088a21d4; }
    { /* nop */ return; }
}

void sub_088a2200(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[3] = ctx.r[4] + 0u;
    g_mem->write16(ctx.r[4] + uint32_t(10), uint16_t(ctx.r[2]));
    ctx.r[6] = ctx.r[5] + 0u;
    ctx.r[7] = ctx.r[4] + uint32_t(36);
    g_mem->write16(ctx.r[4] + uint32_t(8), uint16_t(0u));
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(60), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(20), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(56));
L_088a2234:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[6] + uint32_t(8); if (_take) { goto L_088a2248; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(10)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write16(ctx.r[4] + uint32_t(10), uint16_t(ctx.r[2]));
L_088a2248:;
    g_mem->write32(ctx.r[3] + uint32_t(24), 0u);
    ctx.r[3] = ctx.r[3] + uint32_t(4);
    if (ctx.r[3] != ctx.r[7]) { ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(56)); goto L_088a2234; }
    { /* nop */ return; }
}

void sub_088a2260(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088a2288; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = 0u + 0u; if (_take) { goto L_088a2290; } }
L_088a2288:;
    { ctx.r[17] = 0u + 0u; ctx.r[31] = 0x088a2290u; sub_08920104(ctx); }
L_088a2290:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
L_088a2294:;
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    ctx.r[16] = ctx.r[16] + uint32_t(4);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088a22b4; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088a22b4u; g_hle->dispatchCall(ctx, _tgt); }
L_088a22b4:;
    ctx.r[2] = 0u + uint32_t(10);
    if (ctx.r[17] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20)); goto L_088a2294; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a22d4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088a22fc; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = 0u + 0u; if (_take) { goto L_088a2304; } }
L_088a22fc:;
    { ctx.r[17] = 0u + 0u; ctx.r[31] = 0x088a2304u; sub_08920104(ctx); }
L_088a2304:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
L_088a2308:;
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    ctx.r[16] = ctx.r[16] + uint32_t(4);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088a2328; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088a2328u; g_hle->dispatchCall(ctx, _tgt); }
L_088a2328:;
    ctx.r[2] = 0u + uint32_t(10);
    if (ctx.r[17] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20)); goto L_088a2308; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a2348(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c80000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write8(ctx.r[17] + uint32_t(18652), uint8_t(0u));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(60));
    { bool _take = (ctx.r[2] != 0u); ctx.f[20] = ctx.f[12]; if (_take) { goto L_088a2384; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(44)); ctx.r[31] = 0x088a2380u; sub_0890cea0(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(60), ctx.r[2]);
L_088a2384:;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(8)));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.f[12] = ctx.f[0] + ctx.f[20];
    ctx.r[2] = uint32_t(int32_t(int16_t(ctx.r[5] & 0xFFFFu)));
    { bool _take = (ctx.r[2] != 0u); g_mem->writef32(ctx.r[16] + uint32_t(12), ctx.f[12]); if (_take) { goto L_088a23c4; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(124));
    ctx.fcr31 = (ctx.f[0] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[3] = 0x08c80000u; if (_take) { goto L_088a240c; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(12), 0u);
    { g_mem->write16(ctx.r[16] + uint32_t(8), uint16_t(ctx.r[2])); goto L_088a2404; }
L_088a23c4:;
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(44));
    ctx.fcr31 = (ctx.f[0] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[3] = 0x08c80000u; if (_take) { goto L_088a240c; } }
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[16] + uint32_t(10)))));
    ctx.r[2] = ctx.r[5] + uint32_t(1);
    ctx.r[2] = uint32_t(int32_t(int16_t(ctx.r[2] & 0xFFFFu)));
    ctx.r[3] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    g_mem->write32(ctx.r[16] + uint32_t(12), 0u);
    { bool _take = (ctx.r[3] != 0u); g_mem->write16(ctx.r[16] + uint32_t(8), uint16_t(ctx.r[2])); if (_take) { goto L_088a2400; } }
    g_mem->write16(ctx.r[16] + uint32_t(8), uint16_t(0u));
L_088a2400:;
    ctx.r[2] = 0u + uint32_t(1);
L_088a2404:;
    g_mem->write8(ctx.r[17] + uint32_t(18652), uint8_t(ctx.r[2]));
    ctx.r[3] = 0x08c80000u;
L_088a240c:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(18652)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_088a2488; } }
    g_mem->write8(ctx.r[3] + uint32_t(18652), uint8_t(0u));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(44)); ctx.r[31] = 0x088a2428u; sub_0890cea0(ctx); }
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[16] + uint32_t(8)))));
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_088a2440; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(60));
    { g_mem->write32(ctx.r[2] + uint32_t(16), 0u); goto L_088a2484; }
L_088a2440:;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(16)); if (_take) { goto L_088a2450; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(56)); goto L_088a245c; }
L_088a2450:;
    ctx.r[2] = ctx.r[3] << 3;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(48));
L_088a245c:;
    { /* nop */ ctx.r[31] = 0x088a2464u; sub_0890cea0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_088a2478; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(60));
    { g_mem->write32(ctx.r[2] + uint32_t(16), ctx.r[3]); goto L_088a2484; }
L_088a2478:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(8)));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write16(ctx.r[16] + uint32_t(8), uint16_t(ctx.r[2]));
L_088a2484:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_088a2488:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088a249c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = 0u + uint32_t(127);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = 0u + uint32_t(32); ctx.r[31] = 0x088a24b8u; sub_08894284(ctx); }
    ctx.r[4] = 0u + uint32_t(32);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { ctx.r[5] = 0u + uint32_t(127); ctx.r[31] = 0x088a24c8u; sub_08894284(ctx); }
    ctx.r[3] = ctx.r[16] + uint32_t(8);
    ctx.r[4] = ctx.r[16] + uint32_t(12);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[4]);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(20), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a24f4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c80000u;
    ctx.r[4] = 0u + uint32_t(24);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(18644));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_088a252c; } }
    { /* nop */ ctx.r[31] = 0x088a251cu; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088a2528u; sub_088a249c(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(18644), ctx.r[16]);
L_088a252c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a2540(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0)); ctx.r[31] = 0x088a2558u; sub_08894390(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08894390(ctx); return; }
}

void sub_088a256c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c80000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(18644));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088a25a0; } }
    { /* nop */ ctx.r[31] = 0x088a2594u; sub_088a2540(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a259cu; sub_08921044(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(18644), 0u);
L_088a25a0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a25b4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0)); ctx.r[31] = 0x088a25ccu; sub_08894390(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08894390(ctx); return; }
}

void sub_088a25e0(PspCpuContext& ctx) {
    ctx.f[12] = g_mem->readf32(ctx.r[7] + uint32_t(0));
    { ctx.r[4] = ctx.r[6] + 0u; sub_088a2348(ctx); return; }
    { /* nop */ return; }
    { /* nop */ return; }
}

void sub_088a25fc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0x08c80000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(18644));
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_088a2634; } }
    { /* nop */ ctx.r[31] = 0x088a2628u; sub_088a24f4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(18644));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_088a26cc; } }
L_088a2634:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(44));
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x088a2644u; sub_088946cc(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(18644));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(44));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4)); ctx.r[31] = 0x088a2654u; sub_088943c0(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(64); if (_take) { goto L_088a26c8; } }
    { /* nop */ ctx.r[31] = 0x088a2664u; sub_08920a10(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088a2674u; sub_088a2200(ctx); }
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(18600));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_088a26a0; } }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(18644));
    { ctx.r[4] = ctx.r[4] + uint32_t(8); ctx.r[31] = 0x088a2690u; sub_08920048(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(18644));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(20), ctx.r[2]);
L_088a26a0:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(18644));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(44));
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088946cc(ctx); return; }
L_088a26c8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
L_088a26cc:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a26e0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0x08c80000u;
    ctx.r[5] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(18644));
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_088a2760; } }
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x088a2710u; sub_08894458(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[17] + 0u; if (_take) { goto L_088a2760; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(18644));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4)); ctx.r[31] = 0x088a2724u; sub_088943c0(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[17] + 0u; if (_take) { goto L_088a2760; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(18644));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4)); ctx.r[31] = 0x088a273cu; sub_08894458(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a2744u; sub_088a22d4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
L_088a2760:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(18644));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[4] + 0u; if (_take) { goto L_088a2790; } }
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); sub_088943c0(ctx); return; }
L_088a2790:;
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_088a2798(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c80000u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(18600));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088a2828; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write16(ctx.r[4] + uint32_t(10), uint16_t(ctx.r[2]));
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(20), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
L_088a27d4:;
    ctx.r[3] = ctx.r[18] << 3;
    ctx.r[5] = 0u + 0u;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(56));
    ctx.r[6] = 0u + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088a27f8; } }
    { g_mem->write32(ctx.r[17] + uint32_t(24), 0u); goto L_088a2810; }
L_088a27f8:;
    { /* nop */ ctx.r[31] = 0x088a2800u; sub_0888c67c(ctx); }
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(10)));
    g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[2]);
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write16(ctx.r[16] + uint32_t(10), uint16_t(ctx.r[3]));
L_088a2810:;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[2] = 0u + uint32_t(9);
    { bool _take = (ctx.r[18] == ctx.r[2]); ctx.r[17] = ctx.r[17] + uint32_t(4); if (_take) { goto L_088a2864; } }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16)); goto L_088a27d4; }
L_088a2828:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    g_mem->write32(ctx.r[16] + uint32_t(20), 0u);
    ctx.r[5] = 0u + 0u;
    ctx.r[3] = ctx.r[2] + uint32_t(56);
    ctx.r[6] = 0u + uint32_t(9);
L_088a283c:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[3] + uint32_t(8); if (_take) { goto L_088a2858; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(10)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write16(ctx.r[16] + uint32_t(10), uint16_t(ctx.r[2]));
L_088a2858:;
    g_mem->write32(ctx.r[4] + uint32_t(24), 0u);
    { bool _take = (ctx.r[5] != ctx.r[6]); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_088a283c; } }
L_088a2864:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a287c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[2] = 0x08c80000u;
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(18644));
    { bool _take = (ctx.r[3] == 0u); g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[12]); if (_take) { goto L_088a2910; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088a28ec; } }
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(8)); goto L_088a28c0; }
L_088a28b4:;
    { /* nop */ ctx.r[31] = 0x088a28bcu; sub_088a2798(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
L_088a28c0:;
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[16] != 0u); /* nop */ if (_take) { goto L_088a28b4; } }
    ctx.r[16] = 0x08c80000u;
L_088a28d0:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18644));
    { ctx.r[4] = ctx.r[4] + uint32_t(8); ctx.r[31] = 0x088a28dcu; sub_08920084(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[16] = 0x08c80000u; goto L_088a28d0; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(18644));
    g_mem->write32(ctx.r[2] + uint32_t(20), 0u);
L_088a28ec:;
    { bool _take = (ctx.r[17] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24)); if (_take) { goto L_088a2914; } }
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(18644));
    ctx.r[5] = 0x088a0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(9696);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x088a2910u; sub_08894638(ctx); }
L_088a2910:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
L_088a2914:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088a2924(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = 0u + uint32_t(127);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = 0u + uint32_t(32); ctx.r[31] = 0x088a2940u; sub_08894284(ctx); }
    ctx.r[4] = 0u + uint32_t(32);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { ctx.r[5] = 0u + uint32_t(127); ctx.r[31] = 0x088a2950u; sub_08894284(ctx); }
    ctx.r[3] = ctx.r[16] + uint32_t(8);
    ctx.r[4] = ctx.r[16] + uint32_t(12);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[4]);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(20), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a297c(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(68)); if (_take) { goto L_088a298c; } }
    { ctx.r[2] = ctx.r[2] | 0x0001u; goto L_088a2990; }
L_088a298c:;
    ctx.r[2] = (ctx.r[2] & ~0x1u) | ((0u & 0x1u) << 0);
L_088a2990:;
    { g_mem->write32(ctx.r[4] + uint32_t(68), ctx.r[2]); return; }
}

void sub_088a2998(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(64), ctx.r[6]);
    { g_mem->write32(ctx.r[4] + uint32_t(68), 0u); ctx.r[31] = 0x088a29b4u; sub_08919c84(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x088a29c0u; sub_088a297c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[8] = g_mem->readf32(ctx.r[2] + uint32_t(9064));
    ctx.r[2] = 0x08c00000u;
    ctx.f[7] = g_mem->readf32(ctx.r[2] + uint32_t(9068));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(64));
    ctx.r[2] = 0x08c00000u;
    ctx.f[9] = g_mem->readf32(ctx.r[2] + uint32_t(9072));
    ctx.f[13] = ctx.f[8];
    ctx.r[2] = 0x08c00000u;
    ctx.f[11] = ctx.f[8];
    ctx.f[12] = ctx.f[7];
    ctx.f[10] = ctx.f[7];
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.f[14] = g_mem->readf32(ctx.r[2] + uint32_t(9076));
    ctx.r[3] = ctx.r[3] + uint32_t(16);
    { ctx.r[4] = 0u + 0u; goto L_088a2ac4; }
L_088a2a04:;
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[3] + uint32_t(6)))));
    ctx.f[3] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[1] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[3] + uint32_t(2)))));
    ctx.f[2] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.f[4] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[3] + uint32_t(14)))));
    ctx.f[3] = ctx.f[3] * ctx.f[9];
    ctx.f[2] = ctx.f[2] * ctx.f[14];
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[3] + uint32_t(4)))));
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[4])));
    ctx.f[6] = ctx.f[3] - ctx.f[2];
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[4] = u32_to_f32(ctx.r[2]);
    ctx.f[1] = ctx.f[1] * ctx.f[9];
    ctx.fcr31 = (ctx.f[6] < ctx.f[11]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[0] = ctx.f[0] * ctx.f[14];
    ctx.f[4] = float(int32_t(f32_to_u32(ctx.f[4])));
    ctx.r[3] = ctx.r[3] + uint32_t(16);
    ctx.f[3] = ctx.f[3] + ctx.f[2];
    ctx.f[5] = ctx.f[1] - ctx.f[0];
    ctx.f[4] = ctx.f[4] * ctx.f[9];
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[1] = ctx.f[1] + ctx.f[0]; if (_take) { goto L_088a2a70; } }
    ctx.f[11] = ctx.f[6];
L_088a2a70:;
    ctx.fcr31 = (ctx.f[5] < ctx.f[13]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[13] = ctx.f[5]; goto L_088a2a80; }
L_088a2a80:;
    ctx.fcr31 = (ctx.f[4] < ctx.f[8]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[8] = ctx.f[4]; goto L_088a2a90; }
L_088a2a90:;
    ctx.fcr31 = (ctx.f[10] < ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[10] = ctx.f[3]; goto L_088a2aa0; }
L_088a2aa0:;
    ctx.fcr31 = (ctx.f[12] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[12] = ctx.f[1]; goto L_088a2ab0; }
L_088a2ab0:;
    ctx.fcr31 = (ctx.f[7] < ctx.f[4]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[7] = ctx.f[4]; goto L_088a2ac0; }
L_088a2ac0:;
    ctx.r[4] = ctx.r[4] + uint32_t(1);
L_088a2ac4:;
    ctx.r[2] = (ctx.r[4] < ctx.r[5]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[3] + uint32_t(0))))); goto L_088a2a04; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = ctx.f[10] - ctx.f[11];
    ctx.f[3] = ctx.f[12] - ctx.f[13];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9080));
    ctx.f[2] = ctx.f[7] - ctx.f[8];
    ctx.r[2] = ctx.r[16] + uint32_t(72);
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[4] = ctx.f[3] * ctx.f[3];
    ctx.f[0] = ctx.f[1] * ctx.f[1];
    ctx.f[5] = ctx.f[2] * ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[11];
    ctx.f[3] = ctx.f[3] + ctx.f[13];
    ctx.f[0] = ctx.f[0] + ctx.f[4];
    ctx.f[2] = ctx.f[2] + ctx.f[8];
    g_mem->writef32(ctx.r[16] + uint32_t(72), ctx.f[1]);
    ctx.f[0] = ctx.f[0] + ctx.f[5];
    ctx.f[0] = std::sqrt(ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(84), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a2b38(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(64), ctx.r[6]);
    { g_mem->write32(ctx.r[4] + uint32_t(68), 0u); ctx.r[31] = 0x088a2b54u; sub_08919c84(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x088a2b60u; sub_088a297c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[8] = g_mem->readf32(ctx.r[2] + uint32_t(9084));
    ctx.r[2] = 0x08c00000u;
    ctx.f[7] = g_mem->readf32(ctx.r[2] + uint32_t(9088));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(64));
    ctx.r[2] = 0x08c00000u;
    ctx.f[9] = g_mem->readf32(ctx.r[2] + uint32_t(9092));
    ctx.f[13] = ctx.f[8];
    ctx.r[2] = 0x08c00000u;
    ctx.f[11] = ctx.f[8];
    ctx.f[12] = ctx.f[7];
    ctx.f[10] = ctx.f[7];
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.f[14] = g_mem->readf32(ctx.r[2] + uint32_t(9096));
    ctx.r[3] = ctx.r[3] + uint32_t(16);
    { ctx.r[4] = 0u + 0u; goto L_088a2c64; }
L_088a2ba4:;
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[3] + uint32_t(6)))));
    ctx.f[3] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[1] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[3] + uint32_t(2)))));
    ctx.f[2] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.f[4] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[3] + uint32_t(14)))));
    ctx.f[3] = ctx.f[3] * ctx.f[9];
    ctx.f[2] = ctx.f[2] * ctx.f[14];
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[3] + uint32_t(4)))));
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[4])));
    ctx.f[6] = ctx.f[3] - ctx.f[2];
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[4] = u32_to_f32(ctx.r[2]);
    ctx.f[1] = ctx.f[1] * ctx.f[9];
    ctx.fcr31 = (ctx.f[6] < ctx.f[11]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[0] = ctx.f[0] * ctx.f[14];
    ctx.f[4] = float(int32_t(f32_to_u32(ctx.f[4])));
    ctx.r[3] = ctx.r[3] + uint32_t(16);
    ctx.f[3] = ctx.f[3] + ctx.f[2];
    ctx.f[5] = ctx.f[1] - ctx.f[0];
    ctx.f[4] = ctx.f[4] * ctx.f[9];
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[1] = ctx.f[1] + ctx.f[0]; if (_take) { goto L_088a2c10; } }
    ctx.f[11] = ctx.f[6];
L_088a2c10:;
    ctx.fcr31 = (ctx.f[5] < ctx.f[13]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[13] = ctx.f[5]; goto L_088a2c20; }
L_088a2c20:;
    ctx.fcr31 = (ctx.f[4] < ctx.f[8]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[8] = ctx.f[4]; goto L_088a2c30; }
L_088a2c30:;
    ctx.fcr31 = (ctx.f[10] < ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[10] = ctx.f[3]; goto L_088a2c40; }
L_088a2c40:;
    ctx.fcr31 = (ctx.f[12] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[12] = ctx.f[1]; goto L_088a2c50; }
L_088a2c50:;
    ctx.fcr31 = (ctx.f[7] < ctx.f[4]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[7] = ctx.f[4]; goto L_088a2c60; }
L_088a2c60:;
    ctx.r[4] = ctx.r[4] + uint32_t(1);
L_088a2c64:;
    ctx.r[2] = (ctx.r[4] < ctx.r[5]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[3] + uint32_t(0))))); goto L_088a2ba4; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = ctx.f[10] - ctx.f[11];
    ctx.f[3] = ctx.f[12] - ctx.f[13];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9100));
    ctx.f[2] = ctx.f[7] - ctx.f[8];
    ctx.r[2] = ctx.r[16] + uint32_t(72);
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[4] = ctx.f[3] * ctx.f[3];
    ctx.f[0] = ctx.f[1] * ctx.f[1];
    ctx.f[5] = ctx.f[2] * ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[11];
    ctx.f[3] = ctx.f[3] + ctx.f[13];
    ctx.f[0] = ctx.f[0] + ctx.f[4];
    ctx.f[2] = ctx.f[2] + ctx.f[8];
    g_mem->writef32(ctx.r[16] + uint32_t(72), ctx.f[1]);
    ctx.f[0] = ctx.f[0] + ctx.f[5];
    ctx.f[0] = std::sqrt(ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(84), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    { /* nop */ return; }
    { /* nop */ return; }
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(18656));
    { ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0)); return; }
    ctx.r[2] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[4] + uint32_t(2008), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(4), 0u); return; }
    ctx.r[2] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[4] + uint32_t(2008), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(4), 0u); return; }
}

void sub_088a2d20(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(96);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); ctx.r[31] = 0x088a2d44u; sub_08920a10(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x088a2d58u; sub_088a2b38(ctx); }
    ctx.r[2] = 0x08c80000u;
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(18656));
    ctx.r[16] = 0u + 0u;
    ctx.r[8] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[9] = ctx.r[7] + 0u;
    ctx.r[5] = ctx.r[7] + uint32_t(8);
    ctx.r[6] = ctx.r[8] << 2;
    { ctx.r[4] = ctx.r[7] + uint32_t(12); goto L_088a2dcc; }
L_088a2d7c:;
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(64));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[9] = ctx.r[9] + uint32_t(4); if (_take) { goto L_088a2dbc; } }
    { ctx.r[16] = ctx.r[16] << 2; ctx.r[31] = 0x088a2d98u; sub_08b472bc(ctx); }
    ctx.r[3] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(18656));
    ctx.r[16] = ctx.r[16] + ctx.r[2];
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[17]);
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(18656));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]); goto L_088a2dec; }
L_088a2dbc:;
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[4] = ctx.r[4] + uint32_t(4);
    ctx.r[5] = ctx.r[5] + uint32_t(4);
    ctx.r[6] = ctx.r[6] + uint32_t(-4);
L_088a2dcc:;
    ctx.r[2] = (ctx.r[16] < ctx.r[8]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(8)); goto L_088a2d7c; }
    ctx.r[2] = ctx.r[8] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[7];
    ctx.r[3] = ctx.r[8] + uint32_t(1);
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[2] + uint32_t(8), ctx.r[17]);
L_088a2dec:;
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a2e08(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(18656));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[0] = ctx.f[0] + ctx.f[12];
    { g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[0]); return; }
}

void sub_088a2e20(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0u + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); goto L_088a2e40; }
L_088a2e34:;
    ctx.r[7] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { ctx.r[8] = ctx.r[7] + uint32_t(48); ctx.r[31] = 0x088a2e40u; sub_0889a254(ctx); }
L_088a2e40:;
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(18656));
    ctx.r[3] = ctx.r[16] << 2;
    ctx.r[6] = 0x088a0000u;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[6] = ctx.r[6] + uint32_t(13236);
    ctx.r[4] = 0u + uint32_t(8);
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    ctx.r[5] = 0u + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(1); if (_take) { goto L_088a2e34; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a2e80(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]); goto L_088a2ebc; }
L_088a2ea4:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[16] = ctx.r[16] + uint32_t(4);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088a2ebc; } }
    { /* nop */ ctx.r[31] = 0x088a2ebcu; sub_08921044(ctx); }
L_088a2ebc:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_088a2ea4; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a2ee4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]); goto L_088a2f20; }
L_088a2f08:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[16] = ctx.r[16] + uint32_t(4);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088a2f20; } }
    { /* nop */ ctx.r[31] = 0x088a2f20u; sub_08921044(ctx); }
L_088a2f20:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_088a2f08; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a2f48(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c80000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(18656));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088a2f7c; } }
    { /* nop */ ctx.r[31] = 0x088a2f70u; sub_088a2ee4(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a2f78u; sub_08921044(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(18656), 0u);
L_088a2f7c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a2f90(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c80000u;
    ctx.r[16] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(18656));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { ctx.r[3] = ctx.r[2] + 0u; goto L_088a3018; }
L_088a2fb4:;
    { bool _take = (ctx.r[2] != ctx.r[4]); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_088a3014; } }
    if (ctx.r[4] == 0u) { ctx.r[4] = 0x08c80000u; goto L_088a2fd0; }
    { /* nop */ ctx.r[31] = 0x088a2fccu; sub_08921044(ctx); }
    ctx.r[4] = 0x08c80000u;
L_088a2fd0:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(18656));
    ctx.r[7] = ctx.r[16] << 2;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(18656));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[5] = ctx.r[7] + ctx.r[4];
    ctx.r[4] = ctx.r[4] + ctx.r[7];
    ctx.r[6] = ctx.r[6] - ctx.r[16];
    ctx.r[4] = ctx.r[4] + uint32_t(8);
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = ctx.r[5] + uint32_t(12);
    ctx.r[6] = ctx.r[6] << 2;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b472bc(ctx); return; }
L_088a3014:;
    ctx.r[16] = ctx.r[16] + uint32_t(1);
L_088a3018:;
    ctx.r[2] = (ctx.r[16] < ctx.r[5]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8)); goto L_088a2fb4; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a3034(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-240);
    g_mem->write32(ctx.r[29] + uint32_t(192), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(216), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(212), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(208), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(204), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(200), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(196), ctx.r[17]);
    g_mem->writef32(ctx.r[29] + uint32_t(232), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(228), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(224), ctx.f[20]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(68));
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088a335c; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(9104));
    ctx.r[4] = 0u + uint32_t(6);
    { ctx.r[20] = 0u + 0u; ctx.r[31] = 0x088a3084u; sub_0890ae8c(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088a308cu; sub_0890aacc(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088a3094u; sub_0890ab0c(ctx); }
    { ctx.r[4] = 0u + uint32_t(3); ctx.r[31] = 0x088a309cu; sub_0890aacc(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088a30a4u; sub_0890b734(ctx); }
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x088a30acu; sub_0890ab0c(ctx); }
    { ctx.r[4] = 0u | 0x84c0u; ctx.r[31] = 0x088a30b4u; sub_0890bba4(ctx); }
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x088a30bcu; sub_0890aacc(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[2] = ctx.r[16] + uint32_t(48);
    ctx.r[4] = ctx.r[29] + uint32_t(32);
    ctx.f[21] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[22] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    { ctx.f[20] = g_mem->readf32(ctx.r[16] + uint32_t(48)); ctx.r[31] = 0x088a30d8u; sub_08919c84(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9108));
    g_mem->write32(ctx.r[29] + uint32_t(80), 0u);
    g_mem->writef32(ctx.r[29] + uint32_t(92), ctx.f[0]);
    g_mem->write32(ctx.r[29] + uint32_t(84), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(88), 0u); ctx.r[31] = 0x088a30f4u; sub_0890d094(ctx); }
    ctx.f[14] = ctx.f[22];
    ctx.f[13] = ctx.f[21];
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x088a3104u; sub_0890d420(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(64));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4)); ctx.r[31] = 0x088a3110u; sub_0890ceb0(ctx); }
    ctx.r[2] = 0x08c80000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(18656));
    ctx.r[2] = 0x08c00000u;
    ctx.f[13] = g_mem->readf32(ctx.r[2] + uint32_t(9112));
    { ctx.f[12] = g_mem->readf32(ctx.r[3] + uint32_t(0)); ctx.r[31] = 0x088a3128u; sub_08b3ff3c(ctx); }
    { ctx.f[12] = ctx.f[0]; ctx.r[31] = 0x088a3130u; sub_08b2a230(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(9116));
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(64));
    ctx.r[4] = 0u + uint32_t(4);
    ctx.f[21] = ctx.f[0] / ctx.f[1];
    ctx.r[21] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { ctx.r[17] = ctx.r[16] + uint32_t(16); ctx.r[31] = 0x088a3150u; sub_0890aee4(ctx); }
    { ctx.r[2] = (int32_t(ctx.r[20]) < int32_t(ctx.r[21])) ? 1u : 0u; goto L_088a3344; }
L_088a3158:;
    ctx.f[1] = u32_to_f32(0u);
    ctx.r[4] = ctx.r[29] + uint32_t(32);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(9120));
    ctx.f[4] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[19] = 0u + 0u;
    ctx.f[4] = ctx.f[4] * ctx.f[5];
    ctx.r[18] = 0u + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[4]);
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[17] + uint32_t(2)))));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[5];
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    ctx.f[2] = ctx.f[21] * ctx.f[0];
    ctx.f[1] = ctx.f[0] + ctx.f[1];
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[17] + uint32_t(4)))));
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[3] = u32_to_f32(ctx.r[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[3])));
    ctx.f[4] = ctx.f[4] + ctx.f[2];
    ctx.f[0] = ctx.f[0] * ctx.f[5];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[4]);
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    { g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]); ctx.r[31] = 0x088a31d0u; sub_08919d08(ctx); }
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[17] + uint32_t(8)))));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(9124));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[17] + uint32_t(6)))));
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.f[1] = u32_to_f32(ctx.r[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[0]);
    ctx.f[2] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[17] + uint32_t(10)))));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[2] = ctx.f[2] * ctx.f[3];
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[8] = ctx.f[4] + ctx.f[2];
    ctx.f[6] = ctx.f[5] - ctx.f[2];
    ctx.f[7] = ctx.f[5] + ctx.f[2];
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.f[2] = ctx.f[4] - ctx.f[2];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[0]);
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[17] + uint32_t(12)))));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[0]);
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[17] + uint32_t(14)))));
    g_mem->writef32(ctx.r[29] + uint32_t(120), ctx.f[7]);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(132), ctx.f[6]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    g_mem->writef32(ctx.r[29] + uint32_t(176), ctx.f[8]);
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[6]);
    ctx.f[3] = ctx.f[1] + ctx.f[0];
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(104), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(160), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(100), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(108), ctx.f[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(112), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(116), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(124), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(128), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(136), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(140), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(144), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(148), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(152), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(156), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(164), ctx.f[8]);
    g_mem->writef32(ctx.r[29] + uint32_t(168), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(172), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(180), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(184), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(188), ctx.f[2]);
L_088a32b8:;
    { ctx.r[4] = ctx.r[29] + uint32_t(12); ctx.r[31] = 0x088a32c0u; sub_0890b424(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(9108));
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[16] = ctx.r[29] + uint32_t(96);
    ctx.f[13] = ctx.f[20];
    { ctx.r[19] = ctx.r[19] + uint32_t(4); ctx.r[31] = 0x088a32dcu; sub_0890c0f8(ctx); }
    { ctx.r[4] = ctx.r[16] + ctx.r[18]; ctx.r[31] = 0x088a32e4u; sub_0890c230(ctx); }
    ctx.f[12] = ctx.f[20];
    { ctx.f[13] = ctx.f[20]; ctx.r[31] = 0x088a32f0u; sub_0890c0f8(ctx); }
    ctx.r[4] = ctx.r[18] + uint32_t(12);
    { ctx.r[4] = ctx.r[16] + ctx.r[4]; ctx.r[31] = 0x088a32fcu; sub_0890c230(ctx); }
    ctx.f[12] = ctx.f[20];
    { ctx.f[13] = u32_to_f32(0u); ctx.r[31] = 0x088a3308u; sub_0890c0f8(ctx); }
    ctx.r[4] = ctx.r[18] + uint32_t(24);
    { ctx.r[4] = ctx.r[16] + ctx.r[4]; ctx.r[31] = 0x088a3314u; sub_0890c230(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    { ctx.f[13] = ctx.f[12]; ctx.r[31] = 0x088a3320u; sub_0890c0f8(ctx); }
    ctx.r[4] = ctx.r[18] + uint32_t(36);
    { ctx.r[4] = ctx.r[16] + ctx.r[4]; ctx.r[31] = 0x088a332cu; sub_0890c230(ctx); }
    ctx.r[2] = 0u + uint32_t(8);
    { bool _take = (ctx.r[19] != ctx.r[2]); ctx.r[18] = ctx.r[18] + uint32_t(48); if (_take) { goto L_088a32b8; } }
    ctx.r[20] = ctx.r[20] + uint32_t(1);
    ctx.r[17] = ctx.r[17] + uint32_t(16);
    ctx.r[2] = (int32_t(ctx.r[20]) < int32_t(ctx.r[21])) ? 1u : 0u;
L_088a3344:;
    if (ctx.r[2] != 0u) { ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[17] + uint32_t(0))))); goto L_088a3158; }
    { /* nop */ ctx.r[31] = 0x088a3354u; sub_0890c474(ctx); }
    { /* nop */ ctx.r[31] = 0x088a335cu; sub_0890d088(ctx); }
L_088a335c:;
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x088a3364u; sub_0890aacc(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088a336cu; sub_0890ab0c(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088a3374u; sub_0890ab0c(ctx); }
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x088a337cu; sub_0890ab0c(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088a3384u; sub_0890b734(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(216));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(212));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(208));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(204));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(200));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(196));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(192));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(232));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(228));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(224));
    { ctx.r[29] = ctx.r[29] + uint32_t(240); return; }
}

void sub_088a33b4(PspCpuContext& ctx) {
    { /* nop */ sub_088a3034(ctx); return; }
}

void sub_088a33bc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c80000u;
    ctx.r[4] = 0u + uint32_t(2012);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(18656));
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_088a33f4; } }
    { /* nop */ ctx.r[31] = 0x088a33e0u; sub_08920a10(ctx); }
    ctx.r[3] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[2] + uint32_t(2008), ctx.r[3]);
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(18656), ctx.r[2]);
L_088a33f4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[2]);
    { /* nop */ return; }
}

void sub_088a3414(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(160));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088a343c; } }
    { /* nop */ ctx.r[31] = 0x088a3438u; sub_08922264(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(168), 0u);
L_088a343c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088a3458; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921894(ctx); return; }
L_088a3458:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a3468(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(160));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088a3490; } }
    { /* nop */ ctx.r[31] = 0x088a348cu; sub_08922264(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(168), 0u);
L_088a3490:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088a34ac; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921894(ctx); return; }
L_088a34ac:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a34bc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[7] + uint32_t(0), 0u);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(16)); ctx.r[31] = 0x088a34ecu; sub_08921f74(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_088a3528; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    ctx.r[3] = ctx.r[3] + uint32_t(127);
    ctx.r[3] = (ctx.r[3] & ~0x7fu) | ((0u & 0x7fu) << 0);
    ctx.r[2] = ctx.r[5] - ctx.r[2];
    ctx.r[2] = ctx.r[2] >> 4;
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[4]);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[3]);
L_088a3528:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088a3540(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[2] = 0x08c80000u;
    ctx.r[12] = ctx.r[5] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(18600));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(168));
    ctx.r[11] = ctx.r[7] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(236));
    ctx.r[7] = ctx.r[8] + 0u;
    ctx.r[2] = ctx.r[6] + 0u;
    ctx.r[8] = ctx.r[9] + 0u;
    ctx.r[9] = 0x40000000u;
    ctx.r[9] = ctx.r[10] | ctx.r[9];
    ctx.r[5] = ctx.r[3] + 0u;
    ctx.r[6] = ctx.r[12] + 0u;
    ctx.r[10] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), 0u); ctx.r[31] = 0x088a3588u; sub_08896034(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088a3594(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_088a359c(PspCpuContext& ctx) {
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(16)); sub_08921bb8(ctx); return; }
}

void sub_088a35a4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[6] = 0u + uint32_t(127);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + uint32_t(32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(20), 0u);
    g_mem->write16(ctx.r[17] + uint32_t(0), uint16_t(0u));
    g_mem->write32(ctx.r[17] + uint32_t(164), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(28), 0u);
    { g_mem->write32(ctx.r[17] + uint32_t(168), 0u); ctx.r[31] = 0x088a35f0u; sub_08b4b7bc(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-19668);
    ctx.r[4] = ctx.r[16] + 0u;
    { g_mem->write8(ctx.r[17] + uint32_t(159), uint8_t(0u)); ctx.r[31] = 0x088a3604u; sub_08b4a87c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088a3610u; sub_08922174(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[17] + uint32_t(160), ctx.r[2]); if (_take) { goto L_088a3688; } }
    { /* nop */ ctx.r[31] = 0x088a3624u; sub_089222a4(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(20));
    g_mem->write32(ctx.r[17] + uint32_t(168), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(32);
    ctx.r[3] = ctx.r[3] << 7;
    ctx.r[4] = 0u + uint32_t(32);
    g_mem->write32(ctx.r[17] + uint32_t(20), ctx.r[3]);
    ctx.r[5] = 0u + uint32_t(7);
    { g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[2]); ctx.r[31] = 0x088a3648u; sub_0892094c(ctx); }
    ctx.r[3] = 0x08c80000u;
    g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[2]);
    ctx.r[10] = 0x088a0000u;
    ctx.r[9] = ctx.r[2] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(18600));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(168));
    ctx.r[7] = g_mem->read32(ctx.r[17] + uint32_t(20));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(236));
    ctx.r[8] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.r[10] = ctx.r[10] + uint32_t(14820);
    ctx.r[6] = 0u + 0u;
    ctx.r[11] = ctx.r[17] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), 0u); ctx.r[31] = 0x088a3680u; sub_08896034(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write16(ctx.r[17] + uint32_t(0), uint16_t(ctx.r[2]));
L_088a3688:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088a369c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[6] = 0u + uint32_t(127);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + uint32_t(32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(20), 0u);
    g_mem->write16(ctx.r[17] + uint32_t(0), uint16_t(0u));
    g_mem->write32(ctx.r[17] + uint32_t(164), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(28), 0u);
    { g_mem->write32(ctx.r[17] + uint32_t(168), 0u); ctx.r[31] = 0x088a36e8u; sub_08b4b7bc(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-19668);
    ctx.r[4] = ctx.r[16] + 0u;
    { g_mem->write8(ctx.r[17] + uint32_t(159), uint8_t(0u)); ctx.r[31] = 0x088a36fcu; sub_08b4a87c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088a3708u; sub_08922174(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[17] + uint32_t(160), ctx.r[2]); if (_take) { goto L_088a3780; } }
    { /* nop */ ctx.r[31] = 0x088a371cu; sub_089222a4(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(20));
    g_mem->write32(ctx.r[17] + uint32_t(168), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(32);
    ctx.r[3] = ctx.r[3] << 7;
    ctx.r[4] = 0u + uint32_t(32);
    g_mem->write32(ctx.r[17] + uint32_t(20), ctx.r[3]);
    ctx.r[5] = 0u + uint32_t(7);
    { g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[2]); ctx.r[31] = 0x088a3740u; sub_0892094c(ctx); }
    ctx.r[3] = 0x08c80000u;
    g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[2]);
    ctx.r[10] = 0x088a0000u;
    ctx.r[9] = ctx.r[2] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(18600));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(168));
    ctx.r[7] = g_mem->read32(ctx.r[17] + uint32_t(20));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(236));
    ctx.r[8] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.r[10] = ctx.r[10] + uint32_t(14820);
    ctx.r[6] = 0u + 0u;
    ctx.r[11] = ctx.r[17] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), 0u); ctx.r[31] = 0x088a3778u; sub_08896034(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write16(ctx.r[17] + uint32_t(0), uint16_t(ctx.r[2]));
L_088a3780:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088a3794(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(0)));
    ctx.r[2] = (ctx.r[3] < uint32_t(6)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088a38e8; } }
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[3] = 0x08bd0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(15212);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x088a37ccu: goto L_088a37cc; case 0x088a37d4u: goto L_088a37d4; case 0x088a385cu: goto L_088a385c; case 0x088a3880u: goto L_088a3880; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_088a37cc:;
    { ctx.r[6] = 0u + uint32_t(1); goto L_088a38ec; }
L_088a37d4:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(2)));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = ctx.r[2] & 0xffffu;
    { bool _take = (ctx.r[2] != 0u); g_mem->write16(ctx.r[4] + uint32_t(2), uint16_t(ctx.r[2])); if (_take) { goto L_088a38e8; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28));
    { g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[2]); ctx.r[31] = 0x088a3800u; sub_08920f94(ctx); }
    ctx.r[5] = 0u + uint32_t(7);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(24));
    { g_mem->write32(ctx.r[16] + uint32_t(12), 0u); ctx.r[31] = 0x088a3810u; sub_0892094c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    ctx.r[3] = 0x08c80000u;
    ctx.r[10] = 0x088a0000u;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(18600));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(168));
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(236));
    ctx.r[8] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[9] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[10] = ctx.r[10] + uint32_t(14820);
    ctx.r[11] = ctx.r[16] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), 0u); ctx.r[31] = 0x088a3848u; sub_08896034(ctx); }
    ctx.r[6] = 0u + 0u;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(0)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write16(ctx.r[16] + uint32_t(0), uint16_t(ctx.r[2])); goto L_088a38ec; }
L_088a385c:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = 0u + 0u; if (_take) { goto L_088a38e8; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(0)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write16(ctx.r[4] + uint32_t(0), uint16_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(3);
    { g_mem->write16(ctx.r[4] + uint32_t(2), uint16_t(ctx.r[2])); goto L_088a38ec; }
L_088a3880:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(2)));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = ctx.r[2] & 0xffffu;
    { bool _take = (ctx.r[2] != 0u); g_mem->write16(ctx.r[4] + uint32_t(2), uint16_t(ctx.r[2])); if (_take) { goto L_088a38e8; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8));
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    { /* nop */ ctx.r[31] = 0x088a38a4u; sub_08921d2c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[5] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[16] + uint32_t(28), ctx.r[2]); ctx.r[31] = 0x088a38b4u; sub_08921c48(ctx); }
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(0)));
    ctx.r[2] = ctx.r[2] - ctx.r[5];
    ctx.r[2] = ctx.r[2] >> 4;
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write16(ctx.r[16] + uint32_t(0), uint16_t(ctx.r[3]));
    { g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[4]); goto L_088a38ec; }
L_088a38e8:;
    ctx.r[6] = 0u + 0u;
L_088a38ec:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[6] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088a3900(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[22]);
    ctx.r[22] = ctx.r[7] + 0u;
    ctx.r[7] = ctx.r[29] + uint32_t(20);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[21]);
    ctx.r[21] = ctx.r[6] + 0u;
    ctx.r[6] = ctx.r[29] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[20]);
    ctx.r[20] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[31]);
    { ctx.r[16] = ctx.r[9] + 0u; ctx.r[31] = 0x088a394cu; sub_088a34bc(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(7); if (_take) { goto L_088a39b8; } }
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_088a396c; } }
    { uint32_t _tgt = ctx.r[16]; /* nop */ ctx.r[31] = 0x088a3964u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[17] = ctx.r[2] + 0u; goto L_088a3978; }
L_088a396c:;
    { /* nop */ ctx.r[31] = 0x088a3974u; sub_0892094c(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
L_088a3978:;
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(18600));
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(168));
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(236));
    ctx.r[8] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[9] = 0x40000000u;
    ctx.r[6] = ctx.r[19] + 0u;
    ctx.r[9] = ctx.r[17] | ctx.r[9];
    ctx.r[10] = ctx.r[21] + 0u;
    ctx.r[11] = ctx.r[22] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), 0u); ctx.r[31] = 0x088a39acu; sub_08896034(ctx); }
    { bool _take = (ctx.r[20] == 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_088a39b8; } }
    g_mem->write32(ctx.r[20] + uint32_t(0), ctx.r[2]);
L_088a39b8:;
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(60));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_088a39e4(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[2]);
    { /* nop */ return; }
}

void sub_088a39f4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-18568);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
L_088a3a20:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088a3a28u; sub_08919cac(ctx); }
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[2] = 0u + uint32_t(64);
    { bool _take = (ctx.r[18] != ctx.r[2]); ctx.r[17] = ctx.r[17] + uint32_t(64); if (_take) { goto L_088a3a20; } }
    g_mem->write32(ctx.r[16] + uint32_t(4112), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(4136), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(4132), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(4128), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(4120), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(4124), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(4116), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a3a6c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-18568);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
L_088a3a98:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088a3aa0u; sub_08919cac(ctx); }
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[2] = 0u + uint32_t(64);
    { bool _take = (ctx.r[18] != ctx.r[2]); ctx.r[17] = ctx.r[17] + uint32_t(64); if (_take) { goto L_088a3a98; } }
    g_mem->write32(ctx.r[16] + uint32_t(4112), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(4136), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(4132), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(4128), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(4120), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(4124), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(4116), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-18568);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_088a3af4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-18568);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_088a3b04(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-18568);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_088a3b14(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4112));
    ctx.r[3] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[3] + uint32_t(4116), ctx.r[5]);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[5] + 0u; if (_take) { goto L_088a3b44; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[6] = g_mem->read32(ctx.r[3] + uint32_t(4136));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(64));
    ctx.r[6] = ctx.r[6] << 12;
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    { ctx.r[6] = ctx.r[3] + ctx.r[6]; sub_0890eee0(ctx); return; }
L_088a3b44:;
    { /* nop */ return; }
}

void sub_088a3b4c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4112));
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[16] + uint32_t(4116), ctx.r[5]); if (_take) { goto L_088a3be0; } }
    ctx.r[2] = 0x36a70000u;
    ctx.r[2] = ctx.r[2] | 0xa05cu;
    { bool _take = (ctx.r[6] != ctx.r[2]); ctx.r[4] = ctx.r[5] + 0u; if (_take) { goto L_088a3ba4; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(4136));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(64));
    ctx.r[6] = ctx.r[6] << 12;
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    { ctx.r[6] = ctx.r[16] + ctx.r[6]; ctx.r[31] = 0x088a3ba4u; sub_0890f28c(ctx); }
L_088a3ba4:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4112));
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(4136));
    ctx.f[12] = ctx.f[20];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[6] = ctx.r[6] << 12;
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(64));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[16] + ctx.r[6];
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_0890eee0(ctx); return; }
L_088a3be0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088a3bf8(PspCpuContext& ctx) {
    ctx.r[3] = (ctx.r[5] < uint32_t(65)) ? 1u : 0u;
    ctx.r[2] = 0u + uint32_t(64);
    if (ctx.r[3] != 0) { ctx.r[2] = ctx.r[5]; }
    ctx.r[10] = ctx.r[4] + 0u;
    ctx.r[12] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(4112), ctx.r[7]);
    g_mem->write32(ctx.r[4] + uint32_t(4128), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(4120), ctx.r[8]);
    { g_mem->write32(ctx.r[4] + uint32_t(4124), ctx.r[9]); goto L_088a3c8c; }
L_088a3c24:;
    ctx.r[4] = g_mem->read32(ctx.r[10] + uint32_t(4112));
    ctx.r[3] = ctx.r[3] << 12;
    ctx.r[3] = ctx.r[3] + uint32_t(16);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = ctx.r[7] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + ctx.r[11];
    ctx.r[11] = ctx.r[11] + uint32_t(64);
    psp_vfpu_exec(ctx, *g_mem, 0xd8840000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8850010u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8860020u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8870030u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8480000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8490010u);
    psp_vfpu_exec(ctx, *g_mem, 0xd84a0020u);
    psp_vfpu_exec(ctx, *g_mem, 0xd84b0030u);
    psp_vfpu_exec(ctx, *g_mem, 0xd90c0000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd90d0010u);
    psp_vfpu_exec(ctx, *g_mem, 0xd90e0020u);
    psp_vfpu_exec(ctx, *g_mem, 0xd90f0030u);
    psp_vfpu_exec(ctx, *g_mem, 0xf02884a0u);
    psp_vfpu_exec(ctx, *g_mem, 0xf02c80a4u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8640000u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8650010u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8660020u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8670030u);
L_088a3c8c:;
    ctx.r[2] = (ctx.r[12] < ctx.r[5]) ? 1u : 0u;
    ctx.r[7] = ctx.r[10] + ctx.r[11];
    ctx.r[12] = ctx.r[12] + uint32_t(1);
    ctx.r[8] = ctx.r[11] + ctx.r[6];
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = g_mem->read32(ctx.r[10] + uint32_t(4132)); if (_take) { goto L_088a3c24; } }
    g_mem->write32(ctx.r[10] + uint32_t(4136), ctx.r[3]);
    { g_mem->write32(ctx.r[10] + uint32_t(4132), 0u); return; }
    { /* nop */ return; }
}

void sub_088a3cb8(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4116));
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = 0u + 0u; if (_take) { goto L_088a3d20; } }
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[9] = 0u + uint32_t(-32768);
    { ctx.r[4] = g_mem->read32(ctx.r[8] + uint32_t(8)); goto L_088a3d10; }
L_088a3cd4:;
    if (ctx.r[2] != ctx.r[5]) { ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(21))); goto L_088a3cf8; }
    { bool _take = (ctx.r[6] != 0u); ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(4))); if (_take) { goto L_088a3cec; } }
    { ctx.r[2] = ctx.r[9] | ctx.r[2]; goto L_088a3cf0; }
L_088a3cec:;
    ctx.r[2] = ctx.r[2] & 0x7fffu;
L_088a3cf0:;
    g_mem->write16(ctx.r[4] + uint32_t(4), uint16_t(ctx.r[2]));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(21)));
L_088a3cf8:;
    ctx.r[7] = ctx.r[7] + uint32_t(1);
    ctx.r[2] = ctx.r[3] << 4;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[4] + ctx.r[2];
    ctx.r[4] = ctx.r[2] + uint32_t(24);
L_088a3d10:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[8] + uint32_t(7)));
    ctx.r[2] = (int32_t(ctx.r[7]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28)); goto L_088a3cd4; }
L_088a3d20:;
    { /* nop */ return; }
}

void sub_088a3d28(PspCpuContext& ctx) {
    ctx.r[3] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(32);
L_088a3d30:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[3] + uint32_t(1); if (_take) { goto L_088a3d48; } }
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[5]);
    { /* nop */ return; }
L_088a3d48:;
    { bool _take = (ctx.r[3] != ctx.r[6]); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_088a3d30; } }
    { /* nop */ return; }
}

void sub_088a3d58(PspCpuContext& ctx) {
    ctx.r[5] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8)); sub_088a3d28(ctx); return; }
}

void sub_088a3d64(PspCpuContext& ctx) {
    ctx.r[3] = 0u + 0u;
    ctx.r[5] = 0u + uint32_t(32);
L_088a3d6c:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[3] + uint32_t(1); if (_take) { goto L_088a3d88; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    { /* nop */ return; }
L_088a3d88:;
    { bool _take = (ctx.r[3] != ctx.r[5]); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_088a3d6c; } }
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_088a3d98(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); goto L_088a3e34; }
L_088a3db8:;
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(144));
    { bool _take = (ctx.r[6] != ctx.r[2]); ctx.r[7] = 0u + 0u; if (_take) { goto L_088a3de8; } }
    { ctx.r[18] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_088a3de4; }
L_088a3dd0:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = ctx.r[4] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    { g_mem->write32(ctx.r[2] + uint32_t(188), ctx.r[3]); goto L_088a3e20; }
L_088a3de4:;
    ctx.r[7] = 0u + uint32_t(1);
L_088a3de8:;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(432));
    ctx.r[3] = ctx.r[16] + 0u;
    { ctx.r[4] = 0u + 0u; goto L_088a3e04; }
L_088a3df8:;
    { bool _take = (ctx.r[2] == ctx.r[6]); ctx.r[3] = ctx.r[3] + uint32_t(16); if (_take) { goto L_088a3dd0; } }
    ctx.r[4] = ctx.r[4] + uint32_t(1);
L_088a3e04:;
    ctx.r[2] = (ctx.r[4] < ctx.r[5]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(184)); goto L_088a3df8; }
    { bool _take = (ctx.r[7] != 0u); /* nop */ if (_take) { goto L_088a3e20; } }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0)); ctx.r[31] = 0x088a3e20u; sub_08920f94(ctx); }
L_088a3e20:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088a3e28u; sub_08920f94(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(132)));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write8(ctx.r[16] + uint32_t(132), uint8_t(ctx.r[2]));
L_088a3e34:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a3e3cu; sub_088a3d64(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_088a3db8; } }
    ctx.r[2] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a3e60(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(152));
    if (ctx.r[4] == 0u) { g_mem->write32(ctx.r[16] + uint32_t(440), 0u); goto L_088a3ea4; }
    { /* nop */ ctx.r[31] = 0x088a3e84u; sub_08920f94(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[3] = 0u + 0u;
    ctx.r[4] = 0u + uint32_t(6);
L_088a3e90:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(152), 0u);
    { bool _take = (ctx.r[3] != ctx.r[4]); ctx.r[2] = ctx.r[2] + uint32_t(4); if (_take) { goto L_088a3e90; } }
    g_mem->write32(ctx.r[16] + uint32_t(440), 0u);
L_088a3ea4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a3eb4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(444));
    { bool _take = (ctx.r[4] == 0u); /* nop */ if (_take) { goto L_088a3edc; } }
    { /* nop */ ctx.r[31] = 0x088a3edcu; sub_08922264(ctx); }
L_088a3edc:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088a3ee4u; sub_088a3e60(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(148));
    { bool _take = (ctx.r[4] == 0u); /* nop */ if (_take) { goto L_088a3f18; } }
    { /* nop */ goto L_088a3f10; }
L_088a3ef8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088a3f0c; } }
    { /* nop */ ctx.r[31] = 0x088a3f0cu; sub_08920f94(ctx); }
L_088a3f0c:;
    ctx.r[4] = ctx.r[16] + 0u;
L_088a3f10:;
    { /* nop */ ctx.r[31] = 0x088a3f18u; sub_08920f94(ctx); }
L_088a3f18:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088a3f20u; sub_088a3d64(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_088a3ef8; } }
    ctx.r[16] = ctx.r[17] + 0u;
    ctx.r[17] = 0u + 0u;
L_088a3f30:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(188));
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088a3f58; } }
    { /* nop */ ctx.r[31] = 0x088a3f48u; sub_08920f94(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(188), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(176), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(184), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(180), 0u);
L_088a3f58:;
    ctx.r[2] = 0u + uint32_t(16);
    { bool _take = (ctx.r[17] != ctx.r[2]); ctx.r[16] = ctx.r[16] + uint32_t(16); if (_take) { goto L_088a3f30; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a3f78(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(444));
    { bool _take = (ctx.r[4] == 0u); /* nop */ if (_take) { goto L_088a3fa0; } }
    { /* nop */ ctx.r[31] = 0x088a3fa0u; sub_08922264(ctx); }
L_088a3fa0:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088a3fa8u; sub_088a3e60(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(148));
    { bool _take = (ctx.r[4] == 0u); /* nop */ if (_take) { goto L_088a3fdc; } }
    { /* nop */ goto L_088a3fd4; }
L_088a3fbc:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088a3fd0; } }
    { /* nop */ ctx.r[31] = 0x088a3fd0u; sub_08920f94(ctx); }
L_088a3fd0:;
    ctx.r[4] = ctx.r[16] + 0u;
L_088a3fd4:;
    { /* nop */ ctx.r[31] = 0x088a3fdcu; sub_08920f94(ctx); }
L_088a3fdc:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088a3fe4u; sub_088a3d64(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_088a3fbc; } }
    ctx.r[16] = ctx.r[17] + 0u;
    ctx.r[17] = 0u + 0u;
L_088a3ff4:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(188));
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088a401c; } }
    { /* nop */ ctx.r[31] = 0x088a400cu; sub_08920f94(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(188), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(176), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(184), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(180), 0u);
L_088a401c:;
    ctx.r[2] = 0u + uint32_t(16);
    { bool _take = (ctx.r[17] != ctx.r[2]); ctx.r[16] = ctx.r[16] + uint32_t(16); if (_take) { goto L_088a3ff4; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a403c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
L_088a405c:;
    g_mem->write32(ctx.r[17] + uint32_t(152), ctx.r[16]);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a4068u; sub_0891d7dc(ctx); }
    ctx.r[16] = ctx.r[16] + ctx.r[2];
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[2] = 0u + uint32_t(6);
    { bool _take = (ctx.r[18] != ctx.r[2]); ctx.r[17] = ctx.r[17] + uint32_t(4); if (_take) { goto L_088a405c; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a4094(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[30]);
    ctx.r[30] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    ctx.r[22] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    { bool _take = (ctx.r[5] != 0u); g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]); if (_take) { goto L_088a410c; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(52)); goto L_088a428c; }
L_088a40e4:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(188));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088a40f8; } }
    { /* nop */ ctx.r[31] = 0x088a40f8u; sub_08920f94(ctx); }
L_088a40f8:;
    g_mem->write32(ctx.r[16] + uint32_t(188), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(176), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(184), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(180), 0u);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
L_088a410c:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(432));
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_088a40e4; } }
    ctx.r[21] = ctx.r[19] + 0u;
    ctx.r[23] = 0u + 0u;
    { g_mem->write32(ctx.r[17] + uint32_t(432), 0u); goto L_088a427c; }
L_088a412c:;
    { ctx.r[5] = g_mem->read32(ctx.r[21] + uint32_t(0)); ctx.r[31] = 0x088a4134u; sub_0891d954(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = ctx.r[2] + 0u; if (_take) { goto L_088a4274; } }
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(6)));
    { ctx.r[3] = 0u + 0u; goto L_088a415c; }
L_088a4148:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(8));
    ctx.r[2] = ctx.r[2] + ctx.r[19];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    if (ctx.r[2] == ctx.r[22]) { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(16)); goto L_088a4174; }
L_088a415c:;
    ctx.r[2] = (ctx.r[3] < ctx.r[4]) ? 1u : 0u;
    ctx.r[19] = ctx.r[3] << 2;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[3] + uint32_t(1); if (_take) { goto L_088a4148; } }
    { ctx.r[23] = ctx.r[23] + uint32_t(1); goto L_088a4278; }
L_088a4174:;
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(136));
    ctx.r[4] = ctx.r[4] + ctx.r[19];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = ctx.r[3] + ctx.r[19];
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + uint32_t(15);
    ctx.r[2] = (ctx.r[2] & ~0xfu) | ((0u & 0xfu) << 0);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = ctx.r[3] >> 4;
    ctx.r[20] = ctx.r[5] + ctx.r[3];
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(432));
    ctx.r[2] = (ctx.r[3] < uint32_t(16)) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[23] = ctx.r[23] + uint32_t(1); goto L_088a4278; }
    ctx.r[2] = ctx.r[3] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    g_mem->write32(ctx.r[2] + uint32_t(184), ctx.r[20]);
    ctx.r[4] = 0u + uint32_t(12);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(432));
    ctx.r[3] = g_mem->read32(ctx.r[21] + uint32_t(0));
    ctx.r[2] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    g_mem->write32(ctx.r[2] + uint32_t(176), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(432));
    ctx.r[2] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    g_mem->write32(ctx.r[2] + uint32_t(180), ctx.r[22]);
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(432));
    ctx.r[2] = ctx.r[3] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(188), 0u);
    { g_mem->write32(ctx.r[17] + uint32_t(432), ctx.r[3]); ctx.r[31] = 0x088a4200u; sub_08920a38(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[20]);
    ctx.r[5] = 0u + uint32_t(6);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(16));
    ctx.r[2] = ctx.r[2] + ctx.r[19];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x088a421cu; sub_0892094c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = 0x08c80000u;
    ctx.r[6] = 0xce110000u;
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[17]);
    ctx.r[10] = 0x088a0000u;
    ctx.r[9] = ctx.r[2] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(16));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(18600));
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[5] = ctx.r[5] + ctx.r[19];
    ctx.r[8] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(236));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(580));
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[6] = ctx.r[6] | 0xda7au;
    ctx.r[10] = ctx.r[10] + uint32_t(15704);
    ctx.r[11] = ctx.r[16] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088a4268u; sub_08896034(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(132)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write8(ctx.r[17] + uint32_t(132), uint8_t(ctx.r[2]));
L_088a4274:;
    ctx.r[23] = ctx.r[23] + uint32_t(1);
L_088a4278:;
    ctx.r[21] = ctx.r[21] + uint32_t(4);
L_088a427c:;
    ctx.r[2] = (ctx.r[23] < ctx.r[30]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(148)); goto L_088a412c; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(52));
L_088a428c:;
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

void sub_088a42b8(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(440));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_088a42d0; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(152));
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_088a42d4; } }
L_088a42d0:;
    ctx.r[3] = 0u + 0u;
L_088a42d4:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_088a42dc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[5] = ctx.r[5] << 2;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + ctx.r[4];
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(152)); ctx.r[31] = 0x088a4318u; sub_0891d804(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_088a4368; } }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(152)); ctx.r[31] = 0x088a4328u; sub_0891d954(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_088a4368; } }
    { bool _take = (ctx.r[18] == 0u); /* nop */ if (_take) { goto L_088a434c; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(136));
    ctx.r[2] = ctx.r[2] >> 4;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[3]);
L_088a434c:;
    { bool _take = (ctx.r[20] == 0u); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_088a436c; } }
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(8));
    ctx.r[2] = ctx.r[2] + uint32_t(15);
    ctx.r[2] = (ctx.r[2] & ~0xfu) | ((0u & 0xfu) << 0);
    { g_mem->write32(ctx.r[20] + uint32_t(0), ctx.r[2]); goto L_088a436c; }
L_088a4368:;
    ctx.r[3] = 0u + 0u;
L_088a436c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088a4390(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { ctx.r[17] = ctx.r[5] + 0u; ctx.r[31] = 0x088a43b4u; sub_0891d7dc(ctx); }
    { ctx.r[16] = ctx.r[17] + ctx.r[2]; goto L_088a43ec; }
L_088a43bc:;
    { /* nop */ ctx.r[31] = 0x088a43c4u; sub_0891d814(ctx); }
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(6)));
    g_mem->write32(ctx.r[2] + uint32_t(8), ctx.r[16]);
    ctx.r[3] = ctx.r[4] << 2;
    ctx.r[5] = ctx.r[16] + ctx.r[3];
    ctx.r[4] = ctx.r[4] << 4;
    ctx.r[4] = ctx.r[4] - ctx.r[3];
    ctx.r[3] = ctx.r[5] + ctx.r[3];
    g_mem->write32(ctx.r[2] + uint32_t(16), ctx.r[3]);
    ctx.r[16] = ctx.r[16] + ctx.r[4];
    g_mem->write32(ctx.r[2] + uint32_t(12), ctx.r[5]);
L_088a43ec:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088a43f4u; sub_0891d80c(ctx); }
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_088a43bc; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a4420(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_088a4428(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[2] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[4] + uint32_t(148), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(136), 0u);
    ctx.r[4] = 0u + uint32_t(6);
    g_mem->write32(ctx.r[17] + uint32_t(140), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(448), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(580), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(144), 0u);
L_088a4464:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(152), 0u);
    { bool _take = (ctx.r[3] != ctx.r[4]); ctx.r[2] = ctx.r[2] + uint32_t(4); if (_take) { goto L_088a4464; } }
    ctx.r[3] = 0u + 0u;
    ctx.r[4] = 0u + uint32_t(32);
    ctx.r[2] = ctx.r[17] + 0u;
L_088a4480:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    { bool _take = (ctx.r[3] != ctx.r[4]); ctx.r[2] = ctx.r[2] + uint32_t(4); if (_take) { goto L_088a4480; } }
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[3] = 0u + 0u;
    ctx.r[4] = 0u + uint32_t(16);
L_088a449c:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(188), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(176), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(184), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(180), 0u);
    { bool _take = (ctx.r[3] != ctx.r[4]); ctx.r[2] = ctx.r[2] + uint32_t(16); if (_take) { goto L_088a449c; } }
    ctx.r[16] = ctx.r[17] + uint32_t(452);
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(432), 0u);
    g_mem->write8(ctx.r[17] + uint32_t(132), uint8_t(0u));
    { g_mem->write32(ctx.r[17] + uint32_t(440), 0u); ctx.r[31] = 0x088a44d0u; sub_08b4aaa8(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(-19660); ctx.r[31] = 0x088a44e0u; sub_08b4a87c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088a44ecu; sub_08922174(ctx); }
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[17] + uint32_t(444), ctx.r[2]); if (_take) { goto L_088a45a8; } }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088a44fcu; sub_089222a4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(444));
    { g_mem->write32(ctx.r[17] + uint32_t(580), ctx.r[2]); ctx.r[31] = 0x088a4508u; sub_0892216c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(136));
    ctx.r[2] = ctx.r[2] + uint32_t(2047);
    ctx.r[2] = ctx.r[2] >> 11;
    ctx.r[3] = ctx.r[4] + ctx.r[2];
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    ctx.r[3] = ctx.r[3] << 7;
    ctx.r[4] = ctx.r[4] << 7;
    ctx.r[2] = ctx.r[2] << 7;
    g_mem->write32(ctx.r[17] + uint32_t(144), ctx.r[3]);
    g_mem->write32(ctx.r[17] + uint32_t(136), ctx.r[4]);
    ctx.r[4] = 0u + uint32_t(12);
    { g_mem->write32(ctx.r[17] + uint32_t(140), ctx.r[2]); ctx.r[31] = 0x088a453cu; sub_08920a38(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(144));
    ctx.r[4] = 0u + uint32_t(16);
    ctx.r[5] = 0u + uint32_t(6);
    { g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]); ctx.r[31] = 0x088a4554u; sub_0892094c(ctx); }
    ctx.r[9] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c80000u;
    ctx.r[10] = 0x088a0000u;
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[17]);
    ctx.r[10] = ctx.r[10] + uint32_t(15704);
    ctx.r[11] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(18600));
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(580));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(236));
    ctx.r[6] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(16);
    { g_mem->write32(ctx.r[29] + uint32_t(0), 0u); ctx.r[31] = 0x088a4590u; sub_08896034(ctx); }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(132)));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    g_mem->write8(ctx.r[17] + uint32_t(132), uint8_t(ctx.r[3]));
L_088a45a8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088a45bc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[2] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[4] + uint32_t(148), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(136), 0u);
    ctx.r[4] = 0u + uint32_t(6);
    g_mem->write32(ctx.r[17] + uint32_t(140), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(448), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(580), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(144), 0u);
L_088a45f8:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(152), 0u);
    { bool _take = (ctx.r[3] != ctx.r[4]); ctx.r[2] = ctx.r[2] + uint32_t(4); if (_take) { goto L_088a45f8; } }
    ctx.r[3] = 0u + 0u;
    ctx.r[4] = 0u + uint32_t(32);
    ctx.r[2] = ctx.r[17] + 0u;
L_088a4614:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    { bool _take = (ctx.r[3] != ctx.r[4]); ctx.r[2] = ctx.r[2] + uint32_t(4); if (_take) { goto L_088a4614; } }
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[3] = 0u + 0u;
    ctx.r[4] = 0u + uint32_t(16);
L_088a4630:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(188), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(176), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(184), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(180), 0u);
    { bool _take = (ctx.r[3] != ctx.r[4]); ctx.r[2] = ctx.r[2] + uint32_t(16); if (_take) { goto L_088a4630; } }
    ctx.r[16] = ctx.r[17] + uint32_t(452);
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(432), 0u);
    g_mem->write8(ctx.r[17] + uint32_t(132), uint8_t(0u));
    { g_mem->write32(ctx.r[17] + uint32_t(440), 0u); ctx.r[31] = 0x088a4664u; sub_08b4aaa8(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(-19660); ctx.r[31] = 0x088a4674u; sub_08b4a87c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088a4680u; sub_08922174(ctx); }
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[17] + uint32_t(444), ctx.r[2]); if (_take) { goto L_088a473c; } }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088a4690u; sub_089222a4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(444));
    { g_mem->write32(ctx.r[17] + uint32_t(580), ctx.r[2]); ctx.r[31] = 0x088a469cu; sub_0892216c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(136));
    ctx.r[2] = ctx.r[2] + uint32_t(2047);
    ctx.r[2] = ctx.r[2] >> 11;
    ctx.r[3] = ctx.r[4] + ctx.r[2];
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    ctx.r[3] = ctx.r[3] << 7;
    ctx.r[4] = ctx.r[4] << 7;
    ctx.r[2] = ctx.r[2] << 7;
    g_mem->write32(ctx.r[17] + uint32_t(144), ctx.r[3]);
    g_mem->write32(ctx.r[17] + uint32_t(136), ctx.r[4]);
    ctx.r[4] = 0u + uint32_t(12);
    { g_mem->write32(ctx.r[17] + uint32_t(140), ctx.r[2]); ctx.r[31] = 0x088a46d0u; sub_08920a38(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(144));
    ctx.r[4] = 0u + uint32_t(16);
    ctx.r[5] = 0u + uint32_t(6);
    { g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]); ctx.r[31] = 0x088a46e8u; sub_0892094c(ctx); }
    ctx.r[9] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c80000u;
    ctx.r[10] = 0x088a0000u;
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[17]);
    ctx.r[10] = ctx.r[10] + uint32_t(15704);
    ctx.r[11] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(18600));
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(580));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(236));
    ctx.r[6] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(16);
    { g_mem->write32(ctx.r[29] + uint32_t(0), 0u); ctx.r[31] = 0x088a4724u; sub_08896034(ctx); }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(132)));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    g_mem->write8(ctx.r[17] + uint32_t(132), uint8_t(ctx.r[3]));
L_088a473c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088a4750(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = (ctx.r[3] < uint32_t(5)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[19] = ctx.r[4] + 0u; if (_take) { goto L_088a48cc; } }
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[3] = 0x08bd0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(15236);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x088a4794u: goto L_088a4794; case 0x088a4858u: goto L_088a4858; case 0x088a4884u: goto L_088a4884; case 0x088a48a0u: goto L_088a48a0; case 0x088a48d4u: goto L_088a48d4; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_088a4794:;
    { /* nop */ ctx.r[31] = 0x088a479cu; sub_088a3d98(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088a48cc; } }
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[16] = ctx.r[16] + uint32_t(15);
    ctx.r[16] = (ctx.r[16] & ~0xfu) | ((0u & 0xfu) << 0);
    { g_mem->write32(ctx.r[19] + uint32_t(436), ctx.r[2]); ctx.r[31] = 0x088a47bcu; sub_08920f94(ctx); }
    ctx.r[2] = ctx.r[16] + uint32_t(2047);
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(140));
    ctx.r[17] = g_mem->read32(ctx.r[19] + uint32_t(136));
    ctx.r[2] = (ctx.r[2] & ~0x7ffu) | ((0u & 0x7ffu) << 0);
    ctx.r[2] = ctx.r[2] >> 4;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[4] = 0u + uint32_t(12);
    { ctx.r[17] = ctx.r[17] + ctx.r[3]; ctx.r[31] = 0x088a47e0u; sub_08920a38(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(144));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(6);
    { g_mem->write32(ctx.r[18] + uint32_t(4), ctx.r[2]); ctx.r[31] = 0x088a47f8u; sub_0892094c(ctx); }
    ctx.r[3] = 0x08c80000u;
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[2]);
    ctx.r[17] = ctx.r[17] + uint32_t(-128);
    ctx.r[10] = 0x088a0000u;
    g_mem->write32(ctx.r[18] + uint32_t(8), ctx.r[19]);
    ctx.r[9] = ctx.r[2] + 0u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(18600));
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(580));
    ctx.r[8] = ctx.r[16] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(236));
    ctx.r[10] = ctx.r[10] + uint32_t(15704);
    ctx.r[11] = ctx.r[18] + 0u;
    ctx.r[6] = 0u + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), 0u); ctx.r[31] = 0x088a4838u; sub_08896034(ctx); }
    ctx.r[4] = 0u + 0u;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[19] + uint32_t(132)));
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[2]);
    { g_mem->write8(ctx.r[19] + uint32_t(132), uint8_t(ctx.r[3])); goto L_088a48d8; }
L_088a4858:;
    { /* nop */ ctx.r[31] = 0x088a4860u; sub_088a3d98(ctx); }
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[19] + uint32_t(148), ctx.r[2]); if (_take) { goto L_088a48cc; } }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x088a4874u; sub_088a4390(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[2] = ctx.r[2] + uint32_t(1); goto L_088a48c4; }
L_088a4884:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(132)));
    if (ctx.r[2] == 0u) { ctx.r[4] = 0u + uint32_t(1); goto L_088a48d8; }
    { /* nop */ ctx.r[31] = 0x088a4898u; sub_088a3d98(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); goto L_088a48d8; }
L_088a48a0:;
    { /* nop */ ctx.r[31] = 0x088a48a8u; sub_088a3d98(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_088a48cc; } }
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x088a48b8u; sub_088a403c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[4] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
L_088a48c4:;
    { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[2]); goto L_088a48d8; }
L_088a48cc:;
    { ctx.r[4] = 0u + 0u; goto L_088a48d8; }
L_088a48d4:;
    ctx.r[4] = 0u + uint32_t(1);
L_088a48d8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_088a48f8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    ctx.r[21] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    { g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]); ctx.r[31] = 0x088a4928u; sub_088a3e60(ctx); }
    { bool _take = (ctx.r[20] == 0u); ctx.r[8] = 0u + 0u; if (_take) { goto L_088a4b30; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(148));
    { ctx.r[5] = ctx.r[20] + 0u; ctx.r[31] = 0x088a493cu; sub_0891d954(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = ctx.r[2] + 0u; if (_take) { goto L_088a4b2c; } }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(432));
    ctx.r[3] = ctx.r[17] + 0u;
    ctx.r[4] = 0u + 0u;
    { ctx.r[16] = ctx.r[17] + 0u; goto L_088a4a10; }
L_088a4958:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(176));
    if (ctx.r[2] != ctx.r[20]) { ctx.r[16] = ctx.r[16] + uint32_t(16); goto L_088a4a0c; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(180));
    if (ctx.r[2] != ctx.r[21]) { ctx.r[16] = ctx.r[16] + uint32_t(16); goto L_088a4a0c; }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(188));
    if (ctx.r[5] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(184)); goto L_088a498c; }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088a4984u; sub_088a403c(ctx); }
    { ctx.r[8] = 0u + 0u; goto L_088a499c; }
L_088a498c:;
    ctx.r[2] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[8] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[17] + uint32_t(144), ctx.r[3]);
L_088a499c:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(432));
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    ctx.r[2] = ctx.r[3] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(188));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(176));
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(180));
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(184));
    g_mem->write32(ctx.r[17] + uint32_t(432), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(188), ctx.r[4]);
    g_mem->write32(ctx.r[16] + uint32_t(176), ctx.r[5]);
    g_mem->write32(ctx.r[16] + uint32_t(180), ctx.r[6]);
    g_mem->write32(ctx.r[16] + uint32_t(184), ctx.r[7]);
    g_mem->write32(ctx.r[2] + uint32_t(188), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(432));
    ctx.r[2] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    g_mem->write32(ctx.r[2] + uint32_t(176), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(432));
    ctx.r[2] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    g_mem->write32(ctx.r[2] + uint32_t(184), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(432));
    ctx.r[2] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    g_mem->write32(ctx.r[2] + uint32_t(180), 0u);
    { g_mem->write32(ctx.r[17] + uint32_t(440), ctx.r[20]); goto L_088a4b30; }
L_088a4a0c:;
    ctx.r[3] = ctx.r[3] + uint32_t(16);
L_088a4a10:;
    ctx.r[2] = (ctx.r[4] < ctx.r[5]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[4] + uint32_t(1); if (_take) { goto L_088a4958; } }
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(6)));
    { ctx.r[3] = 0u + 0u; goto L_088a4a3c; }
L_088a4a28:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(8));
    ctx.r[2] = ctx.r[2] + ctx.r[19];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    if (ctx.r[2] == ctx.r[21]) { g_mem->write32(ctx.r[17] + uint32_t(440), ctx.r[20]); goto L_088a4a54; }
L_088a4a3c:;
    ctx.r[2] = (ctx.r[3] < ctx.r[4]) ? 1u : 0u;
    ctx.r[19] = ctx.r[3] << 2;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[3] + uint32_t(1); if (_take) { goto L_088a4a28; } }
    { ctx.r[8] = 0u + 0u; goto L_088a4b30; }
L_088a4a54:;
    ctx.r[4] = 0u + uint32_t(12);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(136));
    ctx.r[2] = ctx.r[2] + ctx.r[19];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = ctx.r[2] >> 4;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    g_mem->write32(ctx.r[17] + uint32_t(144), ctx.r[3]);
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(16));
    ctx.r[3] = ctx.r[3] + ctx.r[19];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + uint32_t(15);
    ctx.r[2] = (ctx.r[2] & ~0xfu) | ((0u & 0xfu) << 0);
    { g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088a4a90u; sub_08920a38(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(144));
    ctx.r[5] = 0u + uint32_t(6);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(16));
    ctx.r[2] = ctx.r[2] + ctx.r[19];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x088a4ab0u; sub_0892094c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = 0x08c80000u;
    ctx.r[6] = 0xce110000u;
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[17]);
    ctx.r[10] = 0x088a0000u;
    ctx.r[9] = ctx.r[2] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(16));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(18600));
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[5] = ctx.r[5] + ctx.r[19];
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(236));
    ctx.r[8] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(580));
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[6] = ctx.r[6] | 0xda7au;
    ctx.r[10] = ctx.r[10] + uint32_t(15704);
    ctx.r[11] = ctx.r[16] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088a4afcu; sub_08896034(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(132)));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write8(ctx.r[17] + uint32_t(132), uint8_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(3);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = 0u + uint32_t(4); if (_take) { goto L_088a4b1c; } }
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
L_088a4b1c:;
    { /* nop */ ctx.r[31] = 0x088a4b24u; sub_0890da58(ctx); }
    { ctx.r[8] = 0u + uint32_t(1); goto L_088a4b30; }
L_088a4b2c:;
    ctx.r[8] = 0u + 0u;
L_088a4b30:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[8] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_088a4b58(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0x304c0000u;
    ctx.r[4] = ctx.r[4] | 0x95bbu;
    ctx.r[5] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[16] + uint32_t(20);
    { g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]); ctx.r[31] = 0x088a4b94u; sub_088cd404(ctx); }
    ctx.r[5] = ctx.r[2] + uint32_t(28);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = 0u + uint32_t(10);
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    ctx.r[7] = 0u + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    { g_mem->write32(ctx.r[16] + uint32_t(12), 0u); ctx.r[31] = 0x088a4bb8u; sub_08891c70(ctx); }
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(-24040));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(104));
    ctx.r[2] = ctx.r[2] + uint32_t(-2);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[1] = ctx.f[1] / ctx.f[0];
    ctx.f[0] = -ctx.f[1];
    g_mem->writef32(ctx.r[16] + uint32_t(7156), ctx.f[1]);
    g_mem->writef32(ctx.r[16] + uint32_t(7148), ctx.f[0]);
    ctx.f[20] = g_mem->readf32(ctx.r[3] + uint32_t(-24040));
    { g_mem->writef32(ctx.r[16] + uint32_t(7144), ctx.f[20]); goto L_088a4c04; }
L_088a4bf0:;
    { g_mem->write32(ctx.r[18] + uint32_t(-248), 0u); ctx.r[31] = 0x088a4bf8u; sub_08b4aaa8(ctx); }
    g_mem->writef32(ctx.r[18] + uint32_t(12), ctx.f[20]);
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(7156));
    ctx.f[20] = ctx.f[20] - ctx.f[0];
L_088a4c04:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(104));
    ctx.r[5] = ctx.r[5] + uint32_t(-19416);
    ctx.r[17] = ctx.r[17] + uint32_t(264);
    ctx.r[2] = (int32_t(ctx.r[19]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[18] = ctx.r[18] + uint32_t(264);
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = ctx.r[19] + uint32_t(1); if (_take) { goto L_088a4bf0; } }
    ctx.r[2] = 0x08c90000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(-24040));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(92));
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[16] + uint32_t(7164), 0u);
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9128));
    g_mem->write32(ctx.r[16] + uint32_t(7160), 0u);
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    g_mem->writef32(ctx.r[16] + uint32_t(7152), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_088a4c74(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0x304c0000u;
    ctx.r[4] = ctx.r[4] | 0x95bbu;
    ctx.r[5] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[16] + uint32_t(20);
    { g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]); ctx.r[31] = 0x088a4cb0u; sub_088cd404(ctx); }
    ctx.r[5] = ctx.r[2] + uint32_t(28);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = 0u + uint32_t(10);
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    ctx.r[7] = 0u + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    { g_mem->write32(ctx.r[16] + uint32_t(12), 0u); ctx.r[31] = 0x088a4cd4u; sub_08891c70(ctx); }
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(-24040));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(104));
    ctx.r[2] = ctx.r[2] + uint32_t(-2);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[1] = ctx.f[1] / ctx.f[0];
    ctx.f[0] = -ctx.f[1];
    g_mem->writef32(ctx.r[16] + uint32_t(7156), ctx.f[1]);
    g_mem->writef32(ctx.r[16] + uint32_t(7148), ctx.f[0]);
    ctx.f[20] = g_mem->readf32(ctx.r[3] + uint32_t(-24040));
    { g_mem->writef32(ctx.r[16] + uint32_t(7144), ctx.f[20]); goto L_088a4d20; }
L_088a4d0c:;
    { g_mem->write32(ctx.r[18] + uint32_t(-248), 0u); ctx.r[31] = 0x088a4d14u; sub_08b4aaa8(ctx); }
    g_mem->writef32(ctx.r[18] + uint32_t(12), ctx.f[20]);
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(7156));
    ctx.f[20] = ctx.f[20] - ctx.f[0];
L_088a4d20:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(104));
    ctx.r[5] = ctx.r[5] + uint32_t(-19416);
    ctx.r[17] = ctx.r[17] + uint32_t(264);
    ctx.r[2] = (int32_t(ctx.r[19]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[18] = ctx.r[18] + uint32_t(264);
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = ctx.r[19] + uint32_t(1); if (_take) { goto L_088a4d0c; } }
    ctx.r[2] = 0x08c90000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(-24040));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(92));
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[16] + uint32_t(7164), 0u);
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9132));
    g_mem->write32(ctx.r[16] + uint32_t(7160), 0u);
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    g_mem->writef32(ctx.r[16] + uint32_t(7152), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_088a4d90(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088a4db8; } }
    { /* nop */ ctx.r[31] = 0x088a4db4u; sub_08920f94(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
L_088a4db8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a4dc8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088a4df0; } }
    { /* nop */ ctx.r[31] = 0x088a4decu; sub_08920f94(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
L_088a4df0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a4e00(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c80000u;
    ctx.r[4] = 0u + uint32_t(7168);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(18676));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_088a4e38; } }
    { /* nop */ ctx.r[31] = 0x088a4e28u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088a4e34u; sub_088a4c74(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(18676), ctx.r[16]);
L_088a4e38:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a4e4c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c80000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(18676));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088a4e80; } }
    { /* nop */ ctx.r[31] = 0x088a4e74u; sub_088a4dc8(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a4e7cu; sub_08921044(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(18676), 0u);
L_088a4e80:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a4e94(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c80000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = g_mem->read32(ctx.r[16] + uint32_t(18676));
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { ctx.r[17] = ctx.r[5] + 0u; ctx.r[31] = 0x088a4ec4u; sub_08920a38(ctx); }
    g_mem->write32(ctx.r[18] + uint32_t(4), ctx.r[2]);
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(18676));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4)); ctx.r[31] = 0x088a4edcu; sub_08b47198(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(18676));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(18676));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    g_mem->write32(ctx.r[3] + uint32_t(12), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088a4f14(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(18676));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(7164));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(104));
    { ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[4])) ? 1u : 0u; return; }
}

void sub_088a4f30(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-320);
    g_mem->write32(ctx.r[29] + uint32_t(276), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(308), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(304), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(300), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(296), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(292), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(288), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(284), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(280), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(272), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_088a51b0; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(7160));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(7152));
    g_mem->write32(ctx.r[29] + uint32_t(260), 0u);
    { ctx.f[0] = ctx.f[0] + ctx.f[12]; goto L_088a4f88; }
L_088a4f7c:;
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(260), ctx.r[2]);
L_088a4f88:;
    g_mem->writef32(ctx.r[17] + uint32_t(7160), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(7160));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(260)); if (_take) { goto L_088a4f7c; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(260));
    { bool _take = (int32_t(ctx.r[3]) <= 0); ctx.r[19] = ctx.r[17] + 0u; if (_take) { goto L_088a51b0; } }
    ctx.r[23] = ctx.r[17] + uint32_t(20);
    { g_mem->write32(ctx.r[29] + uint32_t(256), 0u); goto L_088a5198; }
L_088a4fb8:;
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(276));
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    g_mem->writef32(ctx.r[19] + uint32_t(276), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(7144));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[4] = ctx.r[19] + uint32_t(276); if (_take) { goto L_088a5184; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(256));
    { bool _take = (int32_t(ctx.r[3]) > 0); ctx.r[2] = ctx.r[3] + uint32_t(-1); if (_take) { goto L_088a4ff4; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(104));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
L_088a4ff4:;
    ctx.r[3] = ctx.r[2] << 8;
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(7156));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(276));
    g_mem->write32(ctx.r[19] + uint32_t(16), 0u);
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    g_mem->write8(ctx.r[19] + uint32_t(20), uint8_t(0u));
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]);
    ctx.r[18] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[21] = ctx.r[19] + uint32_t(16); if (_take) { goto L_088a5168; } }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-19412);
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x088a5040u; sub_08b4ab30(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-19408);
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088a5054u; sub_08b4ab30(ctx); }
    ctx.r[3] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    ctx.r[20] = ctx.r[16] + 0u;
    if (ctx.r[3] == 0) { ctx.r[20] = ctx.r[2]; }
    ctx.r[22] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[16] = (ctx.r[2] < ctx.r[16]) ? 1u : 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[6] = ctx.r[20] + 0u;
    { if (ctx.r[16] == 0) { ctx.r[22] = ctx.r[2]; } ctx.r[31] = 0x088a507cu; sub_08b4b7bc(ctx); }
    ctx.r[16] = ctx.r[29] + 0u;
    ctx.r[2] = ctx.r[29] + ctx.r[20];
    { g_mem->write8(ctx.r[2] + uint32_t(0), uint8_t(0u)); goto L_088a5134; }
L_088a508c:;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[30] + uint32_t(-19404); ctx.r[31] = 0x088a5098u; sub_08b4ab30(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[23] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[18] = ctx.r[2] + 0u; ctx.r[31] = 0x088a50acu; sub_08b4b578(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a50b4u; sub_0890de18(ctx); }
    { bool _take = (ctx.r[18] == ctx.r[2]); ctx.r[2] = ctx.r[16] + ctx.r[18]; if (_take) { goto L_088a5130; } }
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(1)))));
    ctx.r[2] = 0u + uint32_t(108);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = (int32_t(ctx.r[3]) < 109) ? 1u : 0u; if (_take) { goto L_088a5108; } }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(114); if (_take) { goto L_088a50f0; } }
    ctx.r[2] = 0u + uint32_t(92);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(104); if (_take) { goto L_088a5120; } }
    if (ctx.r[3] != ctx.r[2]) { ctx.r[16] = ctx.r[16] + uint32_t(2); goto L_088a5130; }
    { ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(0)); goto L_088a5100; }
L_088a50f0:;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[16] = ctx.r[16] + uint32_t(2); goto L_088a5130; }
    { ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(0)); goto L_088a5118; }
L_088a5100:;
    { ctx.r[2] = ctx.r[2] | 0x0004u; goto L_088a5110; }
L_088a5108:;
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(0));
    ctx.r[2] = ctx.r[2] | 0x0001u;
L_088a5110:;
    { g_mem->write32(ctx.r[21] + uint32_t(0), ctx.r[2]); goto L_088a512c; }
L_088a5118:;
    { ctx.r[2] = ctx.r[2] | 0x0002u; goto L_088a5110; }
L_088a5120:;
    ctx.r[5] = ctx.r[30] + uint32_t(-19404);
    { ctx.r[4] = ctx.r[23] + 0u; ctx.r[31] = 0x088a512cu; sub_08b4a87c(ctx); }
L_088a512c:;
    ctx.r[16] = ctx.r[16] + uint32_t(2);
L_088a5130:;
    ctx.r[16] = ctx.r[16] + ctx.r[18];
L_088a5134:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(0)))));
    { bool _take = (ctx.r[2] != 0u); ctx.r[30] = 0x08bf0000u; if (_take) { goto L_088a508c; } }
    ctx.r[2] = (int32_t(ctx.r[20]) < int32_t(ctx.r[22])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(8)); if (_take) { goto L_088a5158; } }
    ctx.r[2] = ctx.r[3] + ctx.r[20];
    { ctx.r[2] = ctx.r[2] + uint32_t(2); goto L_088a5160; }
L_088a5158:;
    ctx.r[2] = ctx.r[3] + ctx.r[20];
    ctx.r[2] = ctx.r[2] + uint32_t(1);
L_088a5160:;
    { g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[2]); goto L_088a5184; }
L_088a5168:;
    ctx.r[2] = 0u + uint32_t(32);
    g_mem->write8(ctx.r[19] + uint32_t(20), uint8_t(ctx.r[2]));
    g_mem->write8(ctx.r[19] + uint32_t(21), uint8_t(0u));
    g_mem->write32(ctx.r[19] + uint32_t(16), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(7164));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[17] + uint32_t(7164), ctx.r[2]);
L_088a5184:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(256));
    ctx.r[23] = ctx.r[23] + uint32_t(264);
    ctx.r[19] = ctx.r[19] + uint32_t(264);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(256), ctx.r[2]);
L_088a5198:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(256));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(104));
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(260)); if (_take) { goto L_088a4fb8; } }
L_088a51b0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(308));
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(304));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(300));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(296));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(292));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(288));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(284));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(280));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(276));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(272));
    { ctx.r[29] = ctx.r[29] + uint32_t(320); return; }
}

void sub_088a51e0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c80000u;
    ctx.r[5] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(18676)); sub_088a4f30(ctx); return; }
}

void sub_088a51f0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(18676));
    ctx.r[6] = 0x088a0000u;
    ctx.r[6] = ctx.r[6] + uint32_t(21784);
    ctx.r[7] = ctx.r[2] + 0u;
    ctx.r[4] = 0u + uint32_t(12);
    ctx.r[5] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[8] = 0u + 0u; if (_take) { goto L_088a521c; } }
    { /* nop */ sub_0889a254(ctx); return; }
L_088a521c:;
    { /* nop */ return; }
}

void sub_088a5224(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(9136));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = ctx.r[4] + uint32_t(12);
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.f[2] = ctx.f[2] * ctx.f[3];
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]);
    ctx.f[4] = ctx.f[4] * ctx.f[3];
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[1]);
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.f[2] = ctx.f[2] * ctx.f[3];
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[4]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    { g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]); return; }
}

void sub_088a527c(PspCpuContext& ctx) {
    ctx.r[4] = 0x304c0000u;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[7] = 0x088a0000u;
    ctx.r[9] = 0x08c30000u;
    ctx.r[4] = ctx.r[4] | 0x95bbu;
    ctx.r[5] = ctx.r[5] + uint32_t(-19400);
    ctx.r[7] = ctx.r[7] + uint32_t(21028);
    ctx.r[9] = ctx.r[9] + uint32_t(-19780);
    ctx.r[6] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(148);
    ctx.r[10] = 0u + uint32_t(21);
    { ctx.r[11] = 0u + 0u; sub_088ce4cc(ctx); return; }
}

void sub_088a52b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    ctx.r[23] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[20] + uint32_t(20);
    ctx.r[22] = ctx.r[19] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[21] = ctx.r[19] + 0u;
    ctx.r[18] = ctx.r[20] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088a52f8u; sub_08924260(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088a5300u; sub_0890aacc(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[16] = 0x08c90000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[13] = g_mem->readf32(ctx.r[2] + uint32_t(16));
    ctx.f[15] = g_mem->readf32(ctx.r[2] + uint32_t(24));
    { ctx.f[14] = g_mem->readf32(ctx.r[2] + uint32_t(20)); ctx.r[31] = 0x088a531cu; sub_0890b3b8(ctx); }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x088a5324u; sub_0890aee4(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    { ctx.f[13] = ctx.f[12]; ctx.r[31] = 0x088a5330u; sub_0890c46c(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(-24036));
    { ctx.f[13] = u32_to_f32(0u); ctx.r[31] = 0x088a533cu; sub_0890c46c(ctx); }
    ctx.f[13] = g_mem->readf32(ctx.r[17] + uint32_t(-24040));
    { ctx.f[12] = u32_to_f32(0u); ctx.r[31] = 0x088a5348u; sub_0890c46c(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(-24036));
    { ctx.f[13] = g_mem->readf32(ctx.r[17] + uint32_t(-24040)); ctx.r[31] = 0x088a5354u; sub_0890c46c(ctx); }
    { /* nop */ ctx.r[31] = 0x088a535cu; sub_0890c474(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088a5364u; sub_0890ab0c(ctx); }
    { ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(0)); goto L_088a54cc; }
L_088a536c:;
    ctx.r[2] = ctx.r[2] & 0x0004u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[18] + uint32_t(16); if (_take) { goto L_088a5390; } }
    ctx.f[13] = g_mem->readf32(ctx.r[3] + uint32_t(144));
    { ctx.f[12] = g_mem->readf32(ctx.r[3] + uint32_t(140)); ctx.r[31] = 0x088a5384u; sub_088ceb50(ctx); }
    ctx.r[2] = 0xd3fb0000u;
    { ctx.r[5] = ctx.r[2] | 0xe249u; goto L_088a53a4; }
L_088a5390:;
    ctx.f[13] = g_mem->readf32(ctx.r[3] + uint32_t(132));
    { ctx.f[12] = g_mem->readf32(ctx.r[3] + uint32_t(128)); ctx.r[31] = 0x088a539cu; sub_088ceb50(ctx); }
    ctx.r[2] = 0x21850000u;
    ctx.r[5] = ctx.r[2] | 0x68e4u;
L_088a53a4:;
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[2] = 0x08c90000u;
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(-24040));
    ctx.f[6] = g_mem->readf32(ctx.r[4] + uint32_t(108));
    ctx.f[13] = g_mem->readf32(ctx.r[18] + uint32_t(276));
    ctx.f[5] = ctx.f[6] * ctx.f[3];
    ctx.fcr31 = (ctx.f[13] <= ctx.f[5]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[17] = u32_to_f32(0u); if (_take) { goto L_088a5434; } }
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(120));
    ctx.f[1] = ctx.f[4] * ctx.f[3];
    ctx.fcr31 = (ctx.f[1] <= ctx.f[13]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_088a5438; }
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(112));
    ctx.f[0] = ctx.f[2] * ctx.f[3];
    ctx.fcr31 = (ctx.f[13] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(116)); goto L_088a5408; }
    ctx.f[0] = ctx.f[2] - ctx.f[6];
    { ctx.f[1] = ctx.f[13] - ctx.f[5]; goto L_088a542c; }
L_088a5408:;
    ctx.f[0] = ctx.f[2] * ctx.f[3];
    ctx.fcr31 = (ctx.f[0] <= ctx.f[13]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[4] - ctx.f[2]; goto L_088a5428; }
    ctx.r[2] = 0x08c00000u;
    { ctx.f[17] = g_mem->readf32(ctx.r[2] + uint32_t(9140)); goto L_088a5434; }
L_088a5428:;
    ctx.f[1] = ctx.f[1] - ctx.f[13];
L_088a542c:;
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.f[17] = ctx.f[1] / ctx.f[0];
L_088a5434:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
L_088a5438:;
    ctx.r[2] = ctx.r[3] & 0x0001u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[3] & 0x0002u; if (_take) { goto L_088a546c; } }
    ctx.r[2] = 0x08c90000u;
    ctx.f[12] = g_mem->readf32(ctx.r[4] + uint32_t(96));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(-24036));
    ctx.f[16] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[14] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[12] = ctx.f[12] * ctx.f[0];
    ctx.f[15] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.r[6] = ctx.r[21] + 0u;
    { ctx.r[4] = 0u + uint32_t(18); goto L_088a54b0; }
L_088a546c:;
    ctx.f[14] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = 0x08c90000u;
    ctx.f[15] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    { bool _take = (ctx.r[2] == 0u); ctx.f[16] = g_mem->readf32(ctx.r[4] + uint32_t(8)); if (_take) { goto L_088a5498; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(100));
    ctx.f[12] = g_mem->readf32(ctx.r[3] + uint32_t(-24036));
    ctx.r[4] = 0u + uint32_t(20);
    ctx.r[6] = ctx.r[22] + 0u;
    { ctx.f[12] = ctx.f[0] * ctx.f[12]; goto L_088a54b0; }
L_088a5498:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[3] + uint32_t(-24036));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9144));
    ctx.r[4] = 0u + uint32_t(16);
    ctx.r[6] = ctx.r[19] + 0u;
    ctx.f[12] = ctx.f[12] * ctx.f[0];
L_088a54b0:;
    { ctx.r[23] = ctx.r[23] + uint32_t(1); ctx.r[31] = 0x088a54b8u; sub_088d056c(ctx); }
    ctx.r[21] = ctx.r[21] + uint32_t(264);
    ctx.r[22] = ctx.r[22] + uint32_t(264);
    ctx.r[19] = ctx.r[19] + uint32_t(264);
    ctx.r[18] = ctx.r[18] + uint32_t(264);
    ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(0));
L_088a54cc:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(104));
    ctx.r[2] = (int32_t(ctx.r[23]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(16)); goto L_088a536c; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(9140));
    { ctx.f[13] = ctx.f[12]; ctx.r[31] = 0x088a54ecu; sub_088ceb50(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); sub_08924390(ctx); return; }
}

void sub_088a5518(PspCpuContext& ctx) {
    { /* nop */ sub_088a52b0(ctx); return; }
}

void sub_088a5520(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x088a553cu; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-18464);
    ctx.r[7] = ctx.r[17] + uint32_t(24);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(20);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[7] + 0u; if (_take) { goto L_088a55ac; } }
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
L_088a55ac:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_088a55c0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x088a55dcu; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-18464);
    ctx.r[7] = ctx.r[17] + uint32_t(24);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(20);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[7] + 0u; if (_take) { goto L_088a564c; } }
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
L_088a564c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_088a5660(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088a568cu; g_hle->dispatchCall(ctx, _tgt); }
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
    ctx.r[7] = ctx.r[7] + uint32_t(-18016);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(5);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_088a56c8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088a56dcu; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-18368);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088a56fc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088a5710u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-18368);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088a5730(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x2f8e0000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088a574cu; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] | 0xb5f4u; ctx.r[31] = 0x088a5758u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] | 0xb5f4u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-18016);
    ctx.r[5] = 0u + uint32_t(20);
    ctx.r[7] = 0u + uint32_t(5);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_088a5780(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(44);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088a57acu; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x088a57c4u; sub_088a55c0(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088a57e4(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088a57ec(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_088a580c; } }
    ctx.r[4] = 0x08c80000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(18688); if (_take) { goto L_088a5828; } }
    { /* nop */ sub_088a56c8(ctx); return; }
L_088a580c:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c80000u; if (_take) { goto L_088a5828; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(18688); if (_take) { goto L_088a5828; } }
    { /* nop */ sub_08b5d4ac(ctx); return; }
L_088a5828:;
    { /* nop */ return; }
}

void sub_088a5830(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_088a57ec(ctx); return; }
}

void sub_088a583c(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_088a57ec(ctx); return; }
}

void sub_088a5848(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[18] = g_mem->read32(ctx.r[4] + uint32_t(28));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(32));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[5] == ctx.r[2]); if (ctx.r[3] != 0) { ctx.r[18] = ctx.r[5]; } if (_take) { goto L_088a587c; } }
    { bool _take = (ctx.r[3] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_088a58e0; } }
L_088a587c:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(40));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(36)); goto L_088a58b0; }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(12));
L_088a588c:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(168));
    if (ctx.r[2] != 0u) { ctx.r[4] = ctx.r[2] + 0u; goto L_088a588c; }
    if (ctx.r[4] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(36)); goto L_088a58b0; }
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(36));
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x088a58acu; sub_088cbbc0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(36));
L_088a58b0:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_088a58e0; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(176)); goto L_088a58d0; }
L_088a58c4:;
    { ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(36)); ctx.r[31] = 0x088a58ccu; sub_088cbbc0(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(172));
L_088a58d0:;
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[16] != 0u); ctx.r[5] = ctx.r[18] + 0u; if (_take) { goto L_088a58c4; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
L_088a58e0:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a58f4(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088a58fc(PspCpuContext& ctx) {
    ctx.r[3] = ctx.r[4] + 0u;
    { ctx.r[6] = 0u + 0u; goto L_088a590c; }
L_088a5908:;
    ctx.r[6] = ctx.r[6] + uint32_t(1);
L_088a590c:;
    ctx.r[2] = (int32_t(ctx.r[5]) < 2) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = uint32_t(int32_t(ctx.r[5]) >> 1); if (_take) { goto L_088a5908; } }
    ctx.r[2] = 0x08c80000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(18768));
    { ctx.r[5] = ctx.r[3] + 0u; sub_08920774(ctx); return; }
}

void sub_088a5928(PspCpuContext& ctx) {
    { /* nop */ sub_08920d78(ctx); return; }
}

void sub_088a5930(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[5] = 0x08bf0000u;
    ctx.r[18] = 0x08c80000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[5] = ctx.r[5] + uint32_t(-18404);
    ctx.r[17] = 0x08c80000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c80000u;
    ctx.r[6] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(18768));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0x000e0000u; if (_take) { goto L_088a5974; } }
    { /* nop */ ctx.r[31] = 0x088a5970u; sub_08920b7c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(18768), ctx.r[2]);
L_088a5974:;
    ctx.r[2] = 0x088a0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(22780);
    ctx.r[3] = 0x08c30000u;
    g_mem->write32(ctx.r[3] + uint32_t(18756), ctx.r[2]);
    ctx.r[2] = 0x088a0000u;
    ctx.r[3] = 0x08c30000u;
    ctx.r[4] = 0u + uint32_t(3436);
    ctx.r[2] = ctx.r[2] + uint32_t(22824);
    { g_mem->write32(ctx.r[3] + uint32_t(18752), ctx.r[2]); ctx.r[31] = 0x088a599cu; sub_08b5d96c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + uint32_t(16);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088a59acu; sub_08a60da8(ctx); }
    ctx.r[2] = 0x000c0000u;
    ctx.r[2] = ctx.r[2] | 0x8000u;
    g_mem->write32(ctx.r[17] + uint32_t(18764), ctx.r[16]);
    ctx.r[4] = 0u + uint32_t(320);
    { g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]); ctx.r[31] = 0x088a59c4u; sub_08b5d534(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(18764));
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088a59d4u; sub_08a5dd5c(ctx); }
    ctx.r[2] = 0x08c80000u;
    g_mem->write32(ctx.r[2] + uint32_t(18776), ctx.r[16]);
    ctx.r[6] = 0x088a0000u;
    ctx.r[6] = ctx.r[6] + uint32_t(22772);
    g_mem->write32(ctx.r[16] + uint32_t(36), 0u);
    ctx.r[7] = 0u + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(18776));
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(18764)); ctx.r[31] = 0x088a59f8u; sub_08a66e44(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(18764)); ctx.r[31] = 0x088a5a00u; sub_08b5d71c(ctx); }
    ctx.r[4] = 0x00030000u;
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x088a5a0cu; sub_08b5de20(ctx); }
    { g_mem->write32(ctx.r[18] + uint32_t(18772), ctx.r[2]); ctx.r[31] = 0x088a5a14u; sub_08b55cd8(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(18772));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[25] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = 0x00030000u;
    { uint32_t _tgt = ctx.r[25]; ctx.r[29] = ctx.r[29] + uint32_t(16); g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_088a5a40(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[6] = 0u + uint32_t(-2);
    ctx.r[7] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c80000u;
    ctx.r[8] = 0u + uint32_t(-2);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    { ctx.r[9] = 0u + uint32_t(-1); ctx.r[31] = 0x088a5a68u; sub_08b5dc64(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + uint32_t(-1); ctx.r[31] = 0x088a5a80u; sub_08b5db8c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[8] = 0x007f0000u;
    ctx.r[9] = 0x00060000u;
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = ctx.r[8] | 0x5beau;
    ctx.r[9] = ctx.r[9] | 0x7e00u;
    { ctx.r[6] = 0u + uint32_t(30); ctx.r[31] = 0x088a5aa0u; sub_08b5db8c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(20);
    { ctx.r[6] = 0u + uint32_t(42); ctx.r[31] = 0x088a5ab0u; sub_08b5da44(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(2);
    { ctx.r[6] = 0u + uint32_t(42); ctx.r[31] = 0x088a5ac0u; sub_08b5dae0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(3);
    { ctx.r[6] = 0u + uint32_t(44); ctx.r[31] = 0x088a5ad0u; sub_08b5dae0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(4);
    { ctx.r[6] = 0u + uint32_t(43); ctx.r[31] = 0x088a5ae0u; sub_08b5dae0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(4);
    { ctx.r[6] = 0u + uint32_t(44); ctx.r[31] = 0x088a5af0u; sub_08b5dae0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x088a5b00u; sub_08b5dae0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[8] = 0x007f0000u;
    ctx.r[9] = 0x00060000u;
    ctx.r[6] = 0u + uint32_t(32);
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = ctx.r[8] | 0x5beau;
    { ctx.r[9] = ctx.r[9] | 0x7e00u; ctx.r[31] = 0x088a5b20u; sub_08b5db8c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[8] = 0x007f0000u;
    ctx.r[9] = 0x00060000u;
    ctx.r[6] = 0u + uint32_t(128);
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = ctx.r[8] | 0x5beau;
    { ctx.r[9] = ctx.r[9] | 0x7e00u; ctx.r[31] = 0x088a5b40u; sub_08b5db8c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[8] = 0x007f0000u;
    ctx.r[9] = 0x00060000u;
    ctx.r[6] = 0u + uint32_t(256);
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = ctx.r[8] | 0x5beau;
    { ctx.r[9] = ctx.r[9] | 0x7e00u; ctx.r[31] = 0x088a5b60u; sub_08b5db8c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[8] = 0x007f0000u;
    ctx.r[9] = 0x00060000u;
    ctx.r[6] = 0u + uint32_t(512);
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = ctx.r[8] | 0x5beau;
    { ctx.r[9] = ctx.r[9] | 0x7e00u; ctx.r[31] = 0x088a5b80u; sub_08b5db8c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[8] = 0x007f0000u;
    ctx.r[9] = 0x00060000u;
    ctx.r[6] = 0u + uint32_t(64);
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = ctx.r[8] | 0x5beau;
    { ctx.r[9] = ctx.r[9] | 0x7e00u; ctx.r[31] = 0x088a5ba0u; sub_08b5db8c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[8] = 0x007f0000u;
    ctx.r[9] = 0x00060000u;
    ctx.r[6] = 0u + uint32_t(1024);
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = ctx.r[8] | 0x5beau;
    { ctx.r[9] = ctx.r[9] | 0x7e00u; ctx.r[31] = 0x088a5bc0u; sub_08b5db8c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[8] = 0x007f0000u;
    ctx.r[9] = 0x00060000u;
    ctx.r[6] = 0u + uint32_t(4096);
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = ctx.r[8] | 0x5beau;
    { ctx.r[9] = ctx.r[9] | 0x7e00u; ctx.r[31] = 0x088a5be0u; sub_08b5db8c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[8] = 0x007f0000u;
    ctx.r[9] = 0x00060000u;
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = ctx.r[8] | 0x5beau;
    ctx.r[9] = ctx.r[9] | 0x7e00u;
    { ctx.r[6] = 0x00020000u; ctx.r[31] = 0x088a5c00u; sub_08b5db8c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(5);
    { ctx.r[6] = 0u + uint32_t(32); ctx.r[31] = 0x088a5c10u; sub_08b5dae0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(5);
    { ctx.r[6] = 0u + uint32_t(33); ctx.r[31] = 0x088a5c20u; sub_08b5dae0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(6);
    { ctx.r[6] = 0u + uint32_t(5); ctx.r[31] = 0x088a5c30u; sub_08b5dae0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(6);
    { ctx.r[6] = 0u + uint32_t(7); ctx.r[31] = 0x088a5c40u; sub_08b5dae0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(6);
    { ctx.r[6] = 0u + uint32_t(8); ctx.r[31] = 0x088a5c50u; sub_08b5dae0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(6);
    { ctx.r[6] = 0u + uint32_t(9); ctx.r[31] = 0x088a5c60u; sub_08b5dae0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(7);
    { ctx.r[6] = 0u + uint32_t(42); ctx.r[31] = 0x088a5c70u; sub_08b5dae0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(7);
    { ctx.r[6] = 0u + uint32_t(18); ctx.r[31] = 0x088a5c80u; sub_08b5dae0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(7);
    { ctx.r[6] = 0u + uint32_t(32); ctx.r[31] = 0x088a5c90u; sub_08b5dae0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(7);
    { ctx.r[6] = 0u + uint32_t(33); ctx.r[31] = 0x088a5ca0u; sub_08b5dae0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(7);
    { ctx.r[6] = 0u + uint32_t(35); ctx.r[31] = 0x088a5cb0u; sub_08b5dae0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(17);
    { ctx.r[6] = 0u + uint32_t(42); ctx.r[31] = 0x088a5cc0u; sub_08b5dae0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(17);
    { ctx.r[6] = 0u + uint32_t(18); ctx.r[31] = 0x088a5cd0u; sub_08b5dae0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(17);
    { ctx.r[6] = 0u + uint32_t(19); ctx.r[31] = 0x088a5ce0u; sub_08b5dae0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(17);
    { ctx.r[6] = 0u + uint32_t(32); ctx.r[31] = 0x088a5cf0u; sub_08b5dae0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(17);
    { ctx.r[6] = 0u + uint32_t(33); ctx.r[31] = 0x088a5d00u; sub_08b5dae0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(17);
    { ctx.r[6] = 0u + uint32_t(35); ctx.r[31] = 0x088a5d10u; sub_08b5dae0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(17);
    { ctx.r[6] = 0u + uint32_t(17); ctx.r[31] = 0x088a5d20u; sub_08b5dae0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(8);
    { ctx.r[6] = 0u + uint32_t(43); ctx.r[31] = 0x088a5d30u; sub_08b5dae0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(8);
    { ctx.r[6] = 0u + uint32_t(44); ctx.r[31] = 0x088a5d40u; sub_08b5dae0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(12);
    { ctx.r[6] = 0u + uint32_t(18); ctx.r[31] = 0x088a5d50u; sub_08b5dae0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(12);
    { ctx.r[6] = 0u + uint32_t(19); ctx.r[31] = 0x088a5d60u; sub_08b5dae0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(12);
    { ctx.r[6] = 0u + uint32_t(42); ctx.r[31] = 0x088a5d70u; sub_08b5dae0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(12);
    { ctx.r[6] = 0u + uint32_t(43); ctx.r[31] = 0x088a5d80u; sub_08b5dae0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(16);
    { ctx.r[6] = 0u + uint32_t(9); ctx.r[31] = 0x088a5d90u; sub_08b5dae0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(10);
    { ctx.r[6] = 0u + uint32_t(9); ctx.r[31] = 0x088a5da0u; sub_08b5dae0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(9);
    { ctx.r[6] = 0u + uint32_t(26); ctx.r[31] = 0x088a5db0u; sub_08b5da44(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(18);
    { ctx.r[6] = 0u + uint32_t(18); ctx.r[31] = 0x088a5dc0u; sub_08b5da44(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(18);
    { ctx.r[6] = 0u + uint32_t(19); ctx.r[31] = 0x088a5dd0u; sub_08b5da44(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(18);
    { ctx.r[6] = 0u + uint32_t(20); ctx.r[31] = 0x088a5de0u; sub_08b5da44(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(18);
    { ctx.r[6] = 0u + uint32_t(21); ctx.r[31] = 0x088a5df0u; sub_08b5da44(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(19);
    { ctx.r[6] = 0u + uint32_t(19); ctx.r[31] = 0x088a5e00u; sub_08b5da44(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(19);
    { ctx.r[6] = 0u + uint32_t(20); ctx.r[31] = 0x088a5e10u; sub_08b5da44(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(19);
    { ctx.r[6] = 0u + uint32_t(21); ctx.r[31] = 0x088a5e20u; sub_08b5da44(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(20);
    { ctx.r[6] = 0u + uint32_t(20); ctx.r[31] = 0x088a5e30u; sub_08b5da44(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(20);
    { ctx.r[6] = 0u + uint32_t(21); ctx.r[31] = 0x088a5e40u; sub_08b5da44(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(21);
    { ctx.r[6] = 0u + uint32_t(21); ctx.r[31] = 0x088a5e50u; sub_08b5da44(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(20);
    { ctx.r[6] = 0u + uint32_t(41); ctx.r[31] = 0x088a5e60u; sub_08b5da44(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(21);
    { ctx.r[6] = 0u + uint32_t(41); ctx.r[31] = 0x088a5e70u; sub_08b5da44(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(41);
    { ctx.r[6] = 0u + uint32_t(22); ctx.r[31] = 0x088a5e80u; sub_08b5dae0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(41);
    { ctx.r[6] = 0u + uint32_t(17); ctx.r[31] = 0x088a5e90u; sub_08b5dae0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(22);
    { ctx.r[6] = 0u + uint32_t(41); ctx.r[31] = 0x088a5ea0u; sub_08b5dae0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(17);
    { ctx.r[6] = 0u + uint32_t(41); ctx.r[31] = 0x088a5eb0u; sub_08b5dae0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(22);
    { ctx.r[6] = 0u + uint32_t(18); ctx.r[31] = 0x088a5ec0u; sub_08b5da44(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(22);
    { ctx.r[6] = 0u + uint32_t(19); ctx.r[31] = 0x088a5ed0u; sub_08b5da44(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(22);
    { ctx.r[6] = 0u + uint32_t(22); ctx.r[31] = 0x088a5ee0u; sub_08b5dae0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(50);
    { ctx.r[6] = 0u + uint32_t(19); ctx.r[31] = 0x088a5ef0u; sub_08b5da44(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(50);
    { ctx.r[6] = 0u + uint32_t(50); ctx.r[31] = 0x088a5f00u; sub_08b5dae0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(50);
    { ctx.r[6] = 0u + uint32_t(22); ctx.r[31] = 0x088a5f10u; sub_08b5dae0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(50);
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x088a5f20u; sub_08b5dae0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(27);
    { ctx.r[6] = 0u + uint32_t(23); ctx.r[31] = 0x088a5f30u; sub_08b5da44(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(27);
    { ctx.r[6] = 0u + uint32_t(24); ctx.r[31] = 0x088a5f40u; sub_08b5da44(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(28);
    { ctx.r[6] = 0u + uint32_t(23); ctx.r[31] = 0x088a5f50u; sub_08b5da44(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(29);
    { ctx.r[6] = 0u + uint32_t(24); ctx.r[31] = 0x088a5f60u; sub_08b5da44(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(22);
    { ctx.r[6] = 0u + uint32_t(25); ctx.r[31] = 0x088a5f70u; sub_08b5da44(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(30);
    { ctx.r[6] = 0u + uint32_t(20); ctx.r[31] = 0x088a5f80u; sub_08b5da44(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(30);
    { ctx.r[6] = 0u + uint32_t(21); ctx.r[31] = 0x088a5f90u; sub_08b5da44(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(31);
    { ctx.r[6] = 0u + uint32_t(42); ctx.r[31] = 0x088a5fa0u; sub_08b5da44(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(32);
    { ctx.r[6] = 0u + uint32_t(18); ctx.r[31] = 0x088a5fb0u; sub_08b5da44(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(33);
    { ctx.r[6] = 0u + uint32_t(19); ctx.r[31] = 0x088a5fc0u; sub_08b5da44(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(34);
    { ctx.r[6] = 0u + uint32_t(18); ctx.r[31] = 0x088a5fd0u; sub_08b5da44(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(34);
    { ctx.r[6] = 0u + uint32_t(20); ctx.r[31] = 0x088a5fe0u; sub_08b5da44(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(34);
    { ctx.r[6] = 0u + uint32_t(21); ctx.r[31] = 0x088a5ff0u; sub_08b5da44(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(35);
    { ctx.r[6] = 0u + uint32_t(18); ctx.r[31] = 0x088a6000u; sub_08b5da44(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(35);
    { ctx.r[6] = 0u + uint32_t(19); ctx.r[31] = 0x088a6010u; sub_08b5da44(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(36);
    { ctx.r[6] = 0u + uint32_t(18); ctx.r[31] = 0x088a6020u; sub_08b5da44(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(36);
    { ctx.r[6] = 0u + uint32_t(19); ctx.r[31] = 0x088a6030u; sub_08b5da44(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(36);
    { ctx.r[6] = 0u + uint32_t(20); ctx.r[31] = 0x088a6040u; sub_08b5da44(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(36);
    { ctx.r[6] = 0u + uint32_t(21); ctx.r[31] = 0x088a6050u; sub_08b5da44(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(37);
    { ctx.r[6] = 0u + uint32_t(18); ctx.r[31] = 0x088a6060u; sub_08b5da44(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(37);
    { ctx.r[6] = 0u + uint32_t(19); ctx.r[31] = 0x088a6070u; sub_08b5da44(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(37);
    { ctx.r[6] = 0u + uint32_t(42); ctx.r[31] = 0x088a6080u; sub_08b5da44(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(38);
    { ctx.r[6] = 0u + uint32_t(43); ctx.r[31] = 0x088a6090u; sub_08b5da44(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(40);
    { ctx.r[6] = 0u + uint32_t(41); ctx.r[31] = 0x088a60a0u; sub_08b5da44(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(45);
    { ctx.r[6] = 0u + uint32_t(20); ctx.r[31] = 0x088a60b0u; sub_08b5dae0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(45);
    { ctx.r[6] = 0u + uint32_t(21); ctx.r[31] = 0x088a60c0u; sub_08b5dae0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(46);
    { ctx.r[6] = 0u + uint32_t(5); ctx.r[31] = 0x088a60d0u; sub_08b5dae0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(46);
    { ctx.r[6] = 0u + uint32_t(7); ctx.r[31] = 0x088a60e0u; sub_08b5dae0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(46);
    { ctx.r[6] = 0u + uint32_t(8); ctx.r[31] = 0x088a60f0u; sub_08b5dae0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(46);
    { ctx.r[6] = 0u + uint32_t(12); ctx.r[31] = 0x088a6100u; sub_08b5dae0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(46);
    { ctx.r[6] = 0u + uint32_t(17); ctx.r[31] = 0x088a6110u; sub_08b5dae0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(13);
    { ctx.r[6] = 0u + uint32_t(39); ctx.r[31] = 0x088a6120u; sub_08b5da44(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(14);
    { ctx.r[6] = 0u + uint32_t(15); ctx.r[31] = 0x088a6130u; sub_08b5da44(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(15);
    { ctx.r[6] = 0u + uint32_t(18); ctx.r[31] = 0x088a6140u; sub_08b5dae0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(41);
    { ctx.r[6] = 0u + uint32_t(41); ctx.r[31] = 0x088a6150u; sub_08b5da44(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(41);
    { ctx.r[6] = 0u + uint32_t(44); ctx.r[31] = 0x088a6160u; sub_08b5dae0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(47);
    { ctx.r[6] = 0u + uint32_t(48); ctx.r[31] = 0x088a6170u; sub_08b5da44(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(47);
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x088a6180u; sub_08b5dae0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(47);
    { ctx.r[6] = 0u + uint32_t(5); ctx.r[31] = 0x088a6190u; sub_08b5dae0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(47);
    { ctx.r[6] = 0u + uint32_t(47); ctx.r[31] = 0x088a61a0u; sub_08b5dae0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(48);
    { ctx.r[6] = 0u + uint32_t(5); ctx.r[31] = 0x088a61b0u; sub_08b5da44(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(49);
    { ctx.r[6] = 0u + uint32_t(49); ctx.r[31] = 0x088a61c0u; sub_08b5dae0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(49);
    { ctx.r[6] = 0u + uint32_t(22); ctx.r[31] = 0x088a61d0u; sub_08b5da44(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(49);
    { ctx.r[6] = 0u + uint32_t(18); ctx.r[31] = 0x088a61e0u; sub_08b5da44(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[5] = 0u + uint32_t(49);
    { ctx.r[6] = 0u + uint32_t(19); ctx.r[31] = 0x088a61f0u; sub_08b5dae0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18760));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(51);
    ctx.r[6] = 0u + uint32_t(51);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5da44(ctx); return; }
}

void sub_088a620c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(18756));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0x08c80000u;
    ctx.r[4] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c80000u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]); if (_take) { goto L_088a6248; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088a6248u; g_hle->dispatchCall(ctx, _tgt); }
L_088a6248:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(18760));
    { g_mem->write32(ctx.r[16] + uint32_t(18756), 0u); ctx.r[31] = 0x088a6254u; sub_08a62084(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(18780));
    { g_mem->write32(ctx.r[17] + uint32_t(18760), 0u); ctx.r[31] = 0x088a6260u; sub_08a62084(ctx); }
    g_mem->write32(ctx.r[18] + uint32_t(18780), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a627c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c80000u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18776));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088a62a4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = 0x08c80000u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(18772)); ctx.r[31] = 0x088a62b0u; sub_08b5dea0(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18776)); ctx.r[31] = 0x088a62b8u; sub_08a5d470(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a66b20(ctx); return; }
}

void sub_088a62c8(PspCpuContext& ctx) {
    ctx.r[3] = 0x08c80000u;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(18792));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(9152));
    ctx.f[0] = ctx.f[0] + ctx.f[12];
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[3] + uint32_t(18792), ctx.f[0]); if (_take) { goto L_088a6318; } }
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(18764));
    g_mem->write32(ctx.r[3] + uint32_t(18792), 0u);
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(48));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088a6318u; g_hle->dispatchCall(ctx, _tgt); }
L_088a6318:;
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[12] = ctx.f[20]; if (_take) { goto L_088a6344; } }
    ctx.r[2] = 0x08c80000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(18780));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_089b9de4(ctx); return; }
L_088a6344:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088a6354(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c80000u;
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(18780)); return; }
}

void sub_088a6360(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(28);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088a637cu; sub_08b59240(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088a638cu; sub_08b5d97c(ctx); }
    ctx.r[2] = 0x08c80000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(18780));
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088a639cu; sub_089ba950(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a62084(ctx); return; }
    ctx.r[2] = ctx.r[5] << 16;
    { ctx.r[2] = ctx.r[2] | ctx.r[4]; return; }
    ctx.r[2] = 0x08c80000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(18760));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(48));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write32(ctx.r[3] + uint32_t(48), ctx.r[2]); return; }
    { ctx.r[2] = ctx.r[4] & 0x001fu; return; }
    { ctx.r[2] = ctx.r[4] >> 16; return; }
}

void sub_088a63e8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[2] + uint32_t(-17888);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_088a6410:;
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[17] = ctx.r[17] + uint32_t(4); ctx.r[31] = 0x088a641cu; sub_08b4aa34(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(52); if (_take) { goto L_088a6434; } }
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    if (ctx.r[16] != ctx.r[2]) { ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_088a6410; }
    ctx.r[16] = 0u + 0u;
L_088a6434:;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17888);
    ctx.r[4] = ctx.r[4] << 2;
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0)); return; }
}

void sub_088a6468(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = ctx.r[2] + uint32_t(-17888);
    ctx.r[4] = ctx.r[4] << 2;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x088a648cu; sub_0890dfb4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088a649c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088a64b0u; sub_08a0a2f0(ctx); }
    ctx.r[5] = 0u + uint32_t(17);
    ctx.r[6] = 0u + uint32_t(17);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a64c0u; sub_089854dc(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a64c8u; sub_08985c20(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a64d0u; sub_08a06da8(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a64d8u; sub_0897a204(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a64e0u; sub_08a0bb5c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a64e8u; sub_08a0b484(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a64f0u; sub_08a0c460(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a64f8u; sub_08a0ac84(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a6500u; sub_08a0745c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a6508u; sub_08a082ac(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a6510u; sub_0897b0ec(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a6518u; sub_08a10c60(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a6520u; sub_08a13580(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a04274(ctx); return; }
}

void sub_088a6534(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[5] = 0u + uint32_t(0);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088a654cu; sub_08a16898(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a6554u; sub_08a02808(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a655cu; sub_08a040f4(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a6564u; sub_0897accc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a16898(ctx); return; }
}

void sub_088a657c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088a6590u; sub_08a05000(ctx); }
    ctx.r[5] = 0u + uint32_t(0);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a659cu; sub_08a16898(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a65a4u; sub_0897bfe4(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a65acu; sub_0897c1bc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x088a65b8u; sub_08a16898(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a65c0u; sub_08a0d474(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0897d9f0(ctx); return; }
}

void sub_088a65d4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[6] = 0u + uint32_t(17); ctx.r[31] = 0x088a65f0u; sub_08a18160(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(3);
    { ctx.r[6] = 0u + uint32_t(17); ctx.r[31] = 0x088a6600u; sub_08a18160(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(4);
    { ctx.r[6] = 0u + uint32_t(17); ctx.r[31] = 0x088a6610u; sub_08a18160(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(5);
    { ctx.r[6] = 0u + uint32_t(17); ctx.r[31] = 0x088a6620u; sub_08a18160(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(6);
    { ctx.r[6] = 0u + uint32_t(17); ctx.r[31] = 0x088a6630u; sub_08a18160(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(11);
    { ctx.r[6] = 0u + uint32_t(17); ctx.r[31] = 0x088a6640u; sub_08a18160(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(12);
    { ctx.r[6] = 0u + uint32_t(17); ctx.r[31] = 0x088a6650u; sub_08a18160(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(20);
    { ctx.r[6] = 0u + uint32_t(17); ctx.r[31] = 0x088a6660u; sub_08a18160(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(23);
    { ctx.r[6] = 0u + uint32_t(7); ctx.r[31] = 0x088a6670u; sub_08a18160(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(9);
    { ctx.r[6] = 0u + uint32_t(7); ctx.r[31] = 0x088a6680u; sub_08a18160(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(14);
    { ctx.r[6] = 0u + uint32_t(7); ctx.r[31] = 0x088a6690u; sub_08a18160(ctx); }
    ctx.r[6] = 0u + uint32_t(26);
    ctx.r[5] = 0u + uint32_t(17);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a66a0u; sub_08a18160(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a66a8u; sub_08a12244(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a66b0u; sub_08a0ecf4(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a66b8u; sub_088a6534(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + uint32_t(0); ctx.r[31] = 0x088a66c4u; sub_08a16898(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a66ccu; sub_08a054ac(ctx); }
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a66d8u; sub_08a16898(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a66e0u; sub_088a657c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a66e8u; sub_08a14a50(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a66f0u; sub_08a14568(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088a649c(ctx); return; }
}

void sub_088a6704(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    { g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]); return; }
}

void sub_088a6720(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(12), 0u); return; }
}

void sub_088a6740(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-272);
    g_mem->write32(ctx.r[29] + uint32_t(232), ctx.r[22]);
    ctx.r[22] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[29] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(212), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(236), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(228), ctx.r[21]);
    ctx.r[21] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(224), ctx.r[20]);
    ctx.r[20] = ctx.r[10] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(220), ctx.r[19]);
    ctx.r[19] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(216), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(208), ctx.r[16]);
    ctx.r[16] = ctx.r[7] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(256), ctx.f[24]);
    ctx.f[24] = ctx.f[16];
    g_mem->writef32(ctx.r[29] + uint32_t(252), ctx.f[23]);
    ctx.f[23] = ctx.f[15];
    g_mem->writef32(ctx.r[29] + uint32_t(248), ctx.f[22]);
    ctx.f[22] = ctx.f[14];
    g_mem->writef32(ctx.r[29] + uint32_t(244), ctx.f[21]);
    ctx.f[21] = ctx.f[13];
    g_mem->writef32(ctx.r[29] + uint32_t(240), ctx.f[20]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x088a67b0u; sub_089a9b78(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(32);
    ctx.r[5] = ctx.r[17] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]); ctx.r[31] = 0x088a67c0u; sub_088a6720(ctx); }
    { bool _take = (ctx.r[18] == 0u); ctx.r[4] = ctx.r[29] + uint32_t(48); if (_take) { goto L_088a6838; } }
    ctx.f[3] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[1] = ctx.f[3] * ctx.f[3];
    ctx.f[0] = ctx.f[4] * ctx.f[4];
    ctx.f[6] = ctx.f[5] * ctx.f[5];
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(12));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = ctx.f[2] * ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[6];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9160));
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
    { g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[2]); ctx.r[31] = 0x088a6838u; sub_08b5a868(ctx); }
L_088a6838:;
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[4] = ctx.r[29] + uint32_t(144);
    g_mem->write8(ctx.r[29] + uint32_t(196), uint8_t(ctx.r[21]));
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(160), ctx.f[20]);
    g_mem->writef32(ctx.r[29] + uint32_t(176), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(180), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(164), ctx.f[23]);
    { bool _take = (ctx.r[20] == 0u); g_mem->writef32(ctx.r[29] + uint32_t(168), ctx.f[24]); if (_take) { goto L_088a6868; } }
    { /* nop */ ctx.r[31] = 0x088a6868u; sub_088a6720(ctx); }
L_088a6868:;
    { bool _take = (ctx.r[19] == 0u); ctx.r[4] = ctx.r[29] + uint32_t(96); if (_take) { goto L_088a6888; } }
    ctx.f[14] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[12] = g_mem->readf32(ctx.r[19] + uint32_t(0));
    { ctx.f[13] = g_mem->readf32(ctx.r[19] + uint32_t(4)); ctx.r[31] = 0x088a6880u; sub_08b5d558(ctx); }
    { /* nop */ goto L_088a6898; }
L_088a6888:;
    psp_vfpu_exec(ctx, *g_mem, 0xf38380a0u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00060u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba10070u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba20080u);
L_088a6898:;
    { ctx.r[4] = 0u + uint32_t(544); ctx.r[31] = 0x088a68a0u; sub_08b55e74(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[29] + uint32_t(16); ctx.r[31] = 0x088a68b0u; sub_089a9538(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(236));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(232));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(228));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(224));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(220));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(216));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(212));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(208));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(256));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(252));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(248));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(244));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(240));
    { ctx.r[29] = ctx.r[29] + uint32_t(272); return; }
}

void sub_088a68f0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[24]);
    ctx.f[24] = ctx.f[16];
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[23]);
    ctx.f[23] = ctx.f[15];
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[22]);
    ctx.f[22] = ctx.f[14];
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[21]);
    ctx.f[21] = ctx.f[13];
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    ctx.r[21] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    { ctx.r[17] = ctx.r[5] + 0u; ctx.r[31] = 0x088a6958u; sub_08919904(ctx); }
    ctx.f[12] = ctx.f[20];
    ctx.f[13] = ctx.f[21];
    ctx.f[14] = ctx.f[22];
    ctx.f[15] = ctx.f[23];
    ctx.f[16] = ctx.f[24];
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[17] + uint32_t(48);
    ctx.r[7] = ctx.r[18] + 0u;
    ctx.r[8] = ctx.r[19] + 0u;
    ctx.r[9] = ctx.r[20] + 0u;
    ctx.r[10] = ctx.r[21] + 0u;
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x088a698cu; sub_088a6740(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(60));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_088a69c4(PspCpuContext& ctx) {
    ctx.r[5] = 0x1d4c0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[5] = ctx.r[5] | 0xe8fdu;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088a69dcu; sub_08b5e3c4(ctx); }
    ctx.r[4] = 0xa2670000u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[4] | 0x7d32u; if (_take) { goto L_088a6a08; } }
    { /* nop */ ctx.r[31] = 0x088a69f0u; sub_088cce64(ctx); }
    ctx.r[5] = 0x48580000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[5] | 0x7b0fu;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9844(ctx); return; }
L_088a6a08:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a6a14(PspCpuContext& ctx) {
    ctx.r[5] = 0x7bfc0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[5] = ctx.r[5] | 0xcee3u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088a6a2cu; sub_08b5e3c4(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a6a38(PspCpuContext& ctx) {
    ctx.r[5] = 0x38110000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[5] = ctx.r[5] | 0xa3eau;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088a6a50u; sub_08b5e3c4(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a6a5c(PspCpuContext& ctx) {
    ctx.r[5] = 0x55090000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[5] = ctx.r[5] | 0xbf56u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088a6a74u; sub_08b5e3c4(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a6a80(PspCpuContext& ctx) {
    ctx.r[5] = 0x413b0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[5] = ctx.r[5] | 0xc13cu;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088a6a98u; sub_08b5e3c4(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a6aa4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088a6ab4u; sub_08b5e3c4(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a6ac0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[21]);
    ctx.r[21] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[20]);
    ctx.r[20] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]); ctx.r[31] = 0x088a6afcu; sub_08b56b00(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x088a6b08u; sub_088a6720(ctx); }
    ctx.r[16] = 0x08c80000u;
    ctx.r[4] = ctx.r[29] + uint32_t(16);
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x088a6b18u; sub_088a6720(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18756));
    ctx.r[7] = ctx.r[18] + 0u;
    ctx.r[8] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[20] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    { g_mem->write8(ctx.r[29] + uint32_t(32), uint8_t(0u)); ctx.r[31] = 0x088a6b38u; sub_08b5dd4c(ctx); }
    ctx.r[2] = 0x08c80000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(18780));
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(18756));
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x088a6b4cu; sub_089b918c(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18756)); ctx.r[31] = 0x088a6b54u; sub_08b5dda0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(18756));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(60));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_088a6b80(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-96);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]);
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[16] = ctx.r[29] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[18]);
    { ctx.r[18] = ctx.r[6] + 0u; ctx.r[31] = 0x088a6bb0u; sub_088a6720(ctx); }
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[17] = ctx.r[29] + uint32_t(32); ctx.r[31] = 0x088a6bc0u; sub_088a6720(ctx); }
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x088a6bd0u; sub_08b593c0(ctx); }
    { ctx.r[4] = 0u + uint32_t(208); ctx.r[31] = 0x088a6bd8u; sub_08b562ec(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[19] = ctx.r[2] + 0u; ctx.r[31] = 0x088a6becu; sub_089af6bc(ctx); }
    { ctx.r[4] = 0u + uint32_t(8); ctx.r[31] = 0x088a6bf4u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088a6c00u; sub_08b5ddec(ctx); }
    ctx.r[17] = 0x08c80000u;
    ctx.r[4] = ctx.r[19] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088a6c10u; sub_089b1844(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(18780));
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x088a6c1cu; sub_089ba520(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(18780));
    ctx.r[5] = ctx.r[19] + 0u;
    { ctx.r[17] = g_mem->read32(ctx.r[16] + uint32_t(4)); ctx.r[31] = 0x088a6c2cu; sub_089ba3a0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a6c3cu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[19] == 0u); ctx.r[4] = ctx.r[19] + 0u; if (_take) { goto L_088a6c54; } }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088a6c54u; g_hle->dispatchCall(ctx, _tgt); }
L_088a6c54:;
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(76));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(96); return; }
}

void sub_088a6c74(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-176);
    g_mem->write32(ctx.r[29] + uint32_t(140), ctx.r[19]);
    ctx.r[19] = ctx.r[29] + uint32_t(48);
    g_mem->write32(ctx.r[29] + uint32_t(132), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(156), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(152), ctx.r[22]);
    ctx.r[22] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(148), ctx.r[21]);
    ctx.r[21] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(144), ctx.r[20]);
    ctx.r[20] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(136), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(128), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    { g_mem->writef32(ctx.r[29] + uint32_t(160), ctx.f[20]); ctx.r[31] = 0x088a6cc0u; sub_08b56b00(ctx); }
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x088a6cc8u; sub_08b5e39c(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x088a6cd4u; sub_088a6720(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[29] + uint32_t(16); ctx.r[31] = 0x088a6ce0u; sub_088a6720(ctx); }
    ctx.r[2] = 0x08c80000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(18780));
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = ctx.r[19] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[18]);
    { g_mem->write8(ctx.r[29] + uint32_t(32), uint8_t(0u)); ctx.r[31] = 0x088a6cfcu; sub_089b92b0(ctx); }
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x088a6d04u; sub_08b5e238(ctx); }
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_088a6d58; } }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(116));
    { ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(64)); ctx.r[31] = 0x088a6d1cu; sub_08b56804(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_088a6d54; } }
    ctx.r[4] = ctx.r[21] + 0u;
    { bool _take = (ctx.r[20] == 0u); ctx.r[5] = ctx.r[19] + 0u; if (_take) { goto L_088a6d34; } }
    g_mem->writef32(ctx.r[20] + uint32_t(0), ctx.f[20]);
L_088a6d34:;
    { bool _take = (ctx.r[21] == 0u); /* nop */ if (_take) { goto L_088a6d44; } }
    { /* nop */ ctx.r[31] = 0x088a6d44u; sub_088a6704(ctx); }
L_088a6d44:;
    { bool _take = (ctx.r[22] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_088a6d58; } }
    { g_mem->write32(ctx.r[22] + uint32_t(0), ctx.r[16]); goto L_088a6d58; }
L_088a6d54:;
    ctx.r[2] = 0u + 0u;
L_088a6d58:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(156));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(152));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(148));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(144));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(140));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(136));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(132));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(128));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(160));
    { ctx.r[29] = ctx.r[29] + uint32_t(176); return; }
}

void sub_088a6d84(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x1d4c0000u;
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[17] | 0xe8fdu;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088a6db0u; sub_08b5e410(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[17] | 0xe8fdu; if (_take) { goto L_088a6dc4; } }
    { /* nop */ ctx.r[31] = 0x088a6dc4u; sub_089c1c54(ctx); }
L_088a6dc4:;
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[17] | 0xe8fdu;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089c1d98(ctx); return; }
}

void sub_088a6dec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x7bfc0000u;
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[17] | 0xcee3u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088a6e18u; sub_08b5e410(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[17] | 0xcee3u; if (_take) { goto L_088a6e2c; } }
    { /* nop */ ctx.r[31] = 0x088a6e2cu; sub_089c1c54(ctx); }
L_088a6e2c:;
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[17] | 0xcee3u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089c1d98(ctx); return; }
}

void sub_088a6e54(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x38110000u;
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[17] | 0xa3eau;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088a6e80u; sub_08b5e410(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[17] | 0xa3eau; if (_take) { goto L_088a6e94; } }
    { /* nop */ ctx.r[31] = 0x088a6e94u; sub_089c1c54(ctx); }
L_088a6e94:;
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[17] | 0xa3eau;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089c1d98(ctx); return; }
}

void sub_088a6ebc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x55090000u;
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[17] | 0xbf56u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088a6ee8u; sub_08b5e410(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[17] | 0xbf56u; if (_take) { goto L_088a6efc; } }
    { /* nop */ ctx.r[31] = 0x088a6efcu; sub_089c1c54(ctx); }
L_088a6efc:;
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[17] | 0xbf56u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089c1d98(ctx); return; }
}

void sub_088a6f24(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0x413b0000u;
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[18] | 0xc13cu;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088a6f50u; sub_08b5e410(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[18] | 0xc13cu; if (_take) { goto L_088a6f64; } }
    { /* nop */ ctx.r[31] = 0x088a6f64u; sub_089c1c54(ctx); }
L_088a6f64:;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[7] = uint32_t(int32_t(ctx.r[17]) >> 31);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[18] | 0xc13cu;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089c1d98(ctx); return; }
}

void sub_088a6f8c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088a6fb4u; sub_08b5e410(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[17] + 0u; if (_take) { goto L_088a6fc8; } }
    { /* nop */ ctx.r[31] = 0x088a6fc8u; sub_089c1c54(ctx); }
L_088a6fc8:;
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089c1d98(ctx); return; }
}

void sub_088a6ff0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[2] + uint32_t(-17888);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_088a7018:;
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[17] = ctx.r[17] + uint32_t(4); ctx.r[31] = 0x088a7024u; sub_0890dfb4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { bool _take = (ctx.r[18] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(52); if (_take) { goto L_088a7040; } }
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    if (ctx.r[16] != ctx.r[2]) { ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_088a7018; }
    ctx.r[16] = 0u + 0u;
L_088a7040:;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088a705c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-256);
    g_mem->writef32(ctx.r[29] + uint32_t(240), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(236), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(232), ctx.r[18]);
    ctx.r[18] = 0x08c80000u;
    g_mem->write32(ctx.r[29] + uint32_t(228), ctx.r[17]);
    ctx.r[17] = 0x08c80000u;
    g_mem->write32(ctx.r[29] + uint32_t(224), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(244), ctx.f[21]);
    { ctx.f[21] = ctx.f[13]; ctx.r[31] = 0x088a7090u; sub_089c1748(ctx); }
    ctx.f[12] = ctx.f[20];
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x088a709cu; sub_089c14b8(ctx); }
    ctx.r[4] = 0u + uint32_t(816);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    g_mem->write8(ctx.r[29] + uint32_t(40), uint8_t(ctx.r[2]));
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(24), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(28), 0u); ctx.r[31] = 0x088a70bcu; sub_08b5d904(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = 0u | 0xec54u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088a70d0u; sub_089c02fc(ctx); }
    g_mem->write32(ctx.r[18] + uint32_t(18780), ctx.r[16]);
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(124)); ctx.r[31] = 0x088a70dcu; sub_088a65d4(ctx); }
    { ctx.r[4] = 0u + uint32_t(568); ctx.r[31] = 0x088a70e4u; sub_08b5d6b0(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088a70f0u; sub_08b5d9b8(ctx); }
    { g_mem->write32(ctx.r[17] + uint32_t(18760), ctx.r[16]); ctx.r[31] = 0x088a70f8u; sub_088a5a40(ctx); }
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(18760));
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(18780));
    ctx.r[7] = 0u + 0u;
    { ctx.r[8] = 0u + uint32_t(1); ctx.r[31] = 0x088a7110u; sub_089bc3e4(ctx); }
    { ctx.r[4] = 0u + uint32_t(44); ctx.r[31] = 0x088a7118u; sub_08920a10(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088a7124u; sub_08b5e4bc(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[2] = 0x08c80000u;
    { g_mem->write32(ctx.r[2] + uint32_t(18756), ctx.r[16]); ctx.r[31] = 0x088a7134u; sub_08b5d86c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(236));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(232));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(228));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(224));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(244));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(240));
    { ctx.r[29] = ctx.r[29] + uint32_t(256); return; }
}

void sub_088a7154(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-128);
    g_mem->write32(ctx.r[29] + uint32_t(112), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(124), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(120), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(116), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(108), ctx.r[19]);
    { g_mem->write32(ctx.r[29] + uint32_t(104), ctx.r[18]); ctx.r[31] = 0x088a7184u; sub_08913908(ctx); }
    { bool _take = (ctx.r[16] == 0u); ctx.r[20] = ctx.r[2] + 0u; if (_take) { goto L_088a71a8; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[2]);
    g_mem->write32(ctx.r[16] + uint32_t(12), 0u);
L_088a71a8:;
    { bool _take = (ctx.r[17] == 0u); ctx.r[3] = 0u + uint32_t(-1); if (_take) { goto L_088a7210; } }
    ctx.r[2] = 0u + uint32_t(2);
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
L_088a71b8:;
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[2] = ctx.r[2] + uint32_t(-1); if (_take) { goto L_088a71b8; } }
    ctx.r[5] = ctx.r[29] + uint32_t(48);
    ctx.r[2] = ctx.r[20] + 0u;
    ctx.r[4] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(3);
    ctx.r[3] = ctx.r[5] + 0u;
L_088a71d4:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(20));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(24));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(16));
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[0]);
    ctx.r[2] = ctx.r[2] + uint32_t(12);
    g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[2]);
    g_mem->write32(ctx.r[3] + uint32_t(12), 0u);
    { bool _take = (ctx.r[4] != ctx.r[6]); ctx.r[3] = ctx.r[3] + uint32_t(16); if (_take) { goto L_088a71d4; } }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[29] + uint32_t(64);
    { ctx.r[7] = ctx.r[29] + uint32_t(80); ctx.r[31] = 0x088a7210u; sub_08b5a87c(ctx); }
L_088a7210:;
    ctx.r[4] = ctx.r[20] + 0u;
    ctx.r[2] = 0x80000000u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[2]);
    ctx.r[21] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(8), 0u); ctx.r[31] = 0x088a722cu; sub_08913968(ctx); }
    { ctx.r[7] = g_mem->read32(ctx.r[20] + uint32_t(52)); goto L_088a72ec; }
L_088a7234:;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[16] = 0u + 0u; if (_take) { goto L_088a737c; } }
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(16));
    ctx.f[2] = g_mem->readf32(ctx.r[19] + uint32_t(20));
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(12));
    g_mem->write32(ctx.r[29] + uint32_t(28), 0u);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[2]);
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(32));
    ctx.f[2] = g_mem->readf32(ctx.r[19] + uint32_t(36));
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(28));
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[2]);
    { g_mem->write32(ctx.r[29] + uint32_t(44), 0u); ctx.r[31] = 0x088a7280u; sub_08b593c0(ctx); }
    ctx.r[4] = ctx.r[19] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088a728cu; sub_089139e0(ctx); }
    ctx.r[5] = 0u + 0u;
    ctx.r[4] = ctx.r[19] + 0u;
    { ctx.r[18] = ctx.r[2] + 0u; ctx.r[31] = 0x088a729cu; sub_089139f8(ctx); }
    ctx.r[4] = 0u + uint32_t(96);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088a72a8u; sub_08b55d70(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(9176));
    ctx.r[6] = g_mem->read32(ctx.r[19] + uint32_t(4));
    ctx.r[8] = g_mem->read32(ctx.r[19] + uint32_t(8));
    ctx.r[7] = ctx.r[16] + 0u;
    ctx.r[9] = ctx.r[22] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088a72d0u; sub_08a25030(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(4);
    ctx.r[5] = ctx.r[29] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[17]); ctx.r[31] = 0x088a72e0u; sub_08b5df10(ctx); }
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x088a72e8u; sub_08913970(ctx); }
    ctx.r[7] = g_mem->read32(ctx.r[20] + uint32_t(52));
L_088a72ec:;
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[19] = ctx.r[2] + uint32_t(4);
    ctx.r[22] = ctx.r[29] + uint32_t(48);
    ctx.r[2] = (int32_t(ctx.r[21]) < int32_t(ctx.r[7])) ? 1u : 0u;
    ctx.r[6] = ctx.r[29] + uint32_t(32);
    ctx.r[5] = ctx.r[29] + uint32_t(16);
    ctx.r[4] = ctx.r[22] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[21] = ctx.r[21] + uint32_t(1); if (_take) { goto L_088a7234; } }
    ctx.r[2] = (int32_t(ctx.r[7]) < 2) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088a7378; } }
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(8));
    { ctx.r[4] = 0u + uint32_t(112); ctx.r[31] = 0x088a7328u; sub_08b55d70(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[7] = 0u + uint32_t(1);
    ctx.r[18] = 0u + 0u;
    { ctx.r[19] = ctx.r[2] + 0u; ctx.r[31] = 0x088a7344u; sub_08a1e54c(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(8)); goto L_088a7360; }
L_088a734c:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[2] = ctx.r[3] + ctx.r[2];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x088a735cu; sub_08a62084(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_088a7360:;
    ctx.r[3] = ctx.r[18] << 2;
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_088a734c; } }
    { ctx.r[16] = ctx.r[19] + 0u; goto L_088a737c; }
L_088a7378:;
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_088a737c:;
    { ctx.r[4] = ctx.r[29] + uint32_t(4); ctx.r[31] = 0x088a7384u; sub_08b5e540(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(124));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(120));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(116));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(112));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(108));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(104));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(96));
    { ctx.r[29] = ctx.r[29] + uint32_t(128); return; }
    { /* nop */ return; }
}

void sub_088a73b8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(27820));
    ctx.r[6] = 0u + uint32_t(32);
    { ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(12)); sub_0891de18(ctx); return; }
}

void sub_088a73cc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(27820));
    ctx.r[7] = 0u + uint32_t(32);
    { ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(16)); sub_0891def4(ctx); return; }
}

void sub_088a73e0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(27820));
    ctx.r[7] = 0u + uint32_t(32);
    { ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(12)); sub_0891df50(ctx); return; }
}

void sub_088a73f4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-240);
    ctx.r[2] = 0x08c80000u;
    g_mem->write32(ctx.r[29] + uint32_t(232), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(228), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(224), ctx.r[16]);
    g_mem->write32(ctx.r[2] + uint32_t(27864), ctx.r[6]);
    ctx.r[2] = 0x08c80000u;
    g_mem->write32(ctx.r[2] + uint32_t(27860), ctx.r[5]);
    g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[7]);
    { g_mem->write32(ctx.r[17] + uint32_t(16), ctx.r[8]); ctx.r[31] = 0x088a7428u; sub_089c1748(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(9180));
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x088a7438u; sub_089c14b8(ctx); }
    { ctx.r[4] = 0u + uint32_t(816); ctx.r[31] = 0x088a7440u; sub_08b5d904(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[6] = 0u | 0xec54u; ctx.r[31] = 0x088a7454u; sub_089c02fc(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[16]);
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(124)); ctx.r[31] = 0x088a7460u; sub_088a65d4(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[2] = 0x08c80000u;
    ctx.r[17] = ctx.r[2] + uint32_t(26816);
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(84));
    ctx.r[2] = 0x08c80000u;
    { g_mem->write32(ctx.r[2] + uint32_t(27816), ctx.r[3]); goto L_088a7494; }
L_088a747c:;
    { /* nop */ ctx.r[31] = 0x088a7484u; sub_08b5e5e8(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088a7490u; sub_08b5e664(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(-4), ctx.r[16]);
L_088a7494:;
    ctx.r[2] = 0x08c80000u;
    ctx.r[17] = ctx.r[17] + uint32_t(4);
    ctx.r[2] = ctx.r[2] + uint32_t(27820);
    { bool _take = (ctx.r[17] != ctx.r[2]); ctx.r[4] = 0u + uint32_t(16); if (_take) { goto L_088a747c; } }
    ctx.r[4] = 0x08c80000u;
    ctx.r[2] = 0x08c80000u;
    ctx.r[4] = ctx.r[4] + uint32_t(27824);
    ctx.r[5] = 0u + uint32_t(125);
    ctx.r[6] = 0u + uint32_t(72);
    { g_mem->write32(ctx.r[2] + uint32_t(18800), 0u); ctx.r[31] = 0x088a74c4u; sub_0891fdb8(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x088a74ccu; sub_08b5d86c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(232));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(228));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(224));
    { ctx.r[29] = ctx.r[29] + uint32_t(240); return; }
}

void sub_088a74e0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(27820));
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(20);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_088a7548; } }
    { /* nop */ ctx.r[31] = 0x088a7528u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[21] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[7] = ctx.r[18] + 0u;
    { ctx.r[8] = ctx.r[19] + 0u; ctx.r[31] = 0x088a7544u; sub_088a73f4(ctx); }
    g_mem->write32(ctx.r[20] + uint32_t(27820), ctx.r[16]);
L_088a7548:;
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(27820));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088a7570(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8)); ctx.r[31] = 0x088a758cu; sub_08a62084(ctx); }
    ctx.r[2] = 0x08c80000u;
    ctx.r[17] = ctx.r[2] + uint32_t(26816);
    { g_mem->write32(ctx.r[16] + uint32_t(8), 0u); goto L_088a75a8; }
L_088a759c:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-4)); ctx.r[31] = 0x088a75a4u; sub_08b5e618(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(-4), 0u);
L_088a75a8:;
    ctx.r[2] = 0x08c80000u;
    ctx.r[17] = ctx.r[17] + uint32_t(4);
    ctx.r[2] = ctx.r[2] + uint32_t(27820);
    { bool _take = (ctx.r[17] != ctx.r[2]); ctx.r[4] = 0x08c80000u; if (_take) { goto L_088a759c; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(27824);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0891fc60(ctx); return; }
}

void sub_088a75d4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c80000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(27820));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088a7608; } }
    { /* nop */ ctx.r[31] = 0x088a75fcu; sub_088a7570(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a7604u; sub_08921044(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(27820), 0u);
L_088a7608:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a761c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8)); ctx.r[31] = 0x088a7638u; sub_08a62084(ctx); }
    ctx.r[2] = 0x08c80000u;
    ctx.r[17] = ctx.r[2] + uint32_t(26816);
    { g_mem->write32(ctx.r[16] + uint32_t(8), 0u); goto L_088a7654; }
L_088a7648:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-4)); ctx.r[31] = 0x088a7650u; sub_08b5e618(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(-4), 0u);
L_088a7654:;
    ctx.r[2] = 0x08c80000u;
    ctx.r[17] = ctx.r[17] + uint32_t(4);
    ctx.r[2] = ctx.r[2] + uint32_t(27820);
    { bool _take = (ctx.r[17] != ctx.r[2]); ctx.r[4] = 0x08c80000u; if (_take) { goto L_088a7648; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(27824);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0891fc60(ctx); return; }
}

void sub_088a7680(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { bool _take = (ctx.r[4] != ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_088a76d8; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088a7700; } }
    ctx.r[4] = 0x08c80000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(27824); ctx.r[31] = 0x088a76acu; sub_0891fc40(ctx); }
    ctx.r[2] = 0x08c80000u;
    ctx.r[16] = ctx.r[2] + uint32_t(18816);
L_088a76b4:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a76bcu; sub_08b59368(ctx); }
    ctx.r[2] = 0x08c80000u;
    ctx.r[16] = ctx.r[16] + uint32_t(32);
    ctx.r[2] = ctx.r[2] + uint32_t(26816);
    { bool _take = (ctx.r[16] == ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088a7700; } }
    { /* nop */ goto L_088a76b4; }
L_088a76d8:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_088a76fc; } }
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088a7700; } }
    ctx.r[4] = 0x08c80000u;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(27824);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0891fcc0(ctx); return; }
L_088a76fc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_088a7700:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a770c(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_088a7680(ctx); return; }
}

void sub_088a7718(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_088a7680(ctx); return; }
}

void sub_088a7724(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-240);
    ctx.r[2] = 0x08c80000u;
    g_mem->write32(ctx.r[29] + uint32_t(232), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(228), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(224), ctx.r[16]);
    g_mem->write32(ctx.r[2] + uint32_t(27864), ctx.r[6]);
    ctx.r[2] = 0x08c80000u;
    g_mem->write32(ctx.r[2] + uint32_t(27860), ctx.r[5]);
    g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[7]);
    { g_mem->write32(ctx.r[17] + uint32_t(16), ctx.r[8]); ctx.r[31] = 0x088a7758u; sub_089c1748(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(9184));
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x088a7768u; sub_089c14b8(ctx); }
    { ctx.r[4] = 0u + uint32_t(816); ctx.r[31] = 0x088a7770u; sub_08b5d904(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[6] = 0u | 0xec54u; ctx.r[31] = 0x088a7784u; sub_089c02fc(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[16]);
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(124)); ctx.r[31] = 0x088a7790u; sub_088a65d4(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[2] = 0x08c80000u;
    ctx.r[17] = ctx.r[2] + uint32_t(26816);
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(84));
    ctx.r[2] = 0x08c80000u;
    { g_mem->write32(ctx.r[2] + uint32_t(27816), ctx.r[3]); goto L_088a77c4; }
L_088a77ac:;
    { /* nop */ ctx.r[31] = 0x088a77b4u; sub_08b5e5e8(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088a77c0u; sub_08b5e664(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(-4), ctx.r[16]);
L_088a77c4:;
    ctx.r[2] = 0x08c80000u;
    ctx.r[17] = ctx.r[17] + uint32_t(4);
    ctx.r[2] = ctx.r[2] + uint32_t(27820);
    { bool _take = (ctx.r[17] != ctx.r[2]); ctx.r[4] = 0u + uint32_t(16); if (_take) { goto L_088a77ac; } }
    ctx.r[4] = 0x08c80000u;
    ctx.r[2] = 0x08c80000u;
    ctx.r[4] = ctx.r[4] + uint32_t(27824);
    ctx.r[5] = 0u + uint32_t(125);
    ctx.r[6] = 0u + uint32_t(72);
    { g_mem->write32(ctx.r[2] + uint32_t(18800), 0u); ctx.r[31] = 0x088a77f4u; sub_0891fdb8(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x088a77fcu; sub_08b5d86c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(232));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(228));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(224));
    { ctx.r[29] = ctx.r[29] + uint32_t(240); return; }
}

void sub_088a7810(PspCpuContext& ctx) {
    ctx.f[0] = u32_to_f32(0u);
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.r[16] = ctx.r[29] + uint32_t(12);
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]); if (_take) { goto L_088a78a8; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8)); ctx.r[31] = 0x088a7834u; sub_089b9de4(ctx); }
    ctx.r[2] = 0x08c80000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(27816));
    ctx.r[2] = 0x80000000u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[2]);
    ctx.r[4] = ctx.r[3] + 0u;
    ctx.r[5] = 0x08c80000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = 0x08c80000u;
    ctx.r[6] = 0x08c80000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    ctx.r[5] = ctx.r[5] + uint32_t(26816);
    ctx.r[6] = ctx.r[6] + uint32_t(18816);
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    ctx.r[8] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(18800));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(44));
    { uint32_t _tgt = ctx.r[2]; ctx.r[9] = ctx.r[16] + 0u; ctx.r[31] = 0x088a7888u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x088a7890u; sub_088a7e44(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a7898u; sub_088a7ce8(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a78a0u; sub_08b5e6c0(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x088a78a8u; sub_08b5e6c0(ctx); }
L_088a78a8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_088a78b8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c80000u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(27820)); sub_088a7810(ctx); return; }
}

void sub_088a78c4(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088a78cc(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(12), 0u); return; }
    { g_mem->write32(ctx.r[4] + uint32_t(16), 0u); return; }
    { /* nop */ return; }
}

void sub_088a78fc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[4] = ctx.f[1] + ctx.f[0];
    ctx.f[5] = ctx.f[2] + ctx.f[0];
    ctx.f[6] = ctx.f[3] + ctx.f[0];
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    ctx.f[2] = ctx.f[2] - ctx.f[0];
    ctx.f[3] = ctx.f[3] - ctx.f[0];
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(16));
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[5]);
    { g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[6]); ctx.r[31] = 0x088a7954u; sub_088a7cd0(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x088a7960u; sub_088a78cc(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(16)); ctx.r[31] = 0x088a7968u; sub_088a7cd0(ctx); }
    ctx.r[4] = ctx.r[2] + uint32_t(16);
    { ctx.r[5] = ctx.r[29] + uint32_t(12); ctx.r[31] = 0x088a7974u; sub_088a78cc(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_088a7984(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[5] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088a79a0u; sub_088a7c90(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[4] = ctx.f[1] + ctx.f[0];
    ctx.f[5] = ctx.f[2] + ctx.f[0];
    ctx.f[6] = ctx.f[3] + ctx.f[0];
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    ctx.f[2] = ctx.f[2] - ctx.f[0];
    ctx.f[3] = ctx.f[3] - ctx.f[0];
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[5]);
    { g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[6]); ctx.r[31] = 0x088a79ecu; sub_088a7cd0(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x088a79f8u; sub_088a78cc(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(16)); ctx.r[31] = 0x088a7a00u; sub_088a7cd0(ctx); }
    ctx.r[4] = ctx.r[2] + uint32_t(16);
    { ctx.r[5] = ctx.r[29] + uint32_t(12); ctx.r[31] = 0x088a7a0cu; sub_088a78cc(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(16)); ctx.r[31] = 0x088a7a14u; sub_088a7ff8(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_088a7a24(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(16)); ctx.r[31] = 0x088a7a3cu; sub_088a7f5c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a7a50(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(32));
    ctx.r[6] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[5] + 0u; if (_take) { goto L_088a7a84; } }
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(36));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[5]);
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(36));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
L_088a7a84:;
    ctx.r[25] = g_mem->read32(ctx.r[6] + uint32_t(20));
    { bool _take = (ctx.r[25] == 0u); /* nop */ if (_take) { goto L_088a7a98; } }
    { uint32_t _tgt = ctx.r[25]; ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(28)); g_hle->dispatchCall(ctx, _tgt); return; }
L_088a7a98:;
    { /* nop */ return; }
}

void sub_088a7aa0(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32));
    ctx.r[6] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[9] = ctx.r[5] + 0u; if (_take) { goto L_088a7ae0; } }
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(36));
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(0)); goto L_088a7ad0; }
L_088a7ac4:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[2] == ctx.r[9]); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_088a7af8; } }
L_088a7ad0:;
    ctx.r[2] = (int32_t(ctx.r[4]) < int32_t(ctx.r[5])) ? 1u : 0u;
    ctx.r[8] = ctx.r[4] << 2;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[4] + uint32_t(1); if (_take) { goto L_088a7ac4; } }
L_088a7ae0:;
    ctx.r[25] = g_mem->read32(ctx.r[6] + uint32_t(24));
    { bool _take = (ctx.r[25] == 0u); /* nop */ if (_take) { goto L_088a7b24; } }
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(28));
    { uint32_t _tgt = ctx.r[25]; ctx.r[4] = ctx.r[9] + 0u; g_hle->dispatchCall(ctx, _tgt); return; }
L_088a7af8:;
    ctx.r[2] = ctx.r[5] + uint32_t(-1);
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(36));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(32));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[3] + ctx.r[8];
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); goto L_088a7ae0; }
L_088a7b24:;
    { /* nop */ return; }
    { g_mem->write32(ctx.r[4] + uint32_t(16), 0u); return; }
    { /* nop */ return; }
}

void sub_088a7b3c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088a7b64; } }
    { /* nop */ ctx.r[31] = 0x088a7b60u; sub_088a7f5c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
L_088a7b64:;
    ctx.r[4] = 0x08c80000u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(27824);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0891fcc8(ctx); return; }
}

void sub_088a7b80(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0x08c80000u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[4] = ctx.r[4] + uint32_t(27824);
    ctx.r[22] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[6] = 0u + 0u;
    ctx.r[21] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(72);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[10] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x088a7bdcu; sub_0891fed4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_088a7be8; } }
    g_mem->write32(ctx.r[2] + uint32_t(16), 0u);
L_088a7be8:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(9188));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.fcr31 = (ctx.f[3] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[0]);
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[2]); if (_take) { goto L_088a7c14; } }
    ctx.f[20] = ctx.f[3];
L_088a7c14:;
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[4] = 0u + 0u;
    ctx.r[5] = 0u + uint32_t(3);
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[20]);
    g_mem->write32(ctx.r[3] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[3] + uint32_t(24), ctx.r[22]);
    g_mem->write32(ctx.r[3] + uint32_t(28), ctx.r[17]);
    g_mem->write32(ctx.r[3] + uint32_t(32), ctx.r[18]);
    g_mem->write32(ctx.r[3] + uint32_t(36), ctx.r[19]);
    g_mem->write32(ctx.r[3] + uint32_t(40), ctx.r[20]);
    { g_mem->write32(ctx.r[3] + uint32_t(16), 0u); goto L_088a7c50; }
L_088a7c44:;
    g_mem->write32(ctx.r[2] + uint32_t(40), 0u);
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(48), 0u);
L_088a7c50:;
    { bool _take = (ctx.r[4] != ctx.r[5]); ctx.r[2] = ctx.r[2] + uint32_t(4); if (_take) { goto L_088a7c44; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(68), ctx.r[2]);
    ctx.r[2] = ctx.r[3] + 0u;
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

void sub_088a7c90(PspCpuContext& ctx) {
    ctx.r[6] = 0x08c80000u;
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(18800));
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = ctx.r[2] + uint32_t(26816);
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[4]);
    ctx.r[2] = ctx.r[3] + 0u;
    g_mem->write32(ctx.r[3] + uint32_t(12), ctx.r[5]);
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(18800));
    g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[4]);
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(18800));
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    { g_mem->write32(ctx.r[6] + uint32_t(18800), ctx.r[3]); return; }
}

void sub_088a7cd0(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = ctx.r[2] + uint32_t(18816);
    ctx.r[3] = ctx.r[3] << 5;
    { ctx.r[2] = ctx.r[3] + ctx.r[2]; return; }
}

void sub_088a7ce8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); goto L_088a7db8; }
L_088a7d18:;
    ctx.r[3] = ctx.r[21] << 3;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_088a7db4; } }
    ctx.r[6] = g_mem->read32(ctx.r[3] + uint32_t(12));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[16] = ctx.r[6] + 0u;
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[18] = ctx.r[3] + 0u; if (_take) { goto L_088a7d54; } }
    ctx.r[16] = ctx.r[3] + 0u;
    ctx.r[18] = ctx.r[6] + 0u;
L_088a7d54:;
    ctx.r[20] = g_mem->read32(ctx.r[18] + uint32_t(44));
    ctx.r[17] = ctx.r[16] + 0u;
    { ctx.r[19] = 0u + 0u; goto L_088a7da4; }
L_088a7d64:;
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(27860));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(48));
    ctx.r[2] = ctx.r[20] & ctx.r[2];
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[17] + uint32_t(8); if (_take) { goto L_088a7da4; } }
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(27864));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = ctx.r[20] & ctx.r[2];
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[18] + 0u; if (_take) { goto L_088a7da4; } }
    { /* nop */ ctx.r[31] = 0x088a7da4u; sub_088a7aa0(ctx); }
L_088a7da4:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(68));
    ctx.r[2] = (int32_t(ctx.r[19]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = ctx.r[19] + uint32_t(1); if (_take) { goto L_088a7d64; } }
L_088a7db4:;
    ctx.r[21] = ctx.r[21] + uint32_t(1);
L_088a7db8:;
    ctx.r[2] = g_mem->read32(ctx.r[22] + uint32_t(4));
    ctx.r[2] = (int32_t(ctx.r[21]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[22] + uint32_t(0)); goto L_088a7d18; }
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

void sub_088a7df0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[2] = 0x08c80000u;
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(27816));
    ctx.r[2] = 0x80000000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]);
    ctx.r[4] = ctx.r[3] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x088a7e28u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x088a7e30u; sub_088a7ce8(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x088a7e38u; sub_08b5e6c0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088a7e44(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); goto L_088a7f24; }
L_088a7e74:;
    ctx.r[3] = ctx.r[21] << 3;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_088a7f20; } }
    ctx.r[6] = g_mem->read32(ctx.r[3] + uint32_t(12));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[16] = ctx.r[6] + 0u;
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[17] = ctx.r[3] + 0u; if (_take) { goto L_088a7eb0; } }
    ctx.r[16] = ctx.r[3] + 0u;
    ctx.r[17] = ctx.r[6] + 0u;
L_088a7eb0:;
    if (ctx.r[16] == 0u) { ctx.r[21] = ctx.r[21] + uint32_t(1); goto L_088a7f24; }
    if (ctx.r[17] == 0u) { ctx.r[21] = ctx.r[21] + uint32_t(1); goto L_088a7f24; }
    ctx.r[20] = g_mem->read32(ctx.r[17] + uint32_t(44));
    ctx.r[18] = ctx.r[16] + 0u;
    { ctx.r[19] = 0u + 0u; goto L_088a7f10; }
L_088a7ed0:;
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(27860));
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(48));
    ctx.r[2] = ctx.r[20] & ctx.r[2];
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = ctx.r[18] + uint32_t(8); if (_take) { goto L_088a7f10; } }
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(27864));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = ctx.r[20] & ctx.r[2];
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[17] + 0u; if (_take) { goto L_088a7f10; } }
    { /* nop */ ctx.r[31] = 0x088a7f10u; sub_088a7a50(ctx); }
L_088a7f10:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(68));
    ctx.r[2] = (int32_t(ctx.r[19]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = ctx.r[19] + uint32_t(1); if (_take) { goto L_088a7ed0; } }
L_088a7f20:;
    ctx.r[21] = ctx.r[21] + uint32_t(1);
L_088a7f24:;
    ctx.r[2] = g_mem->read32(ctx.r[22] + uint32_t(4));
    ctx.r[2] = (int32_t(ctx.r[21]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[22] + uint32_t(0)); goto L_088a7e74; }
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

void sub_088a7f5c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088a7f70u; sub_088a7df0(ctx); }
    ctx.r[5] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(18800));
    ctx.r[4] = 0x08c80000u;
    ctx.r[4] = ctx.r[4] + uint32_t(26816);
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write32(ctx.r[5] + uint32_t(18800), ctx.r[2]);
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[6] = 0x08c80000u;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[4];
    ctx.r[8] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(18816);
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(8));
    g_mem->write32(ctx.r[7] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(18800));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[5] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[4];
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[7]);
    ctx.r[5] = ctx.r[5] << 5;
    ctx.r[5] = ctx.r[5] + ctx.r[6];
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[8]);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] << 5;
    ctx.r[4] = ctx.r[4] + ctx.r[6];
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5e6c8(ctx); return; }
}

void sub_088a7ff8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[2] = 0x08c80000u;
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(27816));
    ctx.r[2] = 0x80000000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[3] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    ctx.r[6] = 0x08c80000u;
    ctx.r[6] = ctx.r[6] + uint32_t(18816);
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(24));
    ctx.r[2] = ctx.r[2] << 5;
    { uint32_t _tgt = ctx.r[3]; ctx.r[6] = ctx.r[2] + ctx.r[6]; ctx.r[31] = 0x088a8048u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x088a8050u; sub_088a7e44(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x088a8058u; sub_08b5e6c0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    g_mem->write32(ctx.r[4] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(264), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(460), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(12), 0u); return; }
}

void sub_088a8088(PspCpuContext& ctx) {
    g_mem->write32(ctx.r[4] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(264), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(460), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(12), 0u); return; }
}

void sub_088a80ac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c80000u;
    ctx.r[4] = 0u + uint32_t(1232);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(27872));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_088a80e4; } }
    { /* nop */ ctx.r[31] = 0x088a80d4u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088a80e0u; sub_088a8088(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(27872), ctx.r[16]);
L_088a80e4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a80f8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(27872));
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(20));
    ctx.r[3] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[2] + 0u; goto L_088a8134; }
L_088a8114:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { bool _take = (ctx.r[2] != ctx.r[4]); ctx.r[3] = ctx.r[3] + uint32_t(12); if (_take) { goto L_088a8130; } }
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(32));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    { g_mem->write32(ctx.r[5] + uint32_t(32), ctx.r[2]); return; }
L_088a8130:;
    ctx.r[5] = ctx.r[5] + uint32_t(12);
L_088a8134:;
    ctx.r[2] = (ctx.r[6] < ctx.r[7]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[6] + uint32_t(1); if (_take) { goto L_088a8114; } }
    { /* nop */ return; }
}

void sub_088a8148(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); goto L_088a81b8; }
L_088a8188:;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(272));
    if (ctx.r[2] != ctx.r[21]) { ctx.r[17] = ctx.r[17] + uint32_t(12); goto L_088a81b8; }
    { ctx.r[16] = g_mem->read32(ctx.r[5] + uint32_t(276)); ctx.r[31] = 0x088a819cu; sub_0891b874(ctx); }
    { bool _take = (ctx.r[16] == ctx.r[2]); ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(27872)); if (_take) { goto L_088a81ac; } }
    { ctx.r[17] = ctx.r[17] + uint32_t(12); goto L_088a81b8; }
L_088a81ac:;
    ctx.r[2] = ctx.r[17] + ctx.r[2];
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(268)); goto L_088a82b8; }
L_088a81b8:;
    ctx.r[19] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(27872));
    ctx.r[4] = ctx.r[22] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(264));
    ctx.r[5] = ctx.r[17] + ctx.r[2];
    ctx.r[2] = (ctx.r[18] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_088a8188; } }
    ctx.r[2] = (ctx.r[3] < uint32_t(16)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = 0u + 0u; if (_take) { goto L_088a82b8; } }
    { ctx.r[20] = ctx.r[21] + 0u; ctx.r[31] = 0x088a81ecu; sub_0891b7e8(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(27872));
    ctx.r[17] = ctx.r[2] << 2;
    ctx.r[30] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(264));
    ctx.r[4] = ctx.r[22] + 0u;
    ctx.r[3] = ctx.r[2] << 2;
    ctx.r[16] = ctx.r[2] << 4;
    ctx.r[16] = ctx.r[16] - ctx.r[3];
    ctx.r[16] = ctx.r[16] + uint32_t(256);
    ctx.r[16] = ctx.r[5] + ctx.r[16];
    ctx.r[18] = ctx.r[16] + uint32_t(12);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[5] + uint32_t(264), ctx.r[2]);
    ctx.r[19] = ctx.r[21] + 0u;
    ctx.r[23] = 0u + 0u;
    { g_mem->write32(ctx.r[18] + uint32_t(4), ctx.r[21]); ctx.r[31] = 0x088a8230u; sub_0891b874(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    { g_mem->write32(ctx.r[18] + uint32_t(8), ctx.r[2]); ctx.r[31] = 0x088a823cu; sub_089209e8(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]);
    ctx.r[6] = ctx.r[17] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088a8250u; sub_08b47578(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(64)); goto L_088a82a8; }
L_088a8258:;
    ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(196));
    ctx.r[3] = ctx.r[16] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    { g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[0]); goto L_088a8298; }
L_088a826c:;
    { /* nop */ ctx.r[31] = 0x088a8274u; sub_0891b7f0(ctx); }
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(42)));
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[19] + uint32_t(68)))));
    if (ctx.r[3] == ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0)); goto L_088a8258; }
    ctx.r[16] = ctx.r[16] + uint32_t(1);
L_088a8288:;
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[30])) ? 1u : 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[22] + 0u; if (_take) { goto L_088a826c; } }
L_088a8298:;
    ctx.r[23] = ctx.r[23] + uint32_t(1);
    ctx.r[20] = ctx.r[20] + uint32_t(4);
    ctx.r[19] = ctx.r[19] + uint32_t(2);
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(64));
L_088a82a8:;
    ctx.r[2] = (int32_t(ctx.r[23]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = 0u + 0u; if (_take) { goto L_088a8288; } }
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(0));
L_088a82b8:;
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

void sub_088a82ec(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088a8304; } }
    { /* nop */ sub_0891b7e8(ctx); return; }
L_088a8304:;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = 0u + uint32_t(239);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_088a831c; } }
    { /* nop */ sub_0891c53c(ctx); return; }
L_088a831c:;
    { /* nop */ return; }
}

void sub_088a8324(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[3] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088a833c; } }
    { /* nop */ sub_0891b7e8(ctx); return; }
L_088a833c:;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(12));
    ctx.r[2] = 0u + uint32_t(239);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_088a8354; } }
    { /* nop */ sub_0891c53c(ctx); return; }
L_088a8354:;
    { /* nop */ return; }
}

void sub_088a835c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[6] = ctx.r[4] + 0u;
    ctx.r[3] = ctx.r[5] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088a8388; } }
    { /* nop */ ctx.r[31] = 0x088a8380u; sub_0891b7f0(ctx); }
    { ctx.r[3] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(42))); goto L_088a83a0; }
L_088a8388:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088a83a0; } }
    { /* nop */ ctx.r[31] = 0x088a839cu; sub_0891c544(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
L_088a83a0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a83b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[6] = ctx.r[4] + 0u;
    ctx.r[3] = ctx.r[5] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088a83dc; } }
    { /* nop */ ctx.r[31] = 0x088a83d4u; sub_0891b7f0(ctx); }
    { ctx.r[3] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(42))); goto L_088a83f4; }
L_088a83dc:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(12));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088a83f4; } }
    { /* nop */ ctx.r[31] = 0x088a83f0u; sub_0891c544(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
L_088a83f4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a8404(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[4] == 0u); ctx.r[18] = ctx.r[5] + 0u; if (_take) { goto L_088a8448; } }
    { /* nop */ ctx.r[31] = 0x088a8430u; sub_0891b7f0(ctx); }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(40)));
    ctx.r[2] = 0u + uint32_t(255);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_088a84b0; } }
    { ctx.r[4] = 0u + uint32_t(-1); goto L_088a84b0; }
L_088a8448:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[4] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = 0u + 0u; if (_take) { goto L_088a8494; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); goto L_088a84b4; }
L_088a8460:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(16)); ctx.r[31] = 0x088a8468u; sub_0891b7f0(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(42)));
    { bool _take = (ctx.r[2] != ctx.r[18]); ctx.r[2] = 0u + uint32_t(255); if (_take) { goto L_088a8494; } }
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(40)));
    if (ctx.r[5] == ctx.r[2]) { ctx.r[4] = 0u + uint32_t(-1); goto L_088a84b0; }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(16)); ctx.r[31] = 0x088a848cu; sub_0891b7f0(ctx); }
    { ctx.r[4] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(42))); goto L_088a84b0; }
L_088a8494:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(16)); ctx.r[31] = 0x088a849cu; sub_0891b7e8(ctx); }
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_088a8460; } }
    ctx.r[4] = 0u + uint32_t(-1);
L_088a84b0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
L_088a84b4:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a84cc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(27872));
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(460));
    ctx.r[3] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[2] + uint32_t(472); goto L_088a850c; }
L_088a84e8:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(464));
    if (ctx.r[2] != ctx.r[5]) { ctx.r[4] = ctx.r[4] + uint32_t(12); goto L_088a8508; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(468));
    if (ctx.r[2] != ctx.r[6]) { ctx.r[4] = ctx.r[4] + uint32_t(12); goto L_088a8508; }
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0)); return; }
L_088a8508:;
    ctx.r[3] = ctx.r[3] + uint32_t(12);
L_088a850c:;
    ctx.r[2] = (ctx.r[7] < ctx.r[8]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[7] = ctx.r[7] + uint32_t(1); if (_take) { goto L_088a84e8; } }
    { /* nop */ return; }
}

void sub_088a8520(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c80000u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(27872));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(16));
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[6] + 0u; if (_take) { goto L_088a8584; } }
    ctx.r[4] = 0x8e3b0000u;
    ctx.r[4] = ctx.r[4] | 0x4c6bu;
    { ctx.r[5] = ctx.r[4] + 0u; ctx.r[31] = 0x088a8574u; sub_088cd404(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(27872)); ctx.r[31] = 0x088a8580u; sub_08892200(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[2]);
L_088a8584:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(27872));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(460));
    ctx.r[2] = (ctx.r[2] < uint32_t(64)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = 0u + 0u; if (_take) { goto L_088a8650; } }
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x088a85a0u; sub_088a82ec(ctx); }
    ctx.r[4] = ctx.r[20] + 0u;
    { ctx.r[21] = ctx.r[2] + 0u; ctx.r[31] = 0x088a85acu; sub_088a8324(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(27872));
    ctx.r[23] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[21] << 1;
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(460));
    ctx.r[19] = 0u + 0u;
    ctx.r[5] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[3] << 4;
    ctx.r[2] = ctx.r[2] - ctx.r[5];
    ctx.r[2] = ctx.r[2] + uint32_t(464);
    ctx.r[17] = ctx.r[6] + ctx.r[2];
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[6] + uint32_t(460), ctx.r[3]);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[22]);
    { g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[18]); ctx.r[31] = 0x088a85e8u; sub_089209e8(ctx); }
    { g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[2]); goto L_088a8640; }
L_088a85f0:;
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x088a85f8u; sub_088a835c(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    { ctx.r[16] = 0u + 0u; goto L_088a8618; }
L_088a8604:;
    { /* nop */ ctx.r[31] = 0x088a860cu; sub_088a83b0(ctx); }
    { bool _take = (ctx.r[18] == ctx.r[2]); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_088a862c; } }
    ctx.r[16] = ctx.r[16] + uint32_t(1);
L_088a8618:;
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[23])) ? 1u : 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[20] + 0u; if (_take) { goto L_088a8604; } }
    ctx.r[5] = 0u + uint32_t(-1);
L_088a862c:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[2] = ctx.r[19] << 1;
    ctx.r[19] = ctx.r[19] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write16(ctx.r[2] + uint32_t(0), uint16_t(ctx.r[5]));
L_088a8640:;
    ctx.r[2] = (int32_t(ctx.r[19]) < int32_t(ctx.r[21])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[4] = ctx.r[20] + 0u; goto L_088a85f0; }
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(8));
L_088a8650:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[6] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_088a8680(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c80000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(27872)); ctx.r[31] = 0x088a86a4u; sub_0891c51c(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088a86b4u; sub_088a84cc(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[18] + 0u; if (_take) { goto L_088a8708; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(27872));
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(27872));
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(27872));
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(27872));
    g_mem->write32(ctx.r[2] + uint32_t(12), ctx.r[18]);
    { ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(27872)); ctx.r[31] = 0x088a86e4u; sub_0891c51c(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088a8520(ctx); return; }
L_088a8708:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a8720(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c80000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(27872)); ctx.r[31] = 0x088a8744u; sub_0891b874(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088a8754u; sub_088a84cc(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[18] + 0u; if (_take) { goto L_088a87a8; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(27872));
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(27872));
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(27872));
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[18]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(27872));
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    { ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(27872)); ctx.r[31] = 0x088a8784u; sub_0891b874(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088a8520(ctx); return; }
L_088a87a8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a87c0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0x08c80000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { ctx.r[17] = g_mem->read32(ctx.r[19] + uint32_t(27872)); ctx.r[31] = 0x088a87f0u; sub_0891b874(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088a87fcu; sub_0891b874(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088a880cu; sub_088a84cc(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[20] + 0u; if (_take) { goto L_088a8874; } }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(27872));
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[20]);
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(27872));
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(27872));
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[18]);
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(27872));
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    { ctx.r[17] = g_mem->read32(ctx.r[19] + uint32_t(27872)); ctx.r[31] = 0x088a883cu; sub_0891b874(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088a8848u; sub_0891b874(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_088a8520(ctx); return; }
L_088a8874:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088a8894(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0x08c80000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { ctx.r[17] = g_mem->read32(ctx.r[19] + uint32_t(27872)); ctx.r[31] = 0x088a88c4u; sub_0891b874(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088a88d0u; sub_0891c51c(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088a88e0u; sub_088a84cc(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[20] + 0u; if (_take) { goto L_088a8948; } }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(27872));
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[20]);
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(27872));
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(27872));
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(27872));
    g_mem->write32(ctx.r[2] + uint32_t(12), ctx.r[18]);
    { ctx.r[17] = g_mem->read32(ctx.r[19] + uint32_t(27872)); ctx.r[31] = 0x088a8910u; sub_0891b874(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088a891cu; sub_0891c51c(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_088a8520(ctx); return; }
L_088a8948:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088a8968(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0x08c80000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { ctx.r[17] = g_mem->read32(ctx.r[19] + uint32_t(27872)); ctx.r[31] = 0x088a8998u; sub_0891c51c(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088a89a4u; sub_0891b874(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088a89b4u; sub_088a84cc(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[20] + 0u; if (_take) { goto L_088a8a1c; } }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(27872));
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(27872));
    g_mem->write32(ctx.r[2] + uint32_t(8), ctx.r[20]);
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(27872));
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[18]);
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(27872));
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    { ctx.r[17] = g_mem->read32(ctx.r[19] + uint32_t(27872)); ctx.r[31] = 0x088a89e4u; sub_0891c51c(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088a89f0u; sub_0891b874(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_088a8520(ctx); return; }
L_088a8a1c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    ctx.r[2] = ctx.r[6] << 24;
    { ctx.r[2] = ctx.r[5] | ctx.r[2]; return; }
}

void sub_088a8a48(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
L_088a8a68:;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(28)); goto L_088a8a7c; }
L_088a8a74:;
    { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(28)); ctx.r[31] = 0x088a8a7cu; sub_08921044(ctx); }
L_088a8a7c:;
    { bool _take = (ctx.r[16] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088a8a74; } }
    ctx.r[17] = ctx.r[17] + uint32_t(32);
    ctx.r[2] = 0u + uint32_t(8032);
    if (ctx.r[17] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0)); goto L_088a8a68; }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(0));
    { bool _take = (ctx.r[4] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_088a8ab4; } }
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0892102c(ctx); return; }
L_088a8ab4:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a8ac8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); goto L_088a8b10; }
L_088a8af0:;
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(24));
    ctx.r[18] = ctx.r[18] + uint32_t(12);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088a8b10; } }
    { /* nop */ ctx.r[31] = 0x088a8b08u; sub_088a8a48(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a8b10u; sub_08921044(ctx); }
L_088a8b10:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(20));
    ctx.r[2] = (ctx.r[19] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = ctx.r[19] + uint32_t(1); if (_take) { goto L_088a8af0; } }
    ctx.r[16] = ctx.r[17] + 0u;
    ctx.r[18] = 0u + 0u;
    { g_mem->write32(ctx.r[17] + uint32_t(20), 0u); goto L_088a8b38; }
L_088a8b30:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(256)); ctx.r[31] = 0x088a8b38u; sub_08921044(ctx); }
L_088a8b38:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(264));
    ctx.r[16] = ctx.r[16] + uint32_t(12);
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_088a8b30; } }
    ctx.r[16] = ctx.r[17] + 0u;
    ctx.r[18] = 0u + 0u;
    { g_mem->write32(ctx.r[17] + uint32_t(264), 0u); goto L_088a8b64; }
L_088a8b5c:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(460)); ctx.r[31] = 0x088a8b64u; sub_08921044(ctx); }
L_088a8b64:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(460));
    ctx.r[16] = ctx.r[16] + uint32_t(12);
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_088a8b5c; } }
    g_mem->write32(ctx.r[17] + uint32_t(460), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088a8b98(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c80000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(27872));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088a8bcc; } }
    { /* nop */ ctx.r[31] = 0x088a8bc0u; sub_088a8ac8(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a8bc8u; sub_08921044(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(27872), 0u);
L_088a8bcc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a8be0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); goto L_088a8c28; }
L_088a8c08:;
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(24));
    ctx.r[18] = ctx.r[18] + uint32_t(12);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088a8c28; } }
    { /* nop */ ctx.r[31] = 0x088a8c20u; sub_088a8a48(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a8c28u; sub_08921044(ctx); }
L_088a8c28:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(20));
    ctx.r[2] = (ctx.r[19] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = ctx.r[19] + uint32_t(1); if (_take) { goto L_088a8c08; } }
    ctx.r[16] = ctx.r[17] + 0u;
    ctx.r[18] = 0u + 0u;
    { g_mem->write32(ctx.r[17] + uint32_t(20), 0u); goto L_088a8c50; }
L_088a8c48:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(256)); ctx.r[31] = 0x088a8c50u; sub_08921044(ctx); }
L_088a8c50:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(264));
    ctx.r[16] = ctx.r[16] + uint32_t(12);
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_088a8c48; } }
    ctx.r[16] = ctx.r[17] + 0u;
    ctx.r[18] = 0u + 0u;
    { g_mem->write32(ctx.r[17] + uint32_t(264), 0u); goto L_088a8c7c; }
L_088a8c74:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(460)); ctx.r[31] = 0x088a8c7cu; sub_08921044(ctx); }
L_088a8c7c:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(460));
    ctx.r[16] = ctx.r[16] + uint32_t(12);
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_088a8c74; } }
    g_mem->write32(ctx.r[17] + uint32_t(460), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088a8cb0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
L_088a8cd0:;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(28)); goto L_088a8ce4; }
L_088a8cdc:;
    { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(28)); ctx.r[31] = 0x088a8ce4u; sub_08921044(ctx); }
L_088a8ce4:;
    { bool _take = (ctx.r[16] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088a8cdc; } }
    ctx.r[17] = ctx.r[17] + uint32_t(32);
    ctx.r[2] = 0u + uint32_t(8032);
    if (ctx.r[17] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0)); goto L_088a8cd0; }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(0));
    { bool _take = (ctx.r[4] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_088a8d1c; } }
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0892102c(ctx); return; }
L_088a8d1c:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a8d30(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[2] + uint32_t(-16960);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_088a8d58:;
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[17] = ctx.r[17] + uint32_t(4); ctx.r[31] = 0x088a8d64u; sub_08b4aa34(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(125); if (_take) { goto L_088a8d7c; } }
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    if (ctx.r[16] != ctx.r[2]) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_088a8d58; }
    ctx.r[16] = 0u + 0u;
L_088a8d7c:;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-16960);
    ctx.r[4] = ctx.r[4] << 2;
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0)); return; }
}

void sub_088a8db0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[2] + uint32_t(-16988);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_088a8dd8:;
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[17] = ctx.r[17] + uint32_t(4); ctx.r[31] = 0x088a8de4u; sub_08b4aa34(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(7); if (_take) { goto L_088a8dfc; } }
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    if (ctx.r[16] != ctx.r[2]) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_088a8dd8; }
    ctx.r[16] = 0u + 0u;
L_088a8dfc:;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-16988);
    ctx.r[4] = ctx.r[4] << 2;
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0)); return; }
}

void sub_088a8e30(PspCpuContext& ctx) {
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(1964); sub_08b47578(ctx); return; }
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17008);
    ctx.r[4] = ctx.r[4] << 2;
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0)); return; }
}

void sub_088a8e54(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[2] + uint32_t(-17008);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_088a8e7c:;
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[17] = ctx.r[17] + uint32_t(4); ctx.r[31] = 0x088a8e88u; sub_08b4aa34(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(5); if (_take) { goto L_088a8ea0; } }
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    if (ctx.r[16] != ctx.r[2]) { ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_088a8e7c; }
    ctx.r[16] = 0u + 0u;
L_088a8ea0:;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a8ebc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]); goto L_088a8f04; }
L_088a8ee0:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[5] = 0xbcf00000u;
    ctx.r[5] = ctx.r[5] | 0x6440u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088a8f00; } }
    { /* nop */ ctx.r[31] = 0x088a8efcu; sub_088cd404(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[2]);
L_088a8f00:;
    ctx.r[16] = ctx.r[16] + uint32_t(28);
L_088a8f04:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_088a8ee0; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a8f2c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088a8f34(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088a8f3c(PspCpuContext& ctx) {
    ctx.r[4] = 0x8e3b0000u;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[9] = 0x08c30000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x4c6bu;
    ctx.r[5] = ctx.r[5] + uint32_t(-16316);
    ctx.r[9] = ctx.r[9] + uint32_t(-17680);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(4);
    ctx.r[10] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[11] = 0u + 0u; ctx.r[31] = 0x088a8f74u; sub_088ce4cc(ctx); }
    ctx.r[4] = 0x2d0c0000u;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[9] = 0x08c30000u;
    ctx.r[4] = ctx.r[4] | 0x8f4fu;
    ctx.r[5] = ctx.r[5] + uint32_t(-16300);
    ctx.r[9] = ctx.r[9] + uint32_t(-17512);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(324);
    ctx.r[10] = 0u + uint32_t(6);
    { ctx.r[11] = 0u + 0u; ctx.r[31] = 0x088a8fa4u; sub_088ce4cc(ctx); }
    ctx.r[4] = 0xf23f0000u;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x088b0000u;
    ctx.r[7] = 0x088b0000u;
    ctx.r[11] = 0x088b0000u;
    ctx.r[4] = ctx.r[4] | 0x5e29u;
    ctx.r[5] = ctx.r[5] + uint32_t(-16392);
    ctx.r[6] = ctx.r[6] + uint32_t(-26492);
    ctx.r[7] = ctx.r[7] + uint32_t(-28996);
    ctx.r[11] = ctx.r[11] + uint32_t(-28884);
    ctx.r[8] = 0u + uint32_t(1964);
    ctx.r[9] = 0u + 0u;
    { ctx.r[10] = 0u + 0u; ctx.r[31] = 0x088a8fdcu; sub_088ce4cc(ctx); }
    ctx.r[4] = 0xbcf00000u;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x088b0000u;
    ctx.r[11] = 0x088b0000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] | 0x6440u;
    ctx.r[5] = ctx.r[5] + uint32_t(-16364);
    ctx.r[6] = ctx.r[6] + uint32_t(-28536);
    ctx.r[11] = ctx.r[11] + uint32_t(-28876);
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(452);
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088ce4cc(ctx); return; }
}

void sub_088a9018(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]); if (_take) { goto L_088a9068; } }
    ctx.r[2] = 0x08c30000u;
    ctx.r[17] = ctx.r[2] + uint32_t(-16960);
    ctx.r[16] = 0u + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_088a9044:;
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[17] = ctx.r[17] + uint32_t(4); ctx.r[31] = 0x088a9050u; sub_0890dfb4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { bool _take = (ctx.r[18] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(125); if (_take) { goto L_088a906c; } }
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    if (ctx.r[16] != ctx.r[2]) { ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_088a9044; }
L_088a9068:;
    ctx.r[16] = 0u + 0u;
L_088a906c:;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088a9088(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-304);
    g_mem->write32(ctx.r[29] + uint32_t(276), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = 0x08bf0000u;
    g_mem->write32(ctx.r[29] + uint32_t(272), ctx.r[16]);
    ctx.r[16] = ctx.r[29] + uint32_t(8);
    ctx.r[5] = ctx.r[5] + uint32_t(-16280);
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[7] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(288), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(284), ctx.r[19]);
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(280), ctx.r[18]);
    { ctx.r[18] = ctx.r[4] + 0u; ctx.r[31] = 0x088a90c4u; sub_089237ec(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088a90d0u; sub_08b4aaa8(ctx); }
    { g_mem->write32(ctx.r[17] + uint32_t(64), 0u); goto L_088a9194; }
L_088a90d8:;
    { /* nop */ ctx.r[31] = 0x088a90e0u; sub_08922ccc(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(20));
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_088a9100; } }
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[4] = ctx.r[18] + 0u; if (_take) { goto L_088a918c; } }
    { ctx.r[19] = 0u + uint32_t(1); goto L_088a9194; }
L_088a9100:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(64));
    ctx.r[16] = ctx.r[29] + uint32_t(136);
    ctx.r[5] = 0x08bf0000u;
    ctx.r[2] = (ctx.r[2] < uint32_t(64)) ? 1u : 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(-18360);
    ctx.r[7] = 0u + uint32_t(1);
    ctx.r[4] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[16] + 0u; if (_take) { goto L_088a9194; } }
    { /* nop */ ctx.r[31] = 0x088a912cu; sub_089237ec(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-16272);
    ctx.r[4] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[29] + uint32_t(4); if (_take) { goto L_088a9194; } }
    { /* nop */ ctx.r[31] = 0x088a9148u; sub_08923a14(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088a9194; } }
    { /* nop */ ctx.r[31] = 0x088a9158u; sub_0891cc54(ctx); }
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_088a9194; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(64));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.r[2] = ctx.r[4] << 1;
    ctx.r[3] = ctx.r[4] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[3] = ctx.r[3] + ctx.r[17];
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    g_mem->write16(ctx.r[2] + uint32_t(68), uint16_t(ctx.r[5]));
    g_mem->writef32(ctx.r[3] + uint32_t(196), ctx.f[0]);
    { g_mem->write32(ctx.r[17] + uint32_t(64), ctx.r[4]); goto L_088a9194; }
L_088a918c:;
    { /* nop */ ctx.r[31] = 0x088a9194u; sub_089233ec(ctx); }
L_088a9194:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(4140));
    ctx.r[5] = 0x08c30000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-16428);
    ctx.r[2] = ctx.r[2] | ctx.r[19];
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[18] + 0u; if (_take) { goto L_088a90d8; } }
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[29] + uint32_t(8); ctx.r[31] = 0x088a91b8u; sub_0890dfb4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(288));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(284));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(280));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(276));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(272));
    { ctx.r[29] = ctx.r[29] + uint32_t(304); return; }
}

void sub_088a91d8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(8032);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[20] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088a9210u; sub_089209e8(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[21] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(8032); ctx.r[31] = 0x088a9224u; sub_08b47578(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(0)); goto L_088a92f4; }
L_088a922c:;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(4)));
    ctx.r[5] = g_mem->read32(ctx.r[21] + uint32_t(0));
    ctx.r[2] = ctx.r[2] << 24;
    ctx.r[18] = ctx.r[3] | ctx.r[2];
    ctx.r[3] = 0x828c0000u;
    ctx.r[3] = ctx.r[3] | 0xbfbfu;
    { int64_t p = int64_t(int32_t(ctx.r[18])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[2] = uint32_t(int32_t(ctx.r[18]) >> 31);
    ctx.r[3] = ctx.hi;
    ctx.r[3] = ctx.r[3] + ctx.r[18];
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 7);
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[4] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[3] << 8;
    ctx.r[2] = ctx.r[2] - ctx.r[4];
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[18] - ctx.r[2];
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[16] = ctx.r[5] + ctx.r[2];
L_088a9278:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[18]); goto L_088a92ac; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088a9298; } }
    { ctx.r[16] = ctx.r[2] + 0u; goto L_088a9278; }
L_088a9298:;
    { ctx.r[4] = 0u + uint32_t(32); ctx.r[31] = 0x088a92a0u; sub_08920a10(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(28), ctx.r[2]);
    ctx.r[16] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[18]);
L_088a92ac:;
    ctx.r[19] = ctx.r[19] + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(16));
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(20));
    g_mem->writef32(ctx.r[16] + uint32_t(16), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(24));
    g_mem->writef32(ctx.r[16] + uint32_t(20), ctx.f[0]);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(28)))));
    g_mem->write16(ctx.r[16] + uint32_t(24), uint16_t(ctx.r[2]));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(29)))));
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
    ctx.r[17] = ctx.r[17] + uint32_t(28);
    g_mem->write16(ctx.r[16] + uint32_t(26), uint16_t(ctx.r[2]));
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(0));
L_088a92f4:;
    ctx.r[2] = (ctx.r[19] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(5))); goto L_088a922c; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088a9324(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(8032);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[20] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088a935cu; sub_089209e8(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[21] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(8032); ctx.r[31] = 0x088a9370u; sub_08b47578(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(0)); goto L_088a9440; }
L_088a9378:;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(4)));
    ctx.r[5] = g_mem->read32(ctx.r[21] + uint32_t(0));
    ctx.r[2] = ctx.r[2] << 24;
    ctx.r[18] = ctx.r[3] | ctx.r[2];
    ctx.r[3] = 0x828c0000u;
    ctx.r[3] = ctx.r[3] | 0xbfbfu;
    { int64_t p = int64_t(int32_t(ctx.r[18])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[2] = uint32_t(int32_t(ctx.r[18]) >> 31);
    ctx.r[3] = ctx.hi;
    ctx.r[3] = ctx.r[3] + ctx.r[18];
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 7);
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[4] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[3] << 8;
    ctx.r[2] = ctx.r[2] - ctx.r[4];
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[18] - ctx.r[2];
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[16] = ctx.r[5] + ctx.r[2];
L_088a93c4:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[18]); goto L_088a93f8; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088a93e4; } }
    { ctx.r[16] = ctx.r[2] + 0u; goto L_088a93c4; }
L_088a93e4:;
    { ctx.r[4] = 0u + uint32_t(32); ctx.r[31] = 0x088a93ecu; sub_08920a10(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(28), ctx.r[2]);
    ctx.r[16] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[18]);
L_088a93f8:;
    ctx.r[19] = ctx.r[19] + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(16));
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(20));
    g_mem->writef32(ctx.r[16] + uint32_t(16), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(24));
    g_mem->writef32(ctx.r[16] + uint32_t(20), ctx.f[0]);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(28)))));
    g_mem->write16(ctx.r[16] + uint32_t(24), uint16_t(ctx.r[2]));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(29)))));
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
    ctx.r[17] = ctx.r[17] + uint32_t(28);
    g_mem->write16(ctx.r[16] + uint32_t(26), uint16_t(ctx.r[2]));
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(0));
L_088a9440:;
    ctx.r[2] = (ctx.r[19] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(5))); goto L_088a9378; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088a9470(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[2] = 0x08c80000u;
    ctx.r[20] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.r[4] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(27872));
    ctx.r[6] = g_mem->read32(ctx.r[5] + uint32_t(20));
    { ctx.r[3] = ctx.r[5] + 0u; goto L_088a94b4; }
L_088a94a8:;
    { bool _take = (ctx.r[2] == ctx.r[20]); ctx.r[3] = ctx.r[3] + uint32_t(12); if (_take) { goto L_088a957c; } }
    ctx.r[4] = ctx.r[4] + uint32_t(1);
L_088a94b4:;
    ctx.r[2] = (ctx.r[4] < ctx.r[6]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28)); goto L_088a94a8; }
    ctx.r[5] = 0xf23f0000u;
    ctx.r[5] = ctx.r[5] | 0x5e29u;
    ctx.r[4] = ctx.r[20] + 0u;
    { ctx.r[17] = 0x08c80000u; ctx.r[31] = 0x088a94d4u; sub_088cd404(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(27872));
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(20));
    ctx.r[2] = (ctx.r[5] < uint32_t(20)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_088a95ac; } }
    if (ctx.r[18] == 0u) { ctx.r[5] = 0u + 0u; goto L_088a9648; }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x088a94fcu; sub_08920a10(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088a950cu; sub_088a9324(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(27872));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[3] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[3] = ctx.r[3] + ctx.r[4];
    g_mem->write32(ctx.r[3] + uint32_t(28), ctx.r[20]);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(27872));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[3] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[3] = ctx.r[3] + ctx.r[4];
    g_mem->write32(ctx.r[3] + uint32_t(24), ctx.r[16]);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(27872));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[3] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[3] = ctx.r[3] + ctx.r[4];
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(32), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(27872));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write32(ctx.r[3] + uint32_t(20), ctx.r[2]); goto L_088a9648; }
L_088a957c:;
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[3] = ctx.r[4] << 4;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[4] = ctx.r[3] + ctx.r[5];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(32), ctx.r[2]);
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(27872));
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    { ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(24)); goto L_088a9648; }
L_088a95ac:;
    { bool _take = (ctx.r[18] != 0u); ctx.r[19] = 0u + 0u; if (_take) { goto L_088a963c; } }
    { ctx.r[5] = 0u + 0u; goto L_088a9648; }
L_088a95bc:;
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[3] + uint32_t(12); if (_take) { goto L_088a9638; } }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x088a95d0u; sub_08920a10(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[18] = 0x08c80000u;
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x088a95e4u; sub_088a9324(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(27872));
    ctx.r[2] = ctx.r[19] + ctx.r[2];
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { bool _take = (ctx.r[16] == 0u); ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(27872)); if (_take) { goto L_088a960c; } }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a9600u; sub_088a8a48(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a9608u; sub_08921044(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(27872));
L_088a960c:;
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[2] = ctx.r[19] + ctx.r[2];
    g_mem->write32(ctx.r[2] + uint32_t(28), ctx.r[20]);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(27872));
    ctx.r[2] = ctx.r[19] + ctx.r[2];
    g_mem->write32(ctx.r[2] + uint32_t(24), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(27872));
    ctx.r[2] = ctx.r[19] + ctx.r[2];
    { g_mem->write32(ctx.r[2] + uint32_t(32), ctx.r[3]); goto L_088a9648; }
L_088a9638:;
    ctx.r[19] = ctx.r[19] + uint32_t(12);
L_088a963c:;
    if (ctx.r[4] != ctx.r[5]) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32)); goto L_088a95bc; }
    ctx.r[5] = 0u + 0u;
L_088a9648:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[5] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088a966c(PspCpuContext& ctx) {
    ctx.r[6] = ctx.r[6] << 24;
    ctx.r[3] = 0x828c0000u;
    ctx.r[6] = ctx.r[5] | ctx.r[6];
    ctx.r[3] = ctx.r[3] | 0xbfbfu;
    { int64_t p = int64_t(int32_t(ctx.r[6])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    ctx.r[2] = uint32_t(int32_t(ctx.r[6]) >> 31);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[3] = ctx.hi;
    ctx.r[3] = ctx.r[3] + ctx.r[6];
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 7);
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[31]);
    ctx.r[2] = ctx.r[3] << 8;
    ctx.r[16] = 0u + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[4] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[4];
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[6] - ctx.r[2];
    ctx.r[2] = ctx.r[2] << 5;
    { ctx.r[5] = ctx.r[5] + ctx.r[2]; goto L_088a96e4; }
L_088a96cc:;
    if (ctx.r[2] != ctx.r[6]) { ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(28)); goto L_088a96e4; }
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[5]);
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[7] = ctx.r[7] + uint32_t(4);
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(28));
L_088a96e4:;
    { bool _take = (ctx.r[5] == 0u); ctx.r[3] = (ctx.r[16] < uint32_t(10)) ? 1u : 0u; if (_take) { goto L_088a9700; } }
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(4));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088a9700; } }
    if (ctx.r[3] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0)); goto L_088a96cc; }
L_088a9700:;
    { bool _take = (ctx.r[16] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_088a9730; } }
    ctx.r[2] = (ctx.r[16] < uint32_t(2)) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_088a9730; }
    { /* nop */ ctx.r[31] = 0x088a971cu; sub_08b490cc(ctx); }
    { uint32_t d = ctx.r[16]; if (d) { ctx.lo = ctx.r[2] / d; ctx.hi = ctx.r[2] % d; } }
    ctx.r[2] = ctx.hi;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[29];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
L_088a9730:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_088a9740(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    ctx.r[6] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[17] = ctx.r[4] + 0u; ctx.r[31] = 0x088a977cu; sub_088a966c(ctx); }
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = 0u + 0u; if (_take) { goto L_088a97bc; } }
    { /* nop */ ctx.r[31] = 0x088a9798u; sub_088a966c(ctx); }
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = 0u + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = 0u + 0u; if (_take) { goto L_088a97bc; } }
    { /* nop */ ctx.r[31] = 0x088a97b4u; sub_088a966c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[8] = ctx.r[2] + 0u; if (_take) { goto L_088a9864; } }
L_088a97bc:;
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(4));
    ctx.r[2] = 0x08bd0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(17924);
    ctx.r[4] = ctx.r[18] << 2;
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    ctx.r[5] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(0)))));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]);
    ctx.r[3] = ctx.r[19] << 4;
    ctx.r[3] = ctx.r[3] + ctx.r[5];
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(8));
    ctx.r[3] = ctx.r[3] << 2;
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = 0x08bd0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(16900);
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(12));
    g_mem->write8(ctx.r[16] + uint32_t(16), uint8_t(ctx.r[5]));
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1)));
    g_mem->write8(ctx.r[16] + uint32_t(18), uint8_t(ctx.r[2]));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(2)));
    g_mem->write8(ctx.r[16] + uint32_t(20), uint8_t(ctx.r[2]));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    g_mem->write8(ctx.r[16] + uint32_t(17), uint8_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(12);
    if (ctx.r[19] != ctx.r[2]) { ctx.f[0] = g_mem->readf32(ctx.r[8] + uint32_t(20)); goto L_088a9830; }
    { g_mem->write32(ctx.r[16] + uint32_t(12), 0u); goto L_088a9834; }
L_088a9830:;
    g_mem->writef32(ctx.r[16] + uint32_t(12), ctx.f[0]);
L_088a9834:;
    ctx.r[2] = ctx.r[5] + uint32_t(-1);
    ctx.r[2] = (ctx.r[2] < uint32_t(2)) ? 1u : 0u;
    g_mem->write8(ctx.r[16] + uint32_t(19), uint8_t(ctx.r[2]));
    ctx.r[3] = ctx.r[20] << 24;
    ctx.r[3] = ctx.r[18] | ctx.r[3];
    ctx.f[0] = g_mem->readf32(ctx.r[8] + uint32_t(16));
    g_mem->writef32(ctx.r[16] + uint32_t(24), ctx.f[0]);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[8] + uint32_t(24)));
    g_mem->write8(ctx.r[16] + uint32_t(21), uint8_t(ctx.r[2]));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[8] + uint32_t(26)));
    g_mem->write32(ctx.r[16] + uint32_t(40), ctx.r[3]);
    g_mem->write8(ctx.r[16] + uint32_t(22), uint8_t(ctx.r[2]));
L_088a9864:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088a9884(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-864);
    g_mem->write32(ctx.r[29] + uint32_t(824), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(852), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(820), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(848), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(844), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(840), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(836), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(832), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(828), ctx.r[19]);
    { g_mem->write32(ctx.r[29] + uint32_t(816), ctx.r[16]); ctx.r[31] = 0x088a98c0u; sub_088a8e30(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(-16280);
    ctx.r[6] = ctx.r[29] + uint32_t(288);
    { ctx.r[7] = 0u + uint32_t(1); ctx.r[31] = 0x088a98d8u; sub_089237ec(ctx); }
    g_mem->write32(ctx.r[29] + uint32_t(808), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(804), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(800), 0u); goto L_088a9ba4; }
L_088a98e8:;
    ctx.r[5] = ctx.r[5] + uint32_t(-16460);
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x088a98f4u; sub_08922ccc(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(20));
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_088a9918; } }
    if (ctx.r[3] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(4140)); goto L_088a9ba8; }
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[29] + uint32_t(800), ctx.r[2]); goto L_088a9ba4; }
L_088a9918:;
    ctx.r[21] = ctx.r[29] + uint32_t(416);
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-16240);
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[21] + 0u;
    { ctx.r[7] = 0u + uint32_t(1); ctx.r[31] = 0x088a9934u; sub_089237ec(ctx); }
    ctx.r[20] = ctx.r[29] + uint32_t(544);
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-16232);
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[20] + 0u;
    ctx.r[7] = 0u + uint32_t(1);
    ctx.r[19] = ctx.r[2] + 0u;
    { ctx.r[22] = ctx.r[29] + uint32_t(672); ctx.r[31] = 0x088a9958u; sub_089237ec(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-16224);
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[22] + 0u;
    ctx.r[7] = 0u + uint32_t(1);
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[23] = ctx.r[29] + uint32_t(32); ctx.r[31] = 0x088a9978u; sub_089237ec(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-16216);
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[23] + 0u;
    { ctx.r[7] = 0u + uint32_t(1); ctx.r[31] = 0x088a9990u; sub_089237ec(ctx); }
    ctx.r[30] = ctx.r[29] + uint32_t(160);
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-16344);
    ctx.r[6] = ctx.r[30] + 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[7] = 0u + uint32_t(1); ctx.r[31] = 0x088a99acu; sub_089237ec(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(-16204);
    { ctx.r[6] = ctx.r[29] + uint32_t(16); ctx.r[31] = 0x088a99c0u; sub_08923a14(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0x08bf0000u; if (_take) { goto L_088a99d4; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9192));
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[0]);
L_088a99d4:;
    ctx.r[5] = ctx.r[5] + uint32_t(-16192);
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[6] = ctx.r[29] + uint32_t(20); ctx.r[31] = 0x088a99e4u; sub_08923a14(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[1] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[5] = 0x08bf0000u; if (_take) { goto L_088a9a0c; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9196));
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[0]);
L_088a9a0c:;
    ctx.r[5] = ctx.r[5] + uint32_t(-16180);
    ctx.r[6] = ctx.r[29] + uint32_t(24);
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x088a9a1cu; sub_0892372c(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(-16164);
    { ctx.r[6] = ctx.r[29] + uint32_t(28); ctx.r[31] = 0x088a9a30u; sub_0892372c(ctx); }
    { bool _take = (ctx.r[19] == 0u); /* nop */ if (_take) { goto L_088a9a44; } }
    { ctx.r[4] = ctx.r[21] + 0u; ctx.r[31] = 0x088a9a40u; sub_088a8d30(ctx); }
    g_mem->write32(ctx.r[29] + uint32_t(808), ctx.r[2]);
L_088a9a44:;
    { bool _take = (ctx.r[16] == 0u); ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[29] + uint32_t(672))))); if (_take) { goto L_088a9a5c; } }
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x088a9a54u; sub_088a8db0(ctx); }
    g_mem->write32(ctx.r[29] + uint32_t(804), ctx.r[2]);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[29] + uint32_t(672)))));
L_088a9a5c:;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(4140)); goto L_088a9ba8; }
    { /* nop */ ctx.r[31] = 0x088a9a6cu; sub_08b55724(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = (ctx.r[3] < uint32_t(70)) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(4140)); goto L_088a9ba8; }
    ctx.r[2] = ctx.r[3] << 5;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(808));
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[5] = ctx.r[22] + 0u;
    g_mem->write8(ctx.r[2] + uint32_t(4), uint8_t(ctx.r[3]));
    ctx.r[4] = ctx.r[29] + uint32_t(12);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[3] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(804));
    ctx.r[3] = ctx.r[3] + ctx.r[17];
    g_mem->write8(ctx.r[3] + uint32_t(5), uint8_t(ctx.r[2]));
    { ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(0)); ctx.r[31] = 0x088a9ac0u; sub_0890dfb4(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[2] = ctx.r[16] << 5;
    ctx.r[16] = ctx.r[16] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[16];
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    g_mem->write32(ctx.r[2] + uint32_t(8), ctx.r[3]);
    ctx.r[5] = ctx.r[23] + 0u;
    ctx.r[4] = ctx.r[29] + uint32_t(8);
    { ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(0)); ctx.r[31] = 0x088a9ae8u; sub_0890dfb4(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[2] = ctx.r[16] << 5;
    ctx.r[16] = ctx.r[16] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[16];
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    g_mem->write32(ctx.r[2] + uint32_t(12), ctx.r[3]);
    ctx.r[5] = ctx.r[30] + 0u;
    ctx.r[4] = ctx.r[29] + uint32_t(4);
    { ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(0)); ctx.r[31] = 0x088a9b10u; sub_0890dfb4(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[2] = ctx.r[16] << 5;
    ctx.r[16] = ctx.r[16] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[16];
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    g_mem->write32(ctx.r[2] + uint32_t(16), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.r[3] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[3] = ctx.r[3] + ctx.r[17];
    g_mem->writef32(ctx.r[3] + uint32_t(20), ctx.f[0]);
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[2] = ctx.r[3] << 5;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    g_mem->writef32(ctx.r[2] + uint32_t(24), ctx.f[1]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[3] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[3] = ctx.r[3] + ctx.r[17];
    g_mem->write8(ctx.r[3] + uint32_t(28), uint8_t(ctx.r[4]));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[3] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[3] = ctx.r[3] + ctx.r[17];
    g_mem->write8(ctx.r[3] + uint32_t(29), uint8_t(ctx.r[5]));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
L_088a9ba4:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(4140));
L_088a9ba8:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(800));
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0x08c30000u; if (_take) { goto L_088a98e8; } }
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[29] + uint32_t(288); ctx.r[31] = 0x088a9bc4u; sub_0890dfb4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(852));
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(848));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(844));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(840));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(836));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(832));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(828));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(824));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(820));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(816));
    { ctx.r[29] = ctx.r[29] + uint32_t(864); return; }
}

void sub_088a9bf8(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_088a9c0c; } }
    { /* nop */ sub_0891d3ec(ctx); return; }
L_088a9c0c:;
    { /* nop */ return; }
}

void sub_088a9c14(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c80000u;
    ctx.r[5] = 0x088b0000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = ctx.r[5] + uint32_t(-25608);
    ctx.r[16] = 0x08c80000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(27892));
    ctx.r[6] = 0u + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(31752), 0u); ctx.r[31] = 0x088a9c40u; sub_0891d64c(ctx); }
    ctx.r[5] = 0x088b0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-25336);
    ctx.r[4] = 0u + uint32_t(13);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088a9c54u; sub_0889211c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(31752));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a9c68(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = 0u + uint32_t(28);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088a9c7cu; sub_08920a10(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + uint32_t(32);
    ctx.r[6] = 0u + uint32_t(20);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088a9c90u; sub_0891fe94(ctx); }
    ctx.r[4] = 0u + uint32_t(28);
    ctx.r[2] = 0x08c80000u;
    { g_mem->write32(ctx.r[2] + uint32_t(27908), ctx.r[16]); ctx.r[31] = 0x088a9ca0u; sub_08920a10(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + uint32_t(32);
    ctx.r[6] = 0u + uint32_t(12);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088a9cb4u; sub_0891fe94(ctx); }
    ctx.r[4] = 0u + uint32_t(251);
    ctx.r[2] = 0x08c80000u;
    { g_mem->write32(ctx.r[2] + uint32_t(27904), ctx.r[16]); ctx.r[31] = 0x088a9cc4u; sub_0891d53c(ctx); }
    ctx.r[3] = 0x08c80000u;
    g_mem->write32(ctx.r[3] + uint32_t(27892), ctx.r[2]);
    ctx.r[2] = 0x08c80000u;
    g_mem->write32(ctx.r[2] + uint32_t(27884), 0u);
    ctx.r[2] = 0x08c80000u;
    { g_mem->write32(ctx.r[2] + uint32_t(27900), 0u); ctx.r[31] = 0x088a9ce0u; sub_088a9c14(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[6] = 0x088b0000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(-16152);
    ctx.r[6] = ctx.r[6] + uint32_t(-24064);
    ctx.r[5] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0892c798(ctx); return; }
}

void sub_088a9d08(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[10] = 0x08c80000u;
    ctx.r[8] = ctx.r[4] + 0u;
    ctx.r[7] = g_mem->read32(ctx.r[10] + uint32_t(31752));
    ctx.r[2] = ctx.r[7] << 4;
    ctx.r[3] = ctx.r[7] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = ctx.r[2] + uint32_t(27912);
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[9] = ctx.r[7] + uint32_t(1);
    ctx.r[7] = (int32_t(ctx.r[7]) < 192) ? 1u : 0u;
    { bool _take = (ctx.r[7] == 0u); ctx.r[6] = ctx.r[3] + 0u; if (_take) { goto L_088a9d64; } }
    ctx.r[2] = 0x08c80000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(27892));
    g_mem->write32(ctx.r[10] + uint32_t(31752), ctx.r[9]);
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[8]);
    g_mem->write32(ctx.r[3] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(12), 0u);
    { g_mem->write32(ctx.r[3] + uint32_t(8), 0u); ctx.r[31] = 0x088a9d64u; sub_0891d344(ctx); }
L_088a9d64:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(1);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a9d74(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[18] = g_mem->read32(ctx.r[5] + uint32_t(16)); goto L_088a9dd0; }
L_088a9da0:;
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(4));
    { ctx.r[17] = g_mem->read32(ctx.r[18] + uint32_t(0)); ctx.r[31] = 0x088a9dacu; sub_08904568(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { uint32_t _tgt = ctx.r[17]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a9db8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = 0x08c80000u;
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(27904));
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[18] = ctx.r[16] + 0u; ctx.r[31] = 0x088a9dd0u; sub_0891fcc8(ctx); }
L_088a9dd0:;
    { bool _take = (ctx.r[18] != 0u); ctx.r[4] = ctx.r[20] + 0u; if (_take) { goto L_088a9da0; } }
    g_mem->write32(ctx.r[19] + uint32_t(16), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088a9dfc(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12)); if (_take) { goto L_088a9e24; } }
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = 0x08c80000u; if (_take) { goto L_088a9e2c; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(27884));
    { bool _take = (ctx.r[2] != ctx.r[4]); ctx.r[2] = 0x08c80000u; if (_take) { goto L_088a9e6c; } }
    { /* nop */ goto L_088a9e2c; }
L_088a9e24:;
    { g_mem->write32(ctx.r[2] + uint32_t(12), ctx.r[3]); goto L_088a9e38; }
L_088a9e2c:;
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[2] + uint32_t(27884), ctx.r[3]); if (_take) { goto L_088a9e50; } }
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
L_088a9e38:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    if (ctx.r[3] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8)); goto L_088a9e54; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[2]); goto L_088a9e64; }
L_088a9e50:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
L_088a9e54:;
    ctx.r[2] = 0x08c80000u;
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[2] + uint32_t(27900), ctx.r[3]); if (_take) { goto L_088a9e64; } }
    g_mem->write32(ctx.r[3] + uint32_t(12), 0u);
L_088a9e64:;
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
L_088a9e6c:;
    { /* nop */ return; }
}

void sub_088a9e74(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088a9e88u; sub_088a9dfc(ctx); }
    ctx.r[2] = 0x08c80000u;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(27892));
    { ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(8)); ctx.r[31] = 0x088a9e9cu; sub_0891d3ec(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { ctx.r[5] = 0u + uint32_t(42); ctx.r[31] = 0x088a9ea8u; sub_088a0d9c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088a9ebcu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = 0x08c80000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(27908));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0891fcc8(ctx); return; }
}

void sub_088a9ed8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); goto L_088a9eec; }
L_088a9ee4:;
    { /* nop */ ctx.r[31] = 0x088a9eecu; sub_088a9e74(ctx); }
L_088a9eec:;
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(27884));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088a9ee4; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088a9f08(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c80000u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0x08c80000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.r[18] = 0x08c80000u; ctx.r[31] = 0x088a9f30u; sub_088a9ed8(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(27908));
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088a9f4c; } }
    { /* nop */ ctx.r[31] = 0x088a9f44u; sub_0891fcc0(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a9f4cu; sub_08921044(ctx); }
L_088a9f4c:;
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(27904));
    g_mem->write32(ctx.r[17] + uint32_t(27908), 0u);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088a9f6c; } }
    { /* nop */ ctx.r[31] = 0x088a9f64u; sub_0891fcc0(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088a9f6cu; sub_08921044(ctx); }
L_088a9f6c:;
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(27892));
    { g_mem->write32(ctx.r[18] + uint32_t(27904), 0u); ctx.r[31] = 0x088a9f78u; sub_0891d614(ctx); }
    g_mem->write32(ctx.r[19] + uint32_t(27892), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088a9f98(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[5] = 0x088b0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-24096);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c80000u;
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c80000u;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(27892));
    { g_mem->write32(ctx.r[16] + uint32_t(27896), 0u); ctx.r[31] = 0x088a9fc8u; sub_0891d64c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(27892));
    ctx.r[5] = 0x088b0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-24024);
    ctx.r[17] = 0x08c80000u;
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(27896), 0u);
    { g_mem->write32(ctx.r[17] + uint32_t(27888), 0u); ctx.r[31] = 0x088a9fe8u; sub_0891d64c(ctx); }
    ctx.r[2] = 0x08c80000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(27884));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(27888));
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(27896)); goto L_088aa00c; }
L_088a9ffc:;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(12));
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(16));
    ctx.r[5] = ctx.r[5] + ctx.r[2];
L_088aa00c:;
    if (ctx.r[3] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0)); goto L_088a9ffc; }
    ctx.r[2] = 0x08c80000u;
    g_mem->write32(ctx.r[2] + uint32_t(27888), ctx.r[5]);
    ctx.r[2] = 0x08c80000u;
    g_mem->write32(ctx.r[2] + uint32_t(27896), ctx.r[4]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088aa038(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = 0x08c80000u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(27892)); ctx.r[31] = 0x088aa070u; sub_0891d2ac(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_088aa094; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088aa190; } }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088aa08cu; sub_088a9dfc(ctx); }
    { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_088aa118; }
L_088aa094:;
    ctx.r[16] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(27908));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(27908)); goto L_088aa0b8; }
    ctx.r[2] = 0x08c80000u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(27900)); ctx.r[31] = 0x088aa0b4u; sub_088a9e74(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(27908));
L_088aa0b8:;
    ctx.r[5] = 0u + uint32_t(20);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088aa0c4u; sub_0891fed4(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088aa0d8u; sub_0890430c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(12), 0u);
    { ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(27892)); ctx.r[31] = 0x088aa0fcu; sub_0891d344(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[5] = 0x088b0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-25228);
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[7] = 0u + uint32_t(42); ctx.r[31] = 0x088aa114u; sub_088a0cfc(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
L_088aa118:;
    { bool _take = (ctx.r[3] == 0u); /* nop */ if (_take) { goto L_088aa190; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(4)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[2] = ctx.r[2] & 0xffffu;
    g_mem->write16(ctx.r[3] + uint32_t(4), uint16_t(ctx.r[2]));
    { bool _take = (ctx.r[18] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_088aa1c4; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0004u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c80000u; if (_take) { goto L_088aa160; } }
    { /* nop */ ctx.r[31] = 0x088aa154u; sub_08904568(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[19] + 0u; goto L_088aa19c; }
L_088aa160:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(27904));
    ctx.r[5] = 0u + uint32_t(12);
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x088aa170u; sub_0891fed4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_088aa1c0; } }
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[18]);
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[19]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
    g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[3]); goto L_088aa1c0; }
L_088aa190:;
    { bool _take = (ctx.r[18] == 0u); ctx.r[4] = ctx.r[19] + 0u; if (_take) { goto L_088aa1c0; } }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(4));
L_088aa19c:;
    ctx.r[25] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { uint32_t _tgt = ctx.r[25]; ctx.r[29] = ctx.r[29] + uint32_t(32); g_hle->dispatchCall(ctx, _tgt); return; }
L_088aa1c0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
L_088aa1c4:;
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088aa1e0(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(4));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0x08c80000u; if (_take) { goto L_088aa1f8; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(27896));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(27896), ctx.r[2]);
L_088aa1f8:;
    { /* nop */ return; }
}

void sub_088aa200(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x088aa214u; sub_088a9f98(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_088aa228(PspCpuContext& ctx) {
    ctx.r[6] = g_mem->read32(ctx.r[6] + uint32_t(0));
    { bool _take = (ctx.r[6] == 0u); /* nop */ if (_take) { goto L_088aa264; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[6] + uint32_t(4)));
    ctx.r[7] = 0x08c80000u;
    ctx.r[2] = (ctx.r[2] < uint32_t(2)) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0x08c80000u; if (_take) { goto L_088aa264; } }
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(16));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(27888));
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(27896));
    ctx.r[3] = ctx.r[3] + ctx.r[4];
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[5] + uint32_t(27896), ctx.r[2]);
    g_mem->write32(ctx.r[7] + uint32_t(27888), ctx.r[3]);
L_088aa264:;
    { /* nop */ return; }
}

void sub_088aa26c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[2] = 0x08c80000u;
    ctx.r[3] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[19] = ctx.r[7] + 0u;
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[3] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(27892)); ctx.r[31] = 0x088aa2a4u; sub_0891d2ac(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_088aa388; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_088aa38c; } }
    { bool _take = (ctx.r[17] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_088aa310; } }
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(16)); goto L_088aa308; }
L_088aa2c8:;
    if (ctx.r[2] != ctx.r[17]) { ctx.r[3] = ctx.r[5] + 0u; goto L_088aa304; }
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(4));
    if (ctx.r[2] != ctx.r[18]) { ctx.r[3] = ctx.r[5] + 0u; goto L_088aa304; }
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(8)); if (_take) { goto L_088aa2ec; } }
    { g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[2]); goto L_088aa2f0; }
L_088aa2ec:;
    g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[2]);
L_088aa2f0:;
    ctx.r[2] = 0x08c80000u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(27904)); ctx.r[31] = 0x088aa2fcu; sub_0891fcc8(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_088aa314; }
L_088aa304:;
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(8));
L_088aa308:;
    if (ctx.r[5] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0)); goto L_088aa2c8; }
L_088aa310:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0));
L_088aa314:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088aa324u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(4)));
    ctx.r[2] = ctx.r[2] & 0xffffu;
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_088aa38c; } }
    { bool _take = (ctx.r[19] == 0u); ctx.r[4] = 0x08c80000u; if (_take) { goto L_088aa364; } }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_088a9e74(ctx); return; }
L_088aa364:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(27884));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0x08c80000u; if (_take) { goto L_088aa378; } }
    g_mem->write32(ctx.r[2] + uint32_t(8), ctx.r[16]);
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]);
L_088aa378:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(27900));
    g_mem->write32(ctx.r[4] + uint32_t(27884), ctx.r[16]);
    if (ctx.r[2] == 0) { ctx.r[2] = ctx.r[16]; }
    g_mem->write32(ctx.r[3] + uint32_t(27900), ctx.r[2]);
L_088aa388:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
L_088aa38c:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088aa3a4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x088aa3c0u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17440);
    ctx.r[7] = ctx.r[17] + uint32_t(28);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(16);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[7] + 0u;
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[17] + uint32_t(24), 0u); if (_take) { goto L_088aa428; } }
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
L_088aa428:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_088aa43c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x088aa458u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17440);
    ctx.r[7] = ctx.r[17] + uint32_t(28);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(16);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[7] + 0u;
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[17] + uint32_t(24), 0u); if (_take) { goto L_088aa4c0; } }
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
L_088aa4c0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17440);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_088aa4e4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17440);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_088aa4f4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-17440);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088aa514u; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_088aa528(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088aa554u; g_hle->dispatchCall(ctx, _tgt); }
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
    ctx.r[7] = ctx.r[7] + uint32_t(-16396);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(4);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_088aa590(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088aa598(PspCpuContext& ctx) {
    { /* nop */ sub_08b58178(ctx); return; }
}

void sub_088aa5a0(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24)); if (_take) { goto L_088aa5bc; } }
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_088aa5c4; } }
    { g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[2]); return; }
L_088aa5bc:;
    if (ctx.r[3] != 0u) { g_mem->write32(ctx.r[4] + uint32_t(24), 0u); goto L_088aa5c4; }
L_088aa5c4:;
    { /* nop */ return; }
}

void sub_088aa5cc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088aa5e0u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17344);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088aa600(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088aa614u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17344);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088aa634(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x117d0000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088aa650u; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] | 0xe835u; ctx.r[31] = 0x088aa65cu; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] | 0xe835u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-16396);
    ctx.r[5] = 0u + uint32_t(16);
    ctx.r[7] = 0u + uint32_t(4);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_088aa684(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(44);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088aa6b0u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x088aa6c8u; sub_088aa43c(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088aa6e8(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088aa6f0(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_088aa710; } }
    ctx.r[4] = 0x08c80000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(31760); if (_take) { goto L_088aa72c; } }
    { /* nop */ sub_088aa5cc(ctx); return; }
L_088aa710:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c80000u; if (_take) { goto L_088aa72c; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(31760); if (_take) { goto L_088aa72c; } }
    { /* nop */ sub_08b5e724(ctx); return; }
L_088aa72c:;
    { /* nop */ return; }
}

void sub_088aa734(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_088aa6f0(ctx); return; }
}

void sub_088aa740(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_088aa6f0(ctx); return; }
}

void sub_088aa74c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32));
    if (ctx.r[5] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36)); goto L_088aa76c; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_088aa780; } }
    { g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[2]); return; }
L_088aa76c:;
    { bool _take = (ctx.r[5] != ctx.r[2]); /* nop */ if (_take) { goto L_088aa780; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    if (ctx.r[2] != 0u) { g_mem->write32(ctx.r[4] + uint32_t(24), 0u); goto L_088aa780; }
L_088aa780:;
    { /* nop */ return; }
}

void sub_088aa788(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    { g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]); return; }
}

void sub_088aa798(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24)); if (_take) { goto L_088aa7b8; } }
    { bool _take = (ctx.r[3] != 0u); /* nop */ if (_take) { goto L_088aa7c0; } }
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[2]); goto L_088aa7c0; }
L_088aa7b8:;
    if (ctx.r[3] != 0u) { g_mem->write32(ctx.r[4] + uint32_t(24), 0u); goto L_088aa7c0; }
L_088aa7c0:;
    { ctx.r[2] = ctx.r[5] + uint32_t(4); return; }
}

void sub_088aa7c8(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(4); return; }
}

void sub_088aa7d0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088aa7ecu; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17240);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[4] = ctx.r[16] + uint32_t(40);
    g_mem->write16(ctx.r[16] + uint32_t(32), uint16_t(ctx.r[2]));
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    g_mem->write16(ctx.r[16] + uint32_t(34), uint16_t(0u));
    { bool _take = (ctx.r[17] == 0u); g_mem->write32(ctx.r[16] + uint32_t(36), 0u); if (_take) { goto L_088aa8c0; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(32); if (_take) { goto L_088aa878; } }
L_088aa830:;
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
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088aa830; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    { ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]); goto L_088aa8a8; }
L_088aa878:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088aa878; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
L_088aa8a8:;
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_088aa8c0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(36);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_088aa8dc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088aa8f8u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17240);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[4] = ctx.r[16] + uint32_t(40);
    g_mem->write16(ctx.r[16] + uint32_t(32), uint16_t(ctx.r[2]));
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    g_mem->write16(ctx.r[16] + uint32_t(34), uint16_t(0u));
    { bool _take = (ctx.r[17] == 0u); g_mem->write32(ctx.r[16] + uint32_t(36), 0u); if (_take) { goto L_088aa9cc; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(32); if (_take) { goto L_088aa984; } }
L_088aa93c:;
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
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088aa93c; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    { ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]); goto L_088aa9b4; }
L_088aa984:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088aa984; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
L_088aa9b4:;
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_088aa9cc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(36);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_088aa9e8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-17240);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(24));
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088aaa28; } }
    { /* nop */ ctx.r[31] = 0x088aaa1cu; sub_089032c8(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088aaa24u; sub_08921044(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(24), 0u);
L_088aaa28:;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5811c(ctx); return; }
}

void sub_088aaa40(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-17240);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(24));
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088aaa80; } }
    { /* nop */ ctx.r[31] = 0x088aaa74u; sub_089032c8(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088aaa7cu; sub_08921044(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(24), 0u);
L_088aaa80:;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5811c(ctx); return; }
}

void sub_088aaa98(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-17240);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(24));
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088aaad8; } }
    { /* nop */ ctx.r[31] = 0x088aaaccu; sub_089032c8(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088aaad4u; sub_08921044(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(24), 0u);
L_088aaad8:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088aaae0u; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_088aaaf8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088aab24u; g_hle->dispatchCall(ctx, _tgt); }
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
    ctx.r[7] = ctx.r[7] + uint32_t(-16300);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(11);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_088aab60(PspCpuContext& ctx) {
L_088aab60:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24)); goto L_088aab74; }
    { ctx.r[4] = ctx.r[2] + 0u; goto L_088aab60; }
L_088aab74:;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088aab88; } }
    g_mem->write16(ctx.r[4] + uint32_t(34), uint16_t(0u));
    { ctx.r[4] = ctx.r[2] + 0u; sub_08903330(ctx); return; }
L_088aab88:;
    { /* nop */ return; }
}

void sub_088aab90(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    ctx.r[3] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088aaba8; } }
    { /* nop */ sub_088aab60(ctx); return; }
L_088aaba8:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088aabbc; } }
    { g_mem->write16(ctx.r[3] + uint32_t(34), uint16_t(0u)); sub_08903330(ctx); return; }
L_088aabbc:;
    { /* nop */ return; }
}

void sub_088aabc4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088aabf8; } }
    { /* nop */ ctx.r[31] = 0x088aabe8u; sub_088aabc4(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(52));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28));
    { g_mem->write32(ctx.r[2] + uint32_t(36), ctx.r[3]); goto L_088aac28; }
L_088aabf8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088aac28; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(52));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write16(ctx.r[16] + uint32_t(34), uint16_t(ctx.r[2]));
    g_mem->write16(ctx.r[16] + uint32_t(32), uint16_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(36), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089032f0(ctx); return; }
L_088aac28:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088aac38(PspCpuContext& ctx) {
L_088aac38:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24)); goto L_088aac4c; }
    { ctx.r[4] = ctx.r[2] + 0u; goto L_088aac38; }
L_088aac4c:;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088aac60; } }
    g_mem->write16(ctx.r[4] + uint32_t(32), uint16_t(0u));
    { ctx.r[4] = ctx.r[2] + 0u; sub_089032fc(ctx); return; }
L_088aac60:;
    { /* nop */ return; }
}

void sub_088aac68(PspCpuContext& ctx) {
L_088aac68:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24)); goto L_088aac7c; }
    { ctx.r[4] = ctx.r[2] + 0u; goto L_088aac68; }
L_088aac7c:;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088aac90; } }
    g_mem->write16(ctx.r[4] + uint32_t(32), uint16_t(0u));
    { ctx.r[4] = ctx.r[2] + 0u; sub_08b5e768(ctx); return; }
L_088aac90:;
    { /* nop */ return; }
}

void sub_088aac98(PspCpuContext& ctx) {
L_088aac98:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(24)); goto L_088aacac; }
    { ctx.r[4] = ctx.r[2] + 0u; goto L_088aac98; }
L_088aacac:;
    { bool _take = (ctx.r[4] == 0u); /* nop */ if (_take) { goto L_088aacbc; } }
    { /* nop */ sub_08b5e7a8(ctx); return; }
L_088aacbc:;
    { ctx.f[0] = u32_to_f32(0u); return; }
L_088aacc4:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(24)); goto L_088aacd8; }
    { ctx.r[4] = ctx.r[2] + 0u; goto L_088aacc4; }
L_088aacd8:;
    { bool _take = (ctx.r[4] == 0u); ctx.f[0] = u32_to_f32(0u); if (_take) { goto L_088aacec; } }
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(164));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(172));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
L_088aacec:;
    { /* nop */ return; }
L_088aacf4:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(24)); goto L_088aad08; }
    { ctx.r[4] = ctx.r[2] + 0u; goto L_088aacf4; }
L_088aad08:;
    { bool _take = (ctx.r[4] == 0u); /* nop */ if (_take) { goto L_088aad18; } }
    { /* nop */ sub_08903368(ctx); return; }
L_088aad18:;
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_088aad20(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(31900));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088aad48; } }
    { /* nop */ ctx.r[31] = 0x088aad44u; sub_08929910(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(31900), 0u);
L_088aad48:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088aad58(PspCpuContext& ctx) {
    ctx.r[4] = 0x414a0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x80d0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[17] = ctx.r[5] + 0u; ctx.r[31] = 0x088aad78u; sub_0892b9a4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_088aad98; } }
    { /* nop */ ctx.r[31] = 0x088aad8cu; sub_08b5506c(ctx); }
    ctx.f[12] = ctx.f[0];
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088aad98u; sub_088aabc4(ctx); }
L_088aad98:;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_088aadb0(PspCpuContext& ctx) {
    ctx.r[4] = 0x414a0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x80d0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x088aadccu; sub_0892b9a4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088aaddc; } }
    { /* nop */ ctx.r[31] = 0x088aaddcu; sub_088aab60(ctx); }
L_088aaddc:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_088aadf0(PspCpuContext& ctx) {
    ctx.r[4] = 0x414a0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x80d0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[17] = ctx.r[5] + 0u; ctx.r[31] = 0x088aae10u; sub_0892b9a4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_088aae30; } }
    { /* nop */ ctx.r[31] = 0x088aae24u; sub_08b5506c(ctx); }
    ctx.f[12] = ctx.f[0];
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088aae30u; sub_088aac38(ctx); }
L_088aae30:;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_088aae48(PspCpuContext& ctx) {
    ctx.r[4] = 0x414a0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x80d0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[17] = ctx.r[5] + 0u; ctx.r[31] = 0x088aae68u; sub_0892b9a4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_088aae88; } }
    { /* nop */ ctx.r[31] = 0x088aae7cu; sub_08b5506c(ctx); }
    ctx.f[12] = ctx.f[0];
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088aae88u; sub_088aac68(ctx); }
L_088aae88:;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_088aaea0(PspCpuContext& ctx) {
    ctx.r[4] = 0x414a0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x80d0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x088aaebcu; sub_0892b9a4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088aaee4; } }
    { /* nop */ ctx.r[31] = 0x088aaeccu; sub_088aac98(ctx); }
    ctx.f[12] = ctx.f[0];
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55110(ctx); return; }
L_088aaee4:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_088aaef8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088aaf0cu; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17144);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088aaf2c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088aaf40u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17144);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088aaf60(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x60bf0000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088aaf7cu; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] | 0x9208u; ctx.r[31] = 0x088aaf88u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] | 0x9208u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-16300);
    ctx.r[5] = 0u + uint32_t(36);
    ctx.r[7] = 0u + uint32_t(11);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_088aafb0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(76);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088aafdcu; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x088aaff4u; sub_088aa8dc(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088ab014(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088ab01c(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_088ab03c; } }
    ctx.r[4] = 0x08c80000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(31832); if (_take) { goto L_088ab058; } }
    { /* nop */ sub_088aaef8(ctx); return; }
L_088ab03c:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c80000u; if (_take) { goto L_088ab058; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(31832); if (_take) { goto L_088ab058; } }
    { /* nop */ sub_08b5e84c(ctx); return; }
L_088ab058:;
    { /* nop */ return; }
}

void sub_088ab060(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_088ab01c(ctx); return; }
}

void sub_088ab06c(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_088ab01c(ctx); return; }
}

void sub_088ab078(PspCpuContext& ctx) {
    ctx.r[5] = ctx.r[4] + 0u;
L_088ab07c:;
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(28));
    if (ctx.r[3] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(24)); goto L_088ab098; }
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(52));
    ctx.r[5] = ctx.r[3] + 0u;
    { g_mem->write32(ctx.r[3] + uint32_t(36), ctx.r[2]); goto L_088ab07c; }
L_088ab098:;
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_088ab0b4; } }
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(52));
    g_mem->write16(ctx.r[5] + uint32_t(34), uint16_t(ctx.r[2]));
    g_mem->write32(ctx.r[5] + uint32_t(36), ctx.r[3]);
    { g_mem->write16(ctx.r[5] + uint32_t(32), uint16_t(0u)); sub_089032d8(ctx); return; }
L_088ab0b4:;
    { /* nop */ return; }
}

void sub_088ab0bc(PspCpuContext& ctx) {
    ctx.r[5] = ctx.r[4] + 0u;
L_088ab0c0:;
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(28));
    if (ctx.r[3] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(24)); goto L_088ab0dc; }
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(52));
    ctx.r[5] = ctx.r[3] + 0u;
    { g_mem->write32(ctx.r[3] + uint32_t(36), ctx.r[2]); goto L_088ab0c0; }
L_088ab0dc:;
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_088ab0f8; } }
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(52));
    g_mem->write16(ctx.r[5] + uint32_t(34), uint16_t(ctx.r[2]));
    g_mem->write32(ctx.r[5] + uint32_t(36), ctx.r[3]);
    { g_mem->write16(ctx.r[5] + uint32_t(32), uint16_t(0u)); sub_089032e4(ctx); return; }
L_088ab0f8:;
    { /* nop */ return; }
}

void sub_088ab100(PspCpuContext& ctx) {
    ctx.r[4] = 0x414a0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x80d0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[17] = ctx.r[5] + 0u; ctx.r[31] = 0x088ab120u; sub_0892b9a4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_088ab140; } }
    { /* nop */ ctx.r[31] = 0x088ab134u; sub_08b5506c(ctx); }
    ctx.f[12] = ctx.f[0];
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088ab140u; sub_088ab0bc(ctx); }
L_088ab140:;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_088ab158(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(60));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088ab178; } }
    { ctx.f[12] = g_mem->readf32(ctx.r[4] + uint32_t(68)); ctx.r[31] = 0x088ab178u; sub_088aac38(ctx); }
L_088ab178:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(56));
    ctx.r[2] = ctx.r[3] & 0x0001u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[3] & 0x0002u; if (_take) { goto L_088ab19c; } }
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(64));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088ab194u; sub_088ab078(ctx); }
    { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(28)); goto L_088ab1c0; }
L_088ab19c:;
    { bool _take = (ctx.r[2] == 0u); ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(64)); if (_take) { goto L_088ab1b4; } }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088ab1acu; sub_088ab0bc(ctx); }
    { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(28)); goto L_088ab1c0; }
L_088ab1b4:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088ab1bcu; sub_088aac38(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(28));
L_088ab1c0:;
    if (ctx.r[3] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24)); goto L_088ab1d4; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(52));
    { g_mem->write32(ctx.r[3] + uint32_t(36), ctx.r[2]); goto L_088ab1e4; }
L_088ab1d4:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088ab1e8; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(52));
    g_mem->write32(ctx.r[16] + uint32_t(36), ctx.r[2]);
L_088ab1e4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_088ab1e8:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088ab1f4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088ab21c; } }
    { /* nop */ ctx.r[31] = 0x088ab21cu; sub_089032fc(ctx); }
L_088ab21c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(40));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088ab238; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088ab158(ctx); return; }
L_088ab238:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088aab90(ctx); return; }
}

void sub_088ab248(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(44));
    if (ctx.r[5] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(48)); goto L_088ab25c; }
    { /* nop */ sub_088ab158(ctx); return; }
L_088ab25c:;
    { bool _take = (ctx.r[5] != ctx.r[2]); /* nop */ if (_take) { goto L_088ab26c; } }
    { /* nop */ sub_088aab90(ctx); return; }
L_088ab26c:;
    { /* nop */ return; }
}

void sub_088ab274(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[18]);
    ctx.r[6] = 0u + 0u;
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[31]);
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(72));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088ab320; } }
    { /* nop */ ctx.r[31] = 0x088ab2acu; sub_0888c8f4(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[19] = ctx.r[2] + 0u; ctx.r[31] = 0x088ab2b8u; sub_0888cb4c(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[29] + 0u; if (_take) { goto L_088ab304; } }
    { /* nop */ ctx.r[31] = 0x088ab2d0u; sub_08902e54(ctx); }
    { ctx.r[4] = 0u + uint32_t(208); ctx.r[31] = 0x088ab2d8u; sub_08920a10(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[7] = ctx.r[17] + uint32_t(40);
    ctx.r[6] = ctx.r[17] + uint32_t(28);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088ab2f0u; sub_08903a98(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(12));
    g_mem->write32(ctx.r[18] + uint32_t(24), ctx.r[16]);
    g_mem->write32(ctx.r[16] + uint32_t(192), ctx.r[2]);
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(12)); ctx.r[31] = 0x088ab304u; sub_088c9a90(ctx); }
L_088ab304:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088ab318u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(64)); goto L_088ab39c; }
L_088ab320:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[5] = 0x60bf0000u;
    { ctx.r[5] = ctx.r[5] | 0x9208u; ctx.r[31] = 0x088ab330u; sub_088c9844(ctx); }
    { bool _take = (ctx.r[2] != ctx.r[18]); ctx.r[19] = ctx.r[2] + 0u; if (_take) { goto L_088ab394; } }
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(12)); ctx.r[31] = 0x088ab340u; sub_088c9b34(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x088ab350u; sub_08902e54(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(208); if (_take) { goto L_088ab398; } }
    { /* nop */ ctx.r[31] = 0x088ab360u; sub_08920a10(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[7] = ctx.r[17] + uint32_t(40);
    ctx.r[6] = ctx.r[17] + uint32_t(28);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088ab378u; sub_08903a98(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(12));
    g_mem->write32(ctx.r[19] + uint32_t(24), ctx.r[16]);
    g_mem->write32(ctx.r[16] + uint32_t(192), ctx.r[2]);
    { ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(12)); ctx.r[31] = 0x088ab38cu; sub_088c9a90(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(64)); goto L_088ab39c; }
L_088ab394:;
    g_mem->write32(ctx.r[18] + uint32_t(28), ctx.r[2]);
L_088ab398:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(64));
L_088ab39c:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(60));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_088ab3b4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c80000u;
    ctx.r[4] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(31900));
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_088ab4d4; } }
    { /* nop */ ctx.r[31] = 0x088ab3d8u; sub_0892a2fc(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(31900), ctx.r[2]); ctx.r[31] = 0x088ab3e4u; sub_089295e4(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(31900));
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088b0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-16124);
    ctx.r[6] = ctx.r[6] + uint32_t(-16116);
    ctx.r[8] = ctx.r[8] + uint32_t(-20224);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088ab40cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(31900));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088b0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-16100);
    ctx.r[6] = ctx.r[6] + uint32_t(-16084);
    ctx.r[8] = ctx.r[8] + uint32_t(-21160);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088ab434u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(31900));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088b0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-16060);
    ctx.r[6] = ctx.r[6] + uint32_t(-16052);
    ctx.r[8] = ctx.r[8] + uint32_t(-21072);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088ab45cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(31900));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088b0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-16036);
    ctx.r[6] = ctx.r[6] + uint32_t(-16028);
    ctx.r[8] = ctx.r[8] + uint32_t(-21008);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088ab484u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(31900));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088b0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-16012);
    ctx.r[6] = ctx.r[6] + uint32_t(-16000);
    ctx.r[8] = ctx.r[8] + uint32_t(-20920);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088ab4acu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(31900));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088b0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-15980);
    ctx.r[6] = ctx.r[6] + uint32_t(-15972);
    ctx.r[8] = ctx.r[8] + uint32_t(-20832);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088ab4d4u; sub_0892c680(ctx); }
L_088ab4d4:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(31900));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088ab4e8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(24));
    g_mem->write16(ctx.r[4] + uint32_t(32), uint16_t(ctx.r[3]));
    ctx.r[3] = ctx.r[5] + uint32_t(8);
    ctx.r[4] = ctx.r[7] + 0u;
    ctx.r[6] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[5] = ctx.r[3] + 0u;
    { bool _take = (ctx.r[7] == 0u); g_mem->write32(ctx.r[2] + uint32_t(36), ctx.r[6]); if (_take) { goto L_088ab52c; } }
    { /* nop */ ctx.r[31] = 0x088ab528u; sub_08b5e7c0(ctx); }
    ctx.r[3] = ctx.r[16] + uint32_t(20);
L_088ab52c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088ab540(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = ctx.r[5] + uint32_t(8);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(32)))));
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]);
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36));
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088ab584; } }
    { /* nop */ ctx.r[31] = 0x088ab580u; sub_08b5e7b8(ctx); }
    ctx.r[3] = ctx.r[16] + uint32_t(20);
L_088ab584:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088ab598(PspCpuContext& ctx) {
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[3] = 0u + uint32_t(8);
    ctx.r[2] = 0u + uint32_t(20);
    { if (ctx.r[4] == 0) { ctx.r[2] = ctx.r[3]; } return; }
}

void sub_088ab5ac(PspCpuContext& ctx) {
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { ctx.r[4] = ctx.r[4] + uint32_t(4); sub_088a73cc(ctx); return; }
}

void sub_088ab5b8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x088ab5d4u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17040);
    ctx.r[9] = ctx.r[17] + uint32_t(24);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(28);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[9] + 0u; if (_take) { goto L_088ab65c; } }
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
L_088ab65c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_088ab670(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x088ab68cu; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17040);
    ctx.r[9] = ctx.r[17] + uint32_t(24);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(28);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[9] + 0u; if (_take) { goto L_088ab714; } }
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
L_088ab714:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_088ab728(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-17040);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(52));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_088ab758; } }
    { /* nop */ ctx.r[31] = 0x088ab758u; sub_088a7b3c(ctx); }
L_088ab758:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5811c(ctx); return; }
}

void sub_088ab76c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-17040);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(52));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_088ab79c; } }
    { /* nop */ ctx.r[31] = 0x088ab79cu; sub_088a7b3c(ctx); }
L_088ab79c:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5811c(ctx); return; }
}

void sub_088ab7b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-17040);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(52));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_088ab7e0; } }
    { /* nop */ ctx.r[31] = 0x088ab7e0u; sub_088a7b3c(ctx); }
L_088ab7e0:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088ab7e8u; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_088ab7fc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088ab828u; g_hle->dispatchCall(ctx, _tgt); }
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
    ctx.r[7] = ctx.r[7] + uint32_t(-16036);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(7);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_088ab864(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(100)))));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088ab884; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(52)); ctx.r[31] = 0x088ab884u; sub_088a7984(ctx); }
L_088ab884:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write16(ctx.r[16] + uint32_t(100), uint16_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088ab89c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(56));
    if (ctx.r[2] == ctx.r[4]) { g_mem->write32(ctx.r[5] + uint32_t(56), 0u); goto L_088ab8a8; }
L_088ab8a8:;
    { /* nop */ return; }
}

void sub_088ab8b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(100)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088ab8d0; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(52)); ctx.r[31] = 0x088ab8d0u; sub_088a7a24(ctx); }
L_088ab8d0:;
    g_mem->write16(ctx.r[16] + uint32_t(100), uint16_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088ab8e4(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    if (ctx.r[5] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32)); goto L_088ab8f8; }
    { /* nop */ sub_088ab864(ctx); return; }
L_088ab8f8:;
    { bool _take = (ctx.r[5] != ctx.r[2]); /* nop */ if (_take) { goto L_088ab908; } }
    { /* nop */ sub_088ab8b0(ctx); return; }
L_088ab908:;
    { /* nop */ return; }
}

void sub_088ab910(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088ab924; } }
    { /* nop */ sub_088ab864(ctx); return; }
L_088ab924:;
    { /* nop */ sub_088ab8b0(ctx); return; }
}

void sub_088ab92c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088ab940u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-16944);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088ab960(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088ab974u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-16944);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088ab994(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0xbdd70000u;
    ctx.r[17] = ctx.r[17] | 0xd5b6u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088ab9b4u; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088ab9c0u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-16036);
    ctx.r[5] = 0u + uint32_t(28);
    ctx.r[7] = 0u + uint32_t(7);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_088ab9e8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(104);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088aba14u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x088aba2cu; sub_088ab670(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088aba4c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088aba54(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_088aba74; } }
    ctx.r[4] = 0x08c80000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(31908); if (_take) { goto L_088aba90; } }
    { /* nop */ sub_088ab92c(ctx); return; }
L_088aba74:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c80000u; if (_take) { goto L_088aba90; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(31908); if (_take) { goto L_088aba90; } }
    { /* nop */ sub_08b5e98c(ctx); return; }
L_088aba90:;
    { /* nop */ return; }
}

void sub_088aba98(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_088aba54(ctx); return; }
}

void sub_088abaa4(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_088aba54(ctx); return; }
}

void sub_088abab0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088abad0u; sub_08b58178(ctx); }
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[17] + uint32_t(100)))));
    if (ctx.r[2] == 0u) { ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[17] + uint32_t(102))))); goto L_088abc40; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(56));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(102))); if (_take) { goto L_088abc30; } }
    if (ctx.r[3] != 0u) { ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(96)); goto L_088abb1c; }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(36));
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[5] == 0u); g_mem->write16(ctx.r[17] + uint32_t(102), uint16_t(ctx.r[2])); if (_take) { goto L_088abb18; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(12));
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088abb0cu; sub_088cbbc0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(56));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_088abcac; } }
L_088abb18:;
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(96));
L_088abb1c:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(9200));
    ctx.f[0] = ctx.f[0] + ctx.f[20];
    ctx.fcr31 = (ctx.f[0] < ctx.f[4]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[0] = ctx.f[4]; goto L_088abb38; }
L_088abb38:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(56));
    g_mem->writef32(ctx.r[17] + uint32_t(96), ctx.f[0]);
    ctx.f[0] = u32_to_f32(0u);
    ctx.r[2] = ctx.r[3] + uint32_t(24);
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(48));
    ctx.r[4] = ctx.r[17] + uint32_t(84);
    ctx.fcr31 = (ctx.f[0] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[7] = ctx.f[2] + ctx.f[1];
    ctx.f[8] = g_mem->readf32(ctx.r[3] + uint32_t(24));
    ctx.f[6] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(84));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[0] = ctx.f[0] - ctx.f[8];
    ctx.f[1] = ctx.f[1] - ctx.f[7];
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[2] = ctx.f[2] - ctx.f[6]; if (_take) { goto L_088abbb0; } }
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(44));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = ctx.f[0] / ctx.f[20];
    ctx.f[1] = ctx.f[0] / ctx.f[3];
    ctx.fcr31 = (ctx.f[4] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[6]); goto L_088abbb8; }
L_088abbb0:;
    ctx.f[1] = ctx.f[4];
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[6]);
L_088abbb8:;
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[8]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[7]);
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(96));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[12] = ctx.f[0] * ctx.f[1];
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_088abbe8; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9204));
    ctx.f[12] = ctx.f[12] + ctx.f[0];
L_088abbe8:;
    ctx.r[2] = ctx.r[17] + uint32_t(60);
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(60));
    ctx.f[0] = ctx.f[6] - ctx.f[4];
    ctx.f[1] = ctx.f[7] - ctx.f[5];
    ctx.f[2] = ctx.f[8] - ctx.f[3];
    ctx.r[2] = ctx.r[17] + uint32_t(72);
    ctx.f[0] = ctx.f[12] * ctx.f[0];
    ctx.f[1] = ctx.f[12] * ctx.f[1];
    ctx.f[2] = ctx.f[12] * ctx.f[2];
    ctx.f[4] = ctx.f[4] + ctx.f[0];
    ctx.f[5] = ctx.f[5] + ctx.f[1];
    ctx.f[3] = ctx.f[3] + ctx.f[2];
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[4]);
    g_mem->writef32(ctx.r[17] + uint32_t(72), ctx.f[3]);
    { g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[5]); goto L_088abc6c; }
L_088abc30:;
    if (ctx.r[3] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(52)); goto L_088abc70; }
    { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12)); goto L_088abc4c; }
L_088abc40:;
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(52)); goto L_088abc70; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
L_088abc4c:;
    ctx.r[4] = ctx.r[17] + uint32_t(72);
    ctx.r[3] = ctx.r[2] + uint32_t(128);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(128));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    g_mem->writef32(ctx.r[17] + uint32_t(72), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[2]);
L_088abc6c:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(52));
L_088abc70:;
    ctx.r[16] = ctx.r[17] + uint32_t(72);
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088abc7cu; sub_08b552e0(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(72));
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = ctx.r[3] + uint32_t(80);
    g_mem->writef32(ctx.r[3] + uint32_t(48), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    g_mem->writef32(ctx.r[3] + uint32_t(52), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9200));
    g_mem->writef32(ctx.r[3] + uint32_t(56), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(60), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_088abcac:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088abcc0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[5] = 0x088b0000u;
    ctx.r[6] = 0x088b0000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(-17000);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[6] = ctx.r[6] + uint32_t(-18276);
    ctx.r[7] = ctx.r[18] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.f[12] = g_mem->readf32(ctx.r[18] + uint32_t(44));
    ctx.r[10] = 0u + 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(128);
    g_mem->write16(ctx.r[18] + uint32_t(100), uint16_t(ctx.r[2]));
    g_mem->write32(ctx.r[18] + uint32_t(56), 0u);
    g_mem->write32(ctx.r[18] + uint32_t(96), 0u);
    { g_mem->write16(ctx.r[18] + uint32_t(102), uint16_t(0u)); ctx.r[31] = 0x088abd1cu; sub_088a7b80(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(40));
    ctx.r[4] = ctx.r[4] + uint32_t(-15952);
    g_mem->write32(ctx.r[18] + uint32_t(52), ctx.r[2]);
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x088abd34u; sub_088a73b8(ctx); }
    ctx.r[16] = ctx.r[16] | ctx.r[2];
    g_mem->write32(ctx.r[17] + uint32_t(44), ctx.r[16]);
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(52)); ctx.r[31] = 0x088abd44u; sub_08b55310(ctx); }
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[18] + uint32_t(100)))));
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(12)); goto L_088abd5c; }
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(52)); ctx.r[31] = 0x088abd58u; sub_088a7984(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(12));
L_088abd5c:;
    ctx.r[4] = ctx.r[18] + uint32_t(72);
    ctx.r[2] = ctx.r[3] + uint32_t(128);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(128));
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]);
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(12));
    g_mem->writef32(ctx.r[18] + uint32_t(72), ctx.f[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9a90(ctx); return; }
}

void sub_088abd98(PspCpuContext& ctx) {
    g_mem->write32(ctx.r[5] + uint32_t(56), ctx.r[4]);
    ctx.r[2] = ctx.r[5] + uint32_t(72);
    ctx.r[3] = ctx.r[5] + uint32_t(60);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(72));
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    ctx.r[2] = ctx.r[4] + uint32_t(24);
    ctx.r[6] = ctx.r[5] + uint32_t(84);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[5] + uint32_t(60), ctx.f[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(24));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    g_mem->writef32(ctx.r[5] + uint32_t(84), ctx.f[0]);
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[2]);
    { g_mem->write32(ctx.r[5] + uint32_t(96), 0u); return; }
}

void sub_088abde4(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_088abe0c; } }
    { /* nop */ ctx.r[31] = 0x088abe04u; sub_088ab864(ctx); }
    { ctx.r[2] = ctx.r[16] + uint32_t(4); goto L_088abe18; }
L_088abe0c:;
    { /* nop */ ctx.r[31] = 0x088abe14u; sub_088ab8b0(ctx); }
    ctx.r[2] = ctx.r[16] + uint32_t(4);
L_088abe18:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088abe28(PspCpuContext& ctx) {
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(100)))));
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    { g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]); return; }
}

void sub_088abe38(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(4); return; }
}

void sub_088abe40(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x088abe5cu; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-16832);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[17] + uint32_t(96); if (_take) { goto L_088abe8c; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(7), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[17] + uint32_t(96), ctx.r[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[3]); goto L_088abe94; }
L_088abe8c:;
    g_mem->write32(ctx.r[17] + uint32_t(96), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
L_088abe94:;
    g_mem->write32(ctx.r[17] + uint32_t(24), 0u);
    ctx.r[4] = ctx.r[17] + uint32_t(32);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08919cac(ctx); return; }
}

void sub_088abeb0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x088abeccu; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-16832);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[17] + uint32_t(96); if (_take) { goto L_088abefc; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(7), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[17] + uint32_t(96), ctx.r[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[3]); goto L_088abf04; }
L_088abefc:;
    g_mem->write32(ctx.r[17] + uint32_t(96), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
L_088abf04:;
    g_mem->write32(ctx.r[17] + uint32_t(24), 0u);
    ctx.r[4] = ctx.r[17] + uint32_t(32);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08919cac(ctx); return; }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-16832);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_088abf30(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-16832);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_088abf40(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-16832);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088abf60u; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_088abf74(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088abfa0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[7] = 0x08c30000u;
    ctx.r[4] = ctx.r[16] + uint32_t(96);
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[10] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = ctx.r[7] + uint32_t(-15868);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(2);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_088abfdc(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088abfe4(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088abfec(PspCpuContext& ctx) {
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(32);
    ctx.r[5] = ctx.r[6] + 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[3] + uint32_t(24), ctx.r[2]); if (_take) { goto L_088ac00c; } }
    { /* nop */ sub_08919c84(ctx); return; }
L_088ac00c:;
    { /* nop */ return; }
}

void sub_088ac014(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088ac028u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-16736);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088ac048(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088ac05cu; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-16736);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088ac07c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0xf66c0000u;
    ctx.r[17] = ctx.r[17] | 0x33f6u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088ac09cu; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088ac0a8u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-15868);
    ctx.r[5] = 0u + uint32_t(8);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_088ac0d0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(112);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088ac0fcu; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x088ac114u; sub_088abeb0(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088ac134(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088ac13c(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_088ac15c; } }
    ctx.r[4] = 0x08c80000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(31980); if (_take) { goto L_088ac178; } }
    { /* nop */ sub_088ac014(ctx); return; }
L_088ac15c:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c80000u; if (_take) { goto L_088ac178; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(31980); if (_take) { goto L_088ac178; } }
    { /* nop */ sub_08b5e9dc(ctx); return; }
L_088ac178:;
    { /* nop */ return; }
}

void sub_088ac180(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_088ac13c(ctx); return; }
}

void sub_088ac18c(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_088ac13c(ctx); return; }
}

void sub_088ac198(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x088ac1b4u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-16632);
    ctx.r[10] = ctx.r[17] + uint32_t(24);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(32);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[10] + 0u;
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[17] + uint32_t(92), 0u); if (_take) { goto L_088ac24c; } }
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
    g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[3]);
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
L_088ac24c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-16632);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_088ac270(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-16632);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_088ac280(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-16632);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088ac2a0u; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_088ac2b4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088ac2e0u; g_hle->dispatchCall(ctx, _tgt); }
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
    ctx.r[7] = ctx.r[7] + uint32_t(-15820);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(6);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_088ac31c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088ac330u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-16536);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088ac350(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088ac364u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-16536);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088ac384(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x823c0000u;
    ctx.r[17] = ctx.r[17] | 0xf459u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088ac3a4u; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088ac3b0u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-15820);
    ctx.r[5] = 0u + uint32_t(32);
    ctx.r[7] = 0u + uint32_t(6);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_088ac3d8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(96);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088ac404u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x088ac41cu; sub_088ac198(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088ac43c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088ac444(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_088ac464; } }
    ctx.r[4] = 0x08c80000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(32052); if (_take) { goto L_088ac480; } }
    { /* nop */ sub_088ac31c(ctx); return; }
L_088ac464:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c80000u; if (_take) { goto L_088ac480; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(32052); if (_take) { goto L_088ac480; } }
    { /* nop */ sub_08b5edac(ctx); return; }
L_088ac480:;
    { /* nop */ return; }
}

void sub_088ac488(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_088ac444(ctx); return; }
}

void sub_088ac494(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_088ac444(ctx); return; }
}

void sub_088ac4a0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x088ac4bcu; sub_08b58178(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(92));
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088ac5a8; } }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(64));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(60));
    ctx.f[12] = ctx.f[0] + ctx.f[20];
    ctx.fcr31 = (ctx.f[12] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); g_mem->writef32(ctx.r[16] + uint32_t(64), ctx.f[12]); if (_take) { goto L_088ac4ec; } }
    ctx.f[12] = ctx.f[2];
L_088ac4ec:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(9212));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(56));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(76));
    ctx.f[1] = ctx.f[12] * ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[12];
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(68));
    ctx.f[3] = ctx.f[3] * ctx.f[12];
    ctx.f[1] = ctx.f[1] * ctx.f[12];
    ctx.f[0] = ctx.f[0] * ctx.f[12];
    ctx.f[6] = g_mem->readf32(ctx.r[16] + uint32_t(84));
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(88));
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(80));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.f[5] = ctx.f[5] + ctx.f[3];
    ctx.f[4] = ctx.f[4] + ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[6];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9216));
    ctx.r[3] = ctx.r[3] + uint32_t(80);
    g_mem->writef32(ctx.r[16] + uint32_t(64), ctx.f[12]);
    g_mem->writef32(ctx.r[3] + uint32_t(60), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(48), ctx.f[4]);
    g_mem->writef32(ctx.r[3] + uint32_t(52), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(56), ctx.f[5]);
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(64));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(60));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088ac5a8; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(92));
    ctx.r[2] = ctx.r[3] & 0x0002u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[3] | 0x0002u; if (_take) { goto L_088ac5a8; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(36));
    ctx.r[6] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_088ac5a8; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(92), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_088cbbc0(ctx); return; }
L_088ac5a8:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088ac5b8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = ctx.r[16] + uint32_t(80);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = ctx.r[4] + uint32_t(128);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[1]);
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(52));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(128));
    ctx.f[12] = ctx.f[12] + ctx.f[12];
    g_mem->writef32(ctx.r[16] + uint32_t(80), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9220));
    ctx.f[12] = ctx.f[12] * ctx.f[0];
    ctx.f[1] = std::sqrt(ctx.f[12]);
    ctx.fcr31 = (ctx.f[1] == ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_088ac634; } }
    { /* nop */ ctx.r[31] = 0x088ac62cu; sub_08b408d4(ctx); }
    ctx.f[1] = ctx.f[0];
    ctx.r[2] = 0x08c00000u;
L_088ac634:;
    ctx.f[23] = g_mem->readf32(ctx.r[2] + uint32_t(9224));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(44));
    ctx.f[12] = ctx.f[1] * ctx.f[1];
    g_mem->writef32(ctx.r[16] + uint32_t(56), ctx.f[1]);
    ctx.f[0] = ctx.f[0] * ctx.f[23];
    ctx.f[12] = ctx.f[12] + ctx.f[0];
    ctx.f[1] = std::sqrt(ctx.f[12]);
    ctx.fcr31 = (ctx.f[1] == ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[20] = g_mem->readf32(ctx.r[16] + uint32_t(56)); goto L_088ac670; }
    { /* nop */ ctx.r[31] = 0x088ac668u; sub_08b408d4(ctx); }
    ctx.f[1] = ctx.f[0];
    ctx.f[20] = g_mem->readf32(ctx.r[16] + uint32_t(56));
L_088ac670:;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(44));
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = ctx.f[20] * ctx.f[20];
    ctx.f[0] = ctx.f[0] * ctx.f[23];
    ctx.f[1] = ctx.f[1] - ctx.f[20];
    ctx.f[22] = g_mem->readf32(ctx.r[2] + uint32_t(9228));
    ctx.f[12] = ctx.f[12] + ctx.f[0];
    ctx.f[21] = ctx.f[1] / ctx.f[22];
    ctx.f[1] = std::sqrt(ctx.f[12]);
    ctx.fcr31 = (ctx.f[1] == ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[0] = -ctx.f[20]; if (_take) { goto L_088ac6b4; } }
    { /* nop */ ctx.r[31] = 0x088ac6acu; sub_08b408d4(ctx); }
    ctx.f[1] = ctx.f[0];
    ctx.f[0] = -ctx.f[20];
L_088ac6b4:;
    ctx.r[2] = ctx.r[16] + uint32_t(40);
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = ctx.f[0] / ctx.f[22];
    ctx.fcr31 = (ctx.f[0] < ctx.f[21]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[3] = ctx.r[16] + uint32_t(68); if (_take) { goto L_088ac6d4; } }
    ctx.f[21] = ctx.f[0];
L_088ac6d4:;
    g_mem->writef32(ctx.r[16] + uint32_t(60), ctx.f[21]);
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[1]);
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(60));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9232));
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(40));
    ctx.f[0] = ctx.f[0] / ctx.f[3];
    g_mem->writef32(ctx.r[16] + uint32_t(68), ctx.f[4]);
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[4] = ctx.f[4] * ctx.f[0];
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[2]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(92));
    g_mem->writef32(ctx.r[16] + uint32_t(68), ctx.f[4]);
    ctx.r[2] = (ctx.r[2] & ~0x2u) | ((0u & 0x1u) << 1);
    g_mem->write32(ctx.r[16] + uint32_t(92), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(72), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(64), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088ac74c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(92)); if (_take) { goto L_088ac764; } }
    ctx.r[2] = ctx.r[3] | 0x0001u;
    { g_mem->write32(ctx.r[4] + uint32_t(92), ctx.r[2]); sub_088ac5b8(ctx); return; }
L_088ac764:;
    ctx.r[3] = (ctx.r[3] & ~0x1u) | ((0u & 0x1u) << 0);
    { g_mem->write32(ctx.r[4] + uint32_t(92), ctx.r[3]); return; }
}

void sub_088ac770(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088ac7ac; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(92));
    ctx.r[2] = ctx.r[2] & 0x0001u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(92)); goto L_088ac7a4; }
    { /* nop */ ctx.r[31] = 0x088ac7a0u; sub_088ac5b8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(92));
L_088ac7a4:;
    { ctx.r[2] = ctx.r[2] | 0x0001u; goto L_088ac7c0; }
L_088ac7ac:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32));
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088ac7c8; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(92));
    ctx.r[2] = (ctx.r[2] & ~0x1u) | ((0u & 0x1u) << 0);
L_088ac7c0:;
    g_mem->write32(ctx.r[16] + uint32_t(92), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_088ac7c8:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088ac7d4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(92));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    g_mem->write32(ctx.r[4] + uint32_t(56), 0u);
    ctx.r[2] = (ctx.r[2] & ~0x3u) | ((0u & 0x3u) << 0);
    ctx.r[5] = ctx.r[2] | 0x0001u;
    g_mem->write32(ctx.r[4] + uint32_t(92), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(60), 0u);
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[4] + uint32_t(64), 0u); if (_take) { goto L_088ac810; } }
    { g_mem->write32(ctx.r[4] + uint32_t(92), ctx.r[5]); ctx.r[31] = 0x088ac810u; sub_088ac5b8(ctx); }
L_088ac810:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9a90(ctx); return; }
}

void sub_088ac824(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x088ac840u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-16632);
    ctx.r[10] = ctx.r[17] + uint32_t(24);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(32);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[10] + 0u;
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[17] + uint32_t(92), 0u); if (_take) { goto L_088ac8d8; } }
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
    g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[3]);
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
L_088ac8d8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_088ac8ec(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(92));
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    ctx.r[3] = ctx.r[3] & 0x0001u;
    { g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]); return; }
}

void sub_088ac900(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(92)); if (_take) { goto L_088ac928; } }
    ctx.r[2] = ctx.r[3] | 0x0001u;
    { g_mem->write32(ctx.r[4] + uint32_t(92), ctx.r[2]); goto L_088ac930; }
L_088ac928:;
    ctx.r[3] = (ctx.r[3] & ~0x1u) | ((0u & 0x1u) << 0);
    g_mem->write32(ctx.r[4] + uint32_t(92), ctx.r[3]);
L_088ac930:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(92));
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[16] + uint32_t(4); if (_take) { goto L_088ac94c; } }
    { /* nop */ ctx.r[31] = 0x088ac948u; sub_088ac5b8(ctx); }
    ctx.r[2] = ctx.r[16] + uint32_t(4);
L_088ac94c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088ac95c(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(4); return; }
}

void sub_088ac964(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x088ac980u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-16424);
    ctx.r[7] = ctx.r[17] + uint32_t(24);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(12);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[7] + 0u; if (_take) { goto L_088ac9d8; } }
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
L_088ac9d8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_088ac9ec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x088aca08u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-16424);
    ctx.r[7] = ctx.r[17] + uint32_t(24);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(12);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[7] + 0u; if (_take) { goto L_088aca60; } }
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
L_088aca60:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-16424);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_088aca84(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-16424);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_088aca94(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-16424);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088acab4u; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_088acac8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088acaf4u; g_hle->dispatchCall(ctx, _tgt); }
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
    ctx.r[7] = ctx.r[7] + uint32_t(-15676);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(3);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_088acb30(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[5] = 0x1a6b0000u;
    ctx.r[5] = ctx.r[5] | 0x0f5du;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); ctx.r[31] = 0x088acb4cu; sub_088c9844(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[4] + uint32_t(-15944); ctx.r[31] = 0x088acb5cu; sub_088a73b8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(40));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[3] = ctx.r[3] | ctx.r[2];
    g_mem->write32(ctx.r[16] + uint32_t(40), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b56624(ctx); return; }
}

void sub_088acb7c(PspCpuContext& ctx) {
    { /* nop */ sub_08b58178(ctx); return; }
}

void sub_088acb84(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088acb98u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-16328);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088acbb8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088acbccu; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-16328);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088acbec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0xb7050000u;
    ctx.r[17] = ctx.r[17] | 0xc873u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088acc0cu; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088acc18u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-15676);
    ctx.r[5] = 0u + uint32_t(12);
    ctx.r[7] = 0u + uint32_t(3);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_088acc40(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(36);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088acc6cu; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x088acc84u; sub_088ac9ec(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088acca4(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088accac(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_088acccc; } }
    ctx.r[4] = 0x08c80000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(32124); if (_take) { goto L_088acce8; } }
    { /* nop */ sub_088acb84(ctx); return; }
L_088acccc:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c80000u; if (_take) { goto L_088acce8; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(32124); if (_take) { goto L_088acce8; } }
    { /* nop */ sub_08b5edfc(ctx); return; }
L_088acce8:;
    { /* nop */ return; }
}

void sub_088accf0(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_088accac(ctx); return; }
}

void sub_088accfc(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_088accac(ctx); return; }
}

void sub_088acd08(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x088acd24u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-16216);
    ctx.r[7] = ctx.r[17] + uint32_t(28);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(20);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[7] + 0u; if (_take) { goto L_088acd94; } }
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
    g_mem->write32(ctx.r[17] + uint32_t(28), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(16), ctx.r[2]);
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[7] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[7] + uint32_t(12), ctx.r[6]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_088acd94:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_088acda8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x088acdc4u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-16216);
    ctx.r[7] = ctx.r[17] + uint32_t(28);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(20);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[7] + 0u; if (_take) { goto L_088ace34; } }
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
    g_mem->write32(ctx.r[17] + uint32_t(28), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(16), ctx.r[2]);
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[7] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[7] + uint32_t(12), ctx.r[6]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_088ace34:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-16216);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_088ace58(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-16216);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_088ace68(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-16216);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088ace88u; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

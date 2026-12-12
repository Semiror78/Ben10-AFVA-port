#include "recomp_funcs.h"
#include "psp_vfpu.h"
#include <cmath>
#include <cstdint>

void sub_08b73d2c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b73d3c(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[7]);
    ctx.r[2] = ctx.r[2] + uint32_t(18600);
    ctx.r[7] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    { g_mem->write8(ctx.r[29] + uint32_t(4), uint8_t(0u)); ctx.r[31] = 0x08b73d6cu; sub_08a0c56c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b73d78(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-224);
    ctx.r[13] = ctx.r[29] + uint32_t(96);
    ctx.r[10] = ctx.r[6] + 0u;
    ctx.r[14] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(208), ctx.r[31]);
    ctx.r[8] = ctx.r[6] + 0u;
    ctx.r[24] = ctx.r[4] + 0u;
    ctx.r[15] = ctx.r[5] + 0u;
    ctx.r[9] = ctx.r[13] + 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(96);
L_08b73da0:;
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[8] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[8] + uint32_t(12));
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[2]);
    ctx.r[8] = ctx.r[8] + uint32_t(16);
    ctx.r[9] = ctx.r[9] + uint32_t(16);
    g_mem->write32(ctx.r[9] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[9] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[8] != ctx.r[6]); g_mem->write32(ctx.r[9] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08b73da0; } }
    ctx.r[3] = ctx.r[10] + uint32_t(80);
    ctx.f[0] = g_mem->readf32(ctx.r[10] + uint32_t(80));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = -ctx.f[0];
    ctx.f[1] = -ctx.f[1];
    ctx.f[2] = -ctx.f[2];
    ctx.f[3] = -ctx.f[3];
    ctx.r[11] = g_mem->read32(ctx.r[10] + uint32_t(80));
    ctx.r[12] = g_mem->read32(ctx.r[3] + uint32_t(12));
    ctx.r[10] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[6] = g_mem->read32(ctx.r[8] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[8] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[8] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(16668));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(18576);
    g_mem->write32(ctx.r[9] + uint32_t(8), ctx.r[6]);
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[4]);
    g_mem->write32(ctx.r[9] + uint32_t(4), ctx.r[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(176), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(180), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(184), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(188), ctx.f[3]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[4]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[11]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[3]);
    { bool _take = (ctx.r[14] == 0u); g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[12]); if (_take) { goto L_08b73ea4; } }
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[8] = ctx.r[29] + uint32_t(48);
    ctx.r[4] = ctx.r[15] + 0u;
    ctx.r[5] = ctx.r[24] + 0u;
    ctx.r[6] = ctx.r[13] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[4]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[11]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[12]);
    { g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[14]); ctx.r[31] = 0x08b73e8cu; sub_08a15e80(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(208));
    ctx.r[2] = ctx.r[2] + uint32_t(30792);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[2]);
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
L_08b73ea4:;
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[4] = ctx.r[15] + 0u;
    ctx.r[5] = ctx.r[24] + 0u;
    ctx.r[6] = ctx.r[13] + 0u;
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08b73ebcu; sub_08a15e80(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(208));
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
}

void sub_08b73ec8(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[5] = ctx.r[6] + 0u;
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[8]);
    ctx.r[2] = ctx.r[2] + uint32_t(18600);
    ctx.r[8] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    { g_mem->write8(ctx.r[29] + uint32_t(4), uint8_t(0u)); ctx.r[31] = 0x08b73ef8u; sub_08a0c864(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b73f04(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-224);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(168), ctx.r[18]);
    ctx.r[3] = ctx.r[8] + uint32_t(12336);
    ctx.r[18] = g_mem->read32(ctx.r[2] + uint32_t(-3140));
    g_mem->write32(ctx.r[29] + uint32_t(188), ctx.r[23]);
    ctx.r[23] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(184), ctx.r[22]);
    ctx.r[22] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(180), ctx.r[21]);
    ctx.r[21] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(176), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(172), ctx.r[19]);
    ctx.r[19] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(196), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(192), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(164), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(160), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(208), ctx.f[20]);
    ctx.r[17] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[16] = g_mem->read32(ctx.r[8] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(148), ctx.r[7]);
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    ctx.r[20] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(144), ctx.r[3]);
    { bool _take = (ctx.r[2] != 0u); ctx.f[20] = g_mem->readf32(ctx.r[8] + uint32_t(12336)); if (_take) { goto L_08b743dc; } }
L_08b73f74:;
    ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(8));
    ctx.r[6] = g_mem->read32(ctx.r[22] + uint32_t(8));
    ctx.r[30] = g_mem->read32(ctx.r[23] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.r[4] = ctx.r[2] + uint32_t(16);
    ctx.r[5] = ctx.r[2] + uint32_t(32);
    ctx.f[8] = g_mem->readf32(ctx.r[2] + uint32_t(16));
    ctx.f[10] = g_mem->readf32(ctx.r[2] + uint32_t(32));
    ctx.f[11] = g_mem->readf32(ctx.r[2] + uint32_t(48));
    ctx.r[3] = ctx.r[2] + uint32_t(48);
    ctx.f[9] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[12] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[7] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[6] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[14] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[13] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[15] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[0]);
    ctx.f[0] = ctx.f[2];
    ctx.r[17] = ctx.r[6] + uint32_t(48);
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[2]);
    ctx.r[6] = ctx.r[21] + uint32_t(16);
    ctx.r[7] = ctx.r[29] + uint32_t(96);
    g_mem->writef32(ctx.r[29] + uint32_t(88), ctx.f[1]);
    ctx.r[5] = ctx.r[29] + uint32_t(112);
    ctx.r[4] = ctx.r[29] + uint32_t(128);
    g_mem->writef32(ctx.r[29] + uint32_t(92), ctx.f[3]);
    ctx.r[10] = ctx.r[29] + uint32_t(84);
    ctx.r[9] = ctx.r[29] + uint32_t(88);
    g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[8]);
    ctx.r[3] = ctx.r[30] + uint32_t(64);
    ctx.r[2] = ctx.r[29] + uint32_t(64);
    g_mem->writef32(ctx.r[29] + uint32_t(100), ctx.f[9]);
    ctx.r[8] = ctx.r[29] + uint32_t(16);
    g_mem->writef32(ctx.r[29] + uint32_t(104), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(108), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(112), ctx.f[10]);
    g_mem->writef32(ctx.r[29] + uint32_t(116), ctx.f[12]);
    g_mem->writef32(ctx.r[29] + uint32_t(120), ctx.f[6]);
    g_mem->writef32(ctx.r[29] + uint32_t(124), ctx.f[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(128), ctx.f[11]);
    ctx.r[18] = g_mem->read32(ctx.r[22] + uint32_t(0));
    g_mem->writef32(ctx.r[29] + uint32_t(132), ctx.f[15]);
    g_mem->writef32(ctx.r[29] + uint32_t(136), ctx.f[13]);
    g_mem->writef32(ctx.r[29] + uint32_t(140), ctx.f[14]);
L_08b7403c:;
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[6] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[7] + uint32_t(0));
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = ctx.f[6] * ctx.f[2];
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[1] = ctx.f[5] * ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[4];
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[10] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[1] = ctx.f[3] * ctx.f[1];
    ctx.f[0] = ctx.f[6] * ctx.f[0];
    ctx.f[2] = ctx.f[5] * ctx.f[2];
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[9] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[6] = ctx.f[6] * ctx.f[1];
    ctx.f[5] = ctx.f[5] * ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    ctx.f[3] = ctx.f[3] + ctx.f[6];
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[3]);
    ctx.r[2] = ctx.r[2] + uint32_t(-16);
    { bool _take = (ctx.r[8] == ctx.r[2]); ctx.r[3] = ctx.r[3] + uint32_t(-16); if (_take) { goto L_08b740e0; } }
    { ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(80)); goto L_08b7403c; }
L_08b740e0:;
    ctx.r[5] = ctx.r[29] + uint32_t(32);
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[7] = ctx.r[29] + 0u; ctx.r[31] = 0x08b740f0u; sub_08998ac8(ctx); }
    ctx.f[3] = g_mem->readf32(ctx.r[30] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(16));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(148));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[8] = ctx.f[1] + ctx.f[3];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = ctx.f[8] + ctx.f[0];
    ctx.fcr31 = (ctx.f[2] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[5] = uint32_t(g_mem->read16(ctx.r[21] + uint32_t(12))); goto L_08b74334; }
    ctx.f[1] = ctx.f[3] - ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[6] = ctx.f[1] * ctx.f[6];
    ctx.f[4] = ctx.f[1] * ctx.f[4];
    ctx.f[5] = ctx.f[1] * ctx.f[5];
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[7] = g_mem->readf32(ctx.r[17] + uint32_t(12));
    ctx.f[0] = ctx.f[0] + ctx.f[6];
    ctx.f[3] = ctx.f[3] + ctx.f[1];
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[7] = ctx.f[7] + ctx.f[5];
    g_mem->writef32(ctx.r[20] + uint32_t(0), ctx.f[0]);
    ctx.r[2] = ctx.r[20] + uint32_t(16);
    ctx.r[17] = 0u | 0xffffu;
    g_mem->writef32(ctx.r[20] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[20] + uint32_t(8), ctx.f[3]);
    g_mem->writef32(ctx.r[20] + uint32_t(12), ctx.f[7]);
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[1] = ctx.f[1] - ctx.f[8];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[3]);
    g_mem->writef32(ctx.r[20] + uint32_t(16), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[1]);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[21] + uint32_t(12)));
    if (ctx.r[2] == ctx.r[17]) { ctx.r[4] = g_mem->read32(ctx.r[21] + uint32_t(8)); goto L_08b74400; }
    g_mem->write32(ctx.r[20] + uint32_t(32), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + uint32_t(48);
    g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[2]);
L_08b741b8:;
    ctx.r[3] = 0x08c90000u;
L_08b741bc:;
    ctx.r[18] = g_mem->read32(ctx.r[3] + uint32_t(-3140));
    ctx.r[17] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08b7437c; } }
L_08b741d4:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(0));
L_08b741d8:;
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(144)); if (_take) { goto L_08b74270; } }
    ctx.r[3] = ctx.r[16] + uint32_t(16);
L_08b741e8:;
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[0] = ctx.f[4] * ctx.f[0];
    ctx.f[1] = ctx.f[4] * ctx.f[1];
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[3] = ctx.f[3] + ctx.f[1];
    ctx.f[6] = ctx.f[4] * ctx.f[5];
    ctx.f[4] = ctx.f[4] * ctx.f[4];
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[2]);
    ctx.f[5] = -ctx.f[5];
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[3]);
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = ctx.f[1] + ctx.f[6];
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[3] = -ctx.f[3];
    ctx.f[0] = -ctx.f[0];
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[16] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(16), ctx.f[5]);
    ctx.r[16] = ctx.r[16] + uint32_t(48);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[3]);
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[16] + uint32_t(16); if (_take) { goto L_08b741e8; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(144));
L_08b74270:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.fcr31 = (ctx.f[20] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = ctx.r[19] + uint32_t(12320); if (_take) { goto L_08b74300; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[19] + uint32_t(12320));
    ctx.f[0] = -ctx.f[0];
    ctx.f[1] = -ctx.f[1];
    ctx.f[2] = -ctx.f[2];
    ctx.r[9] = ctx.r[19] + uint32_t(12352);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[19] + uint32_t(12320), ctx.f[2]);
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[9] + uint32_t(10)));
    ctx.r[8] = uint32_t(g_mem->read8(ctx.r[9] + uint32_t(9)));
    ctx.r[7] = uint32_t(g_mem->read8(ctx.r[9] + uint32_t(8)));
    ctx.r[5] = (ctx.r[4] >> 4) & 0xfu;
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[3] = ctx.r[8] + ctx.r[7];
    ctx.r[2] = (ctx.r[2] & ~0xfu) | ((ctx.r[5] & 0xfu) << 0);
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    ctx.r[2] = (ctx.r[2] & ~0xf0u) | ((ctx.r[4] & 0xfu) << 4);
    ctx.r[3] = ctx.r[3] << 1;
    g_mem->write16(ctx.r[9] + uint32_t(10), uint16_t(ctx.r[2]));
    ctx.r[3] = ctx.r[3] + ctx.r[9];
    ctx.r[6] = ctx.r[8] & ctx.r[7];
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(0)));
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(12352)));
    g_mem->write8(ctx.r[9] + uint32_t(8), uint8_t(ctx.r[8]));
    g_mem->write16(ctx.r[19] + uint32_t(12352), uint16_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write16(ctx.r[3] + uint32_t(0), uint16_t(ctx.r[4]));
    { bool _take = (ctx.r[6] == ctx.r[2]); g_mem->write8(ctx.r[9] + uint32_t(9), uint8_t(ctx.r[7])); if (_take) { goto L_08b74398; } }
L_08b74300:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(196));
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(192));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(188));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(184));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(180));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(176));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(172));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(168));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(164));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(160));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(208));
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
L_08b74334:;
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[3] = 0x08c90000u; if (_take) { goto L_08b741bc; } }
    ctx.r[4] = g_mem->read32(ctx.r[21] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = g_mem->read32(ctx.r[19] + uint32_t(4)); ctx.r[31] = 0x08b74354u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = 0u + uint32_t(-1);
    g_mem->write16(ctx.r[21] + uint32_t(12), uint16_t(ctx.r[3]));
    ctx.r[3] = 0x08c90000u;
    ctx.r[18] = g_mem->read32(ctx.r[3] + uint32_t(-3140));
    ctx.r[17] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(0)); goto L_08b741d8; }
    ctx.r[2] = 0x08c00000u;
L_08b7437c:;
    ctx.r[2] = ctx.r[2] + uint32_t(-20464);
    { g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b74388u; g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); }
    ctx.r[3] = ctx.r[17] + uint32_t(12);
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[2]);
    { g_mem->write32(ctx.r[18] + uint32_t(4), ctx.r[3]); goto L_08b741d4; }
L_08b74398:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[9] + uint32_t(2)));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[9] + uint32_t(4)));
    g_mem->write16(ctx.r[9] + uint32_t(4), uint16_t(ctx.r[2]));
    g_mem->write16(ctx.r[9] + uint32_t(2), uint16_t(ctx.r[3]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(196));
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(192));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(188));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(184));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(180));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(176));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(172));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(168));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(164));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(160));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(208));
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
L_08b743dc:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-20476);
    { g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b743ecu; g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); }
    ctx.r[3] = ctx.r[17] + uint32_t(12);
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[18] + uint32_t(4), ctx.r[3]);
    { ctx.r[20] = g_mem->read32(ctx.r[19] + uint32_t(0)); goto L_08b73f74; }
L_08b74400:;
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(148));
    ctx.r[5] = ctx.r[22] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[6] = ctx.r[23] + 0u;
    ctx.r[8] = ctx.r[19] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    ctx.r[9] = 0u + 0u;
    { uint32_t _tgt = ctx.r[2]; ctx.r[10] = ctx.r[20] + 0u; ctx.r[31] = 0x08b74424u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = ctx.r[2] & 0xffffu;
    { bool _take = (ctx.r[2] == ctx.r[17]); g_mem->write16(ctx.r[21] + uint32_t(12), uint16_t(ctx.r[2])); if (_take) { goto L_08b741b8; } }
    g_mem->write32(ctx.r[20] + uint32_t(32), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + uint32_t(48);
    { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[2]); goto L_08b741b8; }
}

void sub_08b74444(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[6] + 0u;
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(16672));
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[8]);
    ctx.r[2] = ctx.r[2] + uint32_t(18552);
    ctx.r[8] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b7447cu; sub_08a0cc9c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b74488(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(16676));
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[7]);
    ctx.r[2] = ctx.r[2] + uint32_t(18552);
    ctx.r[7] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b744c0u; sub_08a0cf9c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b744cc(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[6] + 0u;
    { ctx.r[6] = ctx.r[2] + 0u; sub_08a0d310(ctx); return; }
}

void sub_08b744dc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(32); sub_08a5d770(ctx); return; }
}

void sub_08b74500(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[5] = ctx.r[6] + 0u;
    ctx.r[17] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[6] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.r[16] = g_mem->read32(ctx.r[8] + uint32_t(0));
    { ctx.f[20] = g_mem->readf32(ctx.r[8] + uint32_t(12336)); ctx.r[31] = 0x08b74530u; sub_08a0d5e4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[17] + uint32_t(12336); if (_take) { goto L_08b745c8; } }
    ctx.r[3] = ctx.r[16] + uint32_t(16);
L_08b74544:;
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[0] = ctx.f[4] * ctx.f[0];
    ctx.f[1] = ctx.f[4] * ctx.f[1];
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[3] = ctx.f[3] + ctx.f[1];
    ctx.f[6] = ctx.f[4] * ctx.f[5];
    ctx.f[4] = ctx.f[4] * ctx.f[4];
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[2]);
    ctx.f[5] = -ctx.f[5];
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[3]);
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = ctx.f[1] + ctx.f[6];
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[3] = -ctx.f[3];
    ctx.f[0] = -ctx.f[0];
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[16] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(16), ctx.f[5]);
    ctx.r[16] = ctx.r[16] + uint32_t(48);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[3]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[16] + uint32_t(16); if (_take) { goto L_08b74544; } }
L_08b745c8:;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.fcr31 = (ctx.f[20] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = ctx.r[17] + uint32_t(12320); if (_take) { goto L_08b74658; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(12320));
    ctx.f[0] = -ctx.f[0];
    ctx.f[1] = -ctx.f[1];
    ctx.f[2] = -ctx.f[2];
    ctx.r[9] = ctx.r[17] + uint32_t(12352);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[17] + uint32_t(12320), ctx.f[2]);
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[9] + uint32_t(10)));
    ctx.r[8] = uint32_t(g_mem->read8(ctx.r[9] + uint32_t(9)));
    ctx.r[7] = uint32_t(g_mem->read8(ctx.r[9] + uint32_t(8)));
    ctx.r[5] = (ctx.r[4] >> 4) & 0xfu;
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[3] = ctx.r[8] + ctx.r[7];
    ctx.r[2] = (ctx.r[2] & ~0xfu) | ((ctx.r[5] & 0xfu) << 0);
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    ctx.r[2] = (ctx.r[2] & ~0xf0u) | ((ctx.r[4] & 0xfu) << 4);
    ctx.r[3] = ctx.r[3] << 1;
    g_mem->write16(ctx.r[9] + uint32_t(10), uint16_t(ctx.r[2]));
    ctx.r[3] = ctx.r[3] + ctx.r[9];
    ctx.r[6] = ctx.r[8] & ctx.r[7];
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(0)));
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(12352)));
    g_mem->write8(ctx.r[9] + uint32_t(8), uint8_t(ctx.r[8]));
    g_mem->write16(ctx.r[17] + uint32_t(12352), uint16_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write16(ctx.r[3] + uint32_t(0), uint16_t(ctx.r[4]));
    { bool _take = (ctx.r[6] == ctx.r[2]); g_mem->write8(ctx.r[9] + uint32_t(9), uint8_t(ctx.r[7])); if (_take) { goto L_08b74670; } }
L_08b74658:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b74670:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[9] + uint32_t(2)));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[9] + uint32_t(4)));
    g_mem->write16(ctx.r[9] + uint32_t(4), uint16_t(ctx.r[2]));
    g_mem->write16(ctx.r[9] + uint32_t(2), uint16_t(ctx.r[3]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b74698(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(32); sub_08a5d770(ctx); return; }
}

void sub_08b746bc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b746cc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b746dc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(32); sub_08a5d770(ctx); return; }
}

void sub_08b74700(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b74710(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(16704));
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[7]);
    ctx.r[2] = ctx.r[2] + uint32_t(18552);
    ctx.r[7] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b74748u; sub_08a0e640(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b74754(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(16708));
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c10000u;
    ctx.r[4] = ctx.r[6] + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(18552);
    ctx.r[6] = ctx.r[7] + 0u;
    ctx.r[7] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[8]); ctx.r[31] = 0x08b74788u; sub_08a0e640(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b74794(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[7]);
    ctx.r[2] = ctx.r[2] + uint32_t(18600);
    ctx.r[7] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    { g_mem->write8(ctx.r[29] + uint32_t(4), uint8_t(0u)); ctx.r[31] = 0x08b747c4u; sub_08a0e918(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b747d0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c10000u;
    ctx.r[4] = ctx.r[6] + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(18600);
    ctx.r[6] = ctx.r[7] + 0u;
    ctx.r[7] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[8]);
    { g_mem->write8(ctx.r[29] + uint32_t(4), uint8_t(0u)); ctx.r[31] = 0x08b747fcu; sub_08a0e918(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b74808(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-224);
    ctx.r[13] = ctx.r[29] + uint32_t(96);
    ctx.r[10] = ctx.r[6] + 0u;
    ctx.r[14] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(208), ctx.r[31]);
    ctx.r[8] = ctx.r[6] + 0u;
    ctx.r[24] = ctx.r[4] + 0u;
    ctx.r[15] = ctx.r[5] + 0u;
    ctx.r[9] = ctx.r[13] + 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(96);
L_08b74830:;
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[8] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[8] + uint32_t(12));
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[2]);
    ctx.r[8] = ctx.r[8] + uint32_t(16);
    ctx.r[9] = ctx.r[9] + uint32_t(16);
    g_mem->write32(ctx.r[9] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[9] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[8] != ctx.r[6]); g_mem->write32(ctx.r[9] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08b74830; } }
    ctx.r[3] = ctx.r[10] + uint32_t(80);
    ctx.f[0] = g_mem->readf32(ctx.r[10] + uint32_t(80));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = -ctx.f[0];
    ctx.f[1] = -ctx.f[1];
    ctx.f[2] = -ctx.f[2];
    ctx.f[3] = -ctx.f[3];
    ctx.r[11] = g_mem->read32(ctx.r[10] + uint32_t(80));
    ctx.r[12] = g_mem->read32(ctx.r[3] + uint32_t(12));
    ctx.r[10] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[6] = g_mem->read32(ctx.r[8] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[8] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[8] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(16720));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(18576);
    g_mem->write32(ctx.r[9] + uint32_t(8), ctx.r[6]);
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[4]);
    g_mem->write32(ctx.r[9] + uint32_t(4), ctx.r[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(176), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(180), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(184), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(188), ctx.f[3]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[4]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[11]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[3]);
    { bool _take = (ctx.r[14] == 0u); g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[12]); if (_take) { goto L_08b74934; } }
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[8] = ctx.r[29] + uint32_t(48);
    ctx.r[4] = ctx.r[15] + 0u;
    ctx.r[5] = ctx.r[24] + 0u;
    ctx.r[6] = ctx.r[13] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[4]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[11]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[12]);
    { g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[14]); ctx.r[31] = 0x08b7491cu; sub_08a0eaac(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(208));
    ctx.r[2] = ctx.r[2] + uint32_t(30792);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[2]);
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
L_08b74934:;
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[4] = ctx.r[15] + 0u;
    ctx.r[5] = ctx.r[24] + 0u;
    ctx.r[6] = ctx.r[13] + 0u;
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08b7494cu; sub_08a0eaac(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(208));
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
}

void sub_08b74958(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-224);
    ctx.r[14] = ctx.r[29] + uint32_t(96);
    ctx.r[15] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(208), ctx.r[31]);
    ctx.r[24] = ctx.r[5] + 0u;
    ctx.r[10] = ctx.r[7] + 0u;
    ctx.r[11] = ctx.r[14] + 0u;
    ctx.r[6] = ctx.r[7] + uint32_t(96);
L_08b74978:;
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[10] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[10] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[10] + uint32_t(12));
    g_mem->write32(ctx.r[11] + uint32_t(0), ctx.r[2]);
    ctx.r[10] = ctx.r[10] + uint32_t(16);
    ctx.r[11] = ctx.r[11] + uint32_t(16);
    g_mem->write32(ctx.r[11] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[11] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[10] != ctx.r[6]); g_mem->write32(ctx.r[11] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08b74978; } }
    ctx.r[3] = ctx.r[7] + uint32_t(80);
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(80));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = -ctx.f[1];
    ctx.f[0] = -ctx.f[0];
    ctx.f[2] = -ctx.f[2];
    ctx.f[3] = -ctx.f[3];
    ctx.r[6] = g_mem->read32(ctx.r[10] + uint32_t(8));
    ctx.r[13] = g_mem->read32(ctx.r[3] + uint32_t(12));
    ctx.r[4] = g_mem->read32(ctx.r[10] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[10] + uint32_t(4));
    ctx.r[12] = g_mem->read32(ctx.r[7] + uint32_t(80));
    ctx.r[10] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(16724));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(18576);
    g_mem->write32(ctx.r[11] + uint32_t(8), ctx.r[6]);
    g_mem->write32(ctx.r[11] + uint32_t(0), ctx.r[4]);
    g_mem->write32(ctx.r[11] + uint32_t(4), ctx.r[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(176), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(180), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(184), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(188), ctx.f[3]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[8]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[4]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[12]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[3]);
    { bool _take = (ctx.r[9] == 0u); g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[13]); if (_take) { goto L_08b74a7c; } }
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[8] = ctx.r[29] + uint32_t(48);
    ctx.r[4] = ctx.r[15] + 0u;
    ctx.r[5] = ctx.r[24] + 0u;
    ctx.r[6] = ctx.r[14] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[4]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[12]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[13]);
    { g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[9]); ctx.r[31] = 0x08b74a64u; sub_08a0eaac(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(208));
    ctx.r[2] = ctx.r[2] + uint32_t(30792);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[2]);
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
L_08b74a7c:;
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[4] = ctx.r[15] + 0u;
    ctx.r[5] = ctx.r[24] + 0u;
    ctx.r[6] = ctx.r[14] + 0u;
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08b74a94u; sub_08a0eaac(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(208));
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
}

void sub_08b74aa0(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b74aa8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(16488);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[17] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(20));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.r[6] = ctx.r[3] << 3; if (_take) { goto L_08b74ae8; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x08b74ae8u; sub_08a5d770(ctx); }
L_08b74ae8:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[7] = 0u + uint32_t(32);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b74b18(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(16488);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(20));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.r[6] = ctx.r[3] << 3; if (_take) { goto L_08b74b54; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x08b74b54u; sub_08a5d770(ctx); }
L_08b74b54:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b74b70(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[7]);
    ctx.r[2] = ctx.r[2] + uint32_t(18600);
    ctx.r[7] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    { g_mem->write8(ctx.r[29] + uint32_t(4), uint8_t(0u)); ctx.r[31] = 0x08b74ba0u; sub_08a0edb4(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b74bac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(16488);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[17] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(20));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.r[6] = ctx.r[3] << 3; if (_take) { goto L_08b74bec; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x08b74becu; sub_08a5d770(ctx); }
L_08b74bec:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[7] = 0u + uint32_t(32);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b74c1c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(16488);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(20));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.r[6] = ctx.r[3] << 3; if (_take) { goto L_08b74c58; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x08b74c58u; sub_08a5d770(ctx); }
L_08b74c58:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b74c74(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(16488);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(20));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.r[6] = ctx.r[3] << 3; if (_take) { goto L_08b74cb0; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x08b74cb0u; sub_08a5d770(ctx); }
L_08b74cb0:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b74ccc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(16488);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[17] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(20));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.r[6] = ctx.r[3] << 3; if (_take) { goto L_08b74d0c; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x08b74d0cu; sub_08a5d770(ctx); }
L_08b74d0c:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[7] = 0u + uint32_t(32);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b74d3c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[5] = ctx.r[6] + 0u;
    ctx.r[17] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[6] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.r[16] = g_mem->read32(ctx.r[8] + uint32_t(0));
    { ctx.f[20] = g_mem->readf32(ctx.r[8] + uint32_t(12336)); ctx.r[31] = 0x08b74d6cu; sub_08a0fa40(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[17] + uint32_t(12336); if (_take) { goto L_08b74e04; } }
    ctx.r[3] = ctx.r[16] + uint32_t(16);
L_08b74d80:;
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[0] = ctx.f[4] * ctx.f[0];
    ctx.f[1] = ctx.f[4] * ctx.f[1];
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[3] = ctx.f[3] + ctx.f[1];
    ctx.f[6] = ctx.f[4] * ctx.f[5];
    ctx.f[4] = ctx.f[4] * ctx.f[4];
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[2]);
    ctx.f[5] = -ctx.f[5];
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[3]);
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = ctx.f[1] + ctx.f[6];
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[3] = -ctx.f[3];
    ctx.f[0] = -ctx.f[0];
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[16] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(16), ctx.f[5]);
    ctx.r[16] = ctx.r[16] + uint32_t(48);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[3]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[16] + uint32_t(16); if (_take) { goto L_08b74d80; } }
L_08b74e04:;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.fcr31 = (ctx.f[20] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = ctx.r[17] + uint32_t(12320); if (_take) { goto L_08b74e94; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(12320));
    ctx.f[0] = -ctx.f[0];
    ctx.f[1] = -ctx.f[1];
    ctx.f[2] = -ctx.f[2];
    ctx.r[9] = ctx.r[17] + uint32_t(12352);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[17] + uint32_t(12320), ctx.f[2]);
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[9] + uint32_t(10)));
    ctx.r[8] = uint32_t(g_mem->read8(ctx.r[9] + uint32_t(9)));
    ctx.r[7] = uint32_t(g_mem->read8(ctx.r[9] + uint32_t(8)));
    ctx.r[5] = (ctx.r[4] >> 4) & 0xfu;
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[3] = ctx.r[8] + ctx.r[7];
    ctx.r[2] = (ctx.r[2] & ~0xfu) | ((ctx.r[5] & 0xfu) << 0);
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    ctx.r[2] = (ctx.r[2] & ~0xf0u) | ((ctx.r[4] & 0xfu) << 4);
    ctx.r[3] = ctx.r[3] << 1;
    g_mem->write16(ctx.r[9] + uint32_t(10), uint16_t(ctx.r[2]));
    ctx.r[3] = ctx.r[3] + ctx.r[9];
    ctx.r[6] = ctx.r[8] & ctx.r[7];
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(0)));
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(12352)));
    g_mem->write8(ctx.r[9] + uint32_t(8), uint8_t(ctx.r[8]));
    g_mem->write16(ctx.r[17] + uint32_t(12352), uint16_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write16(ctx.r[3] + uint32_t(0), uint16_t(ctx.r[4]));
    { bool _take = (ctx.r[6] == ctx.r[2]); g_mem->write8(ctx.r[9] + uint32_t(9), uint8_t(ctx.r[7])); if (_take) { goto L_08b74eac; } }
L_08b74e94:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b74eac:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[9] + uint32_t(2)));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[9] + uint32_t(4)));
    g_mem->write16(ctx.r[9] + uint32_t(4), uint16_t(ctx.r[2]));
    g_mem->write16(ctx.r[9] + uint32_t(2), uint16_t(ctx.r[3]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b74ed4(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[6] + 0u;
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(16732));
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[8]);
    ctx.r[2] = ctx.r[2] + uint32_t(18552);
    ctx.r[8] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b74f0cu; sub_08a0fd80(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b74f18(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(16736));
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[7]);
    ctx.r[2] = ctx.r[2] + uint32_t(18552);
    ctx.r[7] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b74f50u; sub_08a10058(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b74f5c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-224);
    ctx.r[14] = ctx.r[29] + uint32_t(96);
    g_mem->write32(ctx.r[29] + uint32_t(208), ctx.r[31]);
    ctx.r[25] = ctx.r[6] + 0u;
    ctx.r[15] = ctx.r[9] + 0u;
    ctx.r[24] = ctx.r[4] + 0u;
    ctx.r[31] = ctx.r[5] + 0u;
    ctx.r[9] = ctx.r[7] + 0u;
    ctx.r[10] = ctx.r[14] + 0u;
    ctx.r[6] = ctx.r[7] + uint32_t(96);
L_08b74f84:;
    ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[9] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[9] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[9] + uint32_t(12));
    g_mem->write32(ctx.r[10] + uint32_t(0), ctx.r[2]);
    ctx.r[9] = ctx.r[9] + uint32_t(16);
    ctx.r[10] = ctx.r[10] + uint32_t(16);
    g_mem->write32(ctx.r[10] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[10] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[9] != ctx.r[6]); g_mem->write32(ctx.r[10] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08b74f84; } }
    ctx.r[3] = ctx.r[7] + uint32_t(80);
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(80));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = -ctx.f[1];
    ctx.f[0] = -ctx.f[0];
    ctx.f[2] = -ctx.f[2];
    ctx.f[3] = -ctx.f[3];
    ctx.r[13] = g_mem->read32(ctx.r[3] + uint32_t(12));
    ctx.r[11] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[6] = g_mem->read32(ctx.r[9] + uint32_t(8));
    ctx.r[12] = g_mem->read32(ctx.r[7] + uint32_t(80));
    ctx.r[4] = g_mem->read32(ctx.r[9] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[9] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(16740));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(18576);
    g_mem->write32(ctx.r[10] + uint32_t(8), ctx.r[6]);
    g_mem->write32(ctx.r[10] + uint32_t(0), ctx.r[4]);
    g_mem->write32(ctx.r[10] + uint32_t(4), ctx.r[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(176), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(180), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(184), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(188), ctx.f[3]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[8]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[4]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[12]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[11]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[3]);
    { bool _take = (ctx.r[15] == 0u); g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[13]); if (_take) { goto L_08b7508c; } }
    ctx.r[6] = ctx.r[31] + 0u;
    ctx.r[8] = ctx.r[29] + 0u;
    ctx.r[9] = ctx.r[29] + uint32_t(48);
    ctx.r[4] = ctx.r[24] + 0u;
    ctx.r[5] = ctx.r[25] + 0u;
    ctx.r[7] = ctx.r[14] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[4]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[12]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[11]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[13]);
    { g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[15]); ctx.r[31] = 0x08b75074u; sub_08a10378(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(208));
    ctx.r[2] = ctx.r[2] + uint32_t(30792);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[2]);
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
L_08b7508c:;
    ctx.r[6] = ctx.r[31] + 0u;
    ctx.r[8] = ctx.r[29] + 0u;
    ctx.r[4] = ctx.r[24] + 0u;
    ctx.r[5] = ctx.r[25] + 0u;
    ctx.r[7] = ctx.r[14] + 0u;
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08b750a8u; sub_08a10378(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(208));
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
}

void sub_08b750b4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-224);
    ctx.r[13] = ctx.r[29] + uint32_t(96);
    ctx.r[10] = ctx.r[6] + 0u;
    ctx.r[14] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(208), ctx.r[31]);
    ctx.r[8] = ctx.r[6] + 0u;
    ctx.r[24] = ctx.r[4] + 0u;
    ctx.r[15] = ctx.r[5] + 0u;
    ctx.r[9] = ctx.r[13] + 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(96);
L_08b750dc:;
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[8] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[8] + uint32_t(12));
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[2]);
    ctx.r[8] = ctx.r[8] + uint32_t(16);
    ctx.r[9] = ctx.r[9] + uint32_t(16);
    g_mem->write32(ctx.r[9] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[9] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[8] != ctx.r[6]); g_mem->write32(ctx.r[9] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08b750dc; } }
    ctx.r[3] = ctx.r[10] + uint32_t(80);
    ctx.f[0] = g_mem->readf32(ctx.r[10] + uint32_t(80));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = -ctx.f[0];
    ctx.f[1] = -ctx.f[1];
    ctx.f[2] = -ctx.f[2];
    ctx.f[3] = -ctx.f[3];
    ctx.r[11] = g_mem->read32(ctx.r[10] + uint32_t(80));
    ctx.r[12] = g_mem->read32(ctx.r[3] + uint32_t(12));
    ctx.r[10] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[6] = g_mem->read32(ctx.r[8] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[8] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[8] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(16744));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(18576);
    g_mem->write32(ctx.r[9] + uint32_t(8), ctx.r[6]);
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[4]);
    g_mem->write32(ctx.r[9] + uint32_t(4), ctx.r[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(176), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(180), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(184), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(188), ctx.f[3]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[4]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[11]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[3]);
    { bool _take = (ctx.r[14] == 0u); g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[12]); if (_take) { goto L_08b751e0; } }
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[8] = ctx.r[29] + uint32_t(48);
    ctx.r[4] = ctx.r[15] + 0u;
    ctx.r[5] = ctx.r[24] + 0u;
    ctx.r[6] = ctx.r[13] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[4]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[11]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[12]);
    { g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[14]); ctx.r[31] = 0x08b751c8u; sub_08a10654(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(208));
    ctx.r[2] = ctx.r[2] + uint32_t(30792);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[2]);
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
L_08b751e0:;
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[4] = ctx.r[15] + 0u;
    ctx.r[5] = ctx.r[24] + 0u;
    ctx.r[6] = ctx.r[13] + 0u;
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08b751f8u; sub_08a10654(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(208));
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
}

void sub_08b75204(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[5] = ctx.r[6] + 0u;
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[8]);
    ctx.r[2] = ctx.r[2] + uint32_t(18600);
    ctx.r[8] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    { g_mem->write8(ctx.r[29] + uint32_t(4), uint8_t(0u)); ctx.r[31] = 0x08b75234u; sub_08a1097c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b75240(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b75248(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(32); sub_08a5d770(ctx); return; }
}

void sub_08b7526c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(32); sub_08a5d770(ctx); return; }
}

void sub_08b75290(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b752a0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b752b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-224);
    ctx.r[13] = ctx.r[29] + uint32_t(96);
    ctx.r[10] = ctx.r[6] + 0u;
    ctx.r[14] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(208), ctx.r[31]);
    ctx.r[8] = ctx.r[6] + 0u;
    ctx.r[24] = ctx.r[4] + 0u;
    ctx.r[15] = ctx.r[5] + 0u;
    ctx.r[9] = ctx.r[13] + 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(96);
L_08b752d8:;
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[8] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[8] + uint32_t(12));
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[2]);
    ctx.r[8] = ctx.r[8] + uint32_t(16);
    ctx.r[9] = ctx.r[9] + uint32_t(16);
    g_mem->write32(ctx.r[9] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[9] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[8] != ctx.r[6]); g_mem->write32(ctx.r[9] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08b752d8; } }
    ctx.r[3] = ctx.r[10] + uint32_t(80);
    ctx.f[0] = g_mem->readf32(ctx.r[10] + uint32_t(80));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = -ctx.f[0];
    ctx.f[1] = -ctx.f[1];
    ctx.f[2] = -ctx.f[2];
    ctx.f[3] = -ctx.f[3];
    ctx.r[11] = g_mem->read32(ctx.r[10] + uint32_t(80));
    ctx.r[12] = g_mem->read32(ctx.r[3] + uint32_t(12));
    ctx.r[10] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[6] = g_mem->read32(ctx.r[8] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[8] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[8] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(16752));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(18576);
    g_mem->write32(ctx.r[9] + uint32_t(8), ctx.r[6]);
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[4]);
    g_mem->write32(ctx.r[9] + uint32_t(4), ctx.r[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(176), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(180), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(184), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(188), ctx.f[3]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[4]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[11]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[3]);
    { bool _take = (ctx.r[14] == 0u); g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[12]); if (_take) { goto L_08b753dc; } }
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[8] = ctx.r[29] + uint32_t(48);
    ctx.r[4] = ctx.r[15] + 0u;
    ctx.r[5] = ctx.r[24] + 0u;
    ctx.r[6] = ctx.r[13] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[4]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[11]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[12]);
    { g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[14]); ctx.r[31] = 0x08b753c4u; sub_08a15e80(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(208));
    ctx.r[2] = ctx.r[2] + uint32_t(30792);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[2]);
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
L_08b753dc:;
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[4] = ctx.r[15] + 0u;
    ctx.r[5] = ctx.r[24] + 0u;
    ctx.r[6] = ctx.r[13] + 0u;
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08b753f4u; sub_08a15e80(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(208));
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
}

void sub_08b75400(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[6] + 0u;
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(16756));
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[8]);
    ctx.r[2] = ctx.r[2] + uint32_t(18552);
    ctx.r[8] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b75438u; sub_08a10f14(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b75444(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(16760));
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[7]);
    ctx.r[2] = ctx.r[2] + uint32_t(18552);
    ctx.r[7] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b7547cu; sub_08a113b0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b75488(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[5] = ctx.r[6] + 0u;
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[8]);
    ctx.r[2] = ctx.r[2] + uint32_t(18600);
    ctx.r[8] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    { g_mem->write8(ctx.r[29] + uint32_t(4), uint8_t(0u)); ctx.r[31] = 0x08b754b8u; sub_08a11850(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b754c4(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[7]);
    ctx.r[2] = ctx.r[2] + uint32_t(18600);
    ctx.r[7] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    { g_mem->write8(ctx.r[29] + uint32_t(4), uint8_t(0u)); ctx.r[31] = 0x08b754f4u; sub_08a11bfc(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b75500(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-336);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(276), ctx.r[17]);
    ctx.r[3] = ctx.r[6] + 0u;
    ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(-3140));
    g_mem->write32(ctx.r[29] + uint32_t(300), ctx.r[23]);
    ctx.r[23] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(308), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(304), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(296), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(292), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(288), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(284), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(280), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(272), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(320), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(240), ctx.r[4]);
    g_mem->write32(ctx.r[29] + uint32_t(244), ctx.r[5]);
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    g_mem->write32(ctx.r[29] + uint32_t(248), ctx.r[6]);
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(252), ctx.r[7]); if (_take) { goto L_08b75a94; } }
L_08b75560:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[30] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(244));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.r[7] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + uint32_t(32);
    ctx.r[3] = ctx.r[2] + uint32_t(16);
    ctx.r[5] = ctx.r[2] + uint32_t(48);
    ctx.f[8] = g_mem->readf32(ctx.r[2] + uint32_t(16));
    ctx.f[10] = g_mem->readf32(ctx.r[2] + uint32_t(32));
    ctx.f[11] = g_mem->readf32(ctx.r[2] + uint32_t(48));
    ctx.f[12] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[13] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[14] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[7] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[6] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[9] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[15] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[0]);
    ctx.f[0] = ctx.f[1];
    ctx.r[10] = ctx.r[29] + uint32_t(64);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[1]);
    ctx.r[9] = ctx.r[29] + uint32_t(80);
    ctx.r[8] = ctx.r[29] + uint32_t(96);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[2]);
    ctx.r[12] = ctx.r[29] + uint32_t(52);
    ctx.r[11] = ctx.r[29] + uint32_t(56);
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[3]);
    ctx.r[3] = ctx.r[30] + uint32_t(64);
    ctx.r[2] = ctx.r[29] + uint32_t(32);
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[8]);
    ctx.r[4] = ctx.r[29] + uint32_t(-16);
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[12]);
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(76), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[10]);
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[13]);
    g_mem->writef32(ctx.r[29] + uint32_t(88), ctx.f[6]);
    g_mem->writef32(ctx.r[29] + uint32_t(92), ctx.f[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[11]);
    g_mem->writef32(ctx.r[29] + uint32_t(100), ctx.f[15]);
    g_mem->writef32(ctx.r[29] + uint32_t(104), ctx.f[9]);
    g_mem->writef32(ctx.r[29] + uint32_t(108), ctx.f[14]);
L_08b75620:;
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[6] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[10] + uint32_t(0));
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = ctx.f[6] * ctx.f[2];
    ctx.f[1] = g_mem->readf32(ctx.r[9] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[8] + uint32_t(0));
    ctx.f[1] = ctx.f[5] * ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[4];
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[12] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[10] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[9] + uint32_t(4));
    ctx.f[1] = ctx.f[3] * ctx.f[1];
    ctx.f[0] = ctx.f[6] * ctx.f[0];
    ctx.f[2] = ctx.f[5] * ctx.f[2];
    ctx.f[4] = g_mem->readf32(ctx.r[8] + uint32_t(4));
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[11] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[10] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[9] + uint32_t(8));
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[6] = ctx.f[6] * ctx.f[1];
    ctx.f[5] = ctx.f[5] * ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[8] + uint32_t(8));
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    ctx.f[3] = ctx.f[3] + ctx.f[6];
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[3]);
    ctx.r[2] = ctx.r[2] + uint32_t(-16);
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[3] = ctx.r[3] + uint32_t(-16); if (_take) { goto L_08b756c4; } }
    { ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(48)); goto L_08b75620; }
L_08b756c4:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(244));
    ctx.r[6] = g_mem->read32(ctx.r[7] + uint32_t(16));
    ctx.r[13] = ctx.r[7] + uint32_t(32);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[6] = ctx.r[6] + uint32_t(-1);
    ctx.r[7] = ctx.r[6] << 4;
    ctx.r[3] = ctx.r[2] + uint32_t(16);
    ctx.r[4] = ctx.r[2] + uint32_t(32);
    ctx.r[5] = ctx.r[2] + uint32_t(48);
    ctx.f[13] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[14] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[15] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[9] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[8] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(16));
    ctx.f[11] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[7] = g_mem->readf32(ctx.r[2] + uint32_t(32));
    ctx.f[12] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[10] = g_mem->readf32(ctx.r[2] + uint32_t(48));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[5] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[6] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.r[3] = ctx.r[13] + ctx.r[7];
    ctx.r[5] = ctx.r[6] + 0u;
    ctx.r[4] = ctx.r[29] + uint32_t(112);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[6]);
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[13]);
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[8]);
    g_mem->writef32(ctx.r[29] + uint32_t(76), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[14]);
    g_mem->writef32(ctx.r[29] + uint32_t(88), ctx.f[11]);
    g_mem->writef32(ctx.r[29] + uint32_t(92), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[10]);
    g_mem->writef32(ctx.r[29] + uint32_t(100), ctx.f[15]);
    g_mem->writef32(ctx.r[29] + uint32_t(104), ctx.f[12]);
    { g_mem->writef32(ctx.r[29] + uint32_t(108), ctx.f[9]); goto L_08b7577c; }
L_08b75778:;
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(48));
L_08b7577c:;
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[6] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[10] + uint32_t(0));
    ctx.f[1] = ctx.f[3] * ctx.f[1];
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[0] = ctx.f[6] * ctx.f[0];
    ctx.f[2] = g_mem->readf32(ctx.r[9] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[8] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + ctx.r[7];
    ctx.f[2] = ctx.f[5] * ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.r[5] = ctx.r[5] + uint32_t(-1);
    ctx.r[7] = ctx.r[7] + uint32_t(-16);
    ctx.r[3] = ctx.r[3] + uint32_t(-16);
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[12] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[10] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[9] + uint32_t(4));
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    ctx.f[1] = ctx.f[6] * ctx.f[1];
    ctx.f[2] = ctx.f[5] * ctx.f[2];
    ctx.f[4] = g_mem->readf32(ctx.r[8] + uint32_t(4));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[4];
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[10] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[11] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[9] + uint32_t(8));
    ctx.f[6] = ctx.f[6] * ctx.f[0];
    ctx.f[3] = ctx.f[3] * ctx.f[1];
    ctx.f[5] = ctx.f[5] * ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[8] + uint32_t(8));
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    ctx.f[3] = ctx.f[3] + ctx.f[6];
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    { bool _take = (int32_t(ctx.r[5]) >= 0); g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[3]); if (_take) { goto L_08b75778; } }
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(240)); if (_take) { goto L_08b759fc; } }
    ctx.r[2] = ctx.r[6] << 1;
    ctx.r[6] = ctx.r[6] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[17] = ctx.r[2] + uint32_t(28);
    ctx.r[2] = ctx.r[3] + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(256), ctx.r[6]);
    ctx.r[22] = ctx.r[13] + 0u;
    ctx.r[21] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(260), ctx.r[2]);
    ctx.r[19] = ctx.r[4] + 0u;
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[30] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[22] + uint32_t(12));
    ctx.r[4] = ctx.r[21] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[7] = ctx.r[29] + uint32_t(48);
    { ctx.f[20] = ctx.f[1] + ctx.f[0]; ctx.r[31] = 0x08b75870u; sub_08998ac8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(252));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = ctx.f[20] + ctx.f[0];
    ctx.fcr31 = (ctx.f[2] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[20] = 0u + 0u; if (_take) { goto L_08b759b0; } }
    ctx.f[1] = g_mem->readf32(ctx.r[30] + uint32_t(16));
L_08b75894:;
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(60));
    ctx.f[1] = ctx.f[1] - ctx.f[2];
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.f[3] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[2] = ctx.f[1] * ctx.f[2];
    ctx.f[4] = ctx.f[1] * ctx.f[4];
    ctx.f[5] = ctx.f[1] * ctx.f[5];
    ctx.f[7] = g_mem->readf32(ctx.r[19] + uint32_t(0));
    ctx.f[6] = g_mem->readf32(ctx.r[19] + uint32_t(12));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[3] = ctx.f[3] + ctx.f[2];
    ctx.r[16] = g_mem->read32(ctx.r[23] + uint32_t(0));
    ctx.f[7] = ctx.f[7] + ctx.f[4];
    ctx.f[6] = ctx.f[6] + ctx.f[5];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(244));
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(248));
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[3]);
    ctx.r[2] = ctx.r[16] + uint32_t(16);
    ctx.r[8] = ctx.r[23] + 0u;
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(252));
    g_mem->writef32(ctx.r[16] + uint32_t(12), ctx.f[6]);
    ctx.r[9] = 0u + 0u;
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[7]);
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(60));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[1]);
    g_mem->writef32(ctx.r[16] + uint32_t(16), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    ctx.f[0] = ctx.f[0] - ctx.f[20];
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[0]);
    ctx.r[2] = 0u | 0xffffu;
    ctx.r[18] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(0)));
    { bool _take = (ctx.r[18] == ctx.r[2]); ctx.r[10] = ctx.r[16] + 0u; if (_take) { goto L_08b75a68; } }
    ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(0));
L_08b75944:;
    ctx.r[2] = ctx.r[2] + uint32_t(48);
    g_mem->write32(ctx.r[23] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(0)));
    g_mem->write32(ctx.r[16] + uint32_t(32), ctx.r[3]);
L_08b75954:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(256));
    ctx.r[20] = ctx.r[20] + uint32_t(1);
    ctx.r[21] = ctx.r[21] + uint32_t(16);
    ctx.r[22] = ctx.r[22] + uint32_t(16);
    ctx.r[17] = ctx.r[17] + uint32_t(-2);
    { bool _take = (ctx.r[3] == ctx.r[20]); ctx.r[19] = ctx.r[19] + uint32_t(16); if (_take) { goto L_08b759fc; } }
L_08b75970:;
    ctx.f[0] = g_mem->readf32(ctx.r[30] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[22] + uint32_t(12));
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(260));
    ctx.r[4] = ctx.r[21] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[7] = ctx.r[29] + uint32_t(48);
    { ctx.f[20] = ctx.f[1] + ctx.f[0]; ctx.r[31] = 0x08b75990u; sub_08998ac8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(252));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = ctx.f[20] + ctx.f[0];
    ctx.fcr31 = (ctx.f[2] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[1] = g_mem->readf32(ctx.r[30] + uint32_t(16)); goto L_08b75894; }
L_08b759b0:;
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(0)));
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[5] = ctx.r[3] + 0u; if (_take) { goto L_08b75954; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(240));
    ctx.r[6] = g_mem->read32(ctx.r[23] + uint32_t(4));
    ctx.r[20] = ctx.r[20] + uint32_t(1);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[21] = ctx.r[21] + uint32_t(16);
    ctx.r[22] = ctx.r[22] + uint32_t(16);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; ctx.r[19] = ctx.r[19] + uint32_t(16); ctx.r[31] = 0x08b759e8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = 0u + uint32_t(-1);
    g_mem->write16(ctx.r[17] + uint32_t(0), uint16_t(ctx.r[3]));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(256));
    { bool _take = (ctx.r[3] != ctx.r[20]); ctx.r[17] = ctx.r[17] + uint32_t(-2); if (_take) { goto L_08b75970; } }
L_08b759fc:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(-3140));
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(308)); if (_take) { goto L_08b75a38; } }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-20332);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b75a28u; g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); }
    ctx.r[3] = ctx.r[16] + uint32_t(12);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(308));
L_08b75a38:;
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(304));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(300));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(296));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(292));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(288));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(284));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(280));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(276));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(272));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(320));
    { ctx.r[29] = ctx.r[29] + uint32_t(336); return; }
L_08b75a68:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(240));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b75a80u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = ctx.r[2] & 0xffffu;
    { bool _take = (ctx.r[3] == ctx.r[18]); g_mem->write16(ctx.r[17] + uint32_t(0), uint16_t(ctx.r[2])); if (_take) { goto L_08b75954; } }
    { ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(0)); goto L_08b75944; }
L_08b75a94:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-20328);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b75aa4u; g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); }
    ctx.r[3] = ctx.r[16] + uint32_t(12);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]);
    { ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(248)); goto L_08b75560; }
}

void sub_08b75ab8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[5] = ctx.r[6] + 0u;
    ctx.r[17] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[6] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.r[16] = g_mem->read32(ctx.r[8] + uint32_t(0));
    { ctx.f[20] = g_mem->readf32(ctx.r[8] + uint32_t(12336)); ctx.r[31] = 0x08b75ae8u; sub_08b75500(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[17] + uint32_t(12336); if (_take) { goto L_08b75b80; } }
    ctx.r[3] = ctx.r[16] + uint32_t(16);
L_08b75afc:;
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[0] = ctx.f[4] * ctx.f[0];
    ctx.f[1] = ctx.f[4] * ctx.f[1];
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[3] = ctx.f[3] + ctx.f[1];
    ctx.f[6] = ctx.f[4] * ctx.f[5];
    ctx.f[4] = ctx.f[4] * ctx.f[4];
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[2]);
    ctx.f[5] = -ctx.f[5];
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[3]);
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = ctx.f[1] + ctx.f[6];
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[3] = -ctx.f[3];
    ctx.f[0] = -ctx.f[0];
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[16] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(16), ctx.f[5]);
    ctx.r[16] = ctx.r[16] + uint32_t(48);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[3]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[16] + uint32_t(16); if (_take) { goto L_08b75afc; } }
L_08b75b80:;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.fcr31 = (ctx.f[20] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = ctx.r[17] + uint32_t(12320); if (_take) { goto L_08b75c10; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(12320));
    ctx.f[0] = -ctx.f[0];
    ctx.f[1] = -ctx.f[1];
    ctx.f[2] = -ctx.f[2];
    ctx.r[9] = ctx.r[17] + uint32_t(12352);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[17] + uint32_t(12320), ctx.f[2]);
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[9] + uint32_t(10)));
    ctx.r[8] = uint32_t(g_mem->read8(ctx.r[9] + uint32_t(9)));
    ctx.r[7] = uint32_t(g_mem->read8(ctx.r[9] + uint32_t(8)));
    ctx.r[5] = (ctx.r[4] >> 4) & 0xfu;
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[3] = ctx.r[8] + ctx.r[7];
    ctx.r[2] = (ctx.r[2] & ~0xfu) | ((ctx.r[5] & 0xfu) << 0);
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    ctx.r[2] = (ctx.r[2] & ~0xf0u) | ((ctx.r[4] & 0xfu) << 4);
    ctx.r[3] = ctx.r[3] << 1;
    g_mem->write16(ctx.r[9] + uint32_t(10), uint16_t(ctx.r[2]));
    ctx.r[3] = ctx.r[3] + ctx.r[9];
    ctx.r[6] = ctx.r[8] & ctx.r[7];
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(0)));
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(12352)));
    g_mem->write8(ctx.r[9] + uint32_t(8), uint8_t(ctx.r[8]));
    g_mem->write16(ctx.r[17] + uint32_t(12352), uint16_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write16(ctx.r[3] + uint32_t(0), uint16_t(ctx.r[4]));
    { bool _take = (ctx.r[6] == ctx.r[2]); g_mem->write8(ctx.r[9] + uint32_t(9), uint8_t(ctx.r[7])); if (_take) { goto L_08b75c28; } }
L_08b75c10:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b75c28:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[9] + uint32_t(2)));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[9] + uint32_t(4)));
    g_mem->write16(ctx.r[9] + uint32_t(4), uint16_t(ctx.r[2]));
    g_mem->write16(ctx.r[9] + uint32_t(2), uint16_t(ctx.r[3]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b75c50(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[6] + 0u;
    { ctx.r[6] = ctx.r[2] + 0u; sub_08a12188(ctx); return; }
}

void sub_08b75c60(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(32); sub_08a5d770(ctx); return; }
}

void sub_08b75c84(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(32); sub_08a5d770(ctx); return; }
}

void sub_08b75ca8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b75cb8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b75cc8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(32); sub_08a5d770(ctx); return; }
}

void sub_08b75cec(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b75cfc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[5] = ctx.r[6] + 0u;
    ctx.r[17] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[6] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.r[16] = g_mem->read32(ctx.r[8] + uint32_t(0));
    { ctx.f[20] = g_mem->readf32(ctx.r[8] + uint32_t(12336)); ctx.r[31] = 0x08b75d2cu; sub_08a12c7c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[17] + uint32_t(12336); if (_take) { goto L_08b75dc4; } }
    ctx.r[3] = ctx.r[16] + uint32_t(16);
L_08b75d40:;
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[0] = ctx.f[4] * ctx.f[0];
    ctx.f[1] = ctx.f[4] * ctx.f[1];
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[3] = ctx.f[3] + ctx.f[1];
    ctx.f[6] = ctx.f[4] * ctx.f[5];
    ctx.f[4] = ctx.f[4] * ctx.f[4];
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[2]);
    ctx.f[5] = -ctx.f[5];
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[3]);
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = ctx.f[1] + ctx.f[6];
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[3] = -ctx.f[3];
    ctx.f[0] = -ctx.f[0];
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[16] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(16), ctx.f[5]);
    ctx.r[16] = ctx.r[16] + uint32_t(48);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[3]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[16] + uint32_t(16); if (_take) { goto L_08b75d40; } }
L_08b75dc4:;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.fcr31 = (ctx.f[20] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = ctx.r[17] + uint32_t(12320); if (_take) { goto L_08b75e54; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(12320));
    ctx.f[0] = -ctx.f[0];
    ctx.f[1] = -ctx.f[1];
    ctx.f[2] = -ctx.f[2];
    ctx.r[9] = ctx.r[17] + uint32_t(12352);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[17] + uint32_t(12320), ctx.f[2]);
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[9] + uint32_t(10)));
    ctx.r[8] = uint32_t(g_mem->read8(ctx.r[9] + uint32_t(9)));
    ctx.r[7] = uint32_t(g_mem->read8(ctx.r[9] + uint32_t(8)));
    ctx.r[5] = (ctx.r[4] >> 4) & 0xfu;
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[3] = ctx.r[8] + ctx.r[7];
    ctx.r[2] = (ctx.r[2] & ~0xfu) | ((ctx.r[5] & 0xfu) << 0);
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    ctx.r[2] = (ctx.r[2] & ~0xf0u) | ((ctx.r[4] & 0xfu) << 4);
    ctx.r[3] = ctx.r[3] << 1;
    g_mem->write16(ctx.r[9] + uint32_t(10), uint16_t(ctx.r[2]));
    ctx.r[3] = ctx.r[3] + ctx.r[9];
    ctx.r[6] = ctx.r[8] & ctx.r[7];
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(0)));
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(12352)));
    g_mem->write8(ctx.r[9] + uint32_t(8), uint8_t(ctx.r[8]));
    g_mem->write16(ctx.r[17] + uint32_t(12352), uint16_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write16(ctx.r[3] + uint32_t(0), uint16_t(ctx.r[4]));
    { bool _take = (ctx.r[6] == ctx.r[2]); g_mem->write8(ctx.r[9] + uint32_t(9), uint8_t(ctx.r[7])); if (_take) { goto L_08b75e6c; } }
L_08b75e54:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b75e6c:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[9] + uint32_t(2)));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[9] + uint32_t(4)));
    g_mem->write16(ctx.r[9] + uint32_t(4), uint16_t(ctx.r[2]));
    g_mem->write16(ctx.r[9] + uint32_t(2), uint16_t(ctx.r[3]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b75e94(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(16768));
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[7]);
    ctx.r[2] = ctx.r[2] + uint32_t(18552);
    ctx.r[7] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b75eccu; sub_08a12850(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b75ed8(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[5] = ctx.r[6] + 0u;
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[8]);
    ctx.r[2] = ctx.r[2] + uint32_t(18600);
    ctx.r[8] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    { g_mem->write8(ctx.r[29] + uint32_t(4), uint8_t(0u)); ctx.r[31] = 0x08b75f08u; sub_08a12618(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b75f14(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[6] + 0u;
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(16776));
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[8]);
    ctx.r[2] = ctx.r[2] + uint32_t(18552);
    ctx.r[8] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b75f4cu; sub_08a12a44(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b75f58(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-224);
    ctx.r[14] = ctx.r[29] + uint32_t(96);
    g_mem->write32(ctx.r[29] + uint32_t(208), ctx.r[31]);
    ctx.r[25] = ctx.r[6] + 0u;
    ctx.r[15] = ctx.r[9] + 0u;
    ctx.r[24] = ctx.r[4] + 0u;
    ctx.r[31] = ctx.r[5] + 0u;
    ctx.r[9] = ctx.r[7] + 0u;
    ctx.r[10] = ctx.r[14] + 0u;
    ctx.r[6] = ctx.r[7] + uint32_t(96);
L_08b75f80:;
    ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[9] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[9] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[9] + uint32_t(12));
    g_mem->write32(ctx.r[10] + uint32_t(0), ctx.r[2]);
    ctx.r[9] = ctx.r[9] + uint32_t(16);
    ctx.r[10] = ctx.r[10] + uint32_t(16);
    g_mem->write32(ctx.r[10] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[10] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[9] != ctx.r[6]); g_mem->write32(ctx.r[10] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08b75f80; } }
    ctx.r[3] = ctx.r[7] + uint32_t(80);
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(80));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = -ctx.f[1];
    ctx.f[0] = -ctx.f[0];
    ctx.f[2] = -ctx.f[2];
    ctx.f[3] = -ctx.f[3];
    ctx.r[13] = g_mem->read32(ctx.r[3] + uint32_t(12));
    ctx.r[11] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[6] = g_mem->read32(ctx.r[9] + uint32_t(8));
    ctx.r[12] = g_mem->read32(ctx.r[7] + uint32_t(80));
    ctx.r[4] = g_mem->read32(ctx.r[9] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[9] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(16780));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(18576);
    g_mem->write32(ctx.r[10] + uint32_t(8), ctx.r[6]);
    g_mem->write32(ctx.r[10] + uint32_t(0), ctx.r[4]);
    g_mem->write32(ctx.r[10] + uint32_t(4), ctx.r[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(176), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(180), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(184), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(188), ctx.f[3]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[8]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[4]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[12]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[11]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[3]);
    { bool _take = (ctx.r[15] == 0u); g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[13]); if (_take) { goto L_08b76088; } }
    ctx.r[6] = ctx.r[31] + 0u;
    ctx.r[8] = ctx.r[29] + 0u;
    ctx.r[9] = ctx.r[29] + uint32_t(48);
    ctx.r[4] = ctx.r[24] + 0u;
    ctx.r[5] = ctx.r[25] + 0u;
    ctx.r[7] = ctx.r[14] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[4]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[12]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[11]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[13]);
    { g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[15]); ctx.r[31] = 0x08b76070u; sub_08a12f10(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(208));
    ctx.r[2] = ctx.r[2] + uint32_t(30792);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[2]);
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
L_08b76088:;
    ctx.r[6] = ctx.r[31] + 0u;
    ctx.r[8] = ctx.r[29] + 0u;
    ctx.r[4] = ctx.r[24] + 0u;
    ctx.r[5] = ctx.r[25] + 0u;
    ctx.r[7] = ctx.r[14] + 0u;
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08b760a4u; sub_08a12f10(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(208));
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
}

void sub_08b760b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-224);
    ctx.r[13] = ctx.r[29] + uint32_t(96);
    ctx.r[10] = ctx.r[6] + 0u;
    ctx.r[14] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(208), ctx.r[31]);
    ctx.r[8] = ctx.r[6] + 0u;
    ctx.r[24] = ctx.r[4] + 0u;
    ctx.r[15] = ctx.r[5] + 0u;
    ctx.r[9] = ctx.r[13] + 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(96);
L_08b760d8:;
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[8] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[8] + uint32_t(12));
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[2]);
    ctx.r[8] = ctx.r[8] + uint32_t(16);
    ctx.r[9] = ctx.r[9] + uint32_t(16);
    g_mem->write32(ctx.r[9] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[9] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[8] != ctx.r[6]); g_mem->write32(ctx.r[9] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08b760d8; } }
    ctx.r[3] = ctx.r[10] + uint32_t(80);
    ctx.f[0] = g_mem->readf32(ctx.r[10] + uint32_t(80));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = -ctx.f[0];
    ctx.f[1] = -ctx.f[1];
    ctx.f[2] = -ctx.f[2];
    ctx.f[3] = -ctx.f[3];
    ctx.r[11] = g_mem->read32(ctx.r[10] + uint32_t(80));
    ctx.r[12] = g_mem->read32(ctx.r[3] + uint32_t(12));
    ctx.r[10] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[6] = g_mem->read32(ctx.r[8] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[8] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[8] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(16788));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(18576);
    g_mem->write32(ctx.r[9] + uint32_t(8), ctx.r[6]);
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[4]);
    g_mem->write32(ctx.r[9] + uint32_t(4), ctx.r[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(176), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(180), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(184), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(188), ctx.f[3]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[4]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[11]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[3]);
    { bool _take = (ctx.r[14] == 0u); g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[12]); if (_take) { goto L_08b761dc; } }
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[8] = ctx.r[29] + uint32_t(48);
    ctx.r[4] = ctx.r[15] + 0u;
    ctx.r[5] = ctx.r[24] + 0u;
    ctx.r[6] = ctx.r[13] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[4]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[11]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[12]);
    { g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[14]); ctx.r[31] = 0x08b761c4u; sub_08a13180(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(208));
    ctx.r[2] = ctx.r[2] + uint32_t(30792);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[2]);
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
L_08b761dc:;
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[4] = ctx.r[15] + 0u;
    ctx.r[5] = ctx.r[24] + 0u;
    ctx.r[6] = ctx.r[13] + 0u;
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08b761f4u; sub_08a13180(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(208));
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
}

void sub_08b76200(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[7]);
    ctx.r[2] = ctx.r[2] + uint32_t(18600);
    ctx.r[7] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    { g_mem->write8(ctx.r[29] + uint32_t(4), uint8_t(0u)); ctx.r[31] = 0x08b76230u; sub_08a1338c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b7623c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b76244(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(17488);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[17] = 0x08c90000u;
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { bool _take = (int32_t(ctx.r[6]) < 0); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08b76288; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    { ctx.r[6] = ctx.r[6] << 1; ctx.r[31] = 0x08b76288u; sub_08a5d770(ctx); }
L_08b76288:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[7] = 0u + uint32_t(32);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b762b8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(17488);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[17] = 0x08c90000u;
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { bool _take = (int32_t(ctx.r[6]) < 0); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08b762fc; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    { ctx.r[6] = ctx.r[6] << 1; ctx.r[31] = 0x08b762fcu; sub_08a5d770(ctx); }
L_08b762fc:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[7] = 0u + uint32_t(32);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b7632c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(17488);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { bool _take = (int32_t(ctx.r[6]) < 0); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08b7636c; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    { ctx.r[6] = ctx.r[6] << 1; ctx.r[31] = 0x08b7636cu; sub_08a5d770(ctx); }
L_08b7636c:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b76388(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(17488);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { bool _take = (int32_t(ctx.r[6]) < 0); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08b763c8; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    { ctx.r[6] = ctx.r[6] << 1; ctx.r[31] = 0x08b763c8u; sub_08a5d770(ctx); }
L_08b763c8:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b763e4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-224);
    ctx.r[13] = ctx.r[29] + uint32_t(96);
    ctx.r[10] = ctx.r[6] + 0u;
    ctx.r[14] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(208), ctx.r[31]);
    ctx.r[8] = ctx.r[6] + 0u;
    ctx.r[24] = ctx.r[4] + 0u;
    ctx.r[15] = ctx.r[5] + 0u;
    ctx.r[9] = ctx.r[13] + 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(96);
L_08b7640c:;
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[8] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[8] + uint32_t(12));
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[2]);
    ctx.r[8] = ctx.r[8] + uint32_t(16);
    ctx.r[9] = ctx.r[9] + uint32_t(16);
    g_mem->write32(ctx.r[9] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[9] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[8] != ctx.r[6]); g_mem->write32(ctx.r[9] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08b7640c; } }
    ctx.r[3] = ctx.r[10] + uint32_t(80);
    ctx.f[0] = g_mem->readf32(ctx.r[10] + uint32_t(80));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = -ctx.f[0];
    ctx.f[1] = -ctx.f[1];
    ctx.f[2] = -ctx.f[2];
    ctx.f[3] = -ctx.f[3];
    ctx.r[11] = g_mem->read32(ctx.r[10] + uint32_t(80));
    ctx.r[12] = g_mem->read32(ctx.r[3] + uint32_t(12));
    ctx.r[10] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[6] = g_mem->read32(ctx.r[8] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[8] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[8] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(16796));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(18576);
    g_mem->write32(ctx.r[9] + uint32_t(8), ctx.r[6]);
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[4]);
    g_mem->write32(ctx.r[9] + uint32_t(4), ctx.r[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(176), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(180), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(184), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(188), ctx.f[3]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[4]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[11]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[3]);
    { bool _take = (ctx.r[14] == 0u); g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[12]); if (_take) { goto L_08b76510; } }
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[8] = ctx.r[29] + uint32_t(48);
    ctx.r[4] = ctx.r[15] + 0u;
    ctx.r[5] = ctx.r[24] + 0u;
    ctx.r[6] = ctx.r[13] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[4]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[11]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[12]);
    { g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[14]); ctx.r[31] = 0x08b764f8u; sub_08a15e80(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(208));
    ctx.r[2] = ctx.r[2] + uint32_t(30792);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[2]);
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
L_08b76510:;
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[4] = ctx.r[15] + 0u;
    ctx.r[5] = ctx.r[24] + 0u;
    ctx.r[6] = ctx.r[13] + 0u;
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08b76528u; sub_08a15e80(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(208));
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
}

void sub_08b76534(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[6] + 0u;
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(16804));
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[8]);
    ctx.r[2] = ctx.r[2] + uint32_t(18552);
    ctx.r[8] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b7656cu; sub_08a13984(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b76578(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(16812));
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[7]);
    ctx.r[2] = ctx.r[2] + uint32_t(18552);
    ctx.r[7] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b765b0u; sub_08a13da0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b765bc(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[7]);
    ctx.r[2] = ctx.r[2] + uint32_t(18600);
    ctx.r[7] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    { g_mem->write8(ctx.r[29] + uint32_t(4), uint8_t(0u)); ctx.r[31] = 0x08b765ecu; sub_08a141bc(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b765f8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c10000u;
    ctx.r[4] = ctx.r[6] + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(18600);
    ctx.r[6] = ctx.r[7] + 0u;
    ctx.r[7] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[8]);
    { g_mem->write8(ctx.r[29] + uint32_t(4), uint8_t(0u)); ctx.r[31] = 0x08b76624u; sub_08a141bc(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b76630(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-304);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(244), ctx.r[17]);
    ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(-3140));
    g_mem->write32(ctx.r[29] + uint32_t(256), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(276), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(272), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(268), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(264), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(260), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(252), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(248), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(240), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(288), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(220), ctx.r[5]);
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    g_mem->write32(ctx.r[29] + uint32_t(224), ctx.r[6]);
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    g_mem->write32(ctx.r[29] + uint32_t(228), ctx.r[7]);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(232), ctx.r[8]); if (_take) { goto L_08b769f4; } }
    ctx.r[3] = ctx.r[5] + 0u;
    ctx.r[4] = ctx.r[6] + 0u;
    ctx.r[2] = ctx.r[5] + 0u;
L_08b76698:;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(216), ctx.r[3]);
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(224));
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[4] = ctx.r[29] + uint32_t(64);
    { g_mem->write32(ctx.r[29] + uint32_t(212), ctx.r[3]); ctx.r[31] = 0x08b766bcu; sub_08a58e40(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(216));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(216));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(20));
    g_mem->write32(ctx.r[29] + uint32_t(48), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(208), ctx.r[4]);
    g_mem->write32(ctx.r[29] + uint32_t(52), 0u);
    { bool _take = (int32_t(ctx.r[4]) > 0); ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(16)); if (_take) { goto L_08b76748; } }
L_08b766dc:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(-3140));
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(276)); if (_take) { goto L_08b76718; } }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-20248);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b76708u; g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); }
    ctx.r[3] = ctx.r[16] + uint32_t(12);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(276));
L_08b76718:;
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(272));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(268));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(264));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(260));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(256));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(252));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(248));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(244));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(240));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(288));
    { ctx.r[29] = ctx.r[29] + uint32_t(304); return; }
L_08b76748:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(16820));
    ctx.r[30] = ctx.r[29] + uint32_t(80);
    ctx.r[23] = ctx.r[29] + uint32_t(96);
    ctx.r[22] = ctx.r[29] + uint32_t(112);
    ctx.r[21] = 0u + 0u;
    { ctx.r[19] = 0u + 0u; goto L_08b767b8; }
L_08b76768:;
    ctx.r[3] = 0u | 0xffffu;
    ctx.r[2] = ctx.r[19] + ctx.r[2];
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(0)));
    { bool _take = (ctx.r[5] == ctx.r[3]); ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(232)); if (_take) { goto L_08b767a4; } }
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[6] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { uint32_t _tgt = ctx.r[3]; /* nop */ ctx.r[31] = 0x08b76794u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(12));
    ctx.r[4] = 0u + uint32_t(-1);
    ctx.r[2] = ctx.r[19] + ctx.r[2];
    g_mem->write16(ctx.r[2] + uint32_t(0), uint16_t(ctx.r[4]));
L_08b767a4:;
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(208));
    ctx.r[21] = ctx.r[21] + uint32_t(1);
    ctx.r[17] = ctx.r[17] + uint32_t(32);
    { bool _take = (ctx.r[4] == ctx.r[21]); ctx.r[19] = ctx.r[19] + uint32_t(2); if (_take) { goto L_08b766dc; } }
L_08b767b8:;
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[11] = g_mem->readf32(ctx.r[30] + uint32_t(0));
    ctx.f[15] = g_mem->readf32(ctx.r[30] + uint32_t(4));
    ctx.f[9] = g_mem->readf32(ctx.r[30] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    ctx.f[14] = g_mem->readf32(ctx.r[29] + uint32_t(68));
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(72));
    ctx.f[12] = ctx.f[4] * ctx.f[9];
    ctx.f[7] = ctx.f[4] * ctx.f[11];
    ctx.f[2] = ctx.f[0] * ctx.f[6];
    ctx.f[3] = ctx.f[0] * ctx.f[5];
    ctx.f[4] = ctx.f[4] * ctx.f[15];
    ctx.f[0] = ctx.f[0] * ctx.f[14];
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[10] = g_mem->readf32(ctx.r[23] + uint32_t(0));
    ctx.f[13] = g_mem->readf32(ctx.r[23] + uint32_t(4));
    ctx.f[8] = g_mem->readf32(ctx.r[23] + uint32_t(8));
    ctx.f[2] = ctx.f[2] + ctx.f[7];
    ctx.f[0] = ctx.f[0] + ctx.f[4];
    ctx.f[7] = ctx.f[1] * ctx.f[10];
    ctx.f[4] = ctx.f[1] * ctx.f[8];
    ctx.f[3] = ctx.f[3] + ctx.f[12];
    ctx.f[1] = ctx.f[1] * ctx.f[13];
    ctx.f[2] = ctx.f[2] + ctx.f[7];
    ctx.f[12] = g_mem->readf32(ctx.r[22] + uint32_t(0));
    ctx.f[3] = ctx.f[3] + ctx.f[4];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[7] = g_mem->readf32(ctx.r[22] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[22] + uint32_t(8));
    ctx.f[2] = ctx.f[2] + ctx.f[12];
    ctx.f[0] = ctx.f[0] + ctx.f[7];
    ctx.f[3] = ctx.f[3] + ctx.f[4];
    g_mem->write32(ctx.r[29] + uint32_t(28), 0u);
    ctx.r[2] = ctx.r[17] + uint32_t(16);
    ctx.r[3] = 0u + uint32_t(-1);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[2]);
    ctx.r[5] = ctx.r[29] + uint32_t(16);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[3]);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(16));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[9] = ctx.f[1] * ctx.f[9];
    ctx.f[11] = ctx.f[1] * ctx.f[11];
    ctx.f[5] = ctx.f[0] * ctx.f[5];
    ctx.f[6] = ctx.f[0] * ctx.f[6];
    ctx.f[1] = ctx.f[1] * ctx.f[15];
    ctx.f[0] = ctx.f[0] * ctx.f[14];
    ctx.f[8] = ctx.f[2] * ctx.f[8];
    ctx.f[10] = ctx.f[2] * ctx.f[10];
    ctx.f[5] = ctx.f[5] + ctx.f[9];
    ctx.f[6] = ctx.f[6] + ctx.f[11];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[13];
    ctx.f[5] = ctx.f[5] + ctx.f[8];
    ctx.f[6] = ctx.f[6] + ctx.f[10];
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(212));
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[5] = ctx.f[5] + ctx.f[4];
    ctx.f[6] = ctx.f[6] + ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(44), 0u);
    ctx.f[0] = ctx.f[0] + ctx.f[7];
    g_mem->writef32(ctx.r[29] + uint32_t(144), ctx.f[20]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[6]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[0]);
    g_mem->write32(ctx.r[29] + uint32_t(148), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(192), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(160), ctx.r[3]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = ctx.r[29] + uint32_t(128); ctx.r[31] = 0x08b768e0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(12)); goto L_08b76768; }
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(144));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[4] = ctx.f[20] - ctx.f[2];
    ctx.f[8] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[9] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[7] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[7] = ctx.f[2] * ctx.f[7];
    ctx.f[5] = ctx.f[2] * ctx.f[5];
    ctx.f[3] = ctx.f[2] * ctx.f[3];
    ctx.f[8] = ctx.f[4] * ctx.f[8];
    ctx.f[2] = ctx.f[2] * ctx.f[1];
    ctx.f[9] = ctx.f[4] * ctx.f[9];
    ctx.f[6] = ctx.f[4] * ctx.f[6];
    ctx.f[4] = ctx.f[4] * ctx.f[0];
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(232));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(224));
    ctx.f[8] = ctx.f[8] + ctx.f[5];
    ctx.r[18] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.f[4] = ctx.f[4] + ctx.f[2];
    ctx.f[6] = ctx.f[6] + ctx.f[3];
    ctx.f[9] = ctx.f[9] + ctx.f[7];
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[8]);
    ctx.r[16] = ctx.r[18] + uint32_t(16);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[6]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[4]);
    { g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[9]); ctx.r[31] = 0x08b76974u; sub_08a5ced0(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(224));
    ctx.r[6] = ctx.r[29] + uint32_t(128);
    { ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(8)); ctx.r[31] = 0x08b76988u; sub_08a5d1c4(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(144));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(12));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(216));
    ctx.f[0] = ctx.f[0] - ctx.f[20];
    ctx.r[4] = 0u | 0xffffu;
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(28));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    g_mem->writef32(ctx.r[16] + uint32_t(12), ctx.f[0]);
    ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(12));
    ctx.r[16] = ctx.r[19] + ctx.r[3];
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(0)));
    if (ctx.r[2] == ctx.r[4]) { ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(8)); goto L_08b76a20; }
L_08b769c0:;
    ctx.r[2] = ctx.r[19] + ctx.r[3];
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(0)));
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(232)); if (_take) { goto L_08b767a4; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + uint32_t(48);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(12));
    ctx.r[3] = ctx.r[19] + ctx.r[3];
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(0)));
    { g_mem->write32(ctx.r[18] + uint32_t(32), ctx.r[2]); goto L_08b767a4; }
L_08b769f4:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-20264);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b76a04u; g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); }
    ctx.r[3] = ctx.r[16] + uint32_t(12);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]);
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(220));
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(224));
    { ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(220)); goto L_08b76698; }
L_08b76a20:;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(220));
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(224));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(228));
    ctx.r[8] = g_mem->read32(ctx.r[29] + uint32_t(232));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    ctx.r[9] = 0u + 0u;
    { uint32_t _tgt = ctx.r[2]; ctx.r[10] = ctx.r[18] + 0u; ctx.r[31] = 0x08b76a44u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write16(ctx.r[16] + uint32_t(0), uint16_t(ctx.r[2]));
    { ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(12)); goto L_08b769c0; }
}

void sub_08b76a50(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[5] = ctx.r[6] + 0u;
    ctx.r[17] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[6] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.r[16] = g_mem->read32(ctx.r[8] + uint32_t(0));
    { ctx.f[20] = g_mem->readf32(ctx.r[8] + uint32_t(12336)); ctx.r[31] = 0x08b76a80u; sub_08b76630(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[17] + uint32_t(12336); if (_take) { goto L_08b76b18; } }
    ctx.r[3] = ctx.r[16] + uint32_t(16);
L_08b76a94:;
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[0] = ctx.f[4] * ctx.f[0];
    ctx.f[1] = ctx.f[4] * ctx.f[1];
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[3] = ctx.f[3] + ctx.f[1];
    ctx.f[6] = ctx.f[4] * ctx.f[5];
    ctx.f[4] = ctx.f[4] * ctx.f[4];
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[2]);
    ctx.f[5] = -ctx.f[5];
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[3]);
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = ctx.f[1] + ctx.f[6];
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[3] = -ctx.f[3];
    ctx.f[0] = -ctx.f[0];
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[16] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(16), ctx.f[5]);
    ctx.r[16] = ctx.r[16] + uint32_t(48);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[3]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[16] + uint32_t(16); if (_take) { goto L_08b76a94; } }
L_08b76b18:;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.fcr31 = (ctx.f[20] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = ctx.r[17] + uint32_t(12320); if (_take) { goto L_08b76ba8; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(12320));
    ctx.f[0] = -ctx.f[0];
    ctx.f[1] = -ctx.f[1];
    ctx.f[2] = -ctx.f[2];
    ctx.r[9] = ctx.r[17] + uint32_t(12352);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[17] + uint32_t(12320), ctx.f[2]);
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[9] + uint32_t(10)));
    ctx.r[8] = uint32_t(g_mem->read8(ctx.r[9] + uint32_t(9)));
    ctx.r[7] = uint32_t(g_mem->read8(ctx.r[9] + uint32_t(8)));
    ctx.r[5] = (ctx.r[4] >> 4) & 0xfu;
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[3] = ctx.r[8] + ctx.r[7];
    ctx.r[2] = (ctx.r[2] & ~0xfu) | ((ctx.r[5] & 0xfu) << 0);
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    ctx.r[2] = (ctx.r[2] & ~0xf0u) | ((ctx.r[4] & 0xfu) << 4);
    ctx.r[3] = ctx.r[3] << 1;
    g_mem->write16(ctx.r[9] + uint32_t(10), uint16_t(ctx.r[2]));
    ctx.r[3] = ctx.r[3] + ctx.r[9];
    ctx.r[6] = ctx.r[8] & ctx.r[7];
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(0)));
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(12352)));
    g_mem->write8(ctx.r[9] + uint32_t(8), uint8_t(ctx.r[8]));
    g_mem->write16(ctx.r[17] + uint32_t(12352), uint16_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write16(ctx.r[3] + uint32_t(0), uint16_t(ctx.r[4]));
    { bool _take = (ctx.r[6] == ctx.r[2]); g_mem->write8(ctx.r[9] + uint32_t(9), uint8_t(ctx.r[7])); if (_take) { goto L_08b76bc0; } }
L_08b76ba8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b76bc0:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[9] + uint32_t(2)));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[9] + uint32_t(4)));
    g_mem->write16(ctx.r[9] + uint32_t(4), uint16_t(ctx.r[2]));
    g_mem->write16(ctx.r[9] + uint32_t(2), uint16_t(ctx.r[3]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b76be8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(32); sub_08a5d770(ctx); return; }
}

void sub_08b76c0c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b76c1c(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[6] + 0u;
    { ctx.r[6] = ctx.r[2] + 0u; sub_08a1493c(ctx); return; }
}

void sub_08b76c2c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(32); sub_08a5d770(ctx); return; }
}

void sub_08b76c50(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[5] = ctx.r[6] + 0u;
    ctx.r[17] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[6] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.r[16] = g_mem->read32(ctx.r[8] + uint32_t(0));
    { ctx.f[20] = g_mem->readf32(ctx.r[8] + uint32_t(12336)); ctx.r[31] = 0x08b76c80u; sub_08a14f98(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[17] + uint32_t(12336); if (_take) { goto L_08b76d18; } }
    ctx.r[3] = ctx.r[16] + uint32_t(16);
L_08b76c94:;
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[0] = ctx.f[4] * ctx.f[0];
    ctx.f[1] = ctx.f[4] * ctx.f[1];
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[3] = ctx.f[3] + ctx.f[1];
    ctx.f[6] = ctx.f[4] * ctx.f[5];
    ctx.f[4] = ctx.f[4] * ctx.f[4];
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[2]);
    ctx.f[5] = -ctx.f[5];
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[3]);
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = ctx.f[1] + ctx.f[6];
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[3] = -ctx.f[3];
    ctx.f[0] = -ctx.f[0];
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[16] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(16), ctx.f[5]);
    ctx.r[16] = ctx.r[16] + uint32_t(48);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[3]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[16] + uint32_t(16); if (_take) { goto L_08b76c94; } }
L_08b76d18:;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.fcr31 = (ctx.f[20] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = ctx.r[17] + uint32_t(12320); if (_take) { goto L_08b76da8; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(12320));
    ctx.f[0] = -ctx.f[0];
    ctx.f[1] = -ctx.f[1];
    ctx.f[2] = -ctx.f[2];
    ctx.r[9] = ctx.r[17] + uint32_t(12352);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[17] + uint32_t(12320), ctx.f[2]);
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[9] + uint32_t(10)));
    ctx.r[8] = uint32_t(g_mem->read8(ctx.r[9] + uint32_t(9)));
    ctx.r[7] = uint32_t(g_mem->read8(ctx.r[9] + uint32_t(8)));
    ctx.r[5] = (ctx.r[4] >> 4) & 0xfu;
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[3] = ctx.r[8] + ctx.r[7];
    ctx.r[2] = (ctx.r[2] & ~0xfu) | ((ctx.r[5] & 0xfu) << 0);
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    ctx.r[2] = (ctx.r[2] & ~0xf0u) | ((ctx.r[4] & 0xfu) << 4);
    ctx.r[3] = ctx.r[3] << 1;
    g_mem->write16(ctx.r[9] + uint32_t(10), uint16_t(ctx.r[2]));
    ctx.r[3] = ctx.r[3] + ctx.r[9];
    ctx.r[6] = ctx.r[8] & ctx.r[7];
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(0)));
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(12352)));
    g_mem->write8(ctx.r[9] + uint32_t(8), uint8_t(ctx.r[8]));
    g_mem->write16(ctx.r[17] + uint32_t(12352), uint16_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write16(ctx.r[3] + uint32_t(0), uint16_t(ctx.r[4]));
    { bool _take = (ctx.r[6] == ctx.r[2]); g_mem->write8(ctx.r[9] + uint32_t(9), uint8_t(ctx.r[7])); if (_take) { goto L_08b76dc0; } }
L_08b76da8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b76dc0:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[9] + uint32_t(2)));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[9] + uint32_t(4)));
    g_mem->write16(ctx.r[9] + uint32_t(4), uint16_t(ctx.r[2]));
    g_mem->write16(ctx.r[9] + uint32_t(2), uint16_t(ctx.r[3]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b76de8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(32); sub_08a5d770(ctx); return; }
}

void sub_08b76e0c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b76e1c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b76e2c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(32); sub_08a5d770(ctx); return; }
}

void sub_08b76e50(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b76e60(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-224);
    ctx.r[13] = ctx.r[29] + uint32_t(96);
    ctx.r[10] = ctx.r[6] + 0u;
    ctx.r[14] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(208), ctx.r[31]);
    ctx.r[8] = ctx.r[6] + 0u;
    ctx.r[24] = ctx.r[4] + 0u;
    ctx.r[15] = ctx.r[5] + 0u;
    ctx.r[9] = ctx.r[13] + 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(96);
L_08b76e88:;
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[8] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[8] + uint32_t(12));
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[2]);
    ctx.r[8] = ctx.r[8] + uint32_t(16);
    ctx.r[9] = ctx.r[9] + uint32_t(16);
    g_mem->write32(ctx.r[9] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[9] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[8] != ctx.r[6]); g_mem->write32(ctx.r[9] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08b76e88; } }
    ctx.r[3] = ctx.r[10] + uint32_t(80);
    ctx.f[0] = g_mem->readf32(ctx.r[10] + uint32_t(80));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = -ctx.f[0];
    ctx.f[1] = -ctx.f[1];
    ctx.f[2] = -ctx.f[2];
    ctx.f[3] = -ctx.f[3];
    ctx.r[11] = g_mem->read32(ctx.r[10] + uint32_t(80));
    ctx.r[12] = g_mem->read32(ctx.r[3] + uint32_t(12));
    ctx.r[10] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[6] = g_mem->read32(ctx.r[8] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[8] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[8] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(16828));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(18576);
    g_mem->write32(ctx.r[9] + uint32_t(8), ctx.r[6]);
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[4]);
    g_mem->write32(ctx.r[9] + uint32_t(4), ctx.r[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(176), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(180), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(184), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(188), ctx.f[3]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[4]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[11]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[3]);
    { bool _take = (ctx.r[14] == 0u); g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[12]); if (_take) { goto L_08b76f8c; } }
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[8] = ctx.r[29] + uint32_t(48);
    ctx.r[4] = ctx.r[15] + 0u;
    ctx.r[5] = ctx.r[24] + 0u;
    ctx.r[6] = ctx.r[13] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[4]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[11]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[12]);
    { g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[14]); ctx.r[31] = 0x08b76f74u; sub_08a14bd0(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(208));
    ctx.r[2] = ctx.r[2] + uint32_t(30792);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[2]);
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
L_08b76f8c:;
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[4] = ctx.r[15] + 0u;
    ctx.r[5] = ctx.r[24] + 0u;
    ctx.r[6] = ctx.r[13] + 0u;
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08b76fa4u; sub_08a14bd0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(208));
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
}

void sub_08b76fb0(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(16832));
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[7]);
    ctx.r[2] = ctx.r[2] + uint32_t(18552);
    ctx.r[7] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b76fe8u; sub_08a14d58(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b76ff4(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[7]);
    ctx.r[2] = ctx.r[2] + uint32_t(18600);
    ctx.r[7] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    { g_mem->write8(ctx.r[29] + uint32_t(4), uint8_t(0u)); ctx.r[31] = 0x08b77024u; sub_08a14ed0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b77030(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[5] = ctx.r[6] + 0u;
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[8]);
    ctx.r[2] = ctx.r[2] + uint32_t(18600);
    ctx.r[8] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    { g_mem->write8(ctx.r[29] + uint32_t(4), uint8_t(0u)); ctx.r[31] = 0x08b77060u; sub_08a14e20(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b7706c(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[6] + 0u;
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(16836));
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[8]);
    ctx.r[2] = ctx.r[2] + uint32_t(18552);
    ctx.r[8] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b770a4u; sub_08a14ca8(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b770b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-224);
    ctx.r[14] = ctx.r[29] + uint32_t(96);
    g_mem->write32(ctx.r[29] + uint32_t(208), ctx.r[31]);
    ctx.r[25] = ctx.r[6] + 0u;
    ctx.r[15] = ctx.r[9] + 0u;
    ctx.r[24] = ctx.r[4] + 0u;
    ctx.r[31] = ctx.r[5] + 0u;
    ctx.r[9] = ctx.r[7] + 0u;
    ctx.r[10] = ctx.r[14] + 0u;
    ctx.r[6] = ctx.r[7] + uint32_t(96);
L_08b770d8:;
    ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[9] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[9] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[9] + uint32_t(12));
    g_mem->write32(ctx.r[10] + uint32_t(0), ctx.r[2]);
    ctx.r[9] = ctx.r[9] + uint32_t(16);
    ctx.r[10] = ctx.r[10] + uint32_t(16);
    g_mem->write32(ctx.r[10] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[10] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[9] != ctx.r[6]); g_mem->write32(ctx.r[10] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08b770d8; } }
    ctx.r[3] = ctx.r[7] + uint32_t(80);
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(80));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = -ctx.f[1];
    ctx.f[0] = -ctx.f[0];
    ctx.f[2] = -ctx.f[2];
    ctx.f[3] = -ctx.f[3];
    ctx.r[13] = g_mem->read32(ctx.r[3] + uint32_t(12));
    ctx.r[11] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[6] = g_mem->read32(ctx.r[9] + uint32_t(8));
    ctx.r[12] = g_mem->read32(ctx.r[7] + uint32_t(80));
    ctx.r[4] = g_mem->read32(ctx.r[9] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[9] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(16840));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(18576);
    g_mem->write32(ctx.r[10] + uint32_t(8), ctx.r[6]);
    g_mem->write32(ctx.r[10] + uint32_t(0), ctx.r[4]);
    g_mem->write32(ctx.r[10] + uint32_t(4), ctx.r[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(176), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(180), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(184), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(188), ctx.f[3]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[8]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[4]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[12]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[11]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[3]);
    { bool _take = (ctx.r[15] == 0u); g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[13]); if (_take) { goto L_08b771e0; } }
    ctx.r[6] = ctx.r[31] + 0u;
    ctx.r[8] = ctx.r[29] + 0u;
    ctx.r[9] = ctx.r[29] + uint32_t(48);
    ctx.r[4] = ctx.r[24] + 0u;
    ctx.r[5] = ctx.r[25] + 0u;
    ctx.r[7] = ctx.r[14] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[4]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[12]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[11]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[13]);
    { g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[15]); ctx.r[31] = 0x08b771c8u; sub_08a14b10(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(208));
    ctx.r[2] = ctx.r[2] + uint32_t(30792);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[2]);
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
L_08b771e0:;
    ctx.r[6] = ctx.r[31] + 0u;
    ctx.r[8] = ctx.r[29] + 0u;
    ctx.r[4] = ctx.r[24] + 0u;
    ctx.r[5] = ctx.r[25] + 0u;
    ctx.r[7] = ctx.r[14] + 0u;
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08b771fcu; sub_08a14b10(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(208));
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
}

void sub_08b77208(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(32); sub_08a5d770(ctx); return; }
}

void sub_08b7722c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b7723c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b77244(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b7724c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b77254(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b7725c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b77264(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b77274(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(32); sub_08a5d770(ctx); return; }
}

void sub_08b77298(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30792);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b772a8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-30472);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b772b8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30792);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b772c8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30792);
    ctx.r[9] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08b77320; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = ctx.r[4] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(52));
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(36));
    ctx.r[10] = ctx.r[8] + uint32_t(48);
    ctx.r[4] = ctx.r[8] + 0u;
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = 0u + uint32_t(32); if (_take) { goto L_08b77328; } }
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(48));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[10] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[8] + uint32_t(48), ctx.r[9]);
L_08b77320:;
    { /* nop */ return; }
L_08b77328:;
    { /* nop */ sub_08a5d604(ctx); return; }
}

void sub_08b77330(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30792);
    ctx.r[9] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08b77388; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = ctx.r[4] + 0u;
    ctx.r[5] = 0u + uint32_t(3);
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(68));
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(36));
    ctx.r[10] = ctx.r[8] + uint32_t(64);
    ctx.r[4] = ctx.r[8] + 0u;
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = 0u + uint32_t(32); if (_take) { goto L_08b77390; } }
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(64));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[10] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[8] + uint32_t(64), ctx.r[9]);
L_08b77388:;
    { /* nop */ return; }
L_08b77390:;
    { /* nop */ sub_08a5d604(ctx); return; }
}

void sub_08b77398(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-30472);
    ctx.r[9] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08b773f0; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = ctx.r[4] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(52));
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(36));
    ctx.r[10] = ctx.r[8] + uint32_t(48);
    ctx.r[4] = ctx.r[8] + 0u;
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = 0u + uint32_t(32); if (_take) { goto L_08b773f8; } }
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(48));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[10] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[8] + uint32_t(48), ctx.r[9]);
L_08b773f0:;
    { /* nop */ return; }
L_08b773f8:;
    { /* nop */ sub_08a5d604(ctx); return; }
}

void sub_08b77400(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-12); sub_08a19a84(ctx); return; }
}

void sub_08b77408(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-20); sub_08b77428(ctx); return; }
}

void sub_08b77410(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08b77428(ctx); return; }
}

void sub_08b77418(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-12); sub_08b77428(ctx); return; }
}

void sub_08b77420(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_08b77428(ctx); return; }
}

void sub_08b77428(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17920);
    g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[2]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17856);
    g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[2]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17792);
    g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[2]);
    ctx.r[3] = 0x08c10000u;
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-17720);
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[3]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[3] = 0x08c90000u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = 0u + uint32_t(40);
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(-3164));
    { ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4))); sub_08a5d770(ctx); return; }
}

void sub_08b7747c(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-20); sub_08b7749c(ctx); return; }
}

void sub_08b77484(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08b7749c(ctx); return; }
}

void sub_08b7748c(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-12); sub_08b7749c(ctx); return; }
}

void sub_08b77494(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_08b7749c(ctx); return; }
}

void sub_08b7749c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = 0x08c10000u;
    ctx.r[2] = 0x08c10000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-17920);
    ctx.r[2] = ctx.r[2] + uint32_t(-17856);
    g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[3]);
    ctx.r[3] = 0x08c10000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-17792);
    g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[2]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17720);
    g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[3]);
    { g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[2]); return; }
}

void sub_08b774dc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(40); sub_08a5d770(ctx); return; }
}

void sub_08b77500(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b77510(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-20); sub_08b77518(ctx); return; }
}

void sub_08b77518(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(1); return; }
}

void sub_08b77520(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_08b77528(ctx); return; }
}

void sub_08b77528(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(1); return; }
}

void sub_08b77530(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-12); sub_08b77538(ctx); return; }
}

void sub_08b77538(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(1); return; }
}

void sub_08b77540(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-12); sub_08b77548(ctx); return; }
}

void sub_08b77548(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(1); return; }
}

void sub_08b77550(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08b77558(ctx); return; }
}

void sub_08b77558(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(1); return; }
}

void sub_08b77560(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-20); sub_08a1a15c(ctx); return; }
}

void sub_08b77568(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08a1a15c(ctx); return; }
}

void sub_08b77570(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-12); sub_08a1a15c(ctx); return; }
}

void sub_08b77578(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_08a1a15c(ctx); return; }
}

void sub_08b77580(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-20); sub_08a1a1f0(ctx); return; }
}

void sub_08b77588(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08a1a1f0(ctx); return; }
}

void sub_08b77590(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-12); sub_08a1a1f0(ctx); return; }
}

void sub_08b77598(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_08a1a1f0(ctx); return; }
}

void sub_08b775a0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(8256);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b775b0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(8256);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b775c0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(8256);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b775d0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(8256);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b775e0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(8256);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b775f0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(8256);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b77600(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-30472);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b77610(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-30472);
    ctx.r[9] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08b77668; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = ctx.r[4] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(52));
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(36));
    ctx.r[10] = ctx.r[8] + uint32_t(48);
    ctx.r[4] = ctx.r[8] + 0u;
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = 0u + uint32_t(32); if (_take) { goto L_08b77670; } }
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(48));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[10] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[8] + uint32_t(48), ctx.r[9]);
L_08b77668:;
    { /* nop */ return; }
L_08b77670:;
    { /* nop */ sub_08a5d604(ctx); return; }
}

void sub_08b77678(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(19608);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b77688(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(19608);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b77698(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(19608);
    ctx.r[9] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08b776f0; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = ctx.r[4] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(52));
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(36));
    ctx.r[10] = ctx.r[8] + uint32_t(48);
    ctx.r[4] = ctx.r[8] + 0u;
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = 0u + uint32_t(2); if (_take) { goto L_08b776f8; } }
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(48));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[10] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[8] + uint32_t(48), ctx.r[9]);
L_08b776f0:;
    { /* nop */ return; }
L_08b776f8:;
    { /* nop */ sub_08a5d604(ctx); return; }
}

void sub_08b77700(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(9672);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b77710(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(19608);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b77720(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(9672);
    ctx.r[9] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08b77778; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = ctx.r[4] + 0u;
    ctx.r[5] = 0u + uint32_t(2);
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(60));
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(36));
    ctx.r[10] = ctx.r[8] + uint32_t(56);
    ctx.r[4] = ctx.r[8] + 0u;
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = 0u + uint32_t(2); if (_take) { goto L_08b77780; } }
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(56));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[10] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[8] + uint32_t(56), ctx.r[9]);
L_08b77778:;
    { /* nop */ return; }
L_08b77780:;
    { /* nop */ sub_08a5d604(ctx); return; }
}

void sub_08b77788(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(9672);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b77798(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(9672);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b777a8(PspCpuContext& ctx) {
L_08b777a8:;
    ctx.r[29] = ctx.r[29] + uint32_t(-96);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[19]);
    ctx.r[14] = ctx.r[5] + 0u;
    ctx.r[19] = ctx.r[29] + uint32_t(28);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]);
    g_mem->write8(ctx.r[29] + uint32_t(48), uint8_t(ctx.r[7]));
L_08b777d4:;
    ctx.r[2] = ctx.r[14] + ctx.r[18];
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 1);
    ctx.r[3] = ctx.r[2] << 6;
    ctx.r[2] = ctx.r[2] << 4;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[3] = ctx.r[3] + ctx.r[17];
    ctx.r[2] = ctx.r[3] + uint32_t(16);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[0]);
    ctx.r[5] = ctx.r[14] << 4;
    ctx.r[4] = ctx.r[14] << 6;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(16));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[6] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(44));
    ctx.r[6] = g_mem->read32(ctx.r[3] + uint32_t(32));
    ctx.r[7] = g_mem->read32(ctx.r[3] + uint32_t(36));
    ctx.r[8] = g_mem->read32(ctx.r[3] + uint32_t(40));
    ctx.r[4] = ctx.r[4] - ctx.r[5];
    ctx.r[3] = ctx.r[18] << 4;
    ctx.r[2] = ctx.r[18] << 6;
    ctx.f[7] = g_mem->readf32(ctx.r[19] + uint32_t(0));
    ctx.r[16] = ctx.r[14] + 0u;
    ctx.r[12] = ctx.r[2] - ctx.r[3];
    ctx.r[10] = ctx.r[4] + ctx.r[17];
    ctx.r[11] = ctx.r[18] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[6]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[6]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[7]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[8]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[9]);
L_08b77878:;
    ctx.f[0] = g_mem->readf32(ctx.r[10] + uint32_t(28));
    ctx.fcr31 = (ctx.f[0] < ctx.f[7]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[13] = ctx.r[10] + uint32_t(16); if (_take) { goto L_08b778a8; } }
L_08b7788c:;
    ctx.r[10] = ctx.r[10] + uint32_t(48);
    ctx.f[0] = g_mem->readf32(ctx.r[10] + uint32_t(28));
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.fcr31 = (ctx.f[0] < ctx.f[7]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[13] = ctx.r[10] + uint32_t(16); if (_take) { goto L_08b7788c; } }
L_08b778a8:;
    ctx.r[9] = ctx.r[17] + ctx.r[12];
    ctx.f[0] = g_mem->readf32(ctx.r[9] + uint32_t(28));
    ctx.fcr31 = (ctx.f[7] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = (int32_t(ctx.r[11]) < int32_t(ctx.r[16])) ? 1u : 0u; goto L_08b778e8; }
    ctx.r[2] = ctx.r[9] + uint32_t(-48);
L_08b778c4:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(28));
    ctx.r[11] = ctx.r[11] + uint32_t(-1);
    ctx.r[12] = ctx.r[12] + uint32_t(-48);
    ctx.fcr31 = (ctx.f[7] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = ctx.r[2] + uint32_t(-48); if (_take) { goto L_08b778c4; } }
    ctx.r[9] = ctx.r[2] + uint32_t(48);
    ctx.r[2] = (int32_t(ctx.r[11]) < int32_t(ctx.r[16])) ? 1u : 0u;
L_08b778e8:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = (int32_t(ctx.r[14]) < int32_t(ctx.r[11])) ? 1u : 0u; if (_take) { goto L_08b779dc; } }
    { bool _take = (ctx.r[16] == ctx.r[11]); ctx.r[2] = ctx.r[9] + uint32_t(16); if (_take) { goto L_08b779b8; } }
    ctx.f[0] = g_mem->readf32(ctx.r[10] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[10] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[10] + uint32_t(12));
    ctx.f[4] = g_mem->readf32(ctx.r[10] + uint32_t(0));
    ctx.f[9] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[10] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[11] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[6] = g_mem->readf32(ctx.r[9] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[9] + uint32_t(8));
    g_mem->writef32(ctx.r[9] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[9] + uint32_t(8), ctx.f[1]);
    ctx.f[7] = g_mem->readf32(ctx.r[9] + uint32_t(12));
    ctx.f[8] = g_mem->readf32(ctx.r[9] + uint32_t(0));
    g_mem->writef32(ctx.r[9] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[9] + uint32_t(0), ctx.f[4]);
    ctx.f[0] = g_mem->readf32(ctx.r[13] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[10] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[13] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[13] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[9] + uint32_t(32));
    ctx.r[6] = g_mem->read32(ctx.r[9] + uint32_t(36));
    ctx.r[7] = g_mem->read32(ctx.r[9] + uint32_t(40));
    ctx.r[8] = g_mem->read32(ctx.r[9] + uint32_t(44));
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[9] + uint32_t(16));
    g_mem->writef32(ctx.r[9] + uint32_t(16), ctx.f[3]);
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(32));
    ctx.r[3] = g_mem->read32(ctx.r[10] + uint32_t(36));
    ctx.r[4] = g_mem->read32(ctx.r[10] + uint32_t(40));
    g_mem->write32(ctx.r[9] + uint32_t(32), ctx.r[2]);
    g_mem->write32(ctx.r[9] + uint32_t(36), ctx.r[3]);
    g_mem->write32(ctx.r[9] + uint32_t(40), ctx.r[4]);
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(44));
    g_mem->write32(ctx.r[9] + uint32_t(44), ctx.r[2]);
    g_mem->writef32(ctx.r[10] + uint32_t(4), ctx.f[6]);
    g_mem->writef32(ctx.r[10] + uint32_t(8), ctx.f[5]);
    g_mem->writef32(ctx.r[13] + uint32_t(4), ctx.f[9]);
    g_mem->writef32(ctx.r[13] + uint32_t(8), ctx.f[10]);
    g_mem->writef32(ctx.r[10] + uint32_t(12), ctx.f[7]);
    g_mem->writef32(ctx.r[10] + uint32_t(0), ctx.f[8]);
    g_mem->writef32(ctx.r[13] + uint32_t(12), ctx.f[11]);
    g_mem->writef32(ctx.r[10] + uint32_t(16), ctx.f[0]);
    g_mem->write32(ctx.r[10] + uint32_t(32), ctx.r[5]);
    g_mem->write32(ctx.r[10] + uint32_t(36), ctx.r[6]);
    g_mem->write32(ctx.r[10] + uint32_t(40), ctx.r[7]);
    g_mem->write32(ctx.r[10] + uint32_t(44), ctx.r[8]);
L_08b779b8:;
    ctx.r[11] = ctx.r[11] + uint32_t(-1);
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[11]) < int32_t(ctx.r[16])) ? 1u : 0u;
    ctx.r[12] = ctx.r[12] + uint32_t(-48);
    { bool _take = (ctx.r[2] != 0u); ctx.r[10] = ctx.r[10] + uint32_t(48); if (_take) { goto L_08b779d8; } }
    { ctx.f[7] = g_mem->readf32(ctx.r[19] + uint32_t(0)); goto L_08b77878; }
L_08b779d8:;
    ctx.r[2] = (int32_t(ctx.r[14]) < int32_t(ctx.r[11])) ? 1u : 0u;
L_08b779dc:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[14] + 0u; if (_take) { goto L_08b77a0c; } }
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[18])) ? 1u : 0u;
L_08b779e8:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[14] = ctx.r[16] + 0u; if (_take) { goto L_08b777d4; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(76));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(96); switch (ctx.r[31]) { case 0x08b77a1cu: goto L_08b77a1c; default: return; } }
L_08b77a0c:;
    ctx.r[6] = ctx.r[11] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[7] = ctx.r[16] + 0u; ctx.r[31] = 0x08b77a1cu; goto L_08b777a8; }
L_08b77a1c:;
    { ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[18])) ? 1u : 0u; goto L_08b779e8; }
}

void sub_08b77a24(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[6] = ctx.r[3] + 0u;
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[2] = ctx.r[6] << 6;
    ctx.r[6] = ctx.r[6] << 4;
    ctx.r[6] = ctx.r[2] - ctx.r[6];
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(19752);
    { bool _take = (int32_t(ctx.r[3]) < 0); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08b77a70; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(16)); ctx.r[31] = 0x08b77a70u; sub_08a5d770(ctx); }
L_08b77a70:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30792);
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08b77ac4; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(11);
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(132));
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(36));
    ctx.r[9] = ctx.r[8] + uint32_t(128);
    ctx.r[4] = ctx.r[8] + 0u;
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = 0u + uint32_t(32); if (_take) { goto L_08b77ad4; } }
    ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(128));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[9] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[8] + uint32_t(128), ctx.r[16]);
L_08b77ac4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b77ad4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d604(ctx); return; }
}

void sub_08b77ae4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30792);
    ctx.r[9] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08b77b3c; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = ctx.r[4] + 0u;
    ctx.r[5] = 0u + uint32_t(4);
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(76));
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(36));
    ctx.r[10] = ctx.r[8] + uint32_t(72);
    ctx.r[4] = ctx.r[8] + 0u;
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = 0u + uint32_t(32); if (_take) { goto L_08b77b44; } }
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(72));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[10] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[8] + uint32_t(72), ctx.r[9]);
L_08b77b3c:;
    { /* nop */ return; }
L_08b77b44:;
    { /* nop */ sub_08a5d604(ctx); return; }
}

void sub_08b77b4c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(16964));
    g_mem->write8(ctx.r[4] + uint32_t(8), uint8_t(0u));
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]);
    { g_mem->writef32(ctx.r[4] + uint32_t(44), ctx.f[0]); return; }
}

void sub_08b77b64(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30792);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b77b74(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30792);
    ctx.r[9] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08b77bcc; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = ctx.r[4] + 0u;
    ctx.r[5] = 0u + uint32_t(3);
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(68));
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(36));
    ctx.r[10] = ctx.r[8] + uint32_t(64);
    ctx.r[4] = ctx.r[8] + 0u;
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = 0u + uint32_t(32); if (_take) { goto L_08b77bd4; } }
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(64));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[10] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[8] + uint32_t(64), ctx.r[9]);
L_08b77bcc:;
    { /* nop */ return; }
L_08b77bd4:;
    { /* nop */ sub_08a5d604(ctx); return; }
}

void sub_08b77bdc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(31000);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b77bec(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(31000);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b77bfc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(40); sub_08a5d770(ctx); return; }
}

void sub_08b77c20(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b77c30(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08b77c38(ctx); return; }
}

void sub_08b77c38(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(20)))));
    { ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; return; }
}

void sub_08b77c44(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08b77c4c(ctx); return; }
}

void sub_08b77c4c(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(28));
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[3])) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[3] = 0u + uint32_t(-1); goto L_08b77ca4; }
    ctx.r[8] = ctx.r[3] + 0u;
    ctx.r[9] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[5] >> 5;
L_08b77c6c:;
    ctx.r[3] = ctx.r[5] + 0u;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[7] = ctx.r[2] + ctx.r[4];
    ctx.r[2] = (ctx.r[3] < uint32_t(256)) ? 1u : 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[9] << (ctx.r[3] & 31u); if (_take) { goto L_08b77ca4; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(80));
    ctx.r[2] = ctx.r[2] & ctx.r[6];
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_08b77ca4; } }
    if (ctx.r[8] != ctx.r[5]) { ctx.r[2] = ctx.r[5] >> 5; goto L_08b77c6c; }
    ctx.r[3] = 0u + uint32_t(-1);
L_08b77ca4:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08b77cac(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08b77cb4(ctx); return; }
}

void sub_08b77cb4(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(28));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(38)));
    { ctx.r[2] = ctx.r[3] - ctx.r[2]; return; }
}

void sub_08b77cc4(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08a1d7dc(ctx); return; }
}

void sub_08b77ccc(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08a1d7f0(ctx); return; }
}

void sub_08b77cd4(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08b77cdc(ctx); return; }
}

void sub_08b77cdc(PspCpuContext& ctx) {
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(28));
    { bool _take = (int32_t(ctx.r[7]) <= 0); ctx.r[3] = 0u + uint32_t(-1); if (_take) { goto L_08b77d2c; } }
    ctx.r[6] = 0u + 0u;
    ctx.r[9] = 0u + uint32_t(256);
    ctx.r[8] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[6] >> 5;
L_08b77cf8:;
    ctx.r[3] = ctx.r[6] + 0u;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[6] = ctx.r[6] + uint32_t(1);
    { bool _take = (ctx.r[3] == ctx.r[9]); ctx.r[5] = ctx.r[8] << (ctx.r[3] & 31u); if (_take) { goto L_08b77d2c; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(80));
    ctx.r[2] = ctx.r[2] & ctx.r[5];
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_08b77d2c; } }
    if (ctx.r[6] != ctx.r[7]) { ctx.r[2] = ctx.r[6] >> 5; goto L_08b77cf8; }
    ctx.r[3] = 0u + uint32_t(-1);
L_08b77d2c:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08b77d34(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08a1e058(ctx); return; }
}

void sub_08b77d3c(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08a1e7b8(ctx); return; }
}

void sub_08b77d44(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(1); return; }
}

void sub_08b77d4c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(40); sub_08a5d770(ctx); return; }
}

void sub_08b77d70(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b77d80(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = 0x08c10000u;
    ctx.r[5] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = ctx.r[3] + uint32_t(20336);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[5] = ctx.r[5] + uint32_t(23816);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]);
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[5]); if (_take) { goto L_08b77dbc; } }
    { /* nop */ ctx.r[31] = 0x08b77dbcu; sub_08a62084(ctx); }
L_08b77dbc:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    ctx.r[3] = ctx.r[3] + uint32_t(23776);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b77de4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = 0x08c10000u;
    ctx.r[5] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = ctx.r[3] + uint32_t(23816);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[5] = ctx.r[5] + uint32_t(20336);
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[3]);
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[5]); if (_take) { goto L_08b77e20; } }
    { /* nop */ ctx.r[31] = 0x08b77e20u; sub_08a62084(ctx); }
L_08b77e20:;
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(23776);
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = 0u + uint32_t(40);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b77e5c(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(48); return; }
}

void sub_08b77e64(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + uint32_t(16);
    ctx.r[3] = ctx.r[4] + uint32_t(32);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[11] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[10] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[13] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[7] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[8] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[15] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[9] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(32));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[14] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[5] = ctx.f[3] * ctx.f[5];
    ctx.f[11] = ctx.f[2] * ctx.f[11];
    ctx.f[6] = ctx.f[0] * ctx.f[6];
    ctx.f[7] = ctx.f[3] * ctx.f[7];
    ctx.f[8] = ctx.f[3] * ctx.f[8];
    ctx.f[9] = ctx.f[2] * ctx.f[9];
    ctx.f[10] = ctx.f[2] * ctx.f[10];
    ctx.f[4] = ctx.f[0] * ctx.f[4];
    ctx.f[1] = ctx.f[0] * ctx.f[1];
    ctx.f[3] = ctx.f[3] * ctx.f[15];
    ctx.f[2] = ctx.f[2] * ctx.f[13];
    ctx.f[0] = ctx.f[0] * ctx.f[14];
    ctx.f[9] = std::fabs(ctx.f[9]);
    ctx.f[10] = std::fabs(ctx.f[10]);
    ctx.f[2] = std::fabs(ctx.f[2]);
    ctx.f[11] = std::fabs(ctx.f[11]);
    ctx.f[4] = std::fabs(ctx.f[4]);
    ctx.f[1] = std::fabs(ctx.f[1]);
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.f[6] = std::fabs(ctx.f[6]);
    ctx.f[7] = std::fabs(ctx.f[7]);
    ctx.f[8] = std::fabs(ctx.f[8]);
    ctx.f[3] = std::fabs(ctx.f[3]);
    ctx.f[5] = std::fabs(ctx.f[5]);
    ctx.f[7] = ctx.f[7] + ctx.f[9];
    ctx.f[8] = ctx.f[8] + ctx.f[10];
    ctx.f[3] = ctx.f[3] + ctx.f[2];
    ctx.f[5] = ctx.f[5] + ctx.f[11];
    ctx.f[6] = ctx.f[6] + ctx.f[12];
    ctx.f[4] = ctx.f[4] + ctx.f[12];
    ctx.f[1] = ctx.f[1] + ctx.f[12];
    ctx.f[0] = ctx.f[0] + ctx.f[12];
    ctx.r[2] = ctx.r[4] + uint32_t(48);
    ctx.f[6] = ctx.f[6] + ctx.f[5];
    ctx.f[4] = ctx.f[4] + ctx.f[7];
    ctx.f[1] = ctx.f[1] + ctx.f[8];
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[7] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[4] + uint32_t(48));
    ctx.f[10] = ctx.f[2] - ctx.f[1];
    ctx.f[11] = ctx.f[3] - ctx.f[0];
    ctx.f[9] = ctx.f[5] - ctx.f[4];
    ctx.f[8] = ctx.f[7] - ctx.f[6];
    ctx.f[4] = ctx.f[4] + ctx.f[5];
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[6] = ctx.f[6] + ctx.f[7];
    ctx.r[2] = ctx.r[6] + uint32_t(16);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[6]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[6] + uint32_t(12), ctx.f[8]);
    g_mem->writef32(ctx.r[6] + uint32_t(16), ctx.f[4]);
    g_mem->writef32(ctx.r[6] + uint32_t(0), ctx.f[9]);
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[10]);
    { g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[11]); return; }
}

void sub_08b77f94(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(64); return; }
}

void sub_08b77f9c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(40); sub_08a5d770(ctx); return; }
}

void sub_08b77fc0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b77fd0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(23816);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_08b78000; } }
    { /* nop */ ctx.r[31] = 0x08b78000u; sub_08a62084(ctx); }
L_08b78000:;
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(23776);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b7801c(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(96); return; }
}

void sub_08b78024(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[9] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[3] = ctx.r[2] + ctx.r[8];
    ctx.r[21] = ctx.r[3] - ctx.r[6];
    ctx.r[9] = (ctx.r[9] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[2] = ctx.r[2] - ctx.r[5];
    ctx.r[3] = (int32_t(ctx.r[9]) < int32_t(ctx.r[21])) ? 1u : 0u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[17] = ctx.r[2] - ctx.r[6]; if (_take) { goto L_08b78090; } }
    ctx.r[5] = ctx.r[9] << 1;
    ctx.r[5] = uint32_t((int32_t(ctx.r[5]) > int32_t(ctx.r[21])) ? int32_t(ctx.r[5]) : int32_t(ctx.r[21]));
    { ctx.r[6] = 0u + uint32_t(16); ctx.r[31] = 0x08b78090u; sub_08a52414(ctx); }
L_08b78090:;
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[16])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(0)); if (_take) { goto L_08b7817c; } }
    ctx.r[3] = ctx.r[20] + ctx.r[16];
    ctx.r[2] = ctx.r[18] + ctx.r[20];
    ctx.r[2] = ctx.r[2] << 4;
    ctx.r[3] = ctx.r[3] << 4;
    ctx.r[4] = ctx.r[17] + uint32_t(-1);
    ctx.r[7] = ctx.r[5] + ctx.r[2];
    { bool _take = (int32_t(ctx.r[4]) < 0); ctx.r[6] = ctx.r[5] + ctx.r[3]; if (_take) { goto L_08b78100; } }
    ctx.r[2] = ctx.r[4] << 4;
    ctx.r[3] = ctx.r[7] + ctx.r[2];
    ctx.r[4] = 0u + 0u;
    ctx.r[2] = ctx.r[6] + ctx.r[2];
L_08b780cc:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[0]);
    ctx.r[2] = ctx.r[2] + uint32_t(-16);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[3]);
    { bool _take = (ctx.r[4] != ctx.r[17]); ctx.r[3] = ctx.r[3] + uint32_t(-16); if (_take) { goto L_08b780cc; } }
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(0));
L_08b78100:;
    ctx.r[2] = ctx.r[20] << 4;
    ctx.r[4] = ctx.r[18] + uint32_t(-1);
    { bool _take = (int32_t(ctx.r[4]) < 0); ctx.r[3] = ctx.r[5] + ctx.r[2]; if (_take) { goto L_08b78150; } }
    ctx.r[2] = ctx.r[4] << 4;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[4] = 0u + 0u;
    ctx.r[2] = ctx.r[22] + ctx.r[2];
L_08b78120:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[0]);
    ctx.r[2] = ctx.r[2] + uint32_t(-16);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[3]);
    { bool _take = (ctx.r[4] != ctx.r[18]); ctx.r[3] = ctx.r[3] + uint32_t(-16); if (_take) { goto L_08b78120; } }
L_08b78150:;
    g_mem->write32(ctx.r[19] + uint32_t(4), ctx.r[21]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b7817c:;
    ctx.r[3] = ctx.r[20] + ctx.r[16];
    ctx.r[2] = ctx.r[18] + ctx.r[20];
    ctx.r[2] = ctx.r[2] << 4;
    ctx.r[3] = ctx.r[3] << 4;
    ctx.r[2] = ctx.r[5] + ctx.r[2];
    { bool _take = (int32_t(ctx.r[17]) <= 0); ctx.r[6] = ctx.r[5] + ctx.r[3]; if (_take) { goto L_08b78100; } }
    ctx.r[3] = 0u + 0u;
L_08b7819c:;
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[6] + uint32_t(12));
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[0]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[3]);
    { bool _take = (ctx.r[17] != ctx.r[3]); ctx.r[2] = ctx.r[2] + uint32_t(16); if (_take) { goto L_08b7819c; } }
    { ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(0)); goto L_08b78100; }
}

void sub_08b781d4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    ctx.r[2] = ctx.r[4] + uint32_t(16);
    ctx.r[3] = ctx.r[4] + uint32_t(32);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[22]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[14] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[6] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[16] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[22] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[19] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[9] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[10] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[15] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.f[17] = g_mem->readf32(ctx.r[4] + uint32_t(32));
    ctx.f[18] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[8] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[13] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[21] = ctx.f[14] * ctx.f[6];
    ctx.f[20] = ctx.f[14] * ctx.f[15];
    ctx.f[11] = ctx.f[4] * ctx.f[1];
    ctx.f[7] = ctx.f[4] * ctx.f[9];
    ctx.f[2] = ctx.f[0] * ctx.f[17];
    ctx.f[19] = ctx.f[3] * ctx.f[19];
    ctx.f[8] = ctx.f[0] * ctx.f[8];
    ctx.f[13] = ctx.f[5] * ctx.f[13];
    ctx.f[4] = ctx.f[4] * ctx.f[10];
    ctx.f[14] = ctx.f[14] * ctx.f[16];
    ctx.f[9] = ctx.f[5] * ctx.f[9];
    ctx.f[10] = ctx.f[5] * ctx.f[10];
    ctx.f[15] = ctx.f[3] * ctx.f[15];
    ctx.f[5] = ctx.f[5] * ctx.f[1];
    ctx.f[16] = ctx.f[3] * ctx.f[16];
    ctx.f[1] = ctx.f[0] * ctx.f[22];
    ctx.f[3] = ctx.f[3] * ctx.f[6];
    ctx.f[0] = ctx.f[0] * ctx.f[18];
    ctx.f[6] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[11] = ctx.f[11] + ctx.f[21];
    ctx.f[3] = std::fabs(ctx.f[3]);
    ctx.f[18] = ctx.f[6] * ctx.f[18];
    ctx.f[17] = ctx.f[6] * ctx.f[17];
    ctx.f[4] = ctx.f[4] + ctx.f[14];
    ctx.f[6] = ctx.f[6] * ctx.f[22];
    ctx.f[1] = std::fabs(ctx.f[1]);
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.f[8] = std::fabs(ctx.f[8]);
    ctx.f[10] = std::fabs(ctx.f[10]);
    ctx.f[16] = std::fabs(ctx.f[16]);
    ctx.f[5] = std::fabs(ctx.f[5]);
    ctx.f[13] = std::fabs(ctx.f[13]);
    ctx.f[19] = std::fabs(ctx.f[19]);
    ctx.f[2] = std::fabs(ctx.f[2]);
    ctx.f[5] = ctx.f[5] + ctx.f[3];
    ctx.r[2] = ctx.r[4] + uint32_t(48);
    ctx.f[7] = ctx.f[7] + ctx.f[20];
    ctx.f[10] = ctx.f[10] + ctx.f[16];
    ctx.f[8] = ctx.f[8] + ctx.f[12];
    ctx.f[4] = ctx.f[4] + ctx.f[6];
    ctx.f[1] = ctx.f[1] + ctx.f[12];
    ctx.f[0] = ctx.f[0] + ctx.f[12];
    ctx.f[9] = std::fabs(ctx.f[9]);
    ctx.f[15] = std::fabs(ctx.f[15]);
    ctx.f[13] = ctx.f[13] + ctx.f[19];
    ctx.f[11] = ctx.f[11] + ctx.f[18];
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = ctx.f[2] + ctx.f[12];
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = ctx.f[1] + ctx.f[10];
    ctx.f[0] = ctx.f[0] + ctx.f[5];
    ctx.f[4] = ctx.f[4] + ctx.f[3];
    ctx.f[9] = ctx.f[9] + ctx.f[15];
    ctx.f[8] = ctx.f[8] + ctx.f[13];
    ctx.f[11] = ctx.f[11] + ctx.f[12];
    ctx.f[7] = ctx.f[7] + ctx.f[17];
    ctx.f[6] = g_mem->readf32(ctx.r[4] + uint32_t(48));
    ctx.f[3] = u32_to_f32(0u);
    ctx.f[2] = ctx.f[2] + ctx.f[9];
    ctx.f[7] = ctx.f[7] + ctx.f[6];
    ctx.f[9] = ctx.f[4] - ctx.f[1];
    ctx.f[10] = ctx.f[11] - ctx.f[0];
    ctx.f[5] = ctx.f[3] - ctx.f[8];
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    ctx.f[0] = ctx.f[0] + ctx.f[11];
    ctx.f[8] = ctx.f[8] + ctx.f[3];
    ctx.r[2] = ctx.r[7] + uint32_t(16);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
    ctx.f[6] = ctx.f[7] - ctx.f[2];
    ctx.f[2] = ctx.f[2] + ctx.f[7];
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[8]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.r[29] = ctx.r[29] + uint32_t(32);
    g_mem->writef32(ctx.r[7] + uint32_t(12), ctx.f[5]);
    g_mem->writef32(ctx.r[7] + uint32_t(16), ctx.f[2]);
    g_mem->writef32(ctx.r[7] + uint32_t(0), ctx.f[6]);
    g_mem->writef32(ctx.r[7] + uint32_t(4), ctx.f[9]);
    { g_mem->writef32(ctx.r[7] + uint32_t(8), ctx.f[10]); return; }
}

void sub_08b78378(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(96); return; }
}

void sub_08b78380(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(40); sub_08a5d770(ctx); return; }
}

void sub_08b783a4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b783b4(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(32); return; }
}

void sub_08b783bc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(40); sub_08a5d770(ctx); return; }
}

void sub_08b783e0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b783f0(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08a28790(ctx); return; }
}

void sub_08b783f8(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08a288d0(ctx); return; }
}

void sub_08b78400(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08a28cc4(ctx); return; }
}

void sub_08b78408(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08b78410(ctx); return; }
}

void sub_08b78410(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(21184);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[17] = 0x08c90000u;
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(72));
    g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[2]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(21104);
    { bool _take = (int32_t(ctx.r[6]) < 0); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08b78460; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(64));
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    { ctx.r[6] = ctx.r[6] << 1; ctx.r[31] = 0x08b78460u; sub_08a5d770(ctx); }
L_08b78460:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(60));
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[3] = ctx.r[6] << 6;
    ctx.r[6] = ctx.r[6] << 3;
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[6] = ctx.r[3] - ctx.r[6]; if (_take) { goto L_08b7848c; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(52)); ctx.r[31] = 0x08b7848cu; sub_08a5d770(ctx); }
L_08b7848c:;
    ctx.r[2] = 0x08c10000u;
    ctx.r[3] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(23776);
    ctx.r[3] = ctx.r[3] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[2]);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[7] = 0u + uint32_t(40);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b784c8(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08a28d60(ctx); return; }
}

void sub_08b784d0(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08b784d8(ctx); return; }
}

void sub_08b784d8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[3] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(21104);
    ctx.r[3] = ctx.r[3] + uint32_t(21184);
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(72));
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[7] = 0u + uint32_t(24);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { bool _take = (int32_t(ctx.r[6]) < 0); g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[3]); if (_take) { goto L_08b78524; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(64));
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    { ctx.r[6] = ctx.r[6] << 1; ctx.r[31] = 0x08b78524u; sub_08a5d770(ctx); }
L_08b78524:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(60));
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[3] = ctx.r[6] << 6;
    ctx.r[6] = ctx.r[6] << 3;
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[6] = ctx.r[3] - ctx.r[6]; if (_take) { goto L_08b78554; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(52)); ctx.r[31] = 0x08b78554u; sub_08a5d770(ctx); }
L_08b78554:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    ctx.r[3] = ctx.r[3] + uint32_t(23776);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b7857c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b7858c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(40); sub_08a5d770(ctx); return; }
}

void sub_08b785b0(PspCpuContext& ctx) {
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(16));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[7] = ctx.r[4] + 0u; if (_take) { goto L_08b78628; } }
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[3]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(16));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(20));
    g_mem->writef32(ctx.r[3] + uint32_t(16), ctx.f[0]);
    ctx.r[3] = 0u + uint32_t(-1);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    g_mem->write32(ctx.r[2] + uint32_t(20), ctx.r[5]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(64));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(32), ctx.r[3]);
    g_mem->write8(ctx.r[7] + uint32_t(8), uint8_t(ctx.r[4]));
L_08b78628:;
    { /* nop */ return; }
}

void sub_08b78630(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    ctx.r[2] = ctx.r[6] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[7] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[8] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[9] = g_mem->read32(ctx.r[6] + uint32_t(12));
    ctx.r[10] = g_mem->read32(ctx.r[6] + uint32_t(16));
    ctx.r[11] = g_mem->read32(ctx.r[6] + uint32_t(20));
    ctx.r[12] = g_mem->read32(ctx.r[6] + uint32_t(24));
    ctx.r[13] = g_mem->read32(ctx.r[6] + uint32_t(28));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[7]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[9]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[8]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[11]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[12]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[13]);
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(16));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = ctx.f[3] * ctx.f[1];
    ctx.f[2] = ctx.f[5] * ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(32));
    ctx.r[2] = ctx.r[3] + uint32_t(16);
    ctx.r[7] = ctx.r[3] + uint32_t(32);
    ctx.f[0] = ctx.f[4] * ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    ctx.f[1] = ctx.f[5] * ctx.f[1];
    ctx.f[2] = ctx.f[4] * ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    ctx.f[3] = ctx.f[3] * ctx.f[1];
    ctx.f[5] = ctx.f[5] * ctx.f[0];
    ctx.f[4] = ctx.f[4] * ctx.f[2];
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[3] = ctx.f[3] + ctx.f[4];
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[3]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x08b78718u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
    ctx.f[6] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[7] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.r[5] = 0x08c30000u;
    ctx.f[5] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = ctx.r[5] + uint32_t(25552);
    ctx.f[4] = ctx.f[4] + ctx.f[6];
    ctx.f[3] = ctx.f[3] + ctx.f[1];
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(25552));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.f[5] = ctx.f[5] + ctx.f[7];
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.f[7] = g_mem->readf32(ctx.r[6] + uint32_t(12));
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[3]);
    ctx.f[4] = ctx.f[4] * ctx.f[0];
    ctx.f[3] = ctx.f[3] * ctx.f[1];
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[4]);
    ctx.f[5] = ctx.f[5] * ctx.f[7];
    ctx.f[6] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[5]);
    ctx.f[2] = ctx.f[2] * ctx.f[6];
    ctx.f[4] = ctx.f[4] + ctx.f[0];
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[8]);
    ctx.f[3] = ctx.f[3] + ctx.f[1];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[4]);
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[5] = ctx.f[5] + ctx.f[1];
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[5]);
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[5] = ctx.r[5] >> 6;
    ctx.r[3] = ctx.r[3] >> 6;
    ctx.r[4] = ctx.r[4] >> 6;
    ctx.r[2] = ctx.r[2] >> 6;
    ctx.r[29] = ctx.r[29] + uint32_t(48);
    g_mem->write16(ctx.r[7] + uint32_t(0), uint16_t(ctx.r[5]));
    g_mem->write16(ctx.r[7] + uint32_t(2), uint16_t(ctx.r[3]));
    g_mem->write16(ctx.r[7] + uint32_t(6), uint16_t(ctx.r[2]));
    { g_mem->write16(ctx.r[7] + uint32_t(4), uint16_t(ctx.r[4])); return; }
}

void sub_08b78808(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(31000);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b78818(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(31000);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b78828(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(31000);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b78838(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(31000);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b78848(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b78858(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(40); sub_08a5d770(ctx); return; }
}

void sub_08b7887c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(40); sub_08a5d770(ctx); return; }
}

void sub_08b788a0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b788b0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(2); sub_08a5d770(ctx); return; }
}

void sub_08b788d4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b788e4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(22152);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(36));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.r[6] = ctx.r[3] << 6; if (_take) { goto L_08b78920; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(28)); ctx.r[31] = 0x08b78920u; sub_08a5d770(ctx); }
L_08b78920:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[7] = 0u + uint32_t(24);
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[6] = ctx.r[2] << 2; if (_take) { goto L_08b78940; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(16)); ctx.r[31] = 0x08b78940u; sub_08a5d770(ctx); }
L_08b78940:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b78954; } }
    { /* nop */ ctx.r[31] = 0x08b78954u; sub_08a62084(ctx); }
L_08b78954:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b78974(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(22152);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[17] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(36));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.r[6] = ctx.r[3] << 6; if (_take) { goto L_08b789b4; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(28)); ctx.r[31] = 0x08b789b4u; sub_08a5d770(ctx); }
L_08b789b4:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[7] = 0u + uint32_t(24);
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[6] = ctx.r[2] << 2; if (_take) { goto L_08b789d0; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(16)); ctx.r[31] = 0x08b789d0u; sub_08a5d770(ctx); }
L_08b789d0:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b789e4; } }
    { /* nop */ ctx.r[31] = 0x08b789e4u; sub_08a62084(ctx); }
L_08b789e4:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[7] = 0u + uint32_t(40);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b78a18(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[9] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[3] = ctx.r[2] + ctx.r[8];
    ctx.r[21] = ctx.r[3] - ctx.r[6];
    ctx.r[9] = (ctx.r[9] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[2] = ctx.r[2] - ctx.r[5];
    ctx.r[3] = (int32_t(ctx.r[9]) < int32_t(ctx.r[21])) ? 1u : 0u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[17] = ctx.r[2] - ctx.r[6]; if (_take) { goto L_08b78a84; } }
    ctx.r[5] = ctx.r[9] << 1;
    ctx.r[5] = uint32_t((int32_t(ctx.r[5]) > int32_t(ctx.r[21])) ? int32_t(ctx.r[5]) : int32_t(ctx.r[21]));
    { ctx.r[6] = 0u + uint32_t(12); ctx.r[31] = 0x08b78a84u; sub_08a52414(ctx); }
L_08b78a84:;
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[16])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[19] + ctx.r[16]; if (_take) { goto L_08b78b8c; } }
    ctx.r[3] = ctx.r[19] + ctx.r[16];
    ctx.r[7] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[2] = ctx.r[18] + ctx.r[19];
    ctx.r[4] = ctx.r[2] << 4;
    ctx.r[5] = ctx.r[3] << 4;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[5] = ctx.r[5] - ctx.r[3];
    ctx.r[4] = ctx.r[4] - ctx.r[2];
    ctx.r[3] = ctx.r[17] + uint32_t(-1);
    ctx.r[4] = ctx.r[7] + ctx.r[4];
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.r[6] = ctx.r[7] + ctx.r[5]; if (_take) { goto L_08b78b08; } }
    ctx.r[2] = ctx.r[3] << 4;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[5] = ctx.r[4] + ctx.r[2];
    ctx.r[6] = ctx.r[6] + ctx.r[2];
    ctx.r[7] = 0u + 0u;
L_08b78adc:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[7] = ctx.r[7] + uint32_t(1);
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(-12);
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[5] + uint32_t(8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[17]); ctx.r[5] = ctx.r[5] + uint32_t(-12); if (_take) { goto L_08b78adc; } }
    ctx.r[7] = g_mem->read32(ctx.r[20] + uint32_t(0));
L_08b78b08:;
    ctx.r[3] = ctx.r[19] << 2;
    ctx.r[2] = ctx.r[19] << 4;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[3] = ctx.r[18] + uint32_t(-1);
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.r[5] = ctx.r[7] + ctx.r[2]; if (_take) { goto L_08b78b60; } }
    ctx.r[2] = ctx.r[3] << 4;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[5] = ctx.r[5] + ctx.r[2];
    ctx.r[7] = ctx.r[22] + ctx.r[2];
    ctx.r[6] = 0u + 0u;
L_08b78b38:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[6] = ctx.r[6] + uint32_t(1);
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(-12);
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[5] + uint32_t(8), ctx.r[4]);
    { bool _take = (ctx.r[18] != ctx.r[6]); ctx.r[5] = ctx.r[5] + uint32_t(-12); if (_take) { goto L_08b78b38; } }
L_08b78b60:;
    g_mem->write32(ctx.r[20] + uint32_t(4), ctx.r[21]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b78b8c:;
    ctx.r[7] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[2] = ctx.r[18] + ctx.r[19];
    ctx.r[3] = ctx.r[2] << 4;
    ctx.r[4] = ctx.r[5] << 4;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[4] = ctx.r[4] - ctx.r[5];
    ctx.r[9] = ctx.r[7] + ctx.r[3];
    { bool _take = (int32_t(ctx.r[17]) <= 0); ctx.r[6] = ctx.r[7] + ctx.r[4]; if (_take) { goto L_08b78b08; } }
    ctx.r[8] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
L_08b78bc0:;
    ctx.r[2] = ctx.r[6] + ctx.r[7];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[8] = ctx.r[8] + uint32_t(1);
    ctx.r[2] = ctx.r[9] + ctx.r[7];
    g_mem->write32(ctx.r[2] + uint32_t(8), ctx.r[3]);
    ctx.r[7] = ctx.r[7] + uint32_t(12);
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[4]);
    { bool _take = (ctx.r[17] != ctx.r[8]); g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[5]); if (_take) { goto L_08b78bc0; } }
    { ctx.r[7] = g_mem->read32(ctx.r[20] + uint32_t(0)); goto L_08b78b08; }
}

void sub_08b78bf4(PspCpuContext& ctx) {
L_08b78bf4:;
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[19]);
    ctx.r[12] = ctx.r[5] + 0u;
    ctx.r[19] = ctx.r[6] << 2;
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    g_mem->write8(ctx.r[29] + uint32_t(32), uint8_t(ctx.r[7]));
L_08b78c20:;
    ctx.r[2] = ctx.r[12] + ctx.r[18];
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 1);
    ctx.r[3] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[3] = ctx.r[3] + ctx.r[17];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[6] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[4] = ctx.r[12] << 2;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = ctx.r[12] << 4;
    ctx.r[2] = ctx.r[2] - ctx.r[4];
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.r[3] = ctx.r[19] << 2;
    ctx.r[16] = ctx.r[12] + 0u;
    ctx.r[10] = ctx.r[2] + ctx.r[17];
    ctx.r[11] = ctx.r[3] - ctx.r[19];
    ctx.r[9] = ctx.r[18] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[6]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[5]);
L_08b78c74:;
    ctx.f[0] = g_mem->readf32(ctx.r[10] + uint32_t(8));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[8] = ctx.r[17] + ctx.r[11]; if (_take) { goto L_08b78ca4; } }
L_08b78c88:;
    ctx.r[10] = ctx.r[10] + uint32_t(12);
    ctx.f[0] = g_mem->readf32(ctx.r[10] + uint32_t(8));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[16] = ctx.r[16] + uint32_t(1); if (_take) { goto L_08b78c88; } }
    ctx.r[8] = ctx.r[17] + ctx.r[11];
L_08b78ca4:;
    ctx.f[0] = g_mem->readf32(ctx.r[8] + uint32_t(8));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = (int32_t(ctx.r[9]) < int32_t(ctx.r[16])) ? 1u : 0u; goto L_08b78ce4; }
    ctx.r[2] = ctx.r[8] + uint32_t(-4);
    ctx.r[3] = ctx.r[8] + uint32_t(-12);
L_08b78cc0:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[9] = ctx.r[9] + uint32_t(-1);
    ctx.r[11] = ctx.r[11] + uint32_t(-12);
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.r[3] = ctx.r[3] + uint32_t(-12);
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = ctx.r[2] + uint32_t(-12); if (_take) { goto L_08b78cc0; } }
    ctx.r[8] = ctx.r[3] + uint32_t(12);
    ctx.r[2] = (int32_t(ctx.r[9]) < int32_t(ctx.r[16])) ? 1u : 0u;
L_08b78ce4:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = (int32_t(ctx.r[12]) < int32_t(ctx.r[9])) ? 1u : 0u; if (_take) { goto L_08b78d54; } }
    { bool _take = (ctx.r[16] == ctx.r[9]); ctx.r[9] = ctx.r[9] + uint32_t(-1); if (_take) { goto L_08b78d3c; } }
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[8] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[8] + uint32_t(8));
    ctx.r[6] = g_mem->read32(ctx.r[10] + uint32_t(0));
    ctx.r[7] = g_mem->read32(ctx.r[10] + uint32_t(4));
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[4]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[5]);
    g_mem->write32(ctx.r[8] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[8] + uint32_t(0), ctx.r[6]);
    g_mem->write32(ctx.r[8] + uint32_t(4), ctx.r[7]);
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(16));
    g_mem->write32(ctx.r[10] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[10] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[10] + uint32_t(8), ctx.r[4]);
L_08b78d3c:;
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[9]) < int32_t(ctx.r[16])) ? 1u : 0u;
    ctx.r[11] = ctx.r[11] + uint32_t(-12);
    { bool _take = (ctx.r[2] == 0u); ctx.r[10] = ctx.r[10] + uint32_t(12); if (_take) { goto L_08b78c74; } }
    ctx.r[2] = (int32_t(ctx.r[12]) < int32_t(ctx.r[9])) ? 1u : 0u;
L_08b78d54:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[12] + 0u; if (_take) { goto L_08b78d84; } }
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[18])) ? 1u : 0u;
L_08b78d60:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[12] = ctx.r[16] + 0u; if (_take) { goto L_08b78c20; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(60));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); switch (ctx.r[31]) { case 0x08b78d94u: goto L_08b78d94; default: return; } }
L_08b78d84:;
    ctx.r[6] = ctx.r[9] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[7] = ctx.r[16] + 0u; ctx.r[31] = 0x08b78d94u; goto L_08b78bf4; }
L_08b78d94:;
    { ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[18])) ? 1u : 0u; goto L_08b78d60; }
}

void sub_08b78d9c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(32); sub_08a5d770(ctx); return; }
}

void sub_08b78dc0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b78dd0(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[6] + 0u;
    { ctx.r[6] = ctx.r[2] + 0u; sub_08a02a80(ctx); return; }
}

void sub_08b78de0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[5] = ctx.r[6] + 0u;
    ctx.r[17] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[6] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.r[16] = g_mem->read32(ctx.r[8] + uint32_t(0));
    { ctx.f[20] = g_mem->readf32(ctx.r[8] + uint32_t(12336)); ctx.r[31] = 0x08b78e10u; sub_08a0364c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[17] + uint32_t(12336); if (_take) { goto L_08b78ea8; } }
    ctx.r[3] = ctx.r[16] + uint32_t(16);
L_08b78e24:;
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[0] = ctx.f[4] * ctx.f[0];
    ctx.f[1] = ctx.f[4] * ctx.f[1];
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[3] = ctx.f[3] + ctx.f[1];
    ctx.f[6] = ctx.f[4] * ctx.f[5];
    ctx.f[4] = ctx.f[4] * ctx.f[4];
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[2]);
    ctx.f[5] = -ctx.f[5];
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[3]);
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = ctx.f[1] + ctx.f[6];
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[3] = -ctx.f[3];
    ctx.f[0] = -ctx.f[0];
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[16] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(16), ctx.f[5]);
    ctx.r[16] = ctx.r[16] + uint32_t(48);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[3]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[16] + uint32_t(16); if (_take) { goto L_08b78e24; } }
L_08b78ea8:;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.fcr31 = (ctx.f[20] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = ctx.r[17] + uint32_t(12320); if (_take) { goto L_08b78f38; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(12320));
    ctx.f[0] = -ctx.f[0];
    ctx.f[1] = -ctx.f[1];
    ctx.f[2] = -ctx.f[2];
    ctx.r[9] = ctx.r[17] + uint32_t(12352);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[17] + uint32_t(12320), ctx.f[2]);
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[9] + uint32_t(10)));
    ctx.r[8] = uint32_t(g_mem->read8(ctx.r[9] + uint32_t(9)));
    ctx.r[7] = uint32_t(g_mem->read8(ctx.r[9] + uint32_t(8)));
    ctx.r[5] = (ctx.r[4] >> 4) & 0xfu;
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[3] = ctx.r[8] + ctx.r[7];
    ctx.r[2] = (ctx.r[2] & ~0xfu) | ((ctx.r[5] & 0xfu) << 0);
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    ctx.r[2] = (ctx.r[2] & ~0xf0u) | ((ctx.r[4] & 0xfu) << 4);
    ctx.r[3] = ctx.r[3] << 1;
    g_mem->write16(ctx.r[9] + uint32_t(10), uint16_t(ctx.r[2]));
    ctx.r[3] = ctx.r[3] + ctx.r[9];
    ctx.r[6] = ctx.r[8] & ctx.r[7];
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(0)));
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(12352)));
    g_mem->write8(ctx.r[9] + uint32_t(8), uint8_t(ctx.r[8]));
    g_mem->write16(ctx.r[17] + uint32_t(12352), uint16_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write16(ctx.r[3] + uint32_t(0), uint16_t(ctx.r[4]));
    { bool _take = (ctx.r[6] == ctx.r[2]); g_mem->write8(ctx.r[9] + uint32_t(9), uint8_t(ctx.r[7])); if (_take) { goto L_08b78f50; } }
L_08b78f38:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b78f50:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[9] + uint32_t(2)));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[9] + uint32_t(4)));
    g_mem->write16(ctx.r[9] + uint32_t(4), uint16_t(ctx.r[2]));
    g_mem->write16(ctx.r[9] + uint32_t(2), uint16_t(ctx.r[3]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b78f78(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-224);
    ctx.r[13] = ctx.r[29] + uint32_t(96);
    ctx.r[10] = ctx.r[6] + 0u;
    ctx.r[14] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(208), ctx.r[31]);
    ctx.r[8] = ctx.r[6] + 0u;
    ctx.r[24] = ctx.r[4] + 0u;
    ctx.r[15] = ctx.r[5] + 0u;
    ctx.r[9] = ctx.r[13] + 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(96);
L_08b78fa0:;
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[8] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[8] + uint32_t(12));
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[2]);
    ctx.r[8] = ctx.r[8] + uint32_t(16);
    ctx.r[9] = ctx.r[9] + uint32_t(16);
    g_mem->write32(ctx.r[9] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[9] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[8] != ctx.r[6]); g_mem->write32(ctx.r[9] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08b78fa0; } }
    ctx.r[3] = ctx.r[10] + uint32_t(80);
    ctx.f[0] = g_mem->readf32(ctx.r[10] + uint32_t(80));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = -ctx.f[0];
    ctx.f[1] = -ctx.f[1];
    ctx.f[2] = -ctx.f[2];
    ctx.f[3] = -ctx.f[3];
    ctx.r[11] = g_mem->read32(ctx.r[10] + uint32_t(80));
    ctx.r[12] = g_mem->read32(ctx.r[3] + uint32_t(12));
    ctx.r[10] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[6] = g_mem->read32(ctx.r[8] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[8] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[8] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(17416));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(18576);
    g_mem->write32(ctx.r[9] + uint32_t(8), ctx.r[6]);
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[4]);
    g_mem->write32(ctx.r[9] + uint32_t(4), ctx.r[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(176), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(180), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(184), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(188), ctx.f[3]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[4]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[11]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[3]);
    { bool _take = (ctx.r[14] == 0u); g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[12]); if (_take) { goto L_08b790a4; } }
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[8] = ctx.r[29] + uint32_t(48);
    ctx.r[4] = ctx.r[15] + 0u;
    ctx.r[5] = ctx.r[24] + 0u;
    ctx.r[6] = ctx.r[13] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[4]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[11]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[12]);
    { g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[14]); ctx.r[31] = 0x08b7908cu; sub_08a30ac0(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(208));
    ctx.r[2] = ctx.r[2] + uint32_t(30792);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[2]);
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
L_08b790a4:;
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[4] = ctx.r[15] + 0u;
    ctx.r[5] = ctx.r[24] + 0u;
    ctx.r[6] = ctx.r[13] + 0u;
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08b790bcu; sub_08a30ac0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(208));
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
}

void sub_08b790c8(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(17420));
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[7]);
    ctx.r[2] = ctx.r[2] + uint32_t(18552);
    ctx.r[7] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b79100u; sub_08a03338(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b7910c(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[7]);
    ctx.r[2] = ctx.r[2] + uint32_t(18600);
    ctx.r[7] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    { g_mem->write8(ctx.r[29] + uint32_t(4), uint8_t(0u)); ctx.r[31] = 0x08b7913cu; sub_08a02ca0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b79148(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[5] = ctx.r[6] + 0u;
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[8]);
    ctx.r[2] = ctx.r[2] + uint32_t(18600);
    ctx.r[8] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    { g_mem->write8(ctx.r[29] + uint32_t(4), uint8_t(0u)); ctx.r[31] = 0x08b79178u; sub_08a02fac(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b79184(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[6] + 0u;
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(17424));
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[8]);
    ctx.r[2] = ctx.r[2] + uint32_t(18552);
    ctx.r[8] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b791bcu; sub_08a03638(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b791c8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-224);
    ctx.r[14] = ctx.r[29] + uint32_t(96);
    g_mem->write32(ctx.r[29] + uint32_t(208), ctx.r[31]);
    ctx.r[25] = ctx.r[6] + 0u;
    ctx.r[15] = ctx.r[9] + 0u;
    ctx.r[24] = ctx.r[4] + 0u;
    ctx.r[31] = ctx.r[5] + 0u;
    ctx.r[9] = ctx.r[7] + 0u;
    ctx.r[10] = ctx.r[14] + 0u;
    ctx.r[6] = ctx.r[7] + uint32_t(96);
L_08b791f0:;
    ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[9] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[9] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[9] + uint32_t(12));
    g_mem->write32(ctx.r[10] + uint32_t(0), ctx.r[2]);
    ctx.r[9] = ctx.r[9] + uint32_t(16);
    ctx.r[10] = ctx.r[10] + uint32_t(16);
    g_mem->write32(ctx.r[10] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[10] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[9] != ctx.r[6]); g_mem->write32(ctx.r[10] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08b791f0; } }
    ctx.r[3] = ctx.r[7] + uint32_t(80);
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(80));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = -ctx.f[1];
    ctx.f[0] = -ctx.f[0];
    ctx.f[2] = -ctx.f[2];
    ctx.f[3] = -ctx.f[3];
    ctx.r[13] = g_mem->read32(ctx.r[3] + uint32_t(12));
    ctx.r[11] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[6] = g_mem->read32(ctx.r[9] + uint32_t(8));
    ctx.r[12] = g_mem->read32(ctx.r[7] + uint32_t(80));
    ctx.r[4] = g_mem->read32(ctx.r[9] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[9] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(17428));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(18576);
    g_mem->write32(ctx.r[10] + uint32_t(8), ctx.r[6]);
    g_mem->write32(ctx.r[10] + uint32_t(0), ctx.r[4]);
    g_mem->write32(ctx.r[10] + uint32_t(4), ctx.r[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(176), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(180), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(184), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(188), ctx.f[3]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[8]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[4]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[12]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[11]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[3]);
    { bool _take = (ctx.r[15] == 0u); g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[13]); if (_take) { goto L_08b792f8; } }
    ctx.r[6] = ctx.r[31] + 0u;
    ctx.r[8] = ctx.r[29] + 0u;
    ctx.r[9] = ctx.r[29] + uint32_t(48);
    ctx.r[4] = ctx.r[24] + 0u;
    ctx.r[5] = ctx.r[25] + 0u;
    ctx.r[7] = ctx.r[14] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[4]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[12]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[11]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[13]);
    { g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[15]); ctx.r[31] = 0x08b792e0u; sub_08a03320(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(208));
    ctx.r[2] = ctx.r[2] + uint32_t(30792);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[2]);
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
L_08b792f8:;
    ctx.r[6] = ctx.r[31] + 0u;
    ctx.r[8] = ctx.r[29] + 0u;
    ctx.r[4] = ctx.r[24] + 0u;
    ctx.r[5] = ctx.r[25] + 0u;
    ctx.r[7] = ctx.r[14] + 0u;
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08b79314u; sub_08a03320(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(208));
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
}

void sub_08b79320(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[17] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[6] = ctx.r[3] + 0u;
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[2] = ctx.r[6] << 4;
    ctx.r[6] = ctx.r[6] << 2;
    ctx.r[6] = ctx.r[2] - ctx.r[6];
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(13080);
    { bool _take = (int32_t(ctx.r[3]) < 0); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08b79370; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x08b79370u; sub_08a5d770(ctx); }
L_08b79370:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[7] = 0u + uint32_t(32);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b793a0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[6] = ctx.r[3] + 0u;
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[2] = ctx.r[6] << 4;
    ctx.r[6] = ctx.r[6] << 2;
    ctx.r[6] = ctx.r[2] - ctx.r[6];
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(13080);
    { bool _take = (int32_t(ctx.r[3]) < 0); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08b793ec; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x08b793ecu; sub_08a5d770(ctx); }
L_08b793ec:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b79408(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[6] = ctx.r[3] + 0u;
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[2] = ctx.r[6] << 4;
    ctx.r[6] = ctx.r[6] << 2;
    ctx.r[6] = ctx.r[2] - ctx.r[6];
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(13080);
    { bool _take = (int32_t(ctx.r[3]) < 0); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08b79454; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x08b79454u; sub_08a5d770(ctx); }
L_08b79454:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b79470(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[17] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[6] = ctx.r[3] + 0u;
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[2] = ctx.r[6] << 4;
    ctx.r[6] = ctx.r[6] << 2;
    ctx.r[6] = ctx.r[2] - ctx.r[6];
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(13080);
    { bool _take = (int32_t(ctx.r[3]) < 0); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08b794c0; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x08b794c0u; sub_08a5d770(ctx); }
L_08b794c0:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[7] = 0u + uint32_t(32);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b794f0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[6] = ctx.r[3] + 0u;
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[2] = ctx.r[6] << 4;
    ctx.r[6] = ctx.r[6] << 2;
    ctx.r[6] = ctx.r[2] - ctx.r[6];
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(13080);
    { bool _take = (int32_t(ctx.r[3]) < 0); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08b7953c; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x08b7953cu; sub_08a5d770(ctx); }
L_08b7953c:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b79558(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[17] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[6] = ctx.r[3] + 0u;
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[2] = ctx.r[6] << 4;
    ctx.r[6] = ctx.r[6] << 2;
    ctx.r[6] = ctx.r[2] - ctx.r[6];
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(13080);
    { bool _take = (int32_t(ctx.r[3]) < 0); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08b795a8; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x08b795a8u; sub_08a5d770(ctx); }
L_08b795a8:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[7] = 0u + uint32_t(32);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b795d8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-512);
    g_mem->write32(ctx.r[29] + uint32_t(496), ctx.r[31]);
    ctx.r[2] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(492), ctx.r[23]);
    ctx.r[23] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(488), ctx.r[22]);
    ctx.r[22] = ctx.r[29] + uint32_t(80);
    g_mem->write32(ctx.r[29] + uint32_t(476), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(472), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(468), ctx.r[17]);
    ctx.r[17] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(464), ctx.r[16]);
    ctx.r[16] = ctx.r[29] + uint32_t(16);
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(484), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(480), ctx.r[20]);
    ctx.r[6] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(8));
    ctx.r[21] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { ctx.r[20] = g_mem->read32(ctx.r[19] + uint32_t(0)); ctx.r[31] = 0x08b79634u; sub_08a58e40(ctx); }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(10)));
    ctx.r[9] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(8)));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(9)));
    ctx.r[8] = (ctx.r[2] >> 4) & 0xfu;
    ctx.r[2] = ctx.r[2] & 0x000fu;
    g_mem->write32(ctx.r[29] + uint32_t(92), ctx.r[8]);
    ctx.r[6] = ctx.r[9] + 0u;
    ctx.r[4] = ctx.r[20] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[9]);
    ctx.r[5] = ctx.r[18] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(88), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(96), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(100), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(64));
    { uint32_t _tgt = ctx.r[3]; ctx.r[7] = ctx.r[29] + uint32_t(112); ctx.r[31] = 0x08b7967cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(64));
    ctx.r[5] = ctx.r[5] << 1;
    ctx.r[5] = ctx.r[18] + ctx.r[5];
    ctx.r[4] = ctx.r[21] + 0u;
    { uint32_t _tgt = ctx.r[3]; ctx.r[7] = ctx.r[29] + uint32_t(304); ctx.r[31] = 0x08b796a0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = ctx.r[22] + 0u;
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[6] = ctx.r[21] + 0u;
    ctx.r[7] = ctx.r[16] + 0u;
    { ctx.r[8] = ctx.r[29] + 0u; ctx.r[31] = 0x08b796b8u; sub_0898d760(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(100));
    { bool _take = (ctx.r[3] != 0u); ctx.r[5] = ctx.r[18] + 0u; if (_take) { goto L_08b798e4; } }
    ctx.r[4] = ctx.r[22] + 0u;
L_08b796c8:;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x08b796d4u; sub_0898b6b8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(16));
    ctx.f[4] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[1] = ctx.f[3] * ctx.f[1];
    ctx.f[0] = ctx.f[5] * ctx.f[0];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(32));
    ctx.r[4] = ctx.r[2] + uint32_t(16);
    ctx.r[5] = ctx.r[2] + uint32_t(32);
    ctx.f[2] = ctx.f[4] * ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.r[3] = ctx.r[17] + uint32_t(64);
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    g_mem->writef32(ctx.r[17] + uint32_t(64), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    ctx.f[1] = ctx.f[5] * ctx.f[1];
    ctx.f[2] = ctx.f[4] * ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[3] = ctx.f[3] * ctx.f[1];
    ctx.f[5] = ctx.f[5] * ctx.f[0];
    ctx.f[4] = ctx.f[4] * ctx.f[2];
    g_mem->write32(ctx.r[3] + uint32_t(12), 0u);
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[3] = ctx.f[3] + ctx.f[4];
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[3]);
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(32));
    ctx.f[1] = g_mem->readf32(ctx.r[20] + uint32_t(16));
    ctx.f[2] = g_mem->readf32(ctx.r[21] + uint32_t(16));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[12] = ctx.f[0] - ctx.f[2];
    g_mem->writef32(ctx.r[17] + uint32_t(32), ctx.f[12]);
    ctx.f[0] = g_mem->readf32(ctx.r[23] + uint32_t(4));
    ctx.fcr31 = (ctx.f[12] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[6] = 0u + 0u; if (_take) { goto L_08b798b4; } }
    ctx.f[3] = g_mem->readf32(ctx.r[20] + uint32_t(16));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = ctx.r[17] + uint32_t(16);
    ctx.f[11] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[8] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[9] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[11] = ctx.f[11] - ctx.f[0];
    ctx.f[1] = ctx.f[3] * ctx.f[1];
    ctx.f[12] = -ctx.f[12];
    ctx.f[2] = ctx.f[3] * ctx.f[8];
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[11]);
    ctx.f[9] = ctx.f[9] - ctx.f[1];
    ctx.f[8] = ctx.f[12] * ctx.f[8];
    ctx.f[13] = g_mem->readf32(ctx.r[17] + uint32_t(16));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[9]);
    ctx.f[13] = ctx.f[13] - ctx.f[2];
    ctx.f[0] = ctx.f[12] * ctx.f[0];
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[8] = ctx.f[13] + ctx.f[8];
    ctx.f[11] = ctx.f[11] + ctx.f[0];
    ctx.f[3] = ctx.f[3] * ctx.f[1];
    ctx.f[10] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(68));
    ctx.f[2] = ctx.f[12] * ctx.f[2];
    ctx.f[10] = ctx.f[10] - ctx.f[3];
    ctx.f[4] = ctx.f[8] - ctx.f[4];
    ctx.f[1] = ctx.f[11] - ctx.f[1];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[14] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.f[7] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[9] = ctx.f[9] + ctx.f[2];
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(72));
    ctx.f[6] = ctx.f[4] * ctx.f[6];
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[10]);
    ctx.f[2] = ctx.f[1] * ctx.f[2];
    ctx.f[7] = ctx.f[1] * ctx.f[7];
    ctx.f[3] = ctx.f[4] * ctx.f[3];
    ctx.f[1] = ctx.f[1] * ctx.f[14];
    ctx.f[4] = ctx.f[4] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(12));
    ctx.f[5] = ctx.f[9] - ctx.f[5];
    ctx.f[3] = ctx.f[3] + ctx.f[2];
    ctx.f[12] = ctx.f[12] * ctx.f[0];
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[4] = ctx.f[4] + ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[2] = ctx.f[5] * ctx.f[2];
    ctx.f[6] = ctx.f[6] + ctx.f[7];
    ctx.f[1] = ctx.f[5] * ctx.f[1];
    ctx.f[5] = ctx.f[5] * ctx.f[0];
    ctx.f[10] = ctx.f[10] + ctx.f[12];
    ctx.f[6] = ctx.f[6] + ctx.f[2];
    ctx.f[3] = ctx.f[3] + ctx.f[1];
    ctx.f[4] = ctx.f[4] + ctx.f[5];
    ctx.r[2] = ctx.r[17] + uint32_t(48);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[10]);
    ctx.r[6] = 0u + uint32_t(1);
    g_mem->writef32(ctx.r[17] + uint32_t(48), ctx.f[3]);
    g_mem->writef32(ctx.r[17] + uint32_t(16), ctx.f[13]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[8]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[11]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[9]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[6]);
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
L_08b798b4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(496));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(492));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(488));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(484));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(480));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(476));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(472));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(468));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(464));
    ctx.r[2] = ctx.r[6] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(512); return; }
L_08b798e4:;
    { ctx.r[4] = ctx.r[22] + 0u; ctx.r[31] = 0x08b798ecu; sub_0898b798(ctx); }
    { ctx.r[4] = ctx.r[22] + 0u; goto L_08b796c8; }
}

void sub_08b798f4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(32); sub_08a5d770(ctx); return; }
}

void sub_08b79918(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b79928(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b79930(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[31]);
    ctx.r[2] = ctx.r[4] + uint32_t(48);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.f[12] = g_mem->readf32(ctx.r[6] + uint32_t(16));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(48));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = ctx.f[12] * ctx.f[2];
    ctx.r[2] = ctx.r[4] + uint32_t(16);
    ctx.f[0] = ctx.f[12] * ctx.f[0];
    ctx.f[1] = ctx.f[12] * ctx.f[1];
    ctx.f[3] = ctx.f[12] * ctx.f[3];
    ctx.f[8] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.f[11] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[9] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[10] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[8] = ctx.f[8] + ctx.f[2];
    ctx.f[9] = ctx.f[9] + ctx.f[0];
    ctx.f[10] = ctx.f[10] + ctx.f[1];
    ctx.f[11] = ctx.f[11] + ctx.f[3];
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(64));
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(8));
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[5]);
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[7] = ctx.r[2] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[3]);
    ctx.r[4] = ctx.r[2] + uint32_t(32);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[8]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[9]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[10]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[11]);
    ctx.f[4] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[6] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(16));
    ctx.f[7] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[2] = ctx.f[4] * ctx.f[2];
    ctx.f[0] = ctx.f[6] * ctx.f[0];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(32));
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(32));
    ctx.f[1] = ctx.f[7] * ctx.f[1];
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[5] = -ctx.f[5];
    ctx.f[0] = u32_to_f32(0u);
    ctx.f[2] = ctx.f[2] + ctx.f[1];
    ctx.f[0] = ctx.f[5] * ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[2]);
    ctx.f[11] = ctx.f[11] + ctx.f[0];
    ctx.f[2] = ctx.f[5] * ctx.f[2];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[1] = ctx.f[4] * ctx.f[1];
    ctx.f[0] = ctx.f[6] * ctx.f[0];
    ctx.f[3] = ctx.f[7] * ctx.f[3];
    ctx.f[8] = ctx.f[8] + ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[3];
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[1]);
    ctx.f[1] = ctx.f[5] * ctx.f[1];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[4] = ctx.f[4] * ctx.f[0];
    ctx.f[6] = ctx.f[6] * ctx.f[2];
    ctx.f[7] = ctx.f[7] * ctx.f[3];
    ctx.f[9] = ctx.f[9] + ctx.f[1];
    ctx.f[4] = ctx.f[4] + ctx.f[6];
    ctx.f[4] = ctx.f[4] + ctx.f[7];
    ctx.f[5] = ctx.f[5] * ctx.f[4];
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[4]);
    ctx.f[10] = ctx.f[10] + ctx.f[5];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[8]);
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(68));
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[9]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[10]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[11]);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[12]);
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[3]; ctx.r[4] = ctx.r[6] + 0u; ctx.r[31] = 0x08b79a84u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(68));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[0] = ctx.f[1]; goto L_08b79ab4; }
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
L_08b79ab4:;
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_08b79ac8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(31000);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b79ad8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(31000);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b79ae8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(22808);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[17] = 0x08c90000u;
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { bool _take = (int32_t(ctx.r[6]) < 0); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08b79b2c; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    { ctx.r[6] = ctx.r[6] << 1; ctx.r[31] = 0x08b79b2cu; sub_08a5d770(ctx); }
L_08b79b2c:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[7] = 0u + uint32_t(32);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b79b5c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(22808);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { bool _take = (int32_t(ctx.r[6]) < 0); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08b79b9c; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    { ctx.r[6] = ctx.r[6] << 1; ctx.r[31] = 0x08b79b9cu; sub_08a5d770(ctx); }
L_08b79b9c:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b79bb8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(22808);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[17] = 0x08c90000u;
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { bool _take = (int32_t(ctx.r[6]) < 0); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08b79bfc; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    { ctx.r[6] = ctx.r[6] << 1; ctx.r[31] = 0x08b79bfcu; sub_08a5d770(ctx); }
L_08b79bfc:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[7] = 0u + uint32_t(32);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b79c2c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(22808);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { bool _take = (int32_t(ctx.r[6]) < 0); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08b79c6c; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    { ctx.r[6] = ctx.r[6] << 1; ctx.r[31] = 0x08b79c6cu; sub_08a5d770(ctx); }
L_08b79c6c:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b79c88(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(22808);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { bool _take = (int32_t(ctx.r[6]) < 0); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08b79cc8; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    { ctx.r[6] = ctx.r[6] << 1; ctx.r[31] = 0x08b79cc8u; sub_08a5d770(ctx); }
L_08b79cc8:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b79ce4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(22808);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[17] = 0x08c90000u;
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { bool _take = (int32_t(ctx.r[6]) < 0); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08b79d28; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    { ctx.r[6] = ctx.r[6] << 1; ctx.r[31] = 0x08b79d28u; sub_08a5d770(ctx); }
L_08b79d28:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[7] = 0u + uint32_t(32);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b79d58(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[7]);
    ctx.r[2] = ctx.r[2] + uint32_t(18600);
    ctx.r[7] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    { g_mem->write8(ctx.r[29] + uint32_t(4), uint8_t(0u)); ctx.r[31] = 0x08b79d88u; sub_08a3227c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b79d94(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c10000u;
    ctx.r[4] = ctx.r[6] + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(18600);
    ctx.r[6] = ctx.r[7] + 0u;
    ctx.r[7] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[8]);
    { g_mem->write8(ctx.r[29] + uint32_t(4), uint8_t(0u)); ctx.r[31] = 0x08b79dc0u; sub_08a3227c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b79dcc(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(17464));
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[7]);
    ctx.r[2] = ctx.r[2] + uint32_t(18552);
    ctx.r[7] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b79e04u; sub_08a32700(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b79e10(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(17468));
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c10000u;
    ctx.r[4] = ctx.r[6] + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(18552);
    ctx.r[6] = ctx.r[7] + 0u;
    ctx.r[7] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[8]); ctx.r[31] = 0x08b79e44u; sub_08a32700(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b79e50(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-224);
    ctx.r[13] = ctx.r[29] + uint32_t(96);
    ctx.r[10] = ctx.r[6] + 0u;
    ctx.r[14] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(208), ctx.r[31]);
    ctx.r[8] = ctx.r[6] + 0u;
    ctx.r[24] = ctx.r[4] + 0u;
    ctx.r[15] = ctx.r[5] + 0u;
    ctx.r[9] = ctx.r[13] + 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(96);
L_08b79e78:;
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[8] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[8] + uint32_t(12));
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[2]);
    ctx.r[8] = ctx.r[8] + uint32_t(16);
    ctx.r[9] = ctx.r[9] + uint32_t(16);
    g_mem->write32(ctx.r[9] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[9] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[8] != ctx.r[6]); g_mem->write32(ctx.r[9] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08b79e78; } }
    ctx.r[3] = ctx.r[10] + uint32_t(80);
    ctx.f[0] = g_mem->readf32(ctx.r[10] + uint32_t(80));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = -ctx.f[0];
    ctx.f[1] = -ctx.f[1];
    ctx.f[2] = -ctx.f[2];
    ctx.f[3] = -ctx.f[3];
    ctx.r[11] = g_mem->read32(ctx.r[10] + uint32_t(80));
    ctx.r[12] = g_mem->read32(ctx.r[3] + uint32_t(12));
    ctx.r[10] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[6] = g_mem->read32(ctx.r[8] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[8] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[8] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(17476));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(18576);
    g_mem->write32(ctx.r[9] + uint32_t(8), ctx.r[6]);
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[4]);
    g_mem->write32(ctx.r[9] + uint32_t(4), ctx.r[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(176), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(180), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(184), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(188), ctx.f[3]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[4]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[11]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[3]);
    { bool _take = (ctx.r[14] == 0u); g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[12]); if (_take) { goto L_08b79f7c; } }
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[8] = ctx.r[29] + uint32_t(48);
    ctx.r[4] = ctx.r[15] + 0u;
    ctx.r[5] = ctx.r[24] + 0u;
    ctx.r[6] = ctx.r[13] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[4]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[11]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[12]);
    { g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[14]); ctx.r[31] = 0x08b79f64u; sub_08a32d90(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(208));
    ctx.r[2] = ctx.r[2] + uint32_t(30792);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[2]);
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
L_08b79f7c:;
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[4] = ctx.r[15] + 0u;
    ctx.r[5] = ctx.r[24] + 0u;
    ctx.r[6] = ctx.r[13] + 0u;
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08b79f94u; sub_08a32d90(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(208));
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
}

void sub_08b79fa0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-224);
    ctx.r[14] = ctx.r[29] + uint32_t(96);
    ctx.r[15] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(208), ctx.r[31]);
    ctx.r[24] = ctx.r[5] + 0u;
    ctx.r[10] = ctx.r[7] + 0u;
    ctx.r[11] = ctx.r[14] + 0u;
    ctx.r[6] = ctx.r[7] + uint32_t(96);
L_08b79fc0:;
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[10] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[10] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[10] + uint32_t(12));
    g_mem->write32(ctx.r[11] + uint32_t(0), ctx.r[2]);
    ctx.r[10] = ctx.r[10] + uint32_t(16);
    ctx.r[11] = ctx.r[11] + uint32_t(16);
    g_mem->write32(ctx.r[11] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[11] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[10] != ctx.r[6]); g_mem->write32(ctx.r[11] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08b79fc0; } }
    ctx.r[3] = ctx.r[7] + uint32_t(80);
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(80));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = -ctx.f[1];
    ctx.f[0] = -ctx.f[0];
    ctx.f[2] = -ctx.f[2];
    ctx.f[3] = -ctx.f[3];
    ctx.r[6] = g_mem->read32(ctx.r[10] + uint32_t(8));
    ctx.r[13] = g_mem->read32(ctx.r[3] + uint32_t(12));
    ctx.r[4] = g_mem->read32(ctx.r[10] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[10] + uint32_t(4));
    ctx.r[12] = g_mem->read32(ctx.r[7] + uint32_t(80));
    ctx.r[10] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(17480));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(18576);
    g_mem->write32(ctx.r[11] + uint32_t(8), ctx.r[6]);
    g_mem->write32(ctx.r[11] + uint32_t(0), ctx.r[4]);
    g_mem->write32(ctx.r[11] + uint32_t(4), ctx.r[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(176), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(180), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(184), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(188), ctx.f[3]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[8]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[4]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[12]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[3]);
    { bool _take = (ctx.r[9] == 0u); g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[13]); if (_take) { goto L_08b7a0c4; } }
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[8] = ctx.r[29] + uint32_t(48);
    ctx.r[4] = ctx.r[15] + 0u;
    ctx.r[5] = ctx.r[24] + 0u;
    ctx.r[6] = ctx.r[14] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[4]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[12]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[13]);
    { g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[9]); ctx.r[31] = 0x08b7a0acu; sub_08a32d90(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(208));
    ctx.r[2] = ctx.r[2] + uint32_t(30792);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[2]);
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
L_08b7a0c4:;
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[4] = ctx.r[15] + 0u;
    ctx.r[5] = ctx.r[24] + 0u;
    ctx.r[6] = ctx.r[14] + 0u;
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08b7a0dcu; sub_08a32d90(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(208));
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
}

void sub_08b7a0e8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-240);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(180), ctx.r[17]);
    ctx.r[3] = ctx.r[5] + 0u;
    ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(-3140));
    g_mem->write32(ctx.r[29] + uint32_t(208), ctx.r[30]);
    ctx.r[30] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(200), ctx.r[22]);
    ctx.r[22] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(212), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(204), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(196), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(192), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(188), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(184), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(176), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(224), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(148), ctx.r[4]);
    g_mem->write32(ctx.r[29] + uint32_t(152), ctx.r[5]);
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(156), ctx.r[7]); if (_take) { goto L_08b7a6c0; } }
L_08b7a148:;
    ctx.r[5] = g_mem->read32(ctx.r[30] + uint32_t(8));
    ctx.r[6] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[4] = ctx.r[29] + uint32_t(16);
    ctx.r[16] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { ctx.r[21] = g_mem->read32(ctx.r[30] + uint32_t(0)); ctx.r[31] = 0x08b7a160u; sub_08a58e40(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(148));
    ctx.r[3] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(-3164));
    ctx.r[17] = ctx.r[2] + uint32_t(12);
    ctx.r[18] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    ctx.r[3] = ctx.r[18] << 4;
    ctx.r[19] = ctx.r[3] + uint32_t(16);
    ctx.r[3] = ctx.r[5] + ctx.r[19];
    ctx.r[2] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0)); goto L_08b7a6ac; }
    ctx.r[23] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[3]);
L_08b7a19c:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[23] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(52));
    ctx.r[20] = g_mem->read32(ctx.r[17] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[18] + uint32_t(-1); ctx.r[31] = 0x08b7a1b8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    ctx.r[3] = ctx.r[16] << 4;
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[0]);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[7] = ctx.r[29] + uint32_t(96);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    g_mem->writef32(ctx.r[29] + uint32_t(108), ctx.f[1]);
    ctx.r[3] = ctx.r[23] + ctx.r[3];
    ctx.r[6] = ctx.r[29] + uint32_t(112);
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[0]);
    ctx.r[5] = ctx.r[29] + uint32_t(128);
    ctx.r[12] = ctx.r[29] + uint32_t(4);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.r[11] = ctx.r[29] + uint32_t(84);
    g_mem->writef32(ctx.r[29] + uint32_t(88), ctx.f[0]);
    ctx.r[10] = ctx.r[29] + uint32_t(8);
    ctx.r[9] = ctx.r[29] + uint32_t(88);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    g_mem->writef32(ctx.r[29] + uint32_t(116), ctx.f[1]);
    ctx.r[8] = ctx.r[29] + uint32_t(12);
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(92), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(60));
    g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    g_mem->writef32(ctx.r[29] + uint32_t(124), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(100), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(68));
    g_mem->writef32(ctx.r[29] + uint32_t(104), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    g_mem->writef32(ctx.r[29] + uint32_t(132), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(112), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(76));
    g_mem->writef32(ctx.r[29] + uint32_t(120), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    g_mem->writef32(ctx.r[29] + uint32_t(140), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(128), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(72));
    g_mem->writef32(ctx.r[29] + uint32_t(136), ctx.f[0]);
L_08b7a268:;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[8] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[9] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[11] + uint32_t(0));
    ctx.f[2] = ctx.f[1] * ctx.f[2];
    ctx.f[0] = ctx.f[8] * ctx.f[0];
    ctx.f[5] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    ctx.f[9] = g_mem->readf32(ctx.r[7] + uint32_t(0));
    ctx.f[3] = ctx.f[1] * ctx.f[3];
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(80));
    ctx.f[5] = ctx.f[8] * ctx.f[5];
    ctx.f[7] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[8] = ctx.f[8] * ctx.f[9];
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[4] = ctx.f[7] * ctx.f[4];
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[6] = ctx.f[7] * ctx.f[6];
    ctx.f[1] = ctx.f[1] + ctx.f[8];
    ctx.f[7] = ctx.f[7] * ctx.f[0];
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[3] = ctx.f[3] + ctx.f[6];
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[1] = ctx.f[1] + ctx.f[7];
    ctx.f[5] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[3] = ctx.f[3] + ctx.f[4];
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[5];
    g_mem->write32(ctx.r[8] + uint32_t(0), 0u);
    ctx.r[4] = ctx.r[4] + uint32_t(-1);
    g_mem->writef32(ctx.r[12] + uint32_t(0), ctx.f[3]);
    g_mem->writef32(ctx.r[10] + uint32_t(0), ctx.f[2]);
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[1]);
    ctx.r[2] = ctx.r[2] + uint32_t(-16);
    g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[3]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[3]);
    { bool _take = (int32_t(ctx.r[4]) >= 0); ctx.r[3] = ctx.r[3] + uint32_t(-16); if (_take) { goto L_08b7a268; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    ctx.r[3] = ctx.r[19] + ctx.r[5];
    ctx.r[2] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0)); goto L_08b7a694; }
    g_mem->write32(ctx.r[29] + uint32_t(144), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[3]);
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(144));
L_08b7a358:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(156));
    ctx.r[4] = ctx.r[21] + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[18]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[23]);
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(48));
    { uint32_t _tgt = ctx.r[3]; ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08b7a380u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(156));
    { bool _take = (int32_t(ctx.r[16]) < 0); ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(4)); if (_take) { goto L_08b7a5b8; } }
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(144));
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[18] = ctx.r[23] + 0u;
    ctx.r[21] = 0u + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(160), ctx.r[16]); goto L_08b7a3e4; }
L_08b7a3a4:;
    ctx.r[3] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] == ctx.r[3]); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(148)); if (_take) { goto L_08b7a3cc; } }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = g_mem->read32(ctx.r[22] + uint32_t(4)); ctx.r[31] = 0x08b7a3c4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = 0u + uint32_t(-1);
    g_mem->write16(ctx.r[20] + uint32_t(0), uint16_t(ctx.r[3]));
L_08b7a3cc:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(160));
    ctx.r[21] = ctx.r[21] + uint32_t(1);
    ctx.r[18] = ctx.r[18] + uint32_t(16);
    ctx.r[17] = ctx.r[17] + uint32_t(16);
    { bool _take = (ctx.r[3] == ctx.r[21]); ctx.r[20] = ctx.r[20] + uint32_t(2); if (_take) { goto L_08b7a5b8; } }
L_08b7a3e4:;
    ctx.f[5] = g_mem->readf32(ctx.r[17] + uint32_t(12));
    ctx.fcr31 = (ctx.f[20] < ctx.f[5]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[5] = uint32_t(g_mem->read16(ctx.r[20] + uint32_t(0))); goto L_08b7a3a4; }
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[0] = -ctx.f[0];
    ctx.f[4] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    ctx.f[6] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[7] = ctx.f[0] * ctx.f[5];
    ctx.f[2] = ctx.f[0] * ctx.f[2];
    ctx.f[4] = ctx.f[0] * ctx.f[4];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[5] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(12));
    ctx.f[3] = ctx.f[3] + ctx.f[2];
    ctx.f[6] = ctx.f[6] + ctx.f[4];
    ctx.f[5] = ctx.f[5] + ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[7];
    ctx.r[2] = g_mem->read32(ctx.r[30] + uint32_t(8));
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[3]);
    ctx.r[4] = ctx.r[2] + uint32_t(16);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[6]);
    ctx.r[3] = ctx.r[2] + uint32_t(32);
    ctx.r[5] = ctx.r[2] + uint32_t(48);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[1]);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(16));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(32));
    ctx.f[1] = ctx.f[3] * ctx.f[1];
    ctx.f[0] = ctx.f[6] * ctx.f[0];
    ctx.f[2] = ctx.f[5] * ctx.f[2];
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(48));
    ctx.r[16] = g_mem->read32(ctx.r[22] + uint32_t(0));
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.r[6] = ctx.r[16] + uint32_t(16);
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    ctx.f[1] = ctx.f[6] * ctx.f[1];
    ctx.f[2] = ctx.f[5] * ctx.f[2];
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[4];
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = ctx.f[3] * ctx.f[1];
    ctx.f[6] = ctx.f[6] * ctx.f[0];
    ctx.f[5] = ctx.f[5] * ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    g_mem->write32(ctx.r[16] + uint32_t(12), 0u);
    ctx.f[3] = ctx.f[3] + ctx.f[6];
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[3]);
    ctx.r[2] = g_mem->read32(ctx.r[30] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(16));
    ctx.f[4] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[1] = ctx.f[3] * ctx.f[1];
    ctx.f[2] = ctx.f[5] * ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(32));
    ctx.r[3] = ctx.r[2] + uint32_t(16);
    ctx.r[4] = ctx.r[2] + uint32_t(32);
    ctx.f[0] = ctx.f[4] * ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    g_mem->writef32(ctx.r[16] + uint32_t(16), ctx.f[1]);
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[1] = ctx.f[5] * ctx.f[1];
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    ctx.f[2] = ctx.f[4] * ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[5] = ctx.f[5] * ctx.f[0];
    ctx.f[3] = ctx.f[3] * ctx.f[1];
    ctx.f[4] = ctx.f[4] * ctx.f[2];
    ctx.r[3] = 0u | 0xffffu;
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[3] = ctx.f[3] + ctx.f[4];
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[3]);
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(12));
    g_mem->writef32(ctx.r[16] + uint32_t(28), ctx.f[0]);
    ctx.r[19] = uint32_t(g_mem->read16(ctx.r[20] + uint32_t(0)));
    { bool _take = (ctx.r[19] == ctx.r[3]); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(148)); if (_take) { goto L_08b7a650; } }
    ctx.r[2] = g_mem->read32(ctx.r[22] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + uint32_t(48);
    g_mem->write32(ctx.r[22] + uint32_t(0), ctx.r[2]);
L_08b7a598:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[20] + uint32_t(0)));
    ctx.r[21] = ctx.r[21] + uint32_t(1);
    ctx.r[18] = ctx.r[18] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(32), ctx.r[2]);
    ctx.r[17] = ctx.r[17] + uint32_t(16);
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(160));
    { bool _take = (ctx.r[3] != ctx.r[21]); ctx.r[20] = ctx.r[20] + uint32_t(2); if (_take) { goto L_08b7a3e4; } }
L_08b7a5b8:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(144));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[3] == ctx.r[2]); g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[3]); if (_take) { goto L_08b7a6fc; } }
    ctx.r[2] = 0x08c90000u;
L_08b7a5d4:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[23] == ctx.r[3]); g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[23]); if (_take) { goto L_08b7a6e4; } }
    ctx.r[2] = 0x08c90000u;
L_08b7a5e8:;
    ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(-3140));
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(212)); if (_take) { goto L_08b7a620; } }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-11992);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b7a610u; g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); }
    ctx.r[3] = ctx.r[16] + uint32_t(12);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(212));
L_08b7a620:;
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(208));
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
L_08b7a650:;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(152));
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(156));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[6] = ctx.r[30] + 0u;
    ctx.r[8] = ctx.r[22] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[9] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; ctx.r[10] = ctx.r[16] + 0u; ctx.r[31] = 0x08b7a678u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = ctx.r[2] & 0xffffu;
    { bool _take = (ctx.r[2] == ctx.r[19]); g_mem->write16(ctx.r[20] + uint32_t(0), uint16_t(ctx.r[2])); if (_take) { goto L_08b7a598; } }
    ctx.r[2] = g_mem->read32(ctx.r[22] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + uint32_t(48);
    { g_mem->write32(ctx.r[22] + uint32_t(0), ctx.r[2]); goto L_08b7a598; }
L_08b7a694:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x08b7a6a0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[6] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(144), ctx.r[2]); goto L_08b7a358; }
L_08b7a6ac:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x08b7a6b8u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[23] = ctx.r[2] + 0u; goto L_08b7a19c; }
L_08b7a6c0:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-12008);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b7a6d0u; g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); }
    ctx.r[3] = ctx.r[16] + uint32_t(12);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]);
    { ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(152)); goto L_08b7a148; }
L_08b7a6e4:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[23] + 0u; ctx.r[31] = 0x08b7a6f4u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[2] = 0x08c90000u; goto L_08b7a5e8; }
L_08b7a6fc:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(144)); ctx.r[31] = 0x08b7a70cu; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[2] = 0x08c90000u; goto L_08b7a5d4; }
}

void sub_08b7a714(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[5] = ctx.r[6] + 0u;
    ctx.r[17] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[6] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.r[16] = g_mem->read32(ctx.r[8] + uint32_t(0));
    { ctx.f[20] = g_mem->readf32(ctx.r[8] + uint32_t(12336)); ctx.r[31] = 0x08b7a744u; sub_08b7a0e8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[17] + uint32_t(12336); if (_take) { goto L_08b7a7dc; } }
    ctx.r[3] = ctx.r[16] + uint32_t(16);
L_08b7a758:;
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[0] = ctx.f[4] * ctx.f[0];
    ctx.f[1] = ctx.f[4] * ctx.f[1];
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[3] = ctx.f[3] + ctx.f[1];
    ctx.f[6] = ctx.f[4] * ctx.f[5];
    ctx.f[4] = ctx.f[4] * ctx.f[4];
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[2]);
    ctx.f[5] = -ctx.f[5];
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[3]);
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = ctx.f[1] + ctx.f[6];
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[3] = -ctx.f[3];
    ctx.f[0] = -ctx.f[0];
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[16] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(16), ctx.f[5]);
    ctx.r[16] = ctx.r[16] + uint32_t(48);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[3]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[16] + uint32_t(16); if (_take) { goto L_08b7a758; } }
L_08b7a7dc:;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.fcr31 = (ctx.f[20] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = ctx.r[17] + uint32_t(12320); if (_take) { goto L_08b7a86c; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(12320));
    ctx.f[0] = -ctx.f[0];
    ctx.f[1] = -ctx.f[1];
    ctx.f[2] = -ctx.f[2];
    ctx.r[9] = ctx.r[17] + uint32_t(12352);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[17] + uint32_t(12320), ctx.f[2]);
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[9] + uint32_t(10)));
    ctx.r[8] = uint32_t(g_mem->read8(ctx.r[9] + uint32_t(9)));
    ctx.r[7] = uint32_t(g_mem->read8(ctx.r[9] + uint32_t(8)));
    ctx.r[5] = (ctx.r[4] >> 4) & 0xfu;
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[3] = ctx.r[8] + ctx.r[7];
    ctx.r[2] = (ctx.r[2] & ~0xfu) | ((ctx.r[5] & 0xfu) << 0);
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    ctx.r[2] = (ctx.r[2] & ~0xf0u) | ((ctx.r[4] & 0xfu) << 4);
    ctx.r[3] = ctx.r[3] << 1;
    g_mem->write16(ctx.r[9] + uint32_t(10), uint16_t(ctx.r[2]));
    ctx.r[3] = ctx.r[3] + ctx.r[9];
    ctx.r[6] = ctx.r[8] & ctx.r[7];
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(0)));
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(12352)));
    g_mem->write8(ctx.r[9] + uint32_t(8), uint8_t(ctx.r[8]));
    g_mem->write16(ctx.r[17] + uint32_t(12352), uint16_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write16(ctx.r[3] + uint32_t(0), uint16_t(ctx.r[4]));
    { bool _take = (ctx.r[6] == ctx.r[2]); g_mem->write8(ctx.r[9] + uint32_t(9), uint8_t(ctx.r[7])); if (_take) { goto L_08b7a884; } }
L_08b7a86c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b7a884:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[9] + uint32_t(2)));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[9] + uint32_t(4)));
    g_mem->write16(ctx.r[9] + uint32_t(4), uint16_t(ctx.r[2]));
    g_mem->write16(ctx.r[9] + uint32_t(2), uint16_t(ctx.r[3]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b7a8ac(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_08a3321c(ctx); return; }
}

void sub_08b7a8b4(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_08a33224(ctx); return; }
}

void sub_08b7a8bc(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_08b7a8c4(ctx); return; }
}

void sub_08b7a8c4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(8320);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(40); sub_08a5d770(ctx); return; }
}

void sub_08b7a8f4(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_08b7a8fc(ctx); return; }
}

void sub_08b7a8fc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    ctx.r[3] = ctx.r[3] + uint32_t(8320);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[3]); return; }
}

void sub_08b7a918(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b7a920(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-20); sub_08a333b8(ctx); return; }
}

void sub_08b7a928(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08a333d8(ctx); return; }
}

void sub_08b7a930(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_08a33428(ctx); return; }
}

void sub_08b7a938(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-12); sub_08a33448(ctx); return; }
}

void sub_08b7a940(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-12); sub_08a33544(ctx); return; }
}

void sub_08b7a948(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-20); sub_08a336b8(ctx); return; }
}

void sub_08b7a950(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08a336b8(ctx); return; }
}

void sub_08b7a958(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-12); sub_08a336b8(ctx); return; }
}

void sub_08b7a960(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_08a336b8(ctx); return; }
}

void sub_08b7a968(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-20); sub_08a33864(ctx); return; }
}

void sub_08b7a970(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08a33864(ctx); return; }
}

void sub_08b7a978(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-12); sub_08a33864(ctx); return; }
}

void sub_08b7a980(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_08a33864(ctx); return; }
}

void sub_08b7a988(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-20); sub_08a339f0(ctx); return; }
}

void sub_08b7a990(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_08a33a98(ctx); return; }
}

void sub_08b7a998(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-12); sub_08a33b40(ctx); return; }
}

void sub_08b7a9a0(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08a33c18(ctx); return; }
}

void sub_08b7a9a8(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-12); sub_08a33ce0(ctx); return; }
}

void sub_08b7a9b0(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-20); sub_08a34250(ctx); return; }
}

void sub_08b7a9b8(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08a34250(ctx); return; }
}

void sub_08b7a9c0(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-12); sub_08a34250(ctx); return; }
}

void sub_08b7a9c8(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_08a34250(ctx); return; }
}

void sub_08b7a9d0(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-20); sub_08a34358(ctx); return; }
}

void sub_08b7a9d8(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08a34358(ctx); return; }
}

void sub_08b7a9e0(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-12); sub_08a34358(ctx); return; }
}

void sub_08b7a9e8(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_08a34358(ctx); return; }
}

void sub_08b7a9f0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(23776);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b7aa00(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(23776);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b7aa10(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(1); return; }
}

void sub_08b7aa18(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(23816);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_08b7aa48; } }
    { /* nop */ ctx.r[31] = 0x08b7aa48u; sub_08a62084(ctx); }
L_08b7aa48:;
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(23776);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b7aa64(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(1); return; }
}

void sub_08b7aa6c(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b7aa74(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(-1); return; }
}

void sub_08b7aa7c(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08b7aa84(ctx); return; }
}

void sub_08b7aa84(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(23776);
    g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(40); sub_08a5d770(ctx); return; }
}

void sub_08b7aab4(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08b7aabc(ctx); return; }
}

void sub_08b7aabc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    ctx.r[3] = ctx.r[3] + uint32_t(23776);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[3]); return; }
}

void sub_08b7aad8(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08a34e3c(ctx); return; }
}

void sub_08b7aae0(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08a35388(ctx); return; }
}

void sub_08b7aae8(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08a35518(ctx); return; }
}

void sub_08b7aaf0(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08a36dd0(ctx); return; }
}

void sub_08b7aaf8(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08a37e4c(ctx); return; }
}

void sub_08b7ab00(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08a37fd0(ctx); return; }
}

void sub_08b7ab08(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08a3836c(ctx); return; }
}

void sub_08b7ab10(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08a38738(ctx); return; }
}

void sub_08b7ab18(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08b7ab20(ctx); return; }
}

void sub_08b7ab20(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[3] = 0x08c10000u;
    ctx.r[3] = ctx.r[3] + uint32_t(24296);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[17] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[3]);
    ctx.r[3] = 0x08c10000u;
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[3] = ctx.r[3] + uint32_t(24224);
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    { bool _take = (int32_t(ctx.r[2]) < 0); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[3]); if (_take) { goto L_08b7ab70; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(48)); ctx.r[31] = 0x08b7ab70u; sub_08a5d770(ctx); }
L_08b7ab70:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(44));
    ctx.r[7] = 0u + uint32_t(24);
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[6] = ctx.r[2] << 4; if (_take) { goto L_08b7ab8c; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(36)); ctx.r[31] = 0x08b7ab8cu; sub_08a5d770(ctx); }
L_08b7ab8c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(32));
    ctx.r[7] = 0u + uint32_t(24);
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[6] = ctx.r[2] << 4; if (_take) { goto L_08b7aba8; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(24)); ctx.r[31] = 0x08b7aba8u; sub_08a5d770(ctx); }
L_08b7aba8:;
    ctx.r[2] = 0x08c10000u;
    ctx.r[3] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(23776);
    ctx.r[3] = ctx.r[3] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[2]);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[7] = 0u + uint32_t(40);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b7abe4(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08a387f0(ctx); return; }
}

void sub_08b7abec(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08b7abf4(ctx); return; }
}

void sub_08b7abf4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = 0x08c10000u;
    ctx.r[3] = ctx.r[3] + uint32_t(24224);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[3]);
    ctx.r[4] = 0x08c10000u;
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(24296);
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    { bool _take = (int32_t(ctx.r[2]) < 0); g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[4]); if (_take) { goto L_08b7ac40; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(48)); ctx.r[31] = 0x08b7ac40u; sub_08a5d770(ctx); }
L_08b7ac40:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(44));
    ctx.r[7] = 0u + uint32_t(24);
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[6] = ctx.r[2] << 4; if (_take) { goto L_08b7ac60; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(36)); ctx.r[31] = 0x08b7ac60u; sub_08a5d770(ctx); }
L_08b7ac60:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(32));
    ctx.r[7] = 0u + uint32_t(24);
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[6] = ctx.r[2] << 4; if (_take) { goto L_08b7ac80; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(24)); ctx.r[31] = 0x08b7ac80u; sub_08a5d770(ctx); }
L_08b7ac80:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    ctx.r[3] = ctx.r[3] + uint32_t(23776);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b7aca8(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08a38ae8(ctx); return; }
}

void sub_08b7acb0(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08a3942c(ctx); return; }
}

void sub_08b7acb8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(24608);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(88));
    { bool _take = (int32_t(ctx.r[6]) < 0); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08b7acf8; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(80));
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[6] = ctx.r[6] << 1;
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x08b7acf8u; sub_08a5d770(ctx); }
L_08b7acf8:;
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(76));
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[2] = 0x08c90000u; if (_take) { goto L_08b7ad24; } }
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(68));
    ctx.r[2] = ctx.r[6] << 4;
    ctx.r[6] = ctx.r[6] << 2;
    ctx.r[6] = ctx.r[2] - ctx.r[6];
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x08b7ad24u; sub_08a5d770(ctx); }
L_08b7ad24:;
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(64));
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[2] = 0x08c90000u; if (_take) { goto L_08b7ad44; } }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(56));
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x08b7ad44u; sub_08a5d770(ctx); }
L_08b7ad44:;
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(52));
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[2] = 0x08c90000u; if (_take) { goto L_08b7ad64; } }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(44));
    ctx.r[6] = ctx.r[6] << 2;
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x08b7ad64u; sub_08a5d770(ctx); }
L_08b7ad64:;
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(40));
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[2] = 0x08c90000u; if (_take) { goto L_08b7ad88; } }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(32));
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[6] = ctx.r[6] << 1;
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x08b7ad88u; sub_08a5d770(ctx); }
L_08b7ad88:;
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(28));
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[2] = 0x08c90000u; if (_take) { goto L_08b7ada8; } }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x08b7ada8u; sub_08a5d770(ctx); }
L_08b7ada8:;
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(16));
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[2] = 0x08c90000u; if (_take) { goto L_08b7adc8; } }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[6] = ctx.r[6] << 4;
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x08b7adc8u; sub_08a5d770(ctx); }
L_08b7adc8:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b7ade4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(24608);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[17] = 0x08c90000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(88));
    { bool _take = (int32_t(ctx.r[6]) < 0); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08b7ae28; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(80));
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[6] = ctx.r[6] << 1;
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x08b7ae28u; sub_08a5d770(ctx); }
L_08b7ae28:;
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(76));
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30); if (_take) { goto L_08b7ae50; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(68));
    ctx.r[2] = ctx.r[6] << 4;
    ctx.r[6] = ctx.r[6] << 2;
    ctx.r[6] = ctx.r[2] - ctx.r[6];
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x08b7ae50u; sub_08a5d770(ctx); }
L_08b7ae50:;
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(64));
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164)); if (_take) { goto L_08b7ae6c; } }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(56));
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x08b7ae6cu; sub_08a5d770(ctx); }
L_08b7ae6c:;
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(52));
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164)); if (_take) { goto L_08b7ae88; } }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(44));
    ctx.r[6] = ctx.r[6] << 2;
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x08b7ae88u; sub_08a5d770(ctx); }
L_08b7ae88:;
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(40));
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164)); if (_take) { goto L_08b7aea8; } }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(32));
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[6] = ctx.r[6] << 1;
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x08b7aea8u; sub_08a5d770(ctx); }
L_08b7aea8:;
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(28));
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164)); if (_take) { goto L_08b7aec4; } }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x08b7aec4u; sub_08a5d770(ctx); }
L_08b7aec4:;
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(16));
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164)); if (_take) { goto L_08b7aee0; } }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[6] = ctx.r[6] << 4;
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x08b7aee0u; sub_08a5d770(ctx); }
L_08b7aee0:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[7] = 0u + uint32_t(38);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b7af10(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(24512);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(52));
    { bool _take = (int32_t(ctx.r[6]) < 0); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08b7af50; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(44));
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    { ctx.r[6] = ctx.r[6] << 1; ctx.r[31] = 0x08b7af50u; sub_08a5d770(ctx); }
L_08b7af50:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(40));
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[3] = ctx.r[6] << 4;
    ctx.r[6] = ctx.r[6] << 2;
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[6] = ctx.r[3] - ctx.r[6]; if (_take) { goto L_08b7af80; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(32)); ctx.r[31] = 0x08b7af80u; sub_08a5d770(ctx); }
L_08b7af80:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28));
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[6] = ctx.r[2] + 0u;
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30); if (_take) { goto L_08b7afa4; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(20)); ctx.r[31] = 0x08b7afa4u; sub_08a5d770(ctx); }
L_08b7afa4:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[7] = 0u + uint32_t(24);
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[6] = ctx.r[2] << 2; if (_take) { goto L_08b7afc4; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(8)); ctx.r[31] = 0x08b7afc4u; sub_08a5d770(ctx); }
L_08b7afc4:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b7afe0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(24512);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[17] = 0x08c90000u;
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(52));
    { bool _take = (int32_t(ctx.r[6]) < 0); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08b7b024; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(44));
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    { ctx.r[6] = ctx.r[6] << 1; ctx.r[31] = 0x08b7b024u; sub_08a5d770(ctx); }
L_08b7b024:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(40));
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[3] = ctx.r[6] << 4;
    ctx.r[6] = ctx.r[6] << 2;
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[6] = ctx.r[3] - ctx.r[6]; if (_take) { goto L_08b7b050; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(32)); ctx.r[31] = 0x08b7b050u; sub_08a5d770(ctx); }
L_08b7b050:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28));
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[6] = ctx.r[2] + 0u;
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30); if (_take) { goto L_08b7b070; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(20)); ctx.r[31] = 0x08b7b070u; sub_08a5d770(ctx); }
L_08b7b070:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[7] = 0u + uint32_t(24);
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[6] = ctx.r[2] << 2; if (_take) { goto L_08b7b08c; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(8)); ctx.r[31] = 0x08b7b08cu; sub_08a5d770(ctx); }
L_08b7b08c:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[7] = 0u + uint32_t(38);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b7b0bc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + uint32_t(20);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + uint32_t(-96);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = ctx.r[16] + 0u; ctx.r[31] = 0x08b7b0f0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[16] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (int32_t(ctx.r[2]) >= 0); ctx.r[4] = 0u + uint32_t(-1); if (_take) { goto L_08b7b11c; } }
L_08b7b100:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b7b11c:;
    { bool _take = (ctx.r[16] != 0u); ctx.r[5] = ctx.r[17] + uint32_t(96); if (_take) { goto L_08b7b100; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(4));
    { bool _take = (ctx.r[2] == ctx.r[5]); ctx.r[4] = ctx.r[3] + uint32_t(96); if (_take) { goto L_08b7b13c; } }
    ctx.r[4] = 0u + uint32_t(96);
    { g_mem->write32(ctx.r[17] + uint32_t(28), ctx.r[3]); goto L_08b7b100; }
L_08b7b13c:;
    { g_mem->write32(ctx.r[17] + uint32_t(28), 0u); goto L_08b7b100; }
}

void sub_08b7b144(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = 0x08c10000u;
    ctx.r[5] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = ctx.r[3] + uint32_t(23816);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[5] = ctx.r[5] + uint32_t(20336);
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[3]);
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[5]); if (_take) { goto L_08b7b180; } }
    { /* nop */ ctx.r[31] = 0x08b7b180u; sub_08a62084(ctx); }
L_08b7b180:;
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(23776);
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = 0u + uint32_t(40);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b7b1bc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = 0x08c10000u;
    ctx.r[5] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = ctx.r[3] + uint32_t(20336);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[5] = ctx.r[5] + uint32_t(23816);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]);
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[5]); if (_take) { goto L_08b7b1f8; } }
    { /* nop */ ctx.r[31] = 0x08b7b1f8u; sub_08a62084(ctx); }
L_08b7b1f8:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    ctx.r[3] = ctx.r[3] + uint32_t(23776);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b7b220(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = 0x08c10000u;
    ctx.r[5] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = ctx.r[3] + uint32_t(23816);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[5] = ctx.r[5] + uint32_t(20336);
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[3]);
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[5]); if (_take) { goto L_08b7b25c; } }
    { /* nop */ ctx.r[31] = 0x08b7b25cu; sub_08a62084(ctx); }
L_08b7b25c:;
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(23776);
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = 0u + uint32_t(40);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b7b298(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = 0x08c10000u;
    ctx.r[5] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = ctx.r[3] + uint32_t(20336);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[5] = ctx.r[5] + uint32_t(23816);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]);
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[5]); if (_take) { goto L_08b7b2d4; } }
    { /* nop */ ctx.r[31] = 0x08b7b2d4u; sub_08a62084(ctx); }
L_08b7b2d4:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    ctx.r[3] = ctx.r[3] + uint32_t(23776);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b7b2fc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(25000);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[17] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(28));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[3] + 0u;
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30); if (_take) { goto L_08b7b340; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(20)); ctx.r[31] = 0x08b7b340u; sub_08a5d770(ctx); }
L_08b7b340:;
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(16));
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[7] = 0u + uint32_t(24); if (_take) { goto L_08b7b360; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    { ctx.r[6] = ctx.r[6] << 1; ctx.r[31] = 0x08b7b360u; sub_08a5d770(ctx); }
L_08b7b360:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[7] = 0u + uint32_t(40);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b7b390(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(25000);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(28));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[3] + 0u;
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30); if (_take) { goto L_08b7b3d0; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(20)); ctx.r[31] = 0x08b7b3d0u; sub_08a5d770(ctx); }
L_08b7b3d0:;
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(16));
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[7] = 0u + uint32_t(24); if (_take) { goto L_08b7b3f4; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    { ctx.r[6] = ctx.r[6] << 1; ctx.r[31] = 0x08b7b3f4u; sub_08a5d770(ctx); }
L_08b7b3f4:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b7b410(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(96); return; }
}

void sub_08b7b418(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(40); sub_08a5d770(ctx); return; }
}

void sub_08b7b43c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b7b44c(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08a3e2b4(ctx); return; }
}

void sub_08b7b454(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08a3e308(ctx); return; }
}

void sub_08b7b45c(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08a3e3e8(ctx); return; }
}

void sub_08b7b464(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08a3e588(ctx); return; }
}

void sub_08b7b46c(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08a3e5fc(ctx); return; }
}

void sub_08b7b474(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08a3eb40(ctx); return; }
}

void sub_08b7b47c(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-20); sub_08a3eca0(ctx); return; }
}

void sub_08b7b484(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-20); sub_08a3eca8(ctx); return; }
}

void sub_08b7b48c(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-20); sub_08a3ecc0(ctx); return; }
}

void sub_08b7b494(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-20); sub_08b7b49c(ctx); return; }
}

void sub_08b7b49c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(23776);
    g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(40); sub_08a5d770(ctx); return; }
}

void sub_08b7b4cc(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-20); sub_08b7b4d4(ctx); return; }
}

void sub_08b7b4d4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    ctx.r[3] = ctx.r[3] + uint32_t(23776);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[3]); return; }
}

void sub_08b7b4f0(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08b7b4f8(ctx); return; }
}

void sub_08b7b4f8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(21184);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[17] = 0x08c90000u;
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(72));
    g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[2]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(21104);
    { bool _take = (int32_t(ctx.r[6]) < 0); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08b7b548; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(64));
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    { ctx.r[6] = ctx.r[6] << 1; ctx.r[31] = 0x08b7b548u; sub_08a5d770(ctx); }
L_08b7b548:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(60));
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[3] = ctx.r[6] << 6;
    ctx.r[6] = ctx.r[6] << 3;
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[6] = ctx.r[3] - ctx.r[6]; if (_take) { goto L_08b7b574; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(52)); ctx.r[31] = 0x08b7b574u; sub_08a5d770(ctx); }
L_08b7b574:;
    ctx.r[2] = 0x08c10000u;
    ctx.r[3] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(23776);
    ctx.r[3] = ctx.r[3] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[2]);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[7] = 0u + uint32_t(40);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b7b5b0(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08a3f410(ctx); return; }
}

void sub_08b7b5b8(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08b7b5c0(ctx); return; }
}

void sub_08b7b5c0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[3] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(21104);
    ctx.r[3] = ctx.r[3] + uint32_t(21184);
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(72));
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[7] = 0u + uint32_t(24);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { bool _take = (int32_t(ctx.r[6]) < 0); g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[3]); if (_take) { goto L_08b7b60c; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(64));
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    { ctx.r[6] = ctx.r[6] << 1; ctx.r[31] = 0x08b7b60cu; sub_08a5d770(ctx); }
L_08b7b60c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(60));
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[3] = ctx.r[6] << 6;
    ctx.r[6] = ctx.r[6] << 3;
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[6] = ctx.r[3] - ctx.r[6]; if (_take) { goto L_08b7b63c; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(52)); ctx.r[31] = 0x08b7b63cu; sub_08a5d770(ctx); }
L_08b7b63c:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    ctx.r[3] = ctx.r[3] + uint32_t(23776);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b7b664(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(40); sub_08a5d770(ctx); return; }
}

void sub_08b7b688(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b7b698(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(25920);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(76));
    { bool _take = (int32_t(ctx.r[6]) < 0); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08b7b6d8; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(68));
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[6] = ctx.r[6] << 1;
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x08b7b6d8u; sub_08a5d770(ctx); }
L_08b7b6d8:;
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(64));
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[2] = 0x08c90000u; if (_take) { goto L_08b7b6f8; } }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(56));
    ctx.r[6] = ctx.r[6] << 2;
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x08b7b6f8u; sub_08a5d770(ctx); }
L_08b7b6f8:;
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(52));
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[2] = 0x08c90000u; if (_take) { goto L_08b7b718; } }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(44));
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x08b7b718u; sub_08a5d770(ctx); }
L_08b7b718:;
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(40));
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[2] = 0x08c90000u; if (_take) { goto L_08b7b738; } }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(32));
    ctx.r[6] = ctx.r[6] << 2;
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x08b7b738u; sub_08a5d770(ctx); }
L_08b7b738:;
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(28));
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[2] = 0x08c90000u; if (_take) { goto L_08b7b75c; } }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[6] = ctx.r[6] << 1;
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x08b7b75cu; sub_08a5d770(ctx); }
L_08b7b75c:;
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(16));
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[2] = 0x08c90000u; if (_take) { goto L_08b7b77c; } }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[6] = ctx.r[6] << 2;
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x08b7b77cu; sub_08a5d770(ctx); }
L_08b7b77c:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b7b798(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(25920);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[17] = 0x08c90000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(76));
    { bool _take = (int32_t(ctx.r[6]) < 0); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08b7b7dc; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(68));
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[6] = ctx.r[6] << 1;
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x08b7b7dcu; sub_08a5d770(ctx); }
L_08b7b7dc:;
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(64));
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164)); if (_take) { goto L_08b7b7f8; } }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(56));
    ctx.r[6] = ctx.r[6] << 2;
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x08b7b7f8u; sub_08a5d770(ctx); }
L_08b7b7f8:;
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(52));
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164)); if (_take) { goto L_08b7b814; } }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(44));
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x08b7b814u; sub_08a5d770(ctx); }
L_08b7b814:;
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(40));
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164)); if (_take) { goto L_08b7b830; } }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(32));
    ctx.r[6] = ctx.r[6] << 2;
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x08b7b830u; sub_08a5d770(ctx); }
L_08b7b830:;
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(28));
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164)); if (_take) { goto L_08b7b850; } }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[6] = ctx.r[6] << 1;
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x08b7b850u; sub_08a5d770(ctx); }
L_08b7b850:;
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(16));
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164)); if (_take) { goto L_08b7b86c; } }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[6] = ctx.r[6] << 2;
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x08b7b86cu; sub_08a5d770(ctx); }
L_08b7b86c:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[7] = 0u + uint32_t(38);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b7b89c(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08a40e8c(ctx); return; }
}

void sub_08b7b8a4(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08a40fb4(ctx); return; }
}

void sub_08b7b8ac(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.lo = ctx.r[5];
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(96));
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[6])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(116));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(112));
    ctx.r[5] = ctx.lo;
    ctx.r[5] = ctx.r[5] << 1;
    ctx.r[5] = ctx.r[5] + ctx.r[3];
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(0)));
    ctx.f[1] = u32_to_f32(ctx.r[5]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    { ctx.f[0] = ctx.f[0] + ctx.f[2]; return; }
}

void sub_08b7b8e8(PspCpuContext& ctx) {
    { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(108))); return; }
}

void sub_08b7b8f0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(26048);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[17] = 0x08c90000u;
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(104));
    { bool _take = (int32_t(ctx.r[6]) < 0); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08b7b934; } }
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(96));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    { ctx.r[6] = ctx.r[6] << 1; ctx.r[31] = 0x08b7b934u; sub_08a5d770(ctx); }
L_08b7b934:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b7b93cu; sub_08a2b62c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = 0u + uint32_t(40);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b7b960(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(26048);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(104));
    { bool _take = (int32_t(ctx.r[6]) < 0); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08b7b9a0; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(96));
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    { ctx.r[6] = ctx.r[6] << 1; ctx.r[31] = 0x08b7b9a0u; sub_08a5d770(ctx); }
L_08b7b9a0:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a2b62c(ctx); return; }
}

void sub_08b7b9b4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-192);
    g_mem->write32(ctx.r[29] + uint32_t(128), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(148), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(144), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(140), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(136), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(132), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(124), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(120), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(116), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(112), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(180), ctx.f[25]);
    g_mem->writef32(ctx.r[29] + uint32_t(176), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(172), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(168), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(164), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(160), ctx.f[20]);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(4));
    g_mem->write32(ctx.r[29] + uint32_t(104), ctx.r[2]);
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[17] = g_mem->read32(ctx.r[5] + uint32_t(0)); if (_take) { goto L_08b7bc80; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[24] = g_mem->readf32(ctx.r[2] + uint32_t(17636));
    ctx.r[3] = ctx.r[4] + uint32_t(32);
    ctx.r[16] = ctx.r[6] + 0u;
    ctx.r[30] = ctx.r[29] + uint32_t(32);
    ctx.r[21] = ctx.r[4] + uint32_t(48);
    ctx.r[22] = ctx.r[4] + uint32_t(64);
    g_mem->write32(ctx.r[29] + uint32_t(92), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(108), ctx.r[3]); goto L_08b7ba54; }
L_08b7ba38:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(92));
L_08b7ba3c:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(104));
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(92), ctx.r[3]);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[17] = ctx.r[17] + uint32_t(16); if (_take) { goto L_08b7bc80; } }
L_08b7ba54:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[5] = ctx.r[2] + uint32_t(25552);
    ctx.r[3] = ctx.r[16] + uint32_t(4);
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[16] + uint32_t(0), 0u);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(17640));
    g_mem->write32(ctx.r[29] + uint32_t(88), ctx.r[3]);
    ctx.r[2] = ctx.r[16] + uint32_t(12);
    ctx.r[3] = ctx.r[16] + uint32_t(8);
    ctx.f[5] = g_mem->readf32(ctx.r[20] + uint32_t(48));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[24]);
    ctx.f[11] = ctx.f[0] * ctx.f[5];
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[3]);
    ctx.r[3] = 0x08c30000u;
    g_mem->writef32(ctx.r[16] + uint32_t(12), ctx.f[1]);
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    ctx.f[4] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[7] = g_mem->readf32(ctx.r[21] + uint32_t(4));
    ctx.f[8] = g_mem->readf32(ctx.r[21] + uint32_t(8));
    ctx.f[9] = g_mem->readf32(ctx.r[21] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(12));
    ctx.f[10] = ctx.f[4] * ctx.f[8];
    ctx.f[0] = ctx.f[0] * ctx.f[7];
    ctx.f[2] = ctx.f[2] * ctx.f[9];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[11]);
    ctx.f[3] = g_mem->readf32(ctx.r[20] + uint32_t(64));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(25552));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[2]);
    ctx.f[1] = ctx.f[1] + ctx.f[3];
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[10]);
    ctx.f[1] = ctx.f[1] * ctx.f[5];
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[17] + uint32_t(12));
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[22] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[22] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[22] + uint32_t(12));
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[4] = ctx.f[4] + ctx.f[6];
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(12));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(8));
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[7];
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[2]);
    ctx.f[3] = ctx.f[3] * ctx.f[8];
    ctx.f[4] = ctx.f[4] * ctx.f[9];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[3]);
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(60));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.r[9] = g_mem->read32(ctx.r[30] + uint32_t(0));
    ctx.f[4] = ctx.f[4] + ctx.f[0];
    ctx.f[3] = ctx.f[3] + ctx.f[1];
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[2]);
    ctx.r[10] = ctx.r[9] >> 6;
    ctx.r[19] = ctx.r[10] & 0xffffu;
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[4]);
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(16));
    ctx.r[5] = g_mem->read32(ctx.r[30] + uint32_t(4));
    ctx.r[6] = g_mem->read32(ctx.r[30] + uint32_t(8));
    ctx.r[7] = g_mem->read32(ctx.r[30] + uint32_t(12));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[8] = ctx.r[6] >> 6;
    ctx.r[3] = ctx.r[5] >> 6;
    ctx.r[4] = ctx.r[7] >> 6;
    ctx.r[2] = (int32_t(ctx.r[19]) < int32_t(ctx.r[2])) ? 1u : 0u;
    g_mem->write16(ctx.r[29] + uint32_t(18), uint16_t(ctx.r[3]));
    ctx.r[18] = ctx.r[8] & 0xffffu;
    g_mem->write16(ctx.r[29] + uint32_t(22), uint16_t(ctx.r[4]));
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[9]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[5]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[6]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[7]);
    g_mem->write16(ctx.r[29] + uint32_t(16), uint16_t(ctx.r[10]));
    { bool _take = (ctx.r[2] == 0u); g_mem->write16(ctx.r[29] + uint32_t(20), uint16_t(ctx.r[8])); if (_take) { goto L_08b7ba38; } }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(20));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(92)); if (_take) { goto L_08b7ba3c; } }
    ctx.f[1] = u32_to_f32(ctx.r[19]);
    ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[4] = ctx.r[20] + 0u;
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.f[1] = u32_to_f32(ctx.r[18]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(60));
    ctx.f[25] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.f[22] = ctx.f[11] - ctx.f[0];
    { uint32_t _tgt = ctx.r[2]; ctx.f[21] = ctx.f[10] - ctx.f[25]; ctx.r[31] = 0x08b7bbf4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(0)); if (_take) { goto L_08b7bcc8; } }
    ctx.r[4] = ctx.r[20] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(56));
    ctx.r[2] = ctx.r[19] + uint32_t(1);
    ctx.r[6] = ctx.r[18] + 0u;
    { uint32_t _tgt = ctx.r[3]; g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[2]); ctx.r[31] = 0x08b7bc1cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[23] = ctx.r[18] + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(96));
    ctx.r[4] = ctx.r[20] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(56));
    ctx.r[6] = ctx.r[23] + 0u;
    { uint32_t _tgt = ctx.r[3]; ctx.f[20] = ctx.f[0]; ctx.r[31] = 0x08b7bc3cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.fcr31 = (ctx.f[21] < ctx.f[22]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[23] = ctx.f[0]; if (_take) { goto L_08b7bdf8; } }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[6] = ctx.r[23] + 0u;
    ctx.r[4] = ctx.r[20] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(56));
    ctx.r[5] = ctx.r[19] + 0u;
    { uint32_t _tgt = ctx.r[3]; g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[19]); ctx.r[31] = 0x08b7bc68u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[2] = ctx.f[0] - ctx.f[20];
    ctx.f[0] = ctx.f[23] - ctx.f[0];
    ctx.f[9] = ctx.f[20];
    ctx.f[1] = ctx.f[21] * ctx.f[2];
    { ctx.f[3] = ctx.f[22] * ctx.f[0]; goto L_08b7bd48; }
L_08b7bc80:;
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
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(180));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(176));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(172));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(168));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(164));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(160));
    { ctx.r[29] = ctx.r[29] + uint32_t(192); return; }
L_08b7bcc8:;
    ctx.r[3] = ctx.r[19] + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[3]);
    ctx.r[4] = ctx.r[20] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(56));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(100));
    { uint32_t _tgt = ctx.r[3]; ctx.r[23] = ctx.r[18] + uint32_t(1); ctx.r[31] = 0x08b7bce8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[4] = ctx.r[20] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(56));
    ctx.r[6] = ctx.r[23] + 0u;
    { uint32_t _tgt = ctx.r[3]; ctx.f[20] = ctx.f[0]; ctx.r[31] = 0x08b7bd04u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[23] = ctx.f[0];
    ctx.f[0] = ctx.f[22] + ctx.f[21];
    ctx.fcr31 = (ctx.f[24] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(100)); if (_take) { goto L_08b7be9c; } }
    ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[6] = ctx.r[23] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(56));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x08b7bd30u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[2] = ctx.f[0] - ctx.f[20];
    ctx.f[3] = ctx.f[22] - ctx.f[24];
    ctx.f[0] = ctx.f[0] - ctx.f[23];
    ctx.f[9] = ctx.f[20];
    ctx.f[1] = ctx.f[21] * ctx.f[2];
    ctx.f[3] = ctx.f[0] * ctx.f[3];
L_08b7bd48:;
    ctx.f[0] = -ctx.f[0];
    ctx.f[2] = -ctx.f[2];
    ctx.f[1] = ctx.f[20] + ctx.f[1];
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[0]);
    ctx.f[8] = ctx.f[1] + ctx.f[3];
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[2]);
    ctx.f[2] = ctx.f[0];
L_08b7bd64:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(88));
    ctx.f[7] = g_mem->readf32(ctx.r[21] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[21] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.f[2] = ctx.f[2] * ctx.f[7];
    ctx.f[6] = g_mem->readf32(ctx.r[21] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.f[3] = ctx.f[3] * ctx.f[6];
    ctx.f[0] = ctx.f[0] * ctx.f[4];
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[21] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(88));
    ctx.f[1] = ctx.f[1] * ctx.f[5];
    g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[3]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(84));
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[1]);
    psp_vfpu_exec(ctx, *g_mem, 0xda000000u);
    psp_vfpu_exec(ctx, *g_mem, 0x64808001u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0110102u);
    psp_vfpu_exec(ctx, *g_mem, 0x65028080u);
    psp_vfpu_exec(ctx, *g_mem, 0xfa000000u);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[20] + uint32_t(28)))));
    { bool _take = (ctx.r[2] != 0u); ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(100)); if (_take) { goto L_08b7be2c; } }
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(108));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(12));
    ctx.f[1] = ctx.f[1] - ctx.f[8];
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[0] = ctx.f[1] - ctx.f[2];
    { g_mem->writef32(ctx.r[16] + uint32_t(12), ctx.f[0]); goto L_08b7ba38; }
L_08b7bdf8:;
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(96));
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(56));
    ctx.r[4] = ctx.r[20] + 0u;
    { uint32_t _tgt = ctx.r[3]; g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[19]); ctx.r[31] = 0x08b7be14u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[2] = ctx.f[23] - ctx.f[0];
    ctx.f[0] = ctx.f[0] - ctx.f[20];
    ctx.f[9] = ctx.f[20];
    ctx.f[1] = ctx.f[21] * ctx.f[2];
    { ctx.f[3] = ctx.f[22] * ctx.f[0]; goto L_08b7bd48; }
L_08b7be2c:;
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(108));
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[2] = ctx.f[2] - ctx.f[9];
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[3] = g_mem->readf32(ctx.r[20] + uint32_t(32));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(88));
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.f[2] = ctx.f[2] * ctx.f[4];
    ctx.f[1] = ctx.f[1] - ctx.f[25];
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.f[2] = ctx.f[2] * ctx.f[3];
    ctx.f[0] = ctx.f[0] * ctx.f[4];
    ctx.f[1] = ctx.f[1] * ctx.f[5];
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[17] + uint32_t(12));
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] - ctx.f[4];
    { g_mem->writef32(ctx.r[16] + uint32_t(12), ctx.f[0]); goto L_08b7ba38; }
L_08b7be9c:;
    ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(56));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x08b7beb4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[2] = ctx.f[23] - ctx.f[0];
    ctx.f[1] = ctx.f[20] - ctx.f[0];
    ctx.f[9] = ctx.f[20];
    ctx.f[3] = ctx.f[21] * ctx.f[2];
    ctx.f[4] = ctx.f[22] * ctx.f[1];
    ctx.f[2] = -ctx.f[2];
    ctx.f[1] = -ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[2]);
    ctx.f[2] = ctx.f[1];
    ctx.f[8] = ctx.f[0] + ctx.f[4];
    { g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[1]); goto L_08b7bd64; }
}

void sub_08b7bee8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(40); sub_08a5d770(ctx); return; }
}

void sub_08b7bf0c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b7bf1c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.lo = ctx.r[5];
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(96));
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[6])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[5] = ctx.lo;
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[5] = ctx.r[5] + ctx.r[3];
    { ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0)); return; }
}

void sub_08b7bf40(PspCpuContext& ctx) {
    { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(108))); return; }
}

void sub_08b7bf48(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(26264);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[17] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(104));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.r[6] = ctx.r[3] << 2; if (_take) { goto L_08b7bf88; } }
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(96));
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164)); ctx.r[31] = 0x08b7bf88u; sub_08a5d770(ctx); }
L_08b7bf88:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b7bf90u; sub_08a2b62c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = 0u + uint32_t(40);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b7bfb4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(26264);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(104));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.r[6] = ctx.r[3] << 2; if (_take) { goto L_08b7bff0; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(96)); ctx.r[31] = 0x08b7bff0u; sub_08a5d770(ctx); }
L_08b7bff0:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a2b62c(ctx); return; }
}

void sub_08b7c004(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-192);
    g_mem->write32(ctx.r[29] + uint32_t(128), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(148), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(144), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(140), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(136), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(132), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(124), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(120), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(116), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(112), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(180), ctx.f[25]);
    g_mem->writef32(ctx.r[29] + uint32_t(176), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(172), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(168), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(164), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(160), ctx.f[20]);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(4));
    g_mem->write32(ctx.r[29] + uint32_t(104), ctx.r[2]);
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[17] = g_mem->read32(ctx.r[5] + uint32_t(0)); if (_take) { goto L_08b7c2d0; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[24] = g_mem->readf32(ctx.r[2] + uint32_t(17700));
    ctx.r[3] = ctx.r[4] + uint32_t(32);
    ctx.r[16] = ctx.r[6] + 0u;
    ctx.r[30] = ctx.r[29] + uint32_t(32);
    ctx.r[21] = ctx.r[4] + uint32_t(48);
    ctx.r[22] = ctx.r[4] + uint32_t(64);
    g_mem->write32(ctx.r[29] + uint32_t(92), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(108), ctx.r[3]); goto L_08b7c0a4; }
L_08b7c088:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(92));
L_08b7c08c:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(104));
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(92), ctx.r[3]);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[17] = ctx.r[17] + uint32_t(16); if (_take) { goto L_08b7c2d0; } }
L_08b7c0a4:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[5] = ctx.r[2] + uint32_t(25552);
    ctx.r[3] = ctx.r[16] + uint32_t(4);
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[16] + uint32_t(0), 0u);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(17704));
    g_mem->write32(ctx.r[29] + uint32_t(88), ctx.r[3]);
    ctx.r[2] = ctx.r[16] + uint32_t(12);
    ctx.r[3] = ctx.r[16] + uint32_t(8);
    ctx.f[5] = g_mem->readf32(ctx.r[20] + uint32_t(48));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[24]);
    ctx.f[11] = ctx.f[0] * ctx.f[5];
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[3]);
    ctx.r[3] = 0x08c30000u;
    g_mem->writef32(ctx.r[16] + uint32_t(12), ctx.f[1]);
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    ctx.f[4] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[7] = g_mem->readf32(ctx.r[21] + uint32_t(4));
    ctx.f[8] = g_mem->readf32(ctx.r[21] + uint32_t(8));
    ctx.f[9] = g_mem->readf32(ctx.r[21] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(12));
    ctx.f[10] = ctx.f[4] * ctx.f[8];
    ctx.f[0] = ctx.f[0] * ctx.f[7];
    ctx.f[2] = ctx.f[2] * ctx.f[9];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[11]);
    ctx.f[3] = g_mem->readf32(ctx.r[20] + uint32_t(64));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(25552));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[2]);
    ctx.f[1] = ctx.f[1] + ctx.f[3];
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[10]);
    ctx.f[1] = ctx.f[1] * ctx.f[5];
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[17] + uint32_t(12));
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[22] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[22] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[22] + uint32_t(12));
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[4] = ctx.f[4] + ctx.f[6];
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(12));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(8));
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[7];
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[2]);
    ctx.f[3] = ctx.f[3] * ctx.f[8];
    ctx.f[4] = ctx.f[4] * ctx.f[9];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[3]);
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(60));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.r[9] = g_mem->read32(ctx.r[30] + uint32_t(0));
    ctx.f[4] = ctx.f[4] + ctx.f[0];
    ctx.f[3] = ctx.f[3] + ctx.f[1];
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[2]);
    ctx.r[10] = ctx.r[9] >> 6;
    ctx.r[19] = ctx.r[10] & 0xffffu;
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[4]);
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(16));
    ctx.r[5] = g_mem->read32(ctx.r[30] + uint32_t(4));
    ctx.r[6] = g_mem->read32(ctx.r[30] + uint32_t(8));
    ctx.r[7] = g_mem->read32(ctx.r[30] + uint32_t(12));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[8] = ctx.r[6] >> 6;
    ctx.r[3] = ctx.r[5] >> 6;
    ctx.r[4] = ctx.r[7] >> 6;
    ctx.r[2] = (int32_t(ctx.r[19]) < int32_t(ctx.r[2])) ? 1u : 0u;
    g_mem->write16(ctx.r[29] + uint32_t(18), uint16_t(ctx.r[3]));
    ctx.r[18] = ctx.r[8] & 0xffffu;
    g_mem->write16(ctx.r[29] + uint32_t(22), uint16_t(ctx.r[4]));
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[9]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[5]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[6]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[7]);
    g_mem->write16(ctx.r[29] + uint32_t(16), uint16_t(ctx.r[10]));
    { bool _take = (ctx.r[2] == 0u); g_mem->write16(ctx.r[29] + uint32_t(20), uint16_t(ctx.r[8])); if (_take) { goto L_08b7c088; } }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(20));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(92)); if (_take) { goto L_08b7c08c; } }
    ctx.f[1] = u32_to_f32(ctx.r[19]);
    ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[4] = ctx.r[20] + 0u;
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.f[1] = u32_to_f32(ctx.r[18]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(60));
    ctx.f[25] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.f[22] = ctx.f[11] - ctx.f[0];
    { uint32_t _tgt = ctx.r[2]; ctx.f[21] = ctx.f[10] - ctx.f[25]; ctx.r[31] = 0x08b7c244u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(0)); if (_take) { goto L_08b7c318; } }
    ctx.r[4] = ctx.r[20] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(56));
    ctx.r[2] = ctx.r[19] + uint32_t(1);
    ctx.r[6] = ctx.r[18] + 0u;
    { uint32_t _tgt = ctx.r[3]; g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[2]); ctx.r[31] = 0x08b7c26cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[23] = ctx.r[18] + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(96));
    ctx.r[4] = ctx.r[20] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(56));
    ctx.r[6] = ctx.r[23] + 0u;
    { uint32_t _tgt = ctx.r[3]; ctx.f[20] = ctx.f[0]; ctx.r[31] = 0x08b7c28cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.fcr31 = (ctx.f[21] < ctx.f[22]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[23] = ctx.f[0]; if (_take) { goto L_08b7c448; } }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[6] = ctx.r[23] + 0u;
    ctx.r[4] = ctx.r[20] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(56));
    ctx.r[5] = ctx.r[19] + 0u;
    { uint32_t _tgt = ctx.r[3]; g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[19]); ctx.r[31] = 0x08b7c2b8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[2] = ctx.f[0] - ctx.f[20];
    ctx.f[0] = ctx.f[23] - ctx.f[0];
    ctx.f[9] = ctx.f[20];
    ctx.f[1] = ctx.f[21] * ctx.f[2];
    { ctx.f[3] = ctx.f[22] * ctx.f[0]; goto L_08b7c398; }
L_08b7c2d0:;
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
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(180));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(176));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(172));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(168));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(164));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(160));
    { ctx.r[29] = ctx.r[29] + uint32_t(192); return; }
L_08b7c318:;
    ctx.r[3] = ctx.r[19] + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[3]);
    ctx.r[4] = ctx.r[20] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(56));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(100));
    { uint32_t _tgt = ctx.r[3]; ctx.r[23] = ctx.r[18] + uint32_t(1); ctx.r[31] = 0x08b7c338u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[4] = ctx.r[20] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(56));
    ctx.r[6] = ctx.r[23] + 0u;
    { uint32_t _tgt = ctx.r[3]; ctx.f[20] = ctx.f[0]; ctx.r[31] = 0x08b7c354u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[23] = ctx.f[0];
    ctx.f[0] = ctx.f[22] + ctx.f[21];
    ctx.fcr31 = (ctx.f[24] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(100)); if (_take) { goto L_08b7c4ec; } }
    ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[6] = ctx.r[23] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(56));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x08b7c380u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[2] = ctx.f[0] - ctx.f[20];
    ctx.f[3] = ctx.f[22] - ctx.f[24];
    ctx.f[0] = ctx.f[0] - ctx.f[23];
    ctx.f[9] = ctx.f[20];
    ctx.f[1] = ctx.f[21] * ctx.f[2];
    ctx.f[3] = ctx.f[0] * ctx.f[3];
L_08b7c398:;
    ctx.f[0] = -ctx.f[0];
    ctx.f[2] = -ctx.f[2];
    ctx.f[1] = ctx.f[20] + ctx.f[1];
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[0]);
    ctx.f[8] = ctx.f[1] + ctx.f[3];
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[2]);
    ctx.f[2] = ctx.f[0];
L_08b7c3b4:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(88));
    ctx.f[7] = g_mem->readf32(ctx.r[21] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[21] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.f[2] = ctx.f[2] * ctx.f[7];
    ctx.f[6] = g_mem->readf32(ctx.r[21] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.f[3] = ctx.f[3] * ctx.f[6];
    ctx.f[0] = ctx.f[0] * ctx.f[4];
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[21] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(88));
    ctx.f[1] = ctx.f[1] * ctx.f[5];
    g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[3]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(84));
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[1]);
    psp_vfpu_exec(ctx, *g_mem, 0xda000000u);
    psp_vfpu_exec(ctx, *g_mem, 0x64808001u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0110102u);
    psp_vfpu_exec(ctx, *g_mem, 0x65028080u);
    psp_vfpu_exec(ctx, *g_mem, 0xfa000000u);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[20] + uint32_t(28)))));
    { bool _take = (ctx.r[2] != 0u); ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(100)); if (_take) { goto L_08b7c47c; } }
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(108));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(12));
    ctx.f[1] = ctx.f[1] - ctx.f[8];
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[0] = ctx.f[1] - ctx.f[2];
    { g_mem->writef32(ctx.r[16] + uint32_t(12), ctx.f[0]); goto L_08b7c088; }
L_08b7c448:;
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(96));
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(56));
    ctx.r[4] = ctx.r[20] + 0u;
    { uint32_t _tgt = ctx.r[3]; g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[19]); ctx.r[31] = 0x08b7c464u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[2] = ctx.f[23] - ctx.f[0];
    ctx.f[0] = ctx.f[0] - ctx.f[20];
    ctx.f[9] = ctx.f[20];
    ctx.f[1] = ctx.f[21] * ctx.f[2];
    { ctx.f[3] = ctx.f[22] * ctx.f[0]; goto L_08b7c398; }
L_08b7c47c:;
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(108));
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[2] = ctx.f[2] - ctx.f[9];
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[3] = g_mem->readf32(ctx.r[20] + uint32_t(32));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(88));
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.f[2] = ctx.f[2] * ctx.f[4];
    ctx.f[1] = ctx.f[1] - ctx.f[25];
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.f[2] = ctx.f[2] * ctx.f[3];
    ctx.f[0] = ctx.f[0] * ctx.f[4];
    ctx.f[1] = ctx.f[1] * ctx.f[5];
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[17] + uint32_t(12));
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] - ctx.f[4];
    { g_mem->writef32(ctx.r[16] + uint32_t(12), ctx.f[0]); goto L_08b7c088; }
L_08b7c4ec:;
    ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(56));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x08b7c504u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[2] = ctx.f[23] - ctx.f[0];
    ctx.f[1] = ctx.f[20] - ctx.f[0];
    ctx.f[9] = ctx.f[20];
    ctx.f[3] = ctx.f[21] * ctx.f[2];
    ctx.f[4] = ctx.f[22] * ctx.f[1];
    ctx.f[2] = -ctx.f[2];
    ctx.f[1] = -ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[2]);
    ctx.f[2] = ctx.f[1];
    ctx.f[8] = ctx.f[0] + ctx.f[4];
    { g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[1]); goto L_08b7c3b4; }
}

void sub_08b7c538(PspCpuContext& ctx) {
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    ctx.r[25] = ctx.r[2] + 0u;
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08b7c550(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = 0x08c10000u;
    ctx.r[5] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = ctx.r[3] + uint32_t(23816);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[5] = ctx.r[5] + uint32_t(26392);
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[3]);
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[5]); if (_take) { goto L_08b7c58c; } }
    { /* nop */ ctx.r[31] = 0x08b7c58cu; sub_08a62084(ctx); }
L_08b7c58c:;
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(23776);
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = 0u + uint32_t(40);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b7c5c8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = 0x08c10000u;
    ctx.r[5] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = ctx.r[3] + uint32_t(26392);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[5] = ctx.r[5] + uint32_t(23816);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]);
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[5]); if (_take) { goto L_08b7c604; } }
    { /* nop */ ctx.r[31] = 0x08b7c604u; sub_08a62084(ctx); }
L_08b7c604:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    ctx.r[3] = ctx.r[3] + uint32_t(23776);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b7c62c(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08a43ca4(ctx); return; }
}

void sub_08b7c634(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08a43d24(ctx); return; }
}

void sub_08b7c63c(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08a43d2c(ctx); return; }
}

void sub_08b7c644(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08a43f8c(ctx); return; }
}

void sub_08b7c64c(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08a44020(ctx); return; }
}

void sub_08b7c654(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08a444c0(ctx); return; }
}

void sub_08b7c65c(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-20); sub_08a44544(ctx); return; }
}

void sub_08b7c664(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-20); sub_08a4454c(ctx); return; }
}

void sub_08b7c66c(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-20); sub_08a4455c(ctx); return; }
}

void sub_08b7c674(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-20); sub_08a44564(ctx); return; }
}

void sub_08b7c67c(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-20); sub_08a44834(ctx); return; }
}

void sub_08b7c684(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-20); sub_08a45068(ctx); return; }
}

void sub_08b7c68c(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-20); sub_08a451f8(ctx); return; }
}

void sub_08b7c694(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(26872);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[17] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.r[6] = ctx.r[3] << 5; if (_take) { goto L_08b7c6d4; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(16)); ctx.r[31] = 0x08b7c6d4u; sub_08a5d770(ctx); }
L_08b7c6d4:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[7] = 0u + uint32_t(40);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b7c704(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(26872);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.r[6] = ctx.r[3] << 5; if (_take) { goto L_08b7c740; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(16)); ctx.r[31] = 0x08b7c740u; sub_08a5d770(ctx); }
L_08b7c740:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b7c75c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = 0x08c10000u;
    ctx.r[5] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = ctx.r[3] + uint32_t(23816);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[5] = ctx.r[5] + uint32_t(26960);
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[3]);
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[5]); if (_take) { goto L_08b7c798; } }
    { /* nop */ ctx.r[31] = 0x08b7c798u; sub_08a62084(ctx); }
L_08b7c798:;
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(23776);
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = 0u + uint32_t(40);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b7c7d4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = 0x08c10000u;
    ctx.r[5] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = ctx.r[3] + uint32_t(26960);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[5] = ctx.r[5] + uint32_t(23816);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]);
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[5]); if (_take) { goto L_08b7c810; } }
    { /* nop */ ctx.r[31] = 0x08b7c810u; sub_08a62084(ctx); }
L_08b7c810:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    ctx.r[3] = ctx.r[3] + uint32_t(23776);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b7c838(PspCpuContext& ctx) {
    ctx.r[3] = 0x08c90000u;
    { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-1276)); return; }
}

void sub_08b7c844(PspCpuContext& ctx) {
    ctx.r[3] = 0x08c90000u;
    { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-1308)); return; }
}

void sub_08b7c850(PspCpuContext& ctx) {
    ctx.r[3] = 0x08c90000u;
    { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-1292)); return; }
}

void sub_08b7c85c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(22); sub_08a5d770(ctx); return; }
}

void sub_08b7c880(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b7c890(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b7c8a0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(22); sub_08a5d770(ctx); return; }
}

void sub_08b7c8c4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b7c8d4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(22); sub_08a5d770(ctx); return; }
}

void sub_08b7c8f8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(22); sub_08a5d770(ctx); return; }
}

void sub_08b7c91c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b7c92c(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = 0u + 0u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_08b7c950; } }
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    ctx.r[25] = ctx.r[2] + 0u;
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
L_08b7c950:;
    { /* nop */ return; }
}

void sub_08b7c958(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b7c974; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
L_08b7c974:;
    { /* nop */ return; }
}

void sub_08b7c97c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[9] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[3] = ctx.r[2] + ctx.r[8];
    ctx.r[21] = ctx.r[3] - ctx.r[6];
    ctx.r[9] = (ctx.r[9] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[2] = ctx.r[2] - ctx.r[5];
    ctx.r[3] = (int32_t(ctx.r[9]) < int32_t(ctx.r[21])) ? 1u : 0u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[17] = ctx.r[2] - ctx.r[6]; if (_take) { goto L_08b7c9e8; } }
    ctx.r[5] = ctx.r[9] << 1;
    ctx.r[5] = uint32_t((int32_t(ctx.r[5]) > int32_t(ctx.r[21])) ? int32_t(ctx.r[5]) : int32_t(ctx.r[21]));
    { ctx.r[6] = 0u + uint32_t(4); ctx.r[31] = 0x08b7c9e8u; sub_08a52414(ctx); }
L_08b7c9e8:;
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[16])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(0)); if (_take) { goto L_08b7caa4; } }
    ctx.r[3] = ctx.r[20] + ctx.r[16];
    ctx.r[2] = ctx.r[18] + ctx.r[20];
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[4] = ctx.r[17] + uint32_t(-1);
    ctx.r[7] = ctx.r[5] + ctx.r[2];
    { bool _take = (int32_t(ctx.r[4]) < 0); ctx.r[6] = ctx.r[5] + ctx.r[3]; if (_take) { goto L_08b7ca40; } }
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[3] = ctx.r[7] + ctx.r[2];
    ctx.r[6] = ctx.r[6] + ctx.r[2];
    ctx.r[4] = 0u + 0u;
L_08b7ca24:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    ctx.r[6] = ctx.r[6] + uint32_t(-4);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[4] != ctx.r[17]); ctx.r[3] = ctx.r[3] + uint32_t(-4); if (_take) { goto L_08b7ca24; } }
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(0));
L_08b7ca40:;
    ctx.r[2] = ctx.r[20] << 2;
    ctx.r[4] = ctx.r[18] + uint32_t(-1);
    { bool _take = (int32_t(ctx.r[4]) < 0); ctx.r[3] = ctx.r[5] + ctx.r[2]; if (_take) { goto L_08b7ca78; } }
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[7] = ctx.r[22] + ctx.r[2];
    ctx.r[4] = 0u + 0u;
L_08b7ca60:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    ctx.r[7] = ctx.r[7] + uint32_t(-4);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[18] != ctx.r[4]); ctx.r[3] = ctx.r[3] + uint32_t(-4); if (_take) { goto L_08b7ca60; } }
L_08b7ca78:;
    g_mem->write32(ctx.r[19] + uint32_t(4), ctx.r[21]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b7caa4:;
    ctx.r[3] = ctx.r[20] + ctx.r[16];
    ctx.r[2] = ctx.r[18] + ctx.r[20];
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[4] = ctx.r[5] + ctx.r[2];
    { bool _take = (int32_t(ctx.r[17]) <= 0); ctx.r[2] = ctx.r[5] + ctx.r[3]; if (_take) { goto L_08b7ca40; } }
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = 0u + 0u;
L_08b7cacc:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    ctx.r[6] = ctx.r[6] + uint32_t(4);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[17] != ctx.r[4]); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_08b7cacc; } }
    { ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(0)); goto L_08b7ca40; }
}

void sub_08b7caec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[6] = ctx.r[5] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] + uint32_t(8); ctx.r[31] = 0x08b7cb08u; sub_08b7f990(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[2] = 0u + 0u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_08b7cb38; } }
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    ctx.r[25] = ctx.r[2] + 0u;
    { uint32_t _tgt = ctx.r[25]; ctx.r[29] = ctx.r[29] + uint32_t(16); g_hle->dispatchCall(ctx, _tgt); return; }
L_08b7cb38:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

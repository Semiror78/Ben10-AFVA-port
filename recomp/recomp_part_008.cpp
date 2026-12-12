#include "recomp_funcs.h"
#include "psp_vfpu.h"
#include <cmath>
#include <cstdint>

void sub_0888f378(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[30]);
    ctx.r[30] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(184);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0888f3b4u; sub_08920a38(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_0888f5a8; } }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[30] + 0u;
    { ctx.r[6] = ctx.r[20] + 0u; ctx.r[31] = 0x0888f3ccu; sub_0888e188(ctx); }
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x0888f3d4u; sub_08903d4c(ctx); }
    ctx.r[22] = ctx.r[2] + 0u;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(3)));
    ctx.r[16] = ctx.r[17] + 0u;
    ctx.r[23] = 0u + 0u;
    { g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[2]); goto L_0888f4a8; }
L_0888f3ec:;
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x0888f3f4u; sub_08903d4c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[23] + 0u; ctx.r[31] = 0x0888f400u; sub_0888e134(ctx); }
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(0)));
    { bool _take = (ctx.r[4] == 0u); ctx.r[19] = ctx.r[2] + 0u; if (_take) { goto L_0888f42c; } }
    { ctx.r[4] = ctx.r[4] << 2; ctx.r[31] = 0x0888f414u; sub_08920a38(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(44), ctx.r[2]);
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(0)));
    { ctx.r[4] = ctx.r[4] << 2; ctx.r[31] = 0x0888f424u; sub_08920a38(ctx); }
    { g_mem->write32(ctx.r[16] + uint32_t(108), ctx.r[2]); goto L_0888f434; }
L_0888f42c:;
    g_mem->write32(ctx.r[16] + uint32_t(44), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(108), 0u);
L_0888f434:;
    ctx.r[18] = ctx.r[19] + 0u;
    { ctx.r[21] = 0u + 0u; goto L_0888f490; }
L_0888f440:;
    ctx.r[4] = g_mem->read32(ctx.r[30] + uint32_t(4));
    ctx.r[2] = ctx.r[3] << 4;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[6] = ctx.r[4] + ctx.r[2];
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[6] + uint32_t(4)));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12)); goto L_0888f470; }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(36));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[6] + 0u; if (_take) { goto L_0888f558; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
L_0888f470:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(44));
    ctx.r[3] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[4];
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[6]);
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]);
    ctx.r[21] = ctx.r[21] + uint32_t(1);
L_0888f48c:;
    ctx.r[18] = ctx.r[18] + uint32_t(2);
L_0888f490:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(0)));
    ctx.r[2] = (ctx.r[21] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[3] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(2))); goto L_0888f440; }
    ctx.r[23] = ctx.r[23] + uint32_t(1);
    ctx.r[16] = ctx.r[16] + uint32_t(4);
L_0888f4a8:;
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x0888f4b0u; sub_08903d4c(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(3)));
    ctx.r[2] = (ctx.r[23] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_0888f3ec; } }
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[22] + uint32_t(102)));
    ctx.r[16] = 0u + 0u;
    { ctx.r[4] = ctx.r[4] << 2; ctx.r[31] = 0x0888f4d0u; sub_08920a38(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(148), ctx.r[2]);
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[22] + uint32_t(102)));
    { ctx.r[4] = ctx.r[4] << 2; ctx.r[31] = 0x0888f4e0u; sub_08920a38(ctx); }
    { g_mem->write32(ctx.r[17] + uint32_t(156), ctx.r[2]); goto L_0888f540; }
L_0888f4e8:;
    ctx.r[2] = g_mem->read32(ctx.r[22] + uint32_t(104));
    ctx.r[4] = g_mem->read32(ctx.r[30] + uint32_t(4));
    ctx.r[2] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(0)));
    ctx.r[3] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[6] = ctx.r[4] + ctx.r[3];
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[6] + uint32_t(4)));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(144)); goto L_0888f524; }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(36));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[6] + 0u; if (_take) { goto L_0888f580; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(144));
L_0888f524:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(148));
    ctx.r[3] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[4];
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[6]);
    g_mem->write32(ctx.r[17] + uint32_t(144), ctx.r[2]);
    ctx.r[16] = ctx.r[16] + uint32_t(1);
L_0888f540:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[22] + uint32_t(102)));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[16] << 1; if (_take) { goto L_0888f4e8; } }
    { ctx.r[2] = ctx.r[17] + 0u; goto L_0888f5ac; }
L_0888f558:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(76));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(108));
    ctx.r[3] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[5];
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[6]);
    { g_mem->write32(ctx.r[16] + uint32_t(76), ctx.r[2]); ctx.r[31] = 0x0888f578u; sub_0888f060(ctx); }
    { ctx.r[21] = ctx.r[21] + uint32_t(1); goto L_0888f48c; }
L_0888f580:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(152));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(156));
    ctx.r[3] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[5];
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[6]);
    { g_mem->write32(ctx.r[17] + uint32_t(152), ctx.r[2]); ctx.r[31] = 0x0888f5a0u; sub_0888f060(ctx); }
    { ctx.r[16] = ctx.r[16] + uint32_t(1); goto L_0888f540; }
L_0888f5a8:;
    ctx.r[2] = ctx.r[17] + 0u;
L_0888f5ac:;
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

void sub_0888f5dc(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_0888f5fc; } }
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[5] = ctx.r[2] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    if (ctx.r[2] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(12)); goto L_0888f5fc; }
L_0888f5fc:;
    { ctx.r[2] = (ctx.r[3] < uint32_t(1)) ? 1u : 0u; return; }
}

void sub_0888f604(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[30]);
    ctx.r[30] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    ctx.r[23] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { bool _take = (ctx.r[2] == 0u); ctx.r[19] = ctx.r[4] + 0u; if (_take) { goto L_0888f720; } }
    { /* nop */ ctx.r[31] = 0x0888f650u; sub_088a0598(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[20] << 2; if (_take) { goto L_0888f71c; } }
    ctx.r[2] = ctx.r[2] + ctx.r[19];
    ctx.r[22] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[21] = 0u + 0u;
    ctx.r[2] = ctx.r[22] << 2;
    { ctx.r[18] = ctx.r[2] + uint32_t(-4); goto L_0888f6fc; }
L_0888f670:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(44));
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(4)));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_0888f6c8; } }
    if (ctx.r[23] == ctx.r[30]) { ctx.r[4] = ctx.r[19] + 0u; goto L_0888f70c; }
    { ctx.r[21] = ctx.r[21] + uint32_t(1); ctx.r[31] = 0x0888f698u; sub_0888f060(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(76));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(108));
    ctx.r[23] = ctx.r[23] + ctx.r[2];
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[17]);
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(76), ctx.r[3]);
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    { g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]); goto L_0888f6f8; }
L_0888f6c8:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(76));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(108));
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[17]);
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(76), ctx.r[3]);
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    { g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]); ctx.r[31] = 0x0888f6f4u; sub_0888f060(ctx); }
    ctx.r[21] = ctx.r[21] + uint32_t(1);
L_0888f6f8:;
    ctx.r[18] = ctx.r[18] + uint32_t(-4);
L_0888f6fc:;
    ctx.r[2] = ctx.r[20] << 2;
    { bool _take = (ctx.r[21] != ctx.r[22]); ctx.r[16] = ctx.r[2] + ctx.r[19]; if (_take) { goto L_0888f670; } }
    ctx.r[4] = ctx.r[19] + 0u;
L_0888f70c:;
    { ctx.r[5] = ctx.r[20] + 0u; ctx.r[31] = 0x0888f714u; sub_0888f5dc(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[23] + 0u; if (_take) { goto L_0888f724; } }
L_0888f71c:;
    ctx.r[23] = 0u + uint32_t(-1);
L_0888f720:;
    ctx.r[2] = ctx.r[23] + 0u;
L_0888f724:;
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

void sub_0888f754(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(488), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(480), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(220), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(424), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(436), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(216), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(472), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(476), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(484), ctx.r[2]); return; }
}

void sub_0888f78c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[5]);
    ctx.r[4] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[16] + uint32_t(496), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(500), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(508), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(512), 0u);
    { g_mem->write32(ctx.r[16] + uint32_t(504), 0u); ctx.r[31] = 0x0888f7bcu; sub_0891e03c(ctx); }
    ctx.r[4] = 0u + uint32_t(30);
    g_mem->write32(ctx.r[16] + uint32_t(428), ctx.r[2]);
    { ctx.r[5] = 0u + uint32_t(70); ctx.r[31] = 0x0888f7ccu; sub_08894284(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(432), ctx.r[2]);
    ctx.r[4] = 0u + uint32_t(10);
    { ctx.r[5] = 0u + uint32_t(4); ctx.r[31] = 0x0888f7dcu; sub_089212f4(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(492), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0888f754(ctx); return; }
}

void sub_0888f7f4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[5]);
    ctx.r[4] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[16] + uint32_t(496), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(500), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(508), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(512), 0u);
    { g_mem->write32(ctx.r[16] + uint32_t(504), 0u); ctx.r[31] = 0x0888f824u; sub_0891e03c(ctx); }
    ctx.r[4] = 0u + uint32_t(30);
    g_mem->write32(ctx.r[16] + uint32_t(428), ctx.r[2]);
    { ctx.r[5] = 0u + uint32_t(70); ctx.r[31] = 0x0888f834u; sub_08894284(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(432), ctx.r[2]);
    ctx.r[4] = 0u + uint32_t(10);
    { ctx.r[5] = 0u + uint32_t(4); ctx.r[31] = 0x0888f844u; sub_089212f4(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(492), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0888f754(ctx); return; }
}

void sub_0888f85c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[4] = ctx.r[6] + 0u;
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[25]; ctx.r[5] = 0u + 0u; g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_0888f870(PspCpuContext& ctx) {
    g_mem->write32(ctx.r[4] + uint32_t(496), ctx.r[5]);
    { g_mem->write32(ctx.r[4] + uint32_t(500), ctx.r[6]); return; }
}

void sub_0888f87c(PspCpuContext& ctx) {
    g_mem->write32(ctx.r[4] + uint32_t(508), ctx.r[5]);
    { g_mem->write32(ctx.r[4] + uint32_t(512), ctx.r[6]); return; }
}

void sub_0888f888(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]); goto L_0888f8c8; }
L_0888f8ac:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(220)); ctx.r[31] = 0x0888f8b4u; sub_0888e58c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(220));
    { ctx.r[5] = 0u + uint32_t(-2); ctx.r[31] = 0x0888f8c0u; sub_0888efcc(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(220)); ctx.r[31] = 0x0888f8c8u; sub_0888e24c(ctx); }
L_0888f8c8:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(220));
    ctx.r[16] = ctx.r[16] + uint32_t(4);
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_0888f8ac; } }
    { ctx.r[18] = 0u + 0u; goto L_0888f904; }
L_0888f8e4:;
    { /* nop */ ctx.r[31] = 0x0888f8ecu; sub_0891dff4(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(-2);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0888f8fcu; sub_0888efcc(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0888f904u; sub_0888e24c(ctx); }
L_0888f904:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(428)); ctx.r[31] = 0x0888f90cu; sub_0891e02c(ctx); }
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(428));
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_0888f8e4; } }
    { /* nop */ ctx.r[31] = 0x0888f928u; sub_0891e07c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(432));
    ctx.r[5] = 0x08890000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-1956);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x0888f93cu; sub_08894638(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(432)); ctx.r[31] = 0x0888f944u; sub_08894308(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(504));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_0888f980; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(496));
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[17] + uint32_t(504), 0u); if (_take) { goto L_0888f980; } }
    { /* nop */ ctx.r[31] = 0x0888f964u; sub_0889a668(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_0888f980; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(496));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(504));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(500)); ctx.r[31] = 0x0888f97cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = ctx.r[17] + 0u;
L_0888f980:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0888f754(ctx); return; }
}

void sub_0888f998(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0888f9acu; sub_0888f888(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(428)); ctx.r[31] = 0x0888f9b4u; sub_0891e0c4(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(432)); ctx.r[31] = 0x0888f9bcu; sub_08894390(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(492));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0892135c(ctx); return; }
}

void sub_0888f9d0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0888f9e4u; sub_0888f888(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(428)); ctx.r[31] = 0x0888f9ecu; sub_0891e0c4(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(432)); ctx.r[31] = 0x0888f9f4u; sub_08894390(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(492));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0892135c(ctx); return; }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(220));
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_0888fa1c; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(224)); sub_0888e2f0(ctx); return; }
L_0888fa1c:;
    { /* nop */ return; }
}

void sub_0888fa24(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(220));
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[4] + 0u; if (_take) { goto L_0888fa90; } }
    { ctx.r[2] = ctx.r[21] + 0u; goto L_0888faac; }
L_0888fa64:;
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(224));
    { ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(436)); ctx.r[31] = 0x0888fa70u; sub_0888e2f0(ctx); }
    ctx.r[21] = ctx.r[21] + ctx.r[2];
L_0888fa74:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(436));
    ctx.r[17] = ctx.r[17] + uint32_t(4);
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(1); if (_take) { goto L_0888fa64; } }
    ctx.r[20] = ctx.r[20] + uint32_t(1);
    ctx.r[19] = ctx.r[19] + uint32_t(4);
L_0888fa90:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(424));
    ctx.r[2] = (ctx.r[20] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[18] + 0u; if (_take) { goto L_0888faa8; } }
    { ctx.r[16] = 0u + 0u; goto L_0888fa74; }
L_0888faa8:;
    ctx.r[2] = ctx.r[21] + 0u;
L_0888faac:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12)); return; }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(428)); sub_0891e02c(ctx); return; }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(432)); sub_08894630(ctx); return; }
}

void sub_0888fae8(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0)); return; }
}

void sub_0888faf0(PspCpuContext& ctx) {
    { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(4))))); return; }
}

void sub_0888faf8(PspCpuContext& ctx) {
    ctx.r[8] = ctx.r[5] + 0u;
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(436), ctx.r[5]); goto L_0888fb2c; }
L_0888fb10:;
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(440));
    { bool _take = (ctx.r[2] == ctx.r[5]); ctx.r[6] = ctx.r[6] + uint32_t(4); if (_take) { goto L_0888fb28; } }
    ctx.r[9] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(440), ctx.r[5]);
L_0888fb28:;
    ctx.r[3] = ctx.r[3] + uint32_t(4);
L_0888fb2c:;
    ctx.r[2] = (ctx.r[7] < ctx.r[8]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[7] = ctx.r[7] + uint32_t(1); if (_take) { goto L_0888fb10; } }
    if (ctx.r[9] != 0u) { g_mem->write32(ctx.r[4] + uint32_t(8), 0u); goto L_0888fb40; }
L_0888fb40:;
    { /* nop */ return; }
}

void sub_0888fb48(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0)); ctx.r[31] = 0x0888fb6cu; sub_0888e7e4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(0));
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0888fb78u; sub_0888e7e4(ctx); }
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0)); if (_take) { goto L_0888fba8; } }
    { /* nop */ ctx.r[31] = 0x0888fb88u; sub_0888e15c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(0));
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0888fb94u; sub_0888e15c(ctx); }
    ctx.r[16] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[16] != 0u); ctx.r[3] = 0u + uint32_t(-1); if (_take) { goto L_0888fbbc; } }
    { ctx.r[3] = 0u + uint32_t(1); goto L_0888fbbc; }
L_0888fba8:;
    { /* nop */ ctx.r[31] = 0x0888fbb0u; sub_0888e7e4(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(-1); if (_take) { goto L_0888fbbc; } }
    ctx.r[3] = 0u + uint32_t(1);
L_0888fbbc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0888fbd8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); if (_take) { goto L_0888fc48; } }
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[18] = 0u + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(424), 0u); goto L_0888fc24; }
L_0888fc04:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(224));
    { ctx.r[17] = ctx.r[17] + uint32_t(4); ctx.r[31] = 0x0888fc10u; sub_0888e7e4(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(220)); goto L_0888fc28; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(424));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(424), ctx.r[2]);
L_0888fc24:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(220));
L_0888fc28:;
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_0888fc04; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(424));
    ctx.r[2] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[16] + uint32_t(4), 0u); goto L_0888fc48; }
L_0888fc48:;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(220));
    ctx.r[2] = (ctx.r[5] < uint32_t(3)) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_0888fc80; } }
    ctx.r[7] = 0x08890000u;
    ctx.r[4] = ctx.r[16] + uint32_t(228);
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = ctx.r[5] + uint32_t(-1);
    ctx.r[7] = ctx.r[7] + uint32_t(-1208);
    ctx.r[6] = 0u + uint32_t(4);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b4873c(ctx); return; }
L_0888fc80:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0888fc94(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_0888fcd8; } }
    { /* nop */ ctx.r[31] = 0x0888fcb4u; sub_0888fa24(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_0888fcdc; } }
    { /* nop */ ctx.r[31] = 0x0888fcc4u; sub_0889f4d4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_0888fcd8; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(472));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_0888fce0; } }
L_0888fcd8:;
    ctx.r[3] = 0u + 0u;
L_0888fcdc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_0888fce0:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0888fcf0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[5] << 2;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[6] == 0u); g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]); if (_take) { goto L_0888fd28; } }
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(224)); ctx.r[31] = 0x0888fd24u; sub_0888e15c(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
L_0888fd28:;
    ctx.r[2] = ctx.r[16] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(224));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0888e7d4(ctx); return; }
}

void sub_0888fd4c(PspCpuContext& ctx) {
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[5] = ctx.r[5] + ctx.r[4];
    { ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(224)); sub_0888e7e4(ctx); return; }
}

void sub_0888fd5c(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(220)); return; }
}

void sub_0888fd64(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(492)); ctx.r[31] = 0x0888fd7cu; sub_089212b4(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0888fd84u; sub_0888f888(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(488), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(484), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0888fd9c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(472));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_0888fde0; } }
    ctx.r[3] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(2348));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(2348), ctx.r[2]);
L_0888fde0:;
    ctx.r[2] = ctx.r[21] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(224));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(472), ctx.r[2]);
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(476), 0u);
    { g_mem->write32(ctx.r[16] + uint32_t(480), 0u); ctx.r[31] = 0x0888fe04u; sub_0888e164(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(492));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.r[18] = 0x08c80000u; if (_take) { goto L_0888fee4; } }
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x0888fe1cu; sub_08921090(ctx); }
    ctx.r[18] = g_mem->read32(ctx.r[2] + uint32_t(0));
    if (ctx.r[18] == ctx.r[17]) { ctx.r[17] = 0u + 0u; goto L_0888feac; }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0888fe30u; sub_0888e15c(ctx); }
    { bool _take = (ctx.r[2] != ctx.r[20]); ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(492)); if (_take) { goto L_0888fe4c; } }
    { ctx.r[19] = 0u + uint32_t(1); ctx.r[31] = 0x0888fe40u; sub_089212b4(ctx); }
    ctx.r[2] = 0x08c80000u;
    { g_mem->write32(ctx.r[2] + uint32_t(2348), 0u); goto L_0888ff0c; }
L_0888fe4c:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = (int32_t(ctx.r[2]) < 3) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = 0u + 0u; if (_take) { goto L_0888ff0c; } }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x0888fe64u; sub_0888e7d4(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0888fe70u; sub_0888e15c(ctx); }
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(2)));
    ctx.r[6] = ctx.r[2] + 0u;
    { ctx.r[3] = 0u + 0u; goto L_0888fe94; }
L_0888fe80:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(8));
    ctx.r[2] = ctx.r[4] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[17] = 0u + uint32_t(1); if (_take) { goto L_0888feac; } }
L_0888fe94:;
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[5])) ? 1u : 0u;
    ctx.r[4] = ctx.r[3] << 2;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[3] + uint32_t(1); if (_take) { goto L_0888fe80; } }
    { ctx.r[19] = 0u + 0u; goto L_0888ff0c; }
L_0888feac:;
    ctx.r[2] = 0x08c80000u;
    { g_mem->write32(ctx.r[2] + uint32_t(2348), 0u); goto L_0888fec0; }
L_0888feb8:;
    { /* nop */ ctx.r[31] = 0x0888fec0u; sub_08921364(ctx); }
L_0888fec0:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(492));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = (int32_t(ctx.r[2]) < 2) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_0888feb8; } }
    { bool _take = (ctx.r[17] == 0u); ctx.r[19] = 0u + 0u; if (_take) { goto L_0888ff80; } }
    { ctx.r[2] = 0x08c80000u; goto L_0888ff24; }
L_0888fee4:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2348));
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.r[19] = 0u + uint32_t(1); if (_take) { goto L_0888ff6c; } }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0888fef8u; sub_0888e15c(ctx); }
    if (ctx.r[2] != ctx.r[20]) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(492)); goto L_0888ff10; }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2348));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write32(ctx.r[18] + uint32_t(2348), ctx.r[2]);
L_0888ff0c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(492));
L_0888ff10:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = (int32_t(ctx.r[2]) < 2) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(504)); goto L_0888ff38; }
    ctx.r[2] = 0x08c80000u;
L_0888ff24:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(2348));
    ctx.r[2] = (int32_t(ctx.r[2]) < 2) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[21] << 2; if (_take) { goto L_0888ff70; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(504));
L_0888ff38:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[21] << 2; if (_take) { goto L_0888ff70; } }
    { /* nop */ ctx.r[31] = 0x0888ff48u; sub_0889a668(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[21] << 2; if (_take) { goto L_0888ff70; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(496));
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[16] + uint32_t(504), ctx.r[2]); if (_take) { goto L_0888ff70; } }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(500));
    { uint32_t _tgt = ctx.r[3]; ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0888ff6cu; g_hle->dispatchCall(ctx, _tgt); }
L_0888ff6c:;
    ctx.r[5] = ctx.r[21] << 2;
L_0888ff70:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(492));
    ctx.r[5] = ctx.r[5] + uint32_t(224);
    { ctx.r[5] = ctx.r[16] + ctx.r[5]; ctx.r[31] = 0x0888ff80u; sub_089211c8(ctx); }
L_0888ff80:;
    ctx.r[2] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0888ffa8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(224));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0888ffdc; } }
    { /* nop */ ctx.r[31] = 0x0888ffd4u; sub_0888e7d4(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(88)));
    ctx.r[3] = ctx.r[2] & 0x0008u;
L_0888ffdc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0888ffec(PspCpuContext& ctx) {
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[5]);
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[3] = 0u + 0u;
    g_mem->write8(ctx.r[4] + uint32_t(4), uint8_t(ctx.r[6]));
    ctx.r[4] = 0u + uint32_t(3);
L_08890000:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write8(ctx.r[2] + uint32_t(5), uint8_t(0u));
    { bool _take = (ctx.r[3] != ctx.r[4]); ctx.r[2] = ctx.r[2] + uint32_t(1); if (_take) { goto L_08890000; } }
    { /* nop */ return; }
}

void sub_08890018(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = ctx.r[2] ^ ctx.r[3];
    { ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; return; }
}

void sub_0889002c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(432));
    { ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(0)); ctx.r[31] = 0x08890064u; sub_088943c0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[21] = ctx.r[2] + 0u; if (_take) { goto L_088901e0; } }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[3] = ctx.r[17] + 0u;
    ctx.r[4] = 0u + 0u;
    { ctx.r[6] = ctx.r[17] + uint32_t(16); goto L_08890114; }
L_08890080:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { bool _take = (ctx.r[2] != ctx.r[21]); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_08890110; } }
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(36));
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(12)); goto L_088900b0; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(216));
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(12)); goto L_088900b0; }
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write32(ctx.r[17] + uint32_t(216), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(12));
L_088900b0:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(432));
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(16));
    g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[3]);
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[5]);
    g_mem->write32(ctx.r[2] + uint32_t(16), 0u);
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(0)); ctx.r[31] = 0x088900d8u; sub_08894458(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(0));
    ctx.r[4] = ctx.r[21] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    { uint32_t _tgt = ctx.r[25]; ctx.r[29] = ctx.r[29] + uint32_t(32); g_hle->dispatchCall(ctx, _tgt); return; }
L_08890110:;
    ctx.r[6] = ctx.r[6] + uint32_t(4);
L_08890114:;
    ctx.r[2] = (ctx.r[4] < ctx.r[5]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[4] + uint32_t(1); if (_take) { goto L_08890080; } }
    ctx.r[18] = ctx.r[17] + uint32_t(224);
    ctx.r[19] = ctx.r[17] + 0u;
    ctx.r[22] = 0u + 0u;
    { ctx.r[20] = ctx.r[18] + 0u; goto L_088901d0; }
L_08890134:;
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(224));
    { ctx.r[19] = ctx.r[19] + uint32_t(4); ctx.r[31] = 0x08890140u; sub_0888e7d4(ctx); }
    ctx.r[4] = ctx.r[21] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0889014cu; sub_08903d4c(ctx); }
    if (ctx.r[16] != ctx.r[2]) { ctx.r[20] = ctx.r[20] + uint32_t(4); goto L_088901cc; }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(428));
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x08890160u; sub_0891e188(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(220));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[5] = ctx.r[6] + uint32_t(-1);
    ctx.r[3] = ctx.r[5] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[17];
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(224));
    ctx.r[2] = (ctx.r[2] < ctx.r[5]) ? 1u : 0u;
    g_mem->write32(ctx.r[17] + uint32_t(220), ctx.r[5]);
    g_mem->write32(ctx.r[20] + uint32_t(0), ctx.r[4]);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[3] + uint32_t(224), 0u); if (_take) { goto L_0889019c; } }
    if (ctx.r[5] == 0u) { g_mem->write32(ctx.r[17] + uint32_t(4), 0u); goto L_0889019c; }
    ctx.r[2] = ctx.r[6] + uint32_t(-2);
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[2]);
L_0889019c:;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_0888fbd8(ctx); return; }
L_088901cc:;
    ctx.r[18] = ctx.r[18] + uint32_t(4);
L_088901d0:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(220));
    ctx.r[2] = (ctx.r[22] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[22] = ctx.r[22] + uint32_t(1); if (_take) { goto L_08890134; } }
L_088901e0:;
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

void sub_08890208(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(432));
    { ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(0)); ctx.r[31] = 0x08890238u; sub_088943c0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[19] = ctx.r[2] + 0u; if (_take) { goto L_088902d8; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(4)))));
    ctx.r[18] = ctx.r[17] + 0u;
    ctx.r[20] = 0u + 0u;
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[19] + uint32_t(36), ctx.r[2]); if (_take) { goto L_0889027c; } }
    { /* nop */ goto L_0889028c; }
L_0889025c:;
    { ctx.r[18] = ctx.r[18] + uint32_t(4); ctx.r[31] = 0x08890264u; sub_0888e15c(ctx); }
    ctx.r[4] = ctx.r[19] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08890270u; sub_08b5ca48(ctx); }
    { bool _take = (ctx.r[16] == ctx.r[2]); ctx.r[2] = ctx.r[20] << 2; if (_take) { goto L_088902b0; } }
    ctx.r[20] = ctx.r[20] + uint32_t(1);
L_0889027c:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(220));
    ctx.r[2] = (ctx.r[20] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(224)); goto L_0889025c; }
L_0889028c:;
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x08890294u; sub_08903d4c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_088902dc; } }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(36));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(216)); if (_take) { goto L_088902cc; } }
    { ctx.r[2] = ctx.r[3] + uint32_t(1); goto L_088902d4; }
L_088902b0:;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(224));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(0));
    { ctx.r[6] = ctx.r[19] + 0u; ctx.r[31] = 0x088902c4u; sub_0888f214(ctx); }
    { /* nop */ goto L_0889028c; }
L_088902cc:;
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = ctx.r[3] + uint32_t(-1); if (_take) { goto L_088902d8; } }
L_088902d4:;
    g_mem->write32(ctx.r[17] + uint32_t(216), ctx.r[2]);
L_088902d8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
L_088902dc:;
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088902f8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(432));
    { ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(0)); ctx.r[31] = 0x08890330u; sub_088943c0(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = ctx.r[2] + 0u; if (_take) { goto L_088903bc; } }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[5] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[18] + uint32_t(4)))));
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08890348u; sub_08903c44(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(432));
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[6] = ctx.r[2] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0889035cu; sub_088946cc(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[3]);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[18] + uint32_t(4)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24)); if (_take) { goto L_08890440; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(216));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write32(ctx.r[17] + uint32_t(216), ctx.r[2]); goto L_0889043c; }
L_08890390:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(428)); ctx.r[31] = 0x08890398u; sub_0891dff4(ctx); }
    ctx.r[21] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x088903a4u; sub_08b5ca48(ctx); }
    ctx.r[4] = ctx.r[21] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088903b0u; sub_0888e15c(ctx); }
    if (ctx.r[16] == ctx.r[2]) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(428)); goto L_0889041c; }
    ctx.r[20] = ctx.r[20] + uint32_t(1);
L_088903bc:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(428)); ctx.r[31] = 0x088903c4u; sub_0891e02c(ctx); }
    ctx.r[2] = (int32_t(ctx.r[20]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[20] + 0u; if (_take) { goto L_08890390; } }
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[18] + uint32_t(4)))));
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(36));
    if (ctx.r[2] == ctx.r[3]) { ctx.r[4] = ctx.r[17] + 0u; goto L_088903f4; }
    g_mem->write32(ctx.r[19] + uint32_t(36), ctx.r[3]);
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088903f0u; sub_08890208(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
L_088903f4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_0888fbd8(ctx); return; }
L_0889041c:;
    { ctx.r[5] = ctx.r[20] + 0u; ctx.r[31] = 0x08890424u; sub_0891e2e0(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(220));
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(224), ctx.r[21]);
    g_mem->write32(ctx.r[17] + uint32_t(220), ctx.r[3]);
L_0889043c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
L_08890440:;
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08890460(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); goto L_0889051c; }
L_08890494:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0889049cu; sub_08903d4c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08890518; } }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(0));
    { ctx.r[19] = 0u + 0u; ctx.r[31] = 0x088904b0u; sub_0888f378(ctx); }
    ctx.r[8] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[7] = g_mem->read32(ctx.r[18] + uint32_t(220));
    g_mem->write32(ctx.r[18] + uint32_t(8), 0u);
    ctx.r[8] = ctx.r[8] + uint32_t(-1);
    ctx.r[6] = ctx.r[8] << 2;
    ctx.r[6] = ctx.r[6] + ctx.r[18];
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(16));
    ctx.r[3] = ctx.r[7] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[18];
    ctx.r[7] = ctx.r[7] + uint32_t(1);
    g_mem->write32(ctx.r[17] + uint32_t(16), ctx.r[4]);
    ctx.r[5] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(224), ctx.r[2]);
    g_mem->write32(ctx.r[18] + uint32_t(220), ctx.r[7]);
    g_mem->write32(ctx.r[6] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[18] + uint32_t(12), ctx.r[8]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(36));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[18] + 0u; if (_take) { goto L_0889050c; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(216));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + uint32_t(-1); if (_take) { goto L_0889050c; } }
    g_mem->write32(ctx.r[18] + uint32_t(216), ctx.r[3]);
L_0889050c:;
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[18] + uint32_t(472), ctx.r[2]); ctx.r[31] = 0x08890518u; sub_0888fbd8(ctx); }
L_08890518:;
    ctx.r[19] = ctx.r[19] + uint32_t(1);
L_0889051c:;
    ctx.r[2] = ctx.r[19] << 2;
    ctx.r[17] = ctx.r[2] + ctx.r[18];
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[2] = (ctx.r[19] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(16)); goto L_08890494; }
    ctx.r[16] = ctx.r[18] + 0u;
    ctx.r[19] = 0u + 0u;
    { ctx.r[17] = ctx.r[18] + 0u; goto L_0889058c; }
L_08890544:;
    { ctx.r[16] = ctx.r[16] + uint32_t(4); ctx.r[31] = 0x0889054cu; sub_0888e15c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(0));
    if (ctx.r[2] != ctx.r[3]) { ctx.r[19] = ctx.r[19] + uint32_t(1); goto L_08890588; }
    if (ctx.r[19] == 0u) { ctx.r[2] = 0x08c80000u; goto L_088905a0; }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(224));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(224));
    g_mem->write32(ctx.r[18] + uint32_t(4), 0u);
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[18] + uint32_t(224), ctx.r[2]);
    { g_mem->write32(ctx.r[17] + uint32_t(224), ctx.r[3]); ctx.r[31] = 0x08890580u; sub_0888fbd8(ctx); }
    { ctx.r[2] = 0x08c80000u; goto L_088905a0; }
L_08890588:;
    ctx.r[17] = ctx.r[17] + uint32_t(4);
L_0889058c:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(220));
    ctx.r[2] = (ctx.r[19] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(224)); goto L_08890544; }
    ctx.r[2] = 0x08c80000u;
L_088905a0:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(2348));
    if (int32_t(ctx.r[2]) <= 0) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(220)); goto L_08890608; }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(508));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(220)); goto L_08890608; }
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(512)); ctx.r[31] = 0x088905c0u; g_hle->dispatchCall(ctx, _tgt); }
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(220)); goto L_08890608; }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(504));
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(220)); goto L_08890608; }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(496));
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[18] + uint32_t(504), ctx.r[2]); if (_take) { goto L_08890604; } }
    { /* nop */ ctx.r[31] = 0x088905ecu; sub_0889a668(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(220)); goto L_08890608; }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(496));
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(504));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(500)); ctx.r[31] = 0x08890604u; g_hle->dispatchCall(ctx, _tgt); }
L_08890604:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(220));
L_08890608:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24)); if (_take) { goto L_08890a64; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(216));
    if (ctx.r[2] != 0u) { ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20)); goto L_08890a68; }
    { /* nop */ ctx.r[31] = 0x08890624u; sub_088a0598(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24)); if (_take) { goto L_08890a64; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(476));
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(472)); goto L_088908f0; }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(480));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x08c80000u; if (_take) { goto L_08890764; } }
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(224)); ctx.r[31] = 0x0889064cu; sub_0888e318(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(50); if (_take) { goto L_08890670; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(492));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = (int32_t(ctx.r[2]) < 2) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(424)); goto L_08890674; }
    { /* nop */ goto L_08890a40; }
L_08890670:;
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(424));
L_08890674:;
    ctx.r[2] = ctx.r[16] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(224);
    { ctx.r[17] = ctx.r[18] + ctx.r[2]; goto L_088906a0; }
L_08890684:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0));
    { ctx.r[17] = ctx.r[17] + uint32_t(4); ctx.r[31] = 0x08890690u; sub_0888efcc(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24)); if (_take) { goto L_08890a64; } }
L_088906a0:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(220));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(1); if (_take) { goto L_08890684; } }
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(428)); ctx.r[31] = 0x088906b8u; sub_0891e02c(ctx); }
    ctx.r[19] = ctx.r[2] + 0u;
    { ctx.r[2] = 0u + 0u; goto L_0889073c; }
L_088906c4:;
    ctx.r[19] = ctx.r[19] + uint32_t(-1);
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x088906d0u; sub_0891dff4(ctx); }
    ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(50);
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088906e0u; sub_0888efcc(ctx); }
    ctx.r[3] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[2] == ctx.r[3]); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08890a60; } }
    { /* nop */ ctx.r[31] = 0x088906f4u; sub_0888e7dc(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08890700u; sub_0888e24c(ctx); }
    ctx.r[17] = g_mem->read32(ctx.r[18] + uint32_t(432));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0889070cu; sub_08b5ca48(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08890718u; sub_08894458(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + 0u; ctx.r[31] = 0x0889072cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(428));
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x08890738u; sub_0891e2e0(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
L_0889073c:;
    if (int32_t(ctx.r[19]) > 0) { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(428)); goto L_088906c4; }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_0889075c; } }
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08890758u; sub_0888fbd8(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
L_0889075c:;
    g_mem->write32(ctx.r[18] + uint32_t(480), ctx.r[2]);
    ctx.r[2] = 0x08c80000u;
L_08890764:;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(18600));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(188));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c80000u; if (_take) { goto L_088908a8; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(484));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_0889088c; } }
    ctx.r[16] = ctx.r[18] + 0u;
    ctx.r[17] = 0u + 0u;
    { g_mem->write32(ctx.r[3] + uint32_t(180), ctx.r[2]); goto L_088907ac; }
L_08890790:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(224)); ctx.r[31] = 0x08890798u; sub_0888e8f4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(224));
    { ctx.r[16] = ctx.r[16] + uint32_t(4); ctx.r[31] = 0x088907a4u; sub_0888e7fc(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c80000u; if (_take) { goto L_088908a8; } }
L_088907ac:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(424));
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_08890790; } }
    { bool _take = (ctx.r[21] == 0u); ctx.r[2] = 0x08c80000u; if (_take) { goto L_088908a8; } }
    { /* nop */ ctx.r[31] = 0x088907ccu; sub_088a01d4(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[18] + uint32_t(484), ctx.r[2]); goto L_088908a4; }
L_088907d8:;
    { /* nop */ ctx.r[31] = 0x088907e0u; sub_088a01d4(ctx); }
    { ctx.r[2] = 0x08c80000u; goto L_088908a8; }
L_088907e8:;
    { /* nop */ ctx.r[31] = 0x088907f0u; sub_0888e804(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08890808; } }
    { /* nop */ ctx.r[31] = 0x08890800u; sub_0888e340(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x08c80000u; if (_take) { goto L_088908a8; } }
L_08890808:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08890810u; sub_0888e318(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0889083c; } }
    ctx.r[2] = 0x08c80000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(18600));
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[3] + uint32_t(180), ctx.r[2]); ctx.r[31] = 0x0889082cu; sub_0888eba0(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08890834u; sub_0888e7fc(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c80000u; if (_take) { goto L_088908a8; } }
L_0889083c:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08890844u; sub_0888e15c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x08890850u; sub_0888e164(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(492));
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x0889085cu; sub_08921364(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(492));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_088907d8; } }
    { /* nop */ ctx.r[31] = 0x08890878u; sub_08921090(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x08890880u; sub_0888e15c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x0889088cu; sub_0889f5ec(ctx); }
L_0889088c:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(492));
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08890898u; sub_08921090(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[16] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088907e8; } }
L_088908a4:;
    ctx.r[2] = 0x08c80000u;
L_088908a8:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(18600));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(184));
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(472)); goto L_088908f0; }
    if (ctx.r[21] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(472)); goto L_088908f0; }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(224));
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[18] + uint32_t(476), ctx.r[2]); ctx.r[31] = 0x088908d0u; sub_0888e7d4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(224)); ctx.r[31] = 0x088908dcu; sub_0888e15c(ctx); }
    ctx.r[6] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(2)));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(8));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088908ecu; sub_0889f66c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(472));
L_088908f0:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c80000u; if (_take) { goto L_08890a60; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(18600));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(184));
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24)); if (_take) { goto L_08890a64; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(492));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] != 0u); ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_08890a68; } }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(224));
    { ctx.r[16] = 0u + uint32_t(15); ctx.r[31] = 0x08890924u; sub_0888e7d4(ctx); }
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(84)));
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(2348));
    ctx.r[3] = (ctx.r[4] < uint32_t(16)) ? 1u : 0u;
    ctx.r[2] = (int32_t(ctx.r[2]) < 2) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); if (ctx.r[3] != 0) { ctx.r[16] = ctx.r[4]; } if (_take) { goto L_0889094c; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(488));
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(472)); goto L_08890a2c; }
L_0889094c:;
    { ctx.r[16] = 0u + uint32_t(50); goto L_08890a28; }
L_08890954:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(8));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.r[3] = ctx.r[3] + ctx.r[18];
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(440));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(224)); ctx.r[31] = 0x08890978u; sub_0888f604(ctx); }
    ctx.r[16] = ctx.r[16] - ctx.r[2];
    { bool _take = (ctx.r[2] == ctx.r[17]); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08890a60; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(436));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[4] = ctx.r[3] + uint32_t(-1);
    ctx.r[3] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[3] != 0u); g_mem->write32(ctx.r[18] + uint32_t(8), ctx.r[2]); if (_take) { goto L_08890a28; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(4));
    g_mem->write32(ctx.r[18] + uint32_t(8), ctx.r[4]);
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(224)); ctx.r[31] = 0x088909b8u; sub_0888f100(ctx); }
    { bool _take = (ctx.r[2] == ctx.r[17]); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08890a60; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(424));
    ctx.r[16] = ctx.r[16] - ctx.r[4];
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[3] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u;
    g_mem->write32(ctx.r[18] + uint32_t(4), ctx.r[2]);
    { bool _take = (ctx.r[3] != 0u); g_mem->write32(ctx.r[18] + uint32_t(8), 0u); if (_take) { goto L_08890a28; } }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(504));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[18] + uint32_t(488), ctx.r[2]);
    g_mem->write32(ctx.r[18] + uint32_t(4), 0u);
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[18] + uint32_t(472), 0u); if (_take) { goto L_08890a20; } }
    { /* nop */ ctx.r[31] = 0x08890a00u; sub_0889a668(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x08c80000u; if (_take) { goto L_08890a24; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(496));
    ctx.r[4] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[18] + uint32_t(504), 0u); if (_take) { goto L_08890a20; } }
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(500)); ctx.r[31] = 0x08890a20u; g_hle->dispatchCall(ctx, _tgt); }
L_08890a20:;
    ctx.r[2] = 0x08c80000u;
L_08890a24:;
    g_mem->write32(ctx.r[2] + uint32_t(2348), 0u);
L_08890a28:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(472));
L_08890a2c:;
    ctx.r[6] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = 0u + uint32_t(-1); if (_take) { goto L_08890954; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24)); goto L_08890a64; }
L_08890a40:;
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(224)); ctx.r[31] = 0x08890a48u; sub_0888e7d4(ctx); }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(85)));
    ctx.r[2] = (ctx.r[3] < uint32_t(21)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(20); if (_take) { goto L_08890670; } }
    { ctx.r[5] = ctx.r[3] + 0u; goto L_08890670; }
L_08890a60:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
L_08890a64:;
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
L_08890a68:;
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08890a84(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08890a8c(PspCpuContext& ctx) {
    { /* nop */ return; }
    { /* nop */ return; }
}

void sub_08890a9c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08890aa4(PspCpuContext& ctx) {
    { /* nop */ return; }
    { /* nop */ return; }
}

void sub_08890ab4(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08890abc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
L_08890adc:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(128));
    { ctx.r[18] = ctx.r[18] + uint32_t(1); ctx.r[31] = 0x08890ae8u; sub_08920f94(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(1248));
    { g_mem->write32(ctx.r[16] + uint32_t(128), 0u); ctx.r[31] = 0x08890af4u; sub_08920f94(ctx); }
    ctx.r[2] = 0u + uint32_t(8);
    g_mem->write32(ctx.r[16] + uint32_t(1248), 0u);
    { bool _take = (ctx.r[18] != ctx.r[2]); ctx.r[16] = ctx.r[16] + uint32_t(4); if (_take) { goto L_08890adc; } }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(1280)); ctx.r[31] = 0x08890b0cu; sub_08920f94(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(1284)); ctx.r[31] = 0x08890b14u; sub_08920f94(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(1284), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(1280), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08890b34(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
L_08890b54:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(128));
    { ctx.r[18] = ctx.r[18] + uint32_t(1); ctx.r[31] = 0x08890b60u; sub_08920f94(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(1248));
    { g_mem->write32(ctx.r[16] + uint32_t(128), 0u); ctx.r[31] = 0x08890b6cu; sub_08920f94(ctx); }
    ctx.r[2] = 0u + uint32_t(8);
    g_mem->write32(ctx.r[16] + uint32_t(1248), 0u);
    { bool _take = (ctx.r[18] != ctx.r[2]); ctx.r[16] = ctx.r[16] + uint32_t(4); if (_take) { goto L_08890b54; } }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(1280)); ctx.r[31] = 0x08890b84u; sub_08920f94(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(1284)); ctx.r[31] = 0x08890b8cu; sub_08920f94(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(1284), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(1280), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08890bac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c80000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(2360));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08890be0; } }
    { /* nop */ ctx.r[31] = 0x08890bd4u; sub_08890b34(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08890bdcu; sub_08921044(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(2360), 0u);
L_08890be0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08890bf4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[21]);
    ctx.r[2] = 0x08c80000u;
    ctx.r[21] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[20]);
    ctx.r[20] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(76), ctx.f[23]);
    ctx.f[23] = ctx.f[14];
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[22]);
    ctx.f[22] = ctx.f[15];
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[21]);
    ctx.f[21] = ctx.f[13];
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[9] = g_mem->read32(ctx.r[2] + uint32_t(2360));
    ctx.r[3] = ctx.r[9] + uint32_t(96);
    ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(96));
L_08890c5c:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[9] = ctx.r[9] + uint32_t(4); if (_take) { goto L_08890c6c; } }
    if (ctx.r[2] != ctx.r[19]) { ctx.r[20] = ctx.r[20] + uint32_t(1); goto L_08890c80; }
L_08890c6c:;
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[19]);
    { bool _take = (int32_t(ctx.r[20]) >= 0); ctx.r[3] = ctx.r[20] << 2; if (_take) { goto L_08890c90; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(56)); goto L_088912bc; }
L_08890c80:;
    { bool _take = (ctx.r[20] == ctx.r[4]); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_088912b8; } }
    { ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(96)); goto L_08890c5c; }
L_08890c90:;
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(2360));
    ctx.f[7] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[9] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + ctx.r[2];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(64));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(128));
    ctx.r[2] = ctx.r[3] << 6;
    ctx.r[3] = ctx.r[3] << 4;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    { bool _take = (ctx.r[6] == 0u); ctx.r[16] = ctx.r[4] + ctx.r[2]; if (_take) { goto L_08890d34; } }
    ctx.f[5] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[4] = ctx.f[9] * ctx.f[0];
    ctx.f[3] = ctx.f[7] * ctx.f[1];
    ctx.f[6] = ctx.f[9] * ctx.f[2];
    ctx.f[0] = ctx.f[7] * ctx.f[0];
    ctx.f[2] = ctx.f[5] * ctx.f[2];
    ctx.f[1] = ctx.f[5] * ctx.f[1];
    ctx.f[6] = ctx.f[6] - ctx.f[3];
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    ctx.f[1] = ctx.f[1] - ctx.f[4];
    ctx.f[3] = ctx.f[7] * ctx.f[6];
    ctx.f[8] = ctx.f[9] * ctx.f[6];
    ctx.f[2] = ctx.f[5] * ctx.f[0];
    ctx.f[7] = ctx.f[7] * ctx.f[0];
    ctx.f[4] = ctx.f[9] * ctx.f[1];
    ctx.f[5] = ctx.f[5] * ctx.f[1];
    ctx.f[2] = ctx.f[2] - ctx.f[8];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    ctx.f[4] = ctx.f[4] - ctx.f[7];
    ctx.f[3] = ctx.f[3] - ctx.f[5];
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[4]);
    { g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[6]); goto L_08890dd4; }
L_08890d34:;
    ctx.f[0] = std::fabs(ctx.f[7]);
    ctx.f[2] = std::fabs(ctx.f[9]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(4)); goto L_08890d78; }
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[0] = std::fabs(ctx.f[1]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(4)); goto L_08890d7c; }
    ctx.f[0] = -ctx.f[1];
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[9]);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), 0u); goto L_08890d8c; }
L_08890d78:;
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(8));
L_08890d7c:;
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    ctx.f[0] = -ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]);
L_08890d8c:;
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[7] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[5] = ctx.f[3] * ctx.f[7];
    ctx.f[1] = ctx.f[0] * ctx.f[6];
    ctx.f[3] = ctx.f[3] * ctx.f[2];
    ctx.f[0] = ctx.f[0] * ctx.f[7];
    ctx.f[2] = ctx.f[4] * ctx.f[2];
    ctx.f[4] = ctx.f[4] * ctx.f[6];
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    ctx.f[2] = ctx.f[2] - ctx.f[0];
    ctx.f[5] = ctx.f[5] - ctx.f[4];
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[2]);
L_08890dd4:;
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08890ddcu; sub_0891b584(ctx); }
    { ctx.r[4] = ctx.r[29] + uint32_t(12); ctx.r[31] = 0x08890de4u; sub_0891b584(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8944));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[4] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[6] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[4] = ctx.f[4] + ctx.f[1];
    ctx.f[5] = ctx.f[5] + ctx.f[2];
    ctx.f[6] = ctx.f[6] + ctx.f[3];
    ctx.r[2] = 0x08c00000u;
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8948));
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[5]);
    ctx.r[11] = ctx.r[16] + uint32_t(16);
    ctx.f[3] = ctx.f[20] * ctx.f[3];
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[6]);
    ctx.r[10] = ctx.r[16] + uint32_t(32);
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[4]);
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[2] = ctx.f[2] * ctx.f[3];
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.f[4] = ctx.f[4] + ctx.f[2];
    ctx.f[5] = ctx.f[5] + ctx.f[1];
    ctx.f[6] = ctx.f[6] + ctx.f[0];
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[4]);
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[5]);
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[6]);
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[2] = ctx.f[2] * ctx.f[3];
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.f[4] = ctx.f[4] + ctx.f[2];
    ctx.f[5] = ctx.f[5] + ctx.f[1];
    ctx.f[6] = ctx.f[6] + ctx.f[0];
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[4]);
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[5]);
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[6]);
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[2] = ctx.f[2] * ctx.f[20];
    ctx.f[1] = ctx.f[1] * ctx.f[20];
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    g_mem->writef32(ctx.r[16] + uint32_t(16), ctx.f[2]);
    g_mem->writef32(ctx.r[11] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[11] + uint32_t(8), ctx.f[0]);
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[2] = ctx.f[2] * ctx.f[20];
    ctx.f[1] = ctx.f[1] * ctx.f[20];
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    g_mem->writef32(ctx.r[16] + uint32_t(32), ctx.f[2]);
    g_mem->writef32(ctx.r[10] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[10] + uint32_t(8), ctx.f[0]);
    { bool _take = (ctx.r[21] == 0u); g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[19]); if (_take) { goto L_08891180; } }
    ctx.f[4] = u32_to_f32(0u);
    ctx.f[7] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[0] = ctx.f[7] * ctx.f[4];
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = ctx.f[2] * ctx.f[4];
    ctx.f[6] = g_mem->readf32(ctx.r[2] + uint32_t(8952));
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.f[10] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[8] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[6] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_08890f4c; } }
    ctx.f[6] = ctx.f[5];
    ctx.f[4] = ctx.f[8];
    ctx.f[9] = ctx.f[10];
    ctx.f[14] = ctx.f[2];
    ctx.f[15] = ctx.f[3];
    { ctx.f[16] = ctx.f[7]; goto L_08890f84; }
L_08890f4c:;
    ctx.f[0] = ctx.f[5] * ctx.f[4];
    ctx.f[1] = ctx.f[10] * ctx.f[4];
    ctx.f[16] = ctx.f[5];
    ctx.f[15] = ctx.f[8];
    ctx.f[0] = ctx.f[0] - ctx.f[8];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[6] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[14] = ctx.f[10]; if (_take) { goto L_08891180; } }
    ctx.f[9] = ctx.f[2];
    ctx.f[4] = ctx.f[3];
    ctx.f[6] = ctx.f[7];
L_08890f84:;
    ctx.r[12] = 0x08c80000u;
    ctx.r[4] = g_mem->read32(ctx.r[12] + uint32_t(2360));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8956));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(1244));
    ctx.fcr31 = (ctx.f[0] < ctx.f[22]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.r[2] = ctx.r[3] << 4;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[3] = ctx.r[2] << 3;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + uint32_t(160);
    ctx.r[9] = ctx.r[4] + ctx.r[2];
    g_mem->write32(ctx.r[9] + uint32_t(96), ctx.r[21]);
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[9] + uint32_t(100), ctx.f[23]); if (_take) { goto L_08890fc8; } }
    ctx.f[22] = ctx.f[0];
L_08890fc8:;
    g_mem->writef32(ctx.r[9] + uint32_t(104), ctx.f[22]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = ctx.r[9] + uint32_t(12);
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[8] = g_mem->readf32(ctx.r[2] + uint32_t(8944));
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[0] = ctx.f[0] * ctx.f[8];
    ctx.f[1] = ctx.f[1] * ctx.f[8];
    ctx.f[3] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(8960));
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[3] = ctx.f[3] + ctx.f[1];
    ctx.f[5] = ctx.f[21] * ctx.f[5];
    ctx.f[0] = ctx.f[4] * ctx.f[21];
    ctx.f[1] = ctx.f[9] * ctx.f[21];
    ctx.r[2] = ctx.r[9] + uint32_t(24);
    ctx.f[10] = ctx.f[15] * ctx.f[5];
    ctx.f[0] = ctx.f[2] + ctx.f[0];
    ctx.f[1] = ctx.f[3] + ctx.f[1];
    ctx.f[11] = ctx.f[14] * ctx.f[5];
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[2]);
    ctx.f[4] = ctx.f[0] + ctx.f[10];
    ctx.r[4] = ctx.r[9] + uint32_t(36);
    ctx.f[9] = ctx.f[1] + ctx.f[11];
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[3]);
    ctx.f[6] = ctx.f[6] * ctx.f[21];
    ctx.r[5] = ctx.r[9] + uint32_t(48);
    g_mem->writef32(ctx.r[9] + uint32_t(4), ctx.f[0]);
    ctx.f[5] = ctx.f[16] * ctx.f[5];
    ctx.f[13] = ctx.f[14] * ctx.f[21];
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[4]);
    ctx.f[12] = ctx.f[15] * ctx.f[21];
    ctx.r[6] = ctx.r[9] + uint32_t(60);
    g_mem->writef32(ctx.r[9] + uint32_t(8), ctx.f[1]);
    ctx.r[7] = ctx.r[9] + uint32_t(72);
    ctx.f[7] = ctx.f[16] * ctx.f[21];
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[9]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[8] = ctx.r[9] + uint32_t(84);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8964));
    ctx.f[0] = ctx.f[0] + ctx.f[10];
    ctx.f[2] = ctx.f[2] + ctx.f[11];
    ctx.f[1] = ctx.f[21] * ctx.f[1];
    ctx.f[4] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]);
    ctx.f[10] = ctx.f[14] * ctx.f[1];
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[2]);
    ctx.f[4] = ctx.f[4] * ctx.f[8];
    ctx.f[8] = ctx.f[15] * ctx.f[1];
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[9] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[9] + uint32_t(8));
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[0] = ctx.f[0] + ctx.f[8];
    ctx.f[3] = ctx.f[3] + ctx.f[10];
    ctx.f[1] = ctx.f[16] * ctx.f[1];
    ctx.f[6] = ctx.f[2] + ctx.f[6];
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[0]);
    ctx.f[4] = ctx.f[2] + ctx.f[5];
    ctx.f[9] = ctx.f[2] + ctx.f[1];
    g_mem->writef32(ctx.r[5] + uint32_t(8), ctx.f[3]);
    ctx.f[1] = ctx.f[6] + ctx.f[1];
    ctx.f[5] = ctx.f[6] + ctx.f[5];
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    g_mem->writef32(ctx.r[9] + uint32_t(36), ctx.f[4]);
    ctx.f[0] = ctx.f[0] + ctx.f[8];
    ctx.f[3] = ctx.f[3] + ctx.f[10];
    g_mem->writef32(ctx.r[9] + uint32_t(48), ctx.f[1]);
    ctx.f[4] = ctx.f[2] + ctx.f[7];
    ctx.f[7] = ctx.f[6] + ctx.f[7];
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[9] + uint32_t(24), ctx.f[5]);
    g_mem->writef32(ctx.r[9] + uint32_t(60), ctx.f[9]);
    g_mem->writef32(ctx.r[9] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[9] + uint32_t(0), ctx.f[6]);
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[3]);
    ctx.f[1] = g_mem->readf32(ctx.r[9] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[9] + uint32_t(8));
    g_mem->writef32(ctx.r[9] + uint32_t(84), ctx.f[4]);
    ctx.f[1] = ctx.f[1] + ctx.f[12];
    ctx.f[0] = ctx.f[0] + ctx.f[13];
    g_mem->writef32(ctx.r[9] + uint32_t(72), ctx.f[7]);
    g_mem->writef32(ctx.r[7] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[7] + uint32_t(4), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = ctx.f[0] + ctx.f[13];
    ctx.f[1] = ctx.f[1] + ctx.f[12];
    g_mem->writef32(ctx.r[8] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[8] + uint32_t(4), ctx.f[1]);
    ctx.r[3] = g_mem->read32(ctx.r[12] + uint32_t(2360));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(1244));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(1244), ctx.r[2]);
    ctx.r[3] = 0u + uint32_t(10);
    ctx.r[4] = g_mem->read32(ctx.r[12] + uint32_t(2360));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(1240));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[2] = uint32_t((int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? int32_t(ctx.r[2]) : int32_t(ctx.r[3]));
    g_mem->write32(ctx.r[4] + uint32_t(1240), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[12] + uint32_t(2360));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(1244));
    ctx.r[2] = (int32_t(ctx.r[2]) < 10) ? 1u : 0u;
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[3] + uint32_t(1244), 0u); goto L_08891180; }
L_08891180:;
    ctx.r[9] = 0x08c80000u;
    ctx.r[3] = g_mem->read32(ctx.r[9] + uint32_t(2360));
    ctx.r[7] = ctx.r[20] << 2;
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[3] = ctx.r[7] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(64));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(1248));
    ctx.r[8] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] & 0xffffu;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[3] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[4] = ctx.r[4] + ctx.r[3];
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[6]);
    ctx.r[2] = ctx.r[4] + uint32_t(12);
    ctx.r[6] = ctx.r[4] + uint32_t(24);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[8]);
    ctx.r[8] = ctx.r[4] + uint32_t(36);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[5]);
    ctx.f[4] = g_mem->readf32(ctx.r[11] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[11] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[11] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[1] = ctx.f[1] + ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[5];
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[2]);
    g_mem->write32(ctx.r[6] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[6] + uint32_t(8), ctx.r[5]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(24));
    ctx.f[1] = g_mem->readf32(ctx.r[10] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[10] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[10] + uint32_t(4));
    g_mem->writef32(ctx.r[4] + uint32_t(24), ctx.f[0]);
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[3] = ctx.f[3] + ctx.f[4];
    ctx.f[2] = g_mem->readf32(ctx.r[10] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[1]);
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[3]);
    g_mem->writef32(ctx.r[4] + uint32_t(36), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[10] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[10] + uint32_t(4));
    ctx.f[1] = ctx.f[1] + ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    g_mem->writef32(ctx.r[8] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[8] + uint32_t(4), ctx.f[0]);
    ctx.r[3] = g_mem->read32(ctx.r[9] + uint32_t(2360));
    ctx.r[3] = ctx.r[7] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(64));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { int32_t d = int32_t(ctx.r[4]); if (d) { ctx.lo = uint32_t(int32_t(ctx.r[2]) / d); ctx.hi = uint32_t(int32_t(ctx.r[2]) % d); } }
    ctx.r[2] = ctx.hi;
    g_mem->write32(ctx.r[3] + uint32_t(64), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(2360));
    ctx.r[7] = ctx.r[7] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(32));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[2] = uint32_t((int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? int32_t(ctx.r[2]) : int32_t(ctx.r[3]));
    g_mem->write32(ctx.r[7] + uint32_t(32), ctx.r[2]);
L_088912b8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(56));
L_088912bc:;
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
}

void sub_088912ec(PspCpuContext& ctx) {
    ctx.r[5] = 0u + 0u;
    ctx.r[4] = 0x08c80000u;
    ctx.r[6] = 0u + uint32_t(8);
L_088912f8:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(2360));
    ctx.r[3] = ctx.r[5] << 2;
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    ctx.r[2] = ctx.r[3] + ctx.r[2];
    g_mem->write32(ctx.r[2] + uint32_t(32), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(2360));
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    g_mem->write32(ctx.r[3] + uint32_t(64), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(2360));
    g_mem->write32(ctx.r[2] + uint32_t(1240), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(2360));
    { bool _take = (ctx.r[5] != ctx.r[6]); g_mem->write32(ctx.r[2] + uint32_t(1244), 0u); if (_take) { goto L_088912f8; } }
    { /* nop */ return; }
}

void sub_08891334(PspCpuContext& ctx) {
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0x08c80000u;
    { ctx.r[4] = 0u + uint32_t(160); goto L_08891398; }
L_08891344:;
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(88));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(104));
    ctx.f[0] = ctx.f[0] - ctx.f[4];
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(2360)); if (_take) { goto L_0889139c; } }
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(100));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(16));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(28));
    ctx.f[0] = ctx.f[0] * ctx.f[12];
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(40));
    ctx.f[4] = ctx.f[4] - ctx.f[0];
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    ctx.f[2] = ctx.f[2] - ctx.f[0];
    ctx.f[3] = ctx.f[3] - ctx.f[0];
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[4]);
    g_mem->writef32(ctx.r[3] + uint32_t(40), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(16), ctx.f[2]);
    g_mem->writef32(ctx.r[3] + uint32_t(28), ctx.f[3]);
L_08891398:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(2360));
L_0889139c:;
    ctx.r[3] = ctx.r[2] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(1240));
    ctx.r[4] = ctx.r[4] + uint32_t(108);
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[5] + uint32_t(1); if (_take) { goto L_08891344; } }
    { /* nop */ return; }
}

void sub_088913bc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c80000u;
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(2360));
    ctx.r[6] = 0x08890000u;
    ctx.r[6] = ctx.r[6] + uint32_t(5084);
    ctx.r[4] = 0u + uint32_t(7);
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; sub_0889a254(ctx); return; }
}

void sub_088913dc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(8968));
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.f[13] = ctx.f[12];
    ctx.f[14] = ctx.f[12];
    ctx.f[15] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + uint32_t(160);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    { g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]); ctx.r[31] = 0x0889141cu; sub_0890b3b8(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08891424u; sub_0890aacc(ctx); }
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x0889142cu; sub_0890ab0c(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x08891434u; sub_0890b734(ctx); }
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x0889143cu; sub_0890aacc(ctx); }
    { ctx.r[2] = 0x08c80000u; goto L_08891554; }
L_08891444:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(96)); ctx.r[31] = 0x0889144cu; sub_0890ceb0(ctx); }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x08891454u; sub_0890aee4(ctx); }
    ctx.f[21] = g_mem->readf32(ctx.r[17] + uint32_t(8968));
    ctx.f[13] = u32_to_f32(0u);
    { ctx.f[12] = ctx.f[21]; ctx.r[31] = 0x08891464u; sub_0890c0f8(ctx); }
    ctx.f[14] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    { ctx.f[13] = g_mem->readf32(ctx.r[16] + uint32_t(4)); ctx.r[31] = 0x08891474u; sub_0890c340(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    { ctx.f[13] = ctx.f[12]; ctx.r[31] = 0x08891480u; sub_0890c0f8(ctx); }
    ctx.f[14] = g_mem->readf32(ctx.r[16] + uint32_t(20));
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    { ctx.f[13] = g_mem->readf32(ctx.r[16] + uint32_t(16)); ctx.r[31] = 0x08891490u; sub_0890c340(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(8972));
    ctx.f[12] = ctx.f[21];
    { ctx.f[13] = ctx.f[20]; ctx.r[31] = 0x088914a4u; sub_0890c0f8(ctx); }
    ctx.f[14] = g_mem->readf32(ctx.r[16] + uint32_t(32));
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(24));
    { ctx.f[13] = g_mem->readf32(ctx.r[16] + uint32_t(28)); ctx.r[31] = 0x088914b4u; sub_0890c340(ctx); }
    ctx.f[13] = ctx.f[20];
    { ctx.f[12] = u32_to_f32(0u); ctx.r[31] = 0x088914c0u; sub_0890c0f8(ctx); }
    ctx.f[14] = g_mem->readf32(ctx.r[16] + uint32_t(44));
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(36));
    { ctx.f[13] = g_mem->readf32(ctx.r[16] + uint32_t(40)); ctx.r[31] = 0x088914d0u; sub_0890c340(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(8976));
    ctx.f[12] = ctx.f[21];
    { ctx.f[13] = ctx.f[20]; ctx.r[31] = 0x088914e4u; sub_0890c0f8(ctx); }
    ctx.f[14] = g_mem->readf32(ctx.r[16] + uint32_t(56));
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(48));
    { ctx.f[13] = g_mem->readf32(ctx.r[16] + uint32_t(52)); ctx.r[31] = 0x088914f4u; sub_0890c340(ctx); }
    ctx.f[13] = ctx.f[20];
    { ctx.f[12] = u32_to_f32(0u); ctx.r[31] = 0x08891500u; sub_0890c0f8(ctx); }
    ctx.f[14] = g_mem->readf32(ctx.r[16] + uint32_t(68));
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(60));
    { ctx.f[13] = g_mem->readf32(ctx.r[16] + uint32_t(64)); ctx.r[31] = 0x08891510u; sub_0890c340(ctx); }
    ctx.f[12] = ctx.f[21];
    { ctx.f[13] = ctx.f[21]; ctx.r[31] = 0x0889151cu; sub_0890c0f8(ctx); }
    ctx.f[14] = g_mem->readf32(ctx.r[16] + uint32_t(80));
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(72));
    { ctx.f[13] = g_mem->readf32(ctx.r[16] + uint32_t(76)); ctx.r[31] = 0x0889152cu; sub_0890c340(ctx); }
    ctx.f[13] = ctx.f[21];
    { ctx.f[12] = u32_to_f32(0u); ctx.r[31] = 0x08891538u; sub_0890c0f8(ctx); }
    ctx.f[14] = g_mem->readf32(ctx.r[16] + uint32_t(92));
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(84));
    { ctx.f[13] = g_mem->readf32(ctx.r[16] + uint32_t(88)); ctx.r[31] = 0x08891548u; sub_0890c340(ctx); }
    { /* nop */ ctx.r[31] = 0x08891550u; sub_0890c474(ctx); }
    ctx.r[2] = 0x08c80000u;
L_08891554:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(2360));
    ctx.r[17] = 0x08c00000u;
    ctx.r[16] = ctx.r[2] + ctx.r[18];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(1240));
    ctx.r[18] = ctx.r[18] + uint32_t(108);
    ctx.r[2] = (int32_t(ctx.r[19]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = ctx.r[19] + uint32_t(1); if (_take) { goto L_08891444; } }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0889157cu; sub_0890b734(ctx); }
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x08891584u; sub_0890ab0c(ctx); }
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x0889158cu; sub_0890aacc(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08891594u; sub_0890ab0c(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(8968));
    ctx.r[18] = 0u + 0u;
    ctx.f[13] = ctx.f[12];
    ctx.f[14] = ctx.f[12];
    { ctx.f[15] = ctx.f[12]; ctx.r[31] = 0x088915acu; sub_0890b3b8(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088915b4u; sub_0890aacc(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088915bcu; sub_0890b734(ctx); }
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x088915c4u; sub_0890aacc(ctx); }
    ctx.r[17] = 0x08c80000u;
L_088915c8:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(2360));
    ctx.r[16] = ctx.r[18] << 2;
    ctx.r[3] = ctx.r[16] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_0889163c; } }
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(96)); ctx.r[31] = 0x088915e8u; sub_0890ceb0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(2360));
    ctx.r[4] = 0u + uint32_t(2);
    ctx.r[5] = 0u + uint32_t(5126);
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(1284));
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08891600u; sub_0890bac0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(2360));
    ctx.r[4] = 0u + uint32_t(3);
    ctx.r[5] = 0u + uint32_t(5126);
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(1248));
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x0889161cu; sub_0890bb98(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(2360));
    ctx.r[4] = 0u + uint32_t(6);
    ctx.r[6] = 0u + uint32_t(5123);
    ctx.r[2] = ctx.r[16] + ctx.r[3];
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(32));
    ctx.r[7] = g_mem->read32(ctx.r[3] + uint32_t(1280));
    { ctx.r[5] = ctx.r[5] << 2; ctx.r[31] = 0x0889163cu; sub_0890b750(ctx); }
L_0889163c:;
    ctx.r[2] = 0u + uint32_t(8);
    { bool _take = (ctx.r[18] != ctx.r[2]); ctx.r[17] = 0x08c80000u; if (_take) { goto L_088915c8; } }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08891650u; sub_0890b734(ctx); }
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x08891658u; sub_0890ab0c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[29] = ctx.r[29] + uint32_t(48); sub_0890ab0c(ctx); return; }
}

void sub_08891680(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[4] + uint32_t(1240), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(1244), 0u);
L_088916b0:;
    ctx.r[2] = 0u + uint32_t(100);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = 0u + uint32_t(4800);
    ctx.r[5] = 0u + uint32_t(5);
    g_mem->write32(ctx.r[16] + uint32_t(32), 0u);
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(64), 0u);
    { g_mem->write32(ctx.r[16] + uint32_t(96), 0u); ctx.r[31] = 0x088916d4u; sub_0892094c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(128), ctx.r[2]);
    ctx.r[2] = ctx.r[4] << 6;
    ctx.r[4] = ctx.r[4] << 4;
    { ctx.r[4] = ctx.r[2] - ctx.r[4]; ctx.r[31] = 0x088916ecu; sub_08920a38(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(1248), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(8);
    ctx.r[19] = uint32_t((int32_t(ctx.r[19]) > int32_t(ctx.r[3])) ? int32_t(ctx.r[19]) : int32_t(ctx.r[3]));
    { bool _take = (ctx.r[18] != ctx.r[2]); ctx.r[16] = ctx.r[16] + uint32_t(4); if (_take) { goto L_088916b0; } }
    { ctx.r[4] = ctx.r[19] << 3; ctx.r[31] = 0x0889170cu; sub_08920a38(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(1280), ctx.r[2]);
    { ctx.r[4] = ctx.r[19] << 5; ctx.r[31] = 0x08891718u; sub_08920a38(ctx); }
    ctx.r[3] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8980));
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[3] = 0u + 0u;
    { g_mem->write32(ctx.r[17] + uint32_t(1284), ctx.r[2]); goto L_08891774; }
L_08891730:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1280));
    ctx.r[2] = ctx.r[2] + ctx.r[6];
    g_mem->write16(ctx.r[2] + uint32_t(2), uint16_t(ctx.r[5]));
    ctx.r[5] = ctx.r[7] & 0xffffu;
    g_mem->write16(ctx.r[2] + uint32_t(6), uint16_t(ctx.r[4]));
    g_mem->write16(ctx.r[2] + uint32_t(0), uint16_t(ctx.r[8]));
    g_mem->write16(ctx.r[2] + uint32_t(4), uint16_t(ctx.r[9]));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1284));
    ctx.r[2] = ctx.r[2] + ctx.r[10];
    g_mem->writef32(ctx.r[2] + uint32_t(28), ctx.f[0]);
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    g_mem->writef32(ctx.r[2] + uint32_t(16), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(20), ctx.f[0]);
    g_mem->write32(ctx.r[2] + uint32_t(24), 0u);
L_08891774:;
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[19])) ? 1u : 0u;
    ctx.r[6] = ctx.r[3] << 3;
    ctx.r[8] = ctx.r[3] << 2;
    ctx.r[10] = ctx.r[3] << 5;
    ctx.r[9] = ctx.r[5] + uint32_t(1);
    ctx.r[4] = ctx.r[5] + uint32_t(2);
    ctx.r[7] = ctx.r[5] + uint32_t(4);
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[3] + uint32_t(1); if (_take) { goto L_08891730; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088917b4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[4] + uint32_t(1240), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(1244), 0u);
L_088917e4:;
    ctx.r[2] = 0u + uint32_t(100);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = 0u + uint32_t(4800);
    ctx.r[5] = 0u + uint32_t(5);
    g_mem->write32(ctx.r[16] + uint32_t(32), 0u);
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(64), 0u);
    { g_mem->write32(ctx.r[16] + uint32_t(96), 0u); ctx.r[31] = 0x08891808u; sub_0892094c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(128), ctx.r[2]);
    ctx.r[2] = ctx.r[4] << 6;
    ctx.r[4] = ctx.r[4] << 4;
    { ctx.r[4] = ctx.r[2] - ctx.r[4]; ctx.r[31] = 0x08891820u; sub_08920a38(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(1248), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(8);
    ctx.r[19] = uint32_t((int32_t(ctx.r[19]) > int32_t(ctx.r[3])) ? int32_t(ctx.r[19]) : int32_t(ctx.r[3]));
    { bool _take = (ctx.r[18] != ctx.r[2]); ctx.r[16] = ctx.r[16] + uint32_t(4); if (_take) { goto L_088917e4; } }
    { ctx.r[4] = ctx.r[19] << 3; ctx.r[31] = 0x08891840u; sub_08920a38(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(1280), ctx.r[2]);
    { ctx.r[4] = ctx.r[19] << 5; ctx.r[31] = 0x0889184cu; sub_08920a38(ctx); }
    ctx.r[3] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8984));
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[3] = 0u + 0u;
    { g_mem->write32(ctx.r[17] + uint32_t(1284), ctx.r[2]); goto L_088918a8; }
L_08891864:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1280));
    ctx.r[2] = ctx.r[2] + ctx.r[6];
    g_mem->write16(ctx.r[2] + uint32_t(2), uint16_t(ctx.r[5]));
    ctx.r[5] = ctx.r[7] & 0xffffu;
    g_mem->write16(ctx.r[2] + uint32_t(6), uint16_t(ctx.r[4]));
    g_mem->write16(ctx.r[2] + uint32_t(0), uint16_t(ctx.r[8]));
    g_mem->write16(ctx.r[2] + uint32_t(4), uint16_t(ctx.r[9]));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1284));
    ctx.r[2] = ctx.r[2] + ctx.r[10];
    g_mem->writef32(ctx.r[2] + uint32_t(28), ctx.f[0]);
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    g_mem->writef32(ctx.r[2] + uint32_t(16), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(20), ctx.f[0]);
    g_mem->write32(ctx.r[2] + uint32_t(24), 0u);
L_088918a8:;
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[19])) ? 1u : 0u;
    ctx.r[6] = ctx.r[3] << 3;
    ctx.r[8] = ctx.r[3] << 2;
    ctx.r[10] = ctx.r[3] << 5;
    ctx.r[9] = ctx.r[5] + uint32_t(1);
    ctx.r[4] = ctx.r[5] + uint32_t(2);
    ctx.r[7] = ctx.r[5] + uint32_t(4);
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[3] + uint32_t(1); if (_take) { goto L_08891864; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088918e8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c80000u;
    ctx.r[4] = 0u + uint32_t(1288);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(2360));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_08891920; } }
    { /* nop */ ctx.r[31] = 0x08891910u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0889191cu; sub_088917b4(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(2360), ctx.r[16]);
L_08891920:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08891934(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4)); ctx.r[31] = 0x0889194cu; sub_08892fb4(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(8));
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08891968; } }
    { /* nop */ ctx.r[31] = 0x08891960u; sub_088a1498(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08891968u; sub_08921044(ctx); }
L_08891968:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0x08c80000u;
    ctx.r[29] = ctx.r[29] + uint32_t(16);
    { g_mem->write32(ctx.r[2] + uint32_t(2372), 0u); return; }
}

void sub_08891980(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = 0x08c80000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[20] + uint32_t(2372));
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]); if (_take) { goto L_088919c4; } }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088919bcu; sub_08891934(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088919c4u; sub_08921044(ctx); }
L_088919c4:;
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x088919d0u; sub_08892c3c(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[2]);
    { ctx.r[4] = 0u + uint32_t(20); ctx.r[31] = 0x088919dcu; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + uint32_t(128);
    { ctx.r[6] = 0u + uint32_t(2000); ctx.r[31] = 0x088919f0u; sub_088a140c(ctx); }
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[16]);
    ctx.r[16] = ctx.r[17] + uint32_t(12);
    g_mem->write32(ctx.r[20] + uint32_t(2372), ctx.r[17]);
L_08891a00:;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(-22404); ctx.r[31] = 0x08891a10u; sub_08b4aaa8(ctx); }
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[2] = 0u + uint32_t(12);
    { bool _take = (ctx.r[18] != ctx.r[2]); ctx.r[16] = ctx.r[16] + uint32_t(32); if (_take) { goto L_08891a00; } }
    g_mem->write32(ctx.r[17] + uint32_t(0), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08891a44(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = 0x08c80000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[20] + uint32_t(2372));
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]); if (_take) { goto L_08891a88; } }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08891a80u; sub_08891934(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08891a88u; sub_08921044(ctx); }
L_08891a88:;
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x08891a94u; sub_08892c3c(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[2]);
    { ctx.r[4] = 0u + uint32_t(20); ctx.r[31] = 0x08891aa0u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + uint32_t(128);
    { ctx.r[6] = 0u + uint32_t(2000); ctx.r[31] = 0x08891ab4u; sub_088a140c(ctx); }
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[16]);
    ctx.r[16] = ctx.r[17] + uint32_t(12);
    g_mem->write32(ctx.r[20] + uint32_t(2372), ctx.r[17]);
L_08891ac4:;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(-22404); ctx.r[31] = 0x08891ad4u; sub_08b4aaa8(ctx); }
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[2] = 0u + uint32_t(12);
    { bool _take = (ctx.r[18] != ctx.r[2]); ctx.r[16] = ctx.r[16] + uint32_t(32); if (_take) { goto L_08891ac4; } }
    g_mem->write32(ctx.r[17] + uint32_t(0), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08891b08(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4)); ctx.r[31] = 0x08891b20u; sub_08892fb4(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(8));
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08891b3c; } }
    { /* nop */ ctx.r[31] = 0x08891b34u; sub_088a1498(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08891b3cu; sub_08921044(ctx); }
L_08891b3c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0x08c80000u;
    ctx.r[29] = ctx.r[29] + uint32_t(16);
    { g_mem->write32(ctx.r[2] + uint32_t(2372), 0u); return; }
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4)); return; }
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8)); return; }
}

void sub_08891b64(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0x08c80000u;
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[4] = 0u + uint32_t(396);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(2372));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[5] + 0u; if (_take) { goto L_08891bb4; } }
    { /* nop */ ctx.r[31] = 0x08891b94u; sub_08920a10(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08891980(ctx); return; }
L_08891bb4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08891bc8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0x08c80000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(2372));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08891c00; } }
    { /* nop */ ctx.r[31] = 0x08891becu; sub_08891934(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
L_08891c00:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08891c18(PspCpuContext& ctx) {
    ctx.r[5] = ctx.r[5] << 5;
    ctx.r[4] = ctx.r[4] + ctx.r[5];
    ctx.r[4] = ctx.r[4] + uint32_t(12);
    { ctx.r[5] = ctx.r[6] + 0u; sub_08b4aaa8(ctx); return; }
}

void sub_08891c2c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c80000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(2372));
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[6] = ctx.r[5] + 0u;
    ctx.r[4] = ctx.r[3] + 0u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_08891c50; } }
    { /* nop */ sub_08891c18(ctx); return; }
L_08891c50:;
    { /* nop */ return; }
}

void sub_08891c58(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(2372));
    if (ctx.r[2] != 0u) { g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[4]); goto L_08891c68; }
L_08891c68:;
    { /* nop */ return; }
}

void sub_08891c70(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-288);
    g_mem->write32(ctx.r[29] + uint32_t(268), ctx.r[19]);
    ctx.r[2] = 0x08c80000u;
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(264), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(260), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(256), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(272), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(2372));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[5] + 0u; if (_take) { goto L_08891e14; } }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-22400);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08891cb4u; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = 0x08bf0000u; if (_take) { goto L_08891dc4; } }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-22396);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08891cccu; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = 0x08bf0000u; if (_take) { goto L_08891dc4; } }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-22388);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08891ce4u; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = 0x08bf0000u; if (_take) { goto L_08891dc4; } }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-22380);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08891cfcu; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = 0x08bf0000u; if (_take) { goto L_08891dc4; } }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-22376);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08891d14u; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = 0x08bf0000u; if (_take) { goto L_08891dc4; } }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-22368);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08891d2cu; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = 0x08bf0000u; if (_take) { goto L_08891dc4; } }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-22360);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08891d44u; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = 0x08bf0000u; if (_take) { goto L_08891dc4; } }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-22352);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08891d5cu; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = 0x08bf0000u; if (_take) { goto L_08891dc4; } }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-22344);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08891d74u; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = 0x08bf0000u; if (_take) { goto L_08891dc4; } }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-22336);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08891d8cu; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = 0x08bf0000u; if (_take) { goto L_08891dc4; } }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-22328);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08891da4u; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = 0x08bf0000u; if (_take) { goto L_08891dc4; } }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-22320);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08891dbcu; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = 0x08bf0000u; if (_take) { goto L_08891dd8; } }
L_08891dc4:;
    ctx.r[6] = ctx.r[6] + uint32_t(-22404);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[7] = ctx.r[6] + 0u; goto L_08891dec; }
L_08891dd8:;
    ctx.r[7] = 0x08bf0000u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(-22404);
    ctx.r[7] = ctx.r[7] + uint32_t(-22312);
    ctx.r[4] = ctx.r[29] + 0u;
L_08891dec:;
    { /* nop */ ctx.r[31] = 0x08891df4u; sub_0891ce28(ctx); }
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(2372));
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[8] = ctx.r[19] + 0u;
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x08891e14u; sub_08893cf4(ctx); }
L_08891e14:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(272));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(268));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(264));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(260));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(256));
    { ctx.r[29] = ctx.r[29] + uint32_t(288); return; }
}

void sub_08891e30(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[5] = ctx.r[2] + uint32_t(12);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(12)))));
    ctx.r[6] = 0x08890000u;
    ctx.r[6] = ctx.r[6] + uint32_t(9080);
    ctx.r[4] = 0u + uint32_t(10000);
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = ctx.r[5] + 0u; if (_take) { goto L_08891e5c; } }
    { /* nop */ sub_08891c70(ctx); return; }
L_08891e5c:;
    { /* nop */ return; }
}

void sub_08891e64(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(2372));
    ctx.r[5] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08891e80; } }
    { /* nop */ sub_08891e30(ctx); return; }
L_08891e80:;
    { /* nop */ return; }
}

void sub_08891e88(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-288);
    g_mem->write32(ctx.r[29] + uint32_t(268), ctx.r[19]);
    ctx.r[2] = 0x08c80000u;
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(264), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(260), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(256), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(272), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(2372));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[5] + 0u; if (_take) { goto L_0889202c; } }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-22400);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08891eccu; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = 0x08bf0000u; if (_take) { goto L_08891fdc; } }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-22396);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08891ee4u; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = 0x08bf0000u; if (_take) { goto L_08891fdc; } }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-22388);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08891efcu; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = 0x08bf0000u; if (_take) { goto L_08891fdc; } }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-22380);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08891f14u; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = 0x08bf0000u; if (_take) { goto L_08891fdc; } }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-22376);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08891f2cu; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = 0x08bf0000u; if (_take) { goto L_08891fdc; } }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-22368);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08891f44u; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = 0x08bf0000u; if (_take) { goto L_08891fdc; } }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-22360);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08891f5cu; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = 0x08bf0000u; if (_take) { goto L_08891fdc; } }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-22352);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08891f74u; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = 0x08bf0000u; if (_take) { goto L_08891fdc; } }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-22344);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08891f8cu; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = 0x08bf0000u; if (_take) { goto L_08891fdc; } }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-22336);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08891fa4u; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = 0x08bf0000u; if (_take) { goto L_08891fdc; } }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-22328);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08891fbcu; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = 0x08bf0000u; if (_take) { goto L_08891fdc; } }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-22320);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08891fd4u; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = 0x08bf0000u; if (_take) { goto L_08891ff0; } }
L_08891fdc:;
    ctx.r[6] = ctx.r[6] + uint32_t(-22404);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[7] = ctx.r[6] + 0u; goto L_08892004; }
L_08891ff0:;
    ctx.r[7] = 0x08bf0000u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(-22404);
    ctx.r[7] = ctx.r[7] + uint32_t(-22312);
    ctx.r[4] = ctx.r[29] + 0u;
L_08892004:;
    { /* nop */ ctx.r[31] = 0x0889200cu; sub_0891ce28(ctx); }
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(2372));
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[8] = ctx.r[19] + 0u;
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x0889202cu; sub_08893070(ctx); }
L_0889202c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(272));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(268));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(264));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(260));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(256));
    { ctx.r[29] = ctx.r[29] + uint32_t(288); return; }
}

void sub_08892048(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(2372));
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4)); return; }
}

void sub_08892058(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c80000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(2372));
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_08892070; } }
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4)); sub_08893124(ctx); return; }
L_08892070:;
    { /* nop */ return; }
    ctx.r[2] = 0x08c80000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(2372));
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_08892090; } }
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4)); sub_0889312c(ctx); return; }
L_08892090:;
    { /* nop */ return; }
    ctx.r[2] = 0x08c80000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(2372));
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_088920b0; } }
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4)); sub_08893144(ctx); return; }
L_088920b0:;
    { /* nop */ return; }
    ctx.r[2] = 0x08c80000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(2372));
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_088920d0; } }
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4)); sub_0889315c(ctx); return; }
L_088920d0:;
    { /* nop */ return; }
}

void sub_088920d8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(2372));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[4] + 0u; if (_take) { goto L_088920f0; } }
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4)); sub_08892d34(ctx); return; }
L_088920f0:;
    { /* nop */ return; }
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(2372));
    ctx.r[6] = 0u + uint32_t(10000);
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[4] + 0u; if (_take) { goto L_08892114; } }
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4)); sub_08892930(ctx); return; }
L_08892114:;
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_0889211c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c80000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(2372));
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[7] = ctx.r[6] + 0u;
    ctx.r[5] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[6] = ctx.r[2] + 0u; if (_take) { goto L_08892140; } }
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4)); sub_088929e4(ctx); return; }
L_08892140:;
    { /* nop */ return; }
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(2372));
    ctx.r[5] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4)); sub_088929ac(ctx); return; }
}

void sub_0889215c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(2372));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08892174; } }
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4)); sub_08892e48(ctx); return; }
L_08892174:;
    { /* nop */ return; }
}

void sub_0889217c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(2372));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08892194; } }
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4)); sub_088937e0(ctx); return; }
L_08892194:;
    { /* nop */ return; }
}

void sub_0889219c(PspCpuContext& ctx) {
L_0889219c:;
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(2372));
    ctx.r[6] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[4] + 0u; if (_take) { goto L_088921b8; } }
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4)); sub_08892a4c(ctx); return; }
L_088921b8:;
    { ctx.r[2] = 0u + 0u; return; }
    ctx.r[5] = ctx.r[4] + 0u;
    { ctx.r[4] = 0u + uint32_t(7); goto L_0889219c; }
}

void sub_088921cc(PspCpuContext& ctx) {
    ctx.r[5] = ctx.r[4] + 0u;
    { ctx.r[4] = 0u + uint32_t(5); sub_0889219c(ctx); return; }
    ctx.r[4] = ctx.r[4] << 16;
    ctx.r[5] = ctx.r[4] | ctx.r[5];
    { ctx.r[4] = 0u + uint32_t(20); sub_0889219c(ctx); return; }
    ctx.r[5] = ctx.r[4] + 0u;
    { ctx.r[4] = 0u + uint32_t(16); sub_0889219c(ctx); return; }
}

void sub_088921f4(PspCpuContext& ctx) {
    ctx.r[5] = ctx.r[4] + 0u;
    { ctx.r[4] = 0u + uint32_t(9); sub_0889219c(ctx); return; }
}

void sub_08892200(PspCpuContext& ctx) {
    ctx.r[5] = ctx.r[4] + 0u;
    { ctx.r[4] = 0u + uint32_t(12); sub_0889219c(ctx); return; }
}

void sub_0889220c(PspCpuContext& ctx) {
    ctx.r[5] = ctx.r[4] + 0u;
    { ctx.r[4] = 0u + uint32_t(13); sub_0889219c(ctx); return; }
}

void sub_08892218(PspCpuContext& ctx) {
    ctx.r[5] = ctx.r[4] + 0u;
    { ctx.r[4] = 0u + uint32_t(17); sub_0889219c(ctx); return; }
}

void sub_08892224(PspCpuContext& ctx) {
    ctx.r[5] = ctx.r[4] + 0u;
    { ctx.r[4] = 0u + uint32_t(22); sub_0889219c(ctx); return; }
    ctx.r[5] = ctx.r[4] + 0u;
    { ctx.r[4] = 0u + uint32_t(4); sub_0889219c(ctx); return; }
}

void sub_0889223c(PspCpuContext& ctx) {
    ctx.r[5] = ctx.r[4] + 0u;
    { ctx.r[4] = 0u + uint32_t(3); sub_0889219c(ctx); return; }
}

void sub_08892248(PspCpuContext& ctx) {
    ctx.r[5] = ctx.r[4] + 0u;
    { ctx.r[4] = 0u + uint32_t(6); sub_0889219c(ctx); return; }
}

void sub_08892254(PspCpuContext& ctx) {
    ctx.r[5] = ctx.r[4] + 0u;
    { ctx.r[4] = 0u + 0u; sub_0889219c(ctx); return; }
}

void sub_08892260(PspCpuContext& ctx) {
    ctx.r[5] = ctx.r[4] + 0u;
    { ctx.r[4] = 0u + uint32_t(14); sub_0889219c(ctx); return; }
}

void sub_0889226c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c80000u;
    ctx.r[9] = g_mem->read32(ctx.r[2] + uint32_t(2372));
    ctx.r[3] = ctx.r[6] + 0u;
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[8] = ctx.r[7] + 0u;
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[6] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[9] == 0u); ctx.r[7] = ctx.r[3] + 0u; if (_take) { goto L_08892298; } }
    { ctx.r[4] = g_mem->read32(ctx.r[9] + uint32_t(4)); sub_08892ab0(ctx); return; }
L_08892298:;
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_088922a0(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[7] = ctx.r[6] + 0u;
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[6] = ctx.r[2] + 0u;
    { ctx.r[4] = 0u + uint32_t(9); sub_0889226c(ctx); return; }
}

void sub_088922b8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(2372));
    ctx.r[7] = 0x08bf0000u;
    ctx.r[6] = ctx.r[5] + 0u;
    ctx.r[7] = ctx.r[7] + uint32_t(-22304);
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[4] + 0u; if (_take) { goto L_088922dc; } }
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4)); sub_08892ba0(ctx); return; }
L_088922dc:;
    { /* nop */ return; }
}

void sub_088922e4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c80000u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(2372));
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_0889231c; } }
    { ctx.r[16] = g_mem->read32(ctx.r[3] + uint32_t(4)); ctx.r[31] = 0x08892310u; sub_0890dfb4(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0889231cu; sub_08893ec0(ctx); }
L_0889231c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(2372));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[4] + 0u; if (_take) { goto L_08892344; } }
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4)); sub_08893ec0(ctx); return; }
L_08892344:;
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_0889234c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c80000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(2372));
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[7] = ctx.r[6] + 0u;
    ctx.r[5] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[6] = ctx.r[2] + 0u; if (_take) { goto L_08892370; } }
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4)); sub_08892be8(ctx); return; }
L_08892370:;
    { /* nop */ return; }
}

void sub_08892378(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[8] != ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_08892418; } }
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = 0x1bad0000u;
    ctx.r[2] = ctx.r[2] | 0xbabeu;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[4] = 0x08c80000u; if (_take) { goto L_088923bc; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(2372));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8)); ctx.r[31] = 0x088923b4u; sub_088a1604(ctx); }
    { ctx.r[16] = 0x08c80000u; goto L_088923cc; }
L_088923bc:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(2372));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8)); ctx.r[31] = 0x088923c8u; sub_088a1ba0(ctx); }
    ctx.r[16] = 0x08c80000u;
L_088923cc:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(2372));
    ctx.r[4] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_08892400; } }
    { /* nop */ ctx.r[31] = 0x088923e8u; sub_08b55030(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(2372));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08892400u; sub_0892af60(ctx); }
L_08892400:;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08920f94(ctx); return; }
L_08892418:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0889242c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(2372));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[4] + 0u; if (_take) { goto L_08892444; } }
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8)); sub_088a14f4(ctx); return; }
L_08892444:;
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_0889244c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0x08c80000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(2372));
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_0889247c; } }
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(8)); ctx.r[31] = 0x08892470u; sub_088a14f4(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08892478u; sub_0890de18(ctx); }
    ctx.r[2] = ctx.r[2] + uint32_t(1);
L_0889247c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08892488(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0x08c80000u;
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(2372));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[6] + 0u; if (_take) { goto L_088924d4; } }
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8)); ctx.r[31] = 0x088924b8u; sub_088a14f4(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[6] = ctx.r[16] + uint32_t(-1); ctx.r[31] = 0x088924c8u; sub_08b46fd4(ctx); }
    ctx.r[2] = ctx.r[16] << 1;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    g_mem->write16(ctx.r[2] + uint32_t(-2), uint16_t(0u));
L_088924d4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088924e8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(168);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    ctx.r[21] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x08892520u; sub_08920a38(ctx); }
    ctx.r[19] = ctx.r[2] + uint32_t(20);
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = 0u + uint32_t(127);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[19] + 0u; if (_take) { goto L_08892580; } }
    g_mem->write32(ctx.r[2] + uint32_t(8), ctx.r[20]);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write16(ctx.r[17] + uint32_t(14), uint16_t(ctx.r[2]));
    g_mem->write32(ctx.r[17] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(0), 0u);
    g_mem->write16(ctx.r[17] + uint32_t(12), uint16_t(0u));
    { g_mem->write32(ctx.r[17] + uint32_t(16), ctx.r[18]); ctx.r[31] = 0x08892558u; sub_08b4b7bc(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x08892564u; sub_0890dfb4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { bool _take = (ctx.r[18] == 0u); g_mem->write32(ctx.r[17] + uint32_t(148), ctx.r[2]); if (_take) { goto L_0889257c; } }
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[18] != ctx.r[2]); ctx.r[2] = ctx.r[17] + 0u; if (_take) { goto L_08892584; } }
L_0889257c:;
    g_mem->write32(ctx.r[17] + uint32_t(152), ctx.r[21]);
L_08892580:;
    ctx.r[2] = ctx.r[17] + 0u;
L_08892584:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_088925a8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(14)));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = ctx.r[2] & 0xffffu;
    { bool _take = (ctx.r[2] == 0u); g_mem->write16(ctx.r[4] + uint32_t(14), uint16_t(ctx.r[2])); if (_take) { goto L_088925dc; } }
    { bool _take = (ctx.r[6] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08892654; } }
L_088925dc:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_088925f4; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16)); goto L_08892600; }
L_088925f4:;
    { /* nop */ ctx.r[31] = 0x088925fcu; sub_08920104(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
L_08892600:;
    if (ctx.r[2] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(16)); goto L_08892628; }
    { bool _take = (ctx.r[17] == 0u); /* nop */ if (_take) { goto L_0889261c; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(152));
    { uint32_t _tgt = ctx.r[17]; ctx.r[5] = 0u + 0u; ctx.r[31] = 0x0889261cu; g_hle->dispatchCall(ctx, _tgt); }
L_0889261c:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(152)); ctx.r[31] = 0x08892624u; sub_0891cee4(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(16));
L_08892628:;
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08892640; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(152)); ctx.r[31] = 0x0889263cu; sub_089249a8(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
L_08892640:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08920f94(ctx); return; }
L_08892654:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08892664(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_08892678; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(152)); sub_0891cfcc(ctx); return; }
L_08892678:;
    { /* nop */ return; }
}

void sub_08892680(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_08892694; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(152)); sub_0891cff8(ctx); return; }
L_08892694:;
    { /* nop */ return; }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[3] = 0u + 0u; if (_take) { goto L_088926c0; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(152));
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    if (ctx.r[5] != ctx.r[2]) { ctx.r[3] = 0u + 0u; goto L_088926c0; }
L_088926c0:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_088926c8(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[5] << 2; if (_take) { goto L_088926f0; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(152));
    ctx.r[2] = ctx.r[5] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088926f0; } }
    { /* nop */ sub_089216d4(ctx); return; }
L_088926f0:;
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_088926f8(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[3] = ctx.r[5] << 2;
    ctx.r[5] = ctx.r[6] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[7] + 0u; if (_take) { goto L_08892728; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(152));
    ctx.r[2] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08892728; } }
    { /* nop */ sub_08921bb8(ctx); return; }
L_08892728:;
    { /* nop */ return; }
}

void sub_08892730(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = 0u + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] + uint32_t(36); ctx.r[31] = 0x0889274cu; sub_08922174(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]); ctx.r[31] = 0x08892758u; sub_0892216c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
    ctx.r[2] = (0u < ctx.r[3]) ? 1u : 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08892778(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8)); ctx.r[31] = 0x08892790u; sub_08922264(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088927ac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + uint32_t(36);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[7]);
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[18] + uint32_t(28), ctx.r[8]);
    g_mem->write32(ctx.r[18] + uint32_t(32), ctx.r[9]);
    g_mem->write32(ctx.r[18] + uint32_t(4), ctx.r[5]);
    ctx.r[5] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[18] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[18] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[18] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[18] + uint32_t(8), 0u);
    { g_mem->write32(ctx.r[18] + uint32_t(20), 0u); ctx.r[31] = 0x088927fcu; sub_08b4aaa8(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08892804u; sub_08b4b534(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08892810u; sub_08922174(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08892830; } }
    { /* nop */ ctx.r[31] = 0x08892824u; sub_0892216c(ctx); }
    g_mem->write32(ctx.r[18] + uint32_t(12), ctx.r[2]);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08892830u; sub_08922264(ctx); }
L_08892830:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(1);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0889284c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[3] = (ctx.r[2] < ctx.r[4]) ? 1u : 0u;
    if (ctx.r[3] == 0) { ctx.r[2] = ctx.r[4]; }
    ctx.r[5] = ctx.r[5] + ctx.r[4];
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[5]);
    { g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]); ctx.r[31] = 0x08892884u; sub_0890e0c8(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(4)); ctx.r[31] = 0x08892898u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
    { bool _take = (ctx.r[3] != ctx.r[2]); g_mem->write32(ctx.r[16] + uint32_t(4), 0u); if (_take) { goto L_088928b0; } }
    ctx.r[2] = 0u + uint32_t(3);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
L_088928b0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088928c0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08bd0000u;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[3] = ctx.r[2] + uint32_t(13560);
    ctx.r[2] = 0x08bd0000u;
    ctx.r[5] = ctx.r[2] + uint32_t(13640);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
L_088928d8:;
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_088928e8; } }
    { ctx.r[2] = 0u + uint32_t(1); return; }
L_088928e8:;
    if (ctx.r[3] != ctx.r[5]) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0)); goto L_088928d8; }
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_088928f8(PspCpuContext& ctx) {
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8)); sub_089222bc(ctx); return; }
}

void sub_08892900(PspCpuContext& ctx) {
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8)); sub_089222cc(ctx); return; }
}

void sub_08892908(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[4] = ctx.r[5] + 0u;
    { ctx.r[5] = ctx.r[2] + 0u; ctx.r[31] = 0x08892920u; sub_08b4b9d8(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = (0u < ctx.r[2]) ? 1u : 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08892930(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(132)); goto L_0889297c; }
L_0889295c:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_0889297c; } }
    { /* nop */ ctx.r[31] = 0x08892974u; sub_088926c8(ctx); }
    ctx.r[17] = ctx.r[17] + ctx.r[2];
    ctx.r[2] = ctx.r[16] + 0u;
L_0889297c:;
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[16] != 0u); ctx.r[5] = ctx.r[19] + 0u; if (_take) { goto L_0889295c; } }
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088929ac(PspCpuContext& ctx) {
    { ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(132)); goto L_088929d0; }
L_088929b4:;
    if (ctx.r[2] != 0u) { ctx.r[3] = ctx.r[4] + 0u; goto L_088929d0; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(148));
    if (ctx.r[2] != ctx.r[5]) { ctx.r[3] = ctx.r[4] + 0u; goto L_088929d0; }
    { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(152)); return; }
L_088929d0:;
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(0));
    if (ctx.r[4] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16)); goto L_088929b4; }
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_088929e4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(132)); goto L_08892a1c; }
L_08892a10:;
    { /* nop */ ctx.r[31] = 0x08892a18u; sub_088926f8(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
L_08892a1c:;
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[16] != 0u); ctx.r[7] = ctx.r[17] + 0u; if (_take) { goto L_08892a10; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08892a4c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[2] = 0u + 0u;
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(132)); goto L_08892a84; }
L_08892a74:;
    { /* nop */ ctx.r[31] = 0x08892a7cu; sub_08892664(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[16] + 0u; if (_take) { goto L_08892a98; } }
L_08892a84:;
    ctx.r[16] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[4] = ctx.r[3] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[16] != 0u); ctx.r[6] = ctx.r[17] + 0u; if (_take) { goto L_08892a74; } }
L_08892a98:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08892ab0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(132)); goto L_08892b04; }
L_08892aec:;
    if (ctx.r[2] == 0u) { ctx.r[2] = ctx.r[17] + 0u; goto L_08892b04; }
    { /* nop */ ctx.r[31] = 0x08892afcu; sub_08892680(ctx); }
    ctx.r[16] = ctx.r[16] + ctx.r[2];
    ctx.r[2] = ctx.r[17] + 0u;
L_08892b04:;
    ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[8] = ctx.r[16] << 2;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[8] = ctx.r[19] + ctx.r[8];
    ctx.r[7] = ctx.r[18] - ctx.r[16];
    ctx.r[5] = ctx.r[21] + 0u;
    ctx.r[6] = ctx.r[20] + 0u;
    { bool _take = (ctx.r[17] != 0u); ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[18])) ? 1u : 0u; if (_take) { goto L_08892aec; } }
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

void sub_08892b50(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08892b70u; sub_088924e8(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + uint32_t(132);
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_08892b88; } }
    { /* nop */ ctx.r[31] = 0x08892b88u; sub_08920048(ctx); }
L_08892b88:;
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08892ba0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08892bbcu; sub_088924e8(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + uint32_t(132); if (_take) { goto L_08892bd8; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08920048(ctx); return; }
L_08892bd8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08892be8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(152));
    ctx.r[2] = ctx.r[3] << 4;
    ctx.r[16] = ctx.r[3] << 2;
    ctx.r[16] = ctx.r[16] + ctx.r[2];
    ctx.r[16] = ctx.r[16] + ctx.r[4];
    ctx.r[16] = ctx.r[16] + uint32_t(156);
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(152), ctx.r[3]);
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[6]);
    ctx.r[6] = 0u + uint32_t(10);
    { g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[7]); ctx.r[31] = 0x08892c28u; sub_08b4b7bc(ctx); }
    g_mem->write8(ctx.r[16] + uint32_t(9), uint8_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08892c3c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(1900);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { ctx.r[18] = ctx.r[5] + 0u; ctx.r[31] = 0x08892c60u; sub_08920a38(ctx); }
    ctx.r[4] = 0x00170000u;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[4] | 0x2c00u;
    ctx.r[5] = ctx.r[5] + uint32_t(-22280);
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = 0u + uint32_t(3); if (_take) { goto L_08892d18; } }
    { g_mem->write32(ctx.r[2] + uint32_t(0), 0u); ctx.r[31] = 0x08892c84u; sub_08920b14(ctx); }
    ctx.r[4] = 0u + uint32_t(32);
    ctx.r[5] = 0u + uint32_t(108);
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(12), 0u);
    { g_mem->write32(ctx.r[16] + uint32_t(16), 0u); ctx.r[31] = 0x08892c9cu; sub_089212f4(ctx); }
    ctx.r[6] = 0x08bf0000u;
    ctx.r[9] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[6] = ctx.r[6] + uint32_t(-22292);
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + 0u;
    ctx.r[4] = ctx.r[16] + uint32_t(24);
    ctx.r[5] = 0u + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[2]); ctx.r[31] = 0x08892cc0u; sub_088927ac(ctx); }
    ctx.r[3] = ctx.r[16] + uint32_t(132);
    ctx.r[2] = ctx.r[16] + uint32_t(136);
    ctx.r[4] = 0x08890000u;
    ctx.r[4] = ctx.r[4] + uint32_t(14552);
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[3]);
    { g_mem->write32(ctx.r[16] + uint32_t(132), ctx.r[2]); ctx.r[31] = 0x08892ce4u; sub_0891f714(ctx); }
    ctx.r[3] = 0x08890000u;
    ctx.r[3] = ctx.r[3] + uint32_t(12644);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[4] = 0u + uint32_t(32);
    ctx.r[5] = 0u + uint32_t(108);
    g_mem->write32(ctx.r[16] + uint32_t(144), ctx.r[17]);
    g_mem->write32(ctx.r[16] + uint32_t(148), ctx.r[18]);
    g_mem->write32(ctx.r[2] + uint32_t(12), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    g_mem->write32(ctx.r[2] + uint32_t(20), ctx.r[16]);
    { g_mem->write32(ctx.r[16] + uint32_t(152), 0u); ctx.r[31] = 0x08892d14u; sub_089212f4(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(1896), ctx.r[2]);
L_08892d18:;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08892d34(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    { ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(132)); goto L_08892d88; }
L_08892d58:;
    if (ctx.r[17] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(8)); goto L_08892d74; }
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[2] = 0u + uint32_t(10000);
    { bool _take = (ctx.r[3] != ctx.r[2]); /* nop */ if (_take) { goto L_08892d7c; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(8));
L_08892d74:;
    { bool _take = (ctx.r[2] != ctx.r[17]); ctx.r[7] = ctx.r[18] + 0u; if (_take) { goto L_08892d88; } }
L_08892d7c:;
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(148)); ctx.r[31] = 0x08892d84u; sub_088925a8(ctx); }
    ctx.r[7] = ctx.r[18] + 0u;
L_08892d88:;
    ctx.r[18] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[4] = ctx.r[7] + 0u;
    { bool _take = (ctx.r[18] != 0u); ctx.r[6] = (ctx.r[17] < uint32_t(1)) ? 1u : 0u; if (_take) { goto L_08892d58; } }
    if (ctx.r[17] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20)); goto L_08892e00; }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
    ctx.r[3] = (ctx.r[5] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[3] != 0) { ctx.r[2] = ctx.r[5]; }
    ctx.r[5] = ctx.r[5] - ctx.r[2];
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[5]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089212b4(ctx); return; }
L_08892dd8:;
    { /* nop */ ctx.r[31] = 0x08892de0u; sub_08921090(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    if (ctx.r[2] != ctx.r[17]) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20)); goto L_08892e00; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = ctx.r[2] | 0x0001u;
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
L_08892e00:;
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_08892dd8; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28));
    { bool _take = (ctx.r[2] != ctx.r[17]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_08892e34; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[2] = ctx.r[2] | 0x0001u;
    g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
L_08892e34:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08892e48(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write8(ctx.r[2] + uint32_t(-23840), uint8_t(ctx.r[3]));
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(132));
    { g_mem->write32(ctx.r[4] + uint32_t(356), 0u); goto L_08892ef0; }
L_08892e78:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(164)); ctx.r[31] = 0x08892e80u; sub_08927678(ctx); }
    ctx.r[5] = ctx.r[16] + uint32_t(20);
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = 0u + uint32_t(32); if (_take) { goto L_08892eec; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(356));
    ctx.r[4] = ctx.r[4] << 5;
    ctx.r[4] = ctx.r[4] + ctx.r[17];
    { ctx.r[4] = ctx.r[4] + uint32_t(360); ctx.r[31] = 0x08892ea0u; sub_08b4b7bc(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(356));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    g_mem->write32(ctx.r[2] + uint32_t(1384), ctx.r[3]);
    ctx.r[5] = 0u + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(156));
    g_mem->write32(ctx.r[2] + uint32_t(1512), ctx.r[3]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(160));
    g_mem->write32(ctx.r[2] + uint32_t(1640), ctx.r[3]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(164));
    g_mem->write32(ctx.r[2] + uint32_t(1768), ctx.r[3]);
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(8));
    { ctx.r[6] = (ctx.r[6] < uint32_t(1)) ? 1u : 0u; ctx.r[31] = 0x08892ee0u; sub_088925a8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(356));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[17] + uint32_t(356), ctx.r[2]);
L_08892eec:;
    ctx.r[16] = ctx.r[18] + 0u;
L_08892ef0:;
    ctx.r[18] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { bool _take = (ctx.r[18] != 0u); ctx.r[2] = 0x08c90000u; if (_take) { goto L_08892e78; } }
    g_mem->write8(ctx.r[2] + uint32_t(-23840), uint8_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08892f18(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] & 0x00ffu;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(132)); goto L_08892f80; }
L_08892f40:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(4));
    if (ctx.r[3] != ctx.r[2]) { ctx.r[16] = ctx.r[17] + 0u; goto L_08892f80; }
    { /* nop */ ctx.r[31] = 0x08892f58u; sub_08b4aa34(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[16] = ctx.r[17] + 0u; goto L_08892f80; }
    { bool _take = (ctx.r[19] != 0u); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08892f94; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(14)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[2] = ctx.r[2] & 0xffffu;
    ctx.r[3] = ctx.r[2] + 0u;
    { g_mem->write16(ctx.r[16] + uint32_t(14), uint16_t(ctx.r[2])); goto L_08892f94; }
L_08892f80:;
    ctx.r[17] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = ctx.r[16] + uint32_t(20);
    { bool _take = (ctx.r[17] != 0u); ctx.r[5] = ctx.r[18] + uint32_t(36); if (_take) { goto L_08892f40; } }
    ctx.r[3] = 0u + 0u;
L_08892f94:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08892fb4(PspCpuContext& ctx) {
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4)); sub_0891f838(ctx); return; }
}

void sub_08892fbc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-144);
    g_mem->write32(ctx.r[29] + uint32_t(128), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(9999);
    g_mem->write32(ctx.r[29] + uint32_t(124), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(120), ctx.r[18]);
    ctx.r[18] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(116), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(112), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(132), ctx.r[31]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x08892ff8u; sub_08b5ca50(ctx); }
    ctx.r[9] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[8] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[29] + 0u; if (_take) { goto L_08893018; } }
    ctx.r[9] = g_mem->read32(ctx.r[20] + uint32_t(8));
L_08893018:;
    { /* nop */ ctx.r[31] = 0x08893020u; sub_088927ac(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[29] + 0u; if (_take) { goto L_08893050; } }
    { ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(1896)); ctx.r[31] = 0x08893030u; sub_089211c8(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_08893050; } }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(12));
    ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(16));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[3] = ctx.r[3] + ctx.r[4];
    g_mem->write32(ctx.r[20] + uint32_t(12), ctx.r[2]);
    g_mem->write32(ctx.r[20] + uint32_t(16), ctx.r[3]);
L_08893050:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(132));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(128));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(124));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(120));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(116));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(112));
    { ctx.r[29] = ctx.r[29] + uint32_t(144); return; }
}

void sub_08893070(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-144);
    g_mem->write32(ctx.r[29] + uint32_t(128), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(9999);
    g_mem->write32(ctx.r[29] + uint32_t(124), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(120), ctx.r[18]);
    ctx.r[18] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(116), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(112), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(132), ctx.r[31]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x088930acu; sub_08b5ca50(ctx); }
    ctx.r[9] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[8] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[29] + 0u; if (_take) { goto L_088930cc; } }
    ctx.r[9] = g_mem->read32(ctx.r[20] + uint32_t(8));
L_088930cc:;
    { /* nop */ ctx.r[31] = 0x088930d4u; sub_088927ac(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[29] + 0u; if (_take) { goto L_08893104; } }
    { ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(20)); ctx.r[31] = 0x088930e4u; sub_089211c8(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_08893104; } }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(12));
    ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(16));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[3] = ctx.r[3] + ctx.r[4];
    g_mem->write32(ctx.r[20] + uint32_t(12), ctx.r[2]);
    g_mem->write32(ctx.r[20] + uint32_t(16), ctx.r[3]);
L_08893104:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(132));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(128));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(124));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(120));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(116));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(112));
    { ctx.r[29] = ctx.r[29] + uint32_t(144); return; }
}

void sub_08893124(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12)); return; }
}

void sub_0889312c(PspCpuContext& ctx) {
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(40));
    ctx.r[2] = ctx.r[5] - ctx.r[3];
    ctx.r[3] = (ctx.r[3] < ctx.r[5]) ? 1u : 0u;
    { if (ctx.r[3] == 0) { ctx.r[2] = 0u; } return; }
}

void sub_08893144(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + uint32_t(60);
    ctx.r[3] = ctx.r[3] + uint32_t(-2);
    ctx.r[3] = (ctx.r[3] < uint32_t(2)) ? 1u : 0u;
    { if (ctx.r[3] == 0) { ctx.r[2] = 0u; } return; }
}

void sub_0889315c(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0)); return; }
}

void sub_08893164(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0u + uint32_t(3);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[4] = ctx.r[5] + uint32_t(24); if (_take) { goto L_0889318c; } }
    { /* nop */ ctx.r[31] = 0x0889318cu; sub_08892778(ctx); }
L_0889318c:;
    ctx.r[5] = 0u + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08893198u; sub_08892d34(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(20)); ctx.r[31] = 0x088931a0u; sub_0892135c(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8)); ctx.r[31] = 0x088931a8u; sub_0892105c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088931b0u; sub_08920f94(ctx); }
    ctx.r[4] = 0u + uint32_t(32);
    { ctx.r[5] = 0u + uint32_t(108); ctx.r[31] = 0x088931bcu; sub_089212f4(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(1896), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088931d0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
L_088931fc:;
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    ctx.r[16] = ctx.r[16] + uint32_t(4);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0889321c; } }
    { /* nop */ ctx.r[31] = 0x08893214u; sub_089216d4(ctx); }
    ctx.r[2] = (0 < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[18] = ctx.r[18] + ctx.r[2];
L_0889321c:;
    ctx.r[2] = 0u + uint32_t(24);
    if (ctx.r[17] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12)); goto L_088931fc; }
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[18] != ctx.r[2]); ctx.r[3] = 0u + 0u; if (_take) { goto L_08893244; } }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(72));
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08893244; } }
    ctx.r[3] = 0u + 0u;
L_08893244:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08893264(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8)); ctx.r[31] = 0x08893284u; sub_0889284c(ctx); }
    { /* nop */ ctx.r[31] = 0x0889328cu; sub_08892048(ctx); }
    { ctx.r[18] = ctx.r[2] + 0u; ctx.r[31] = 0x08893294u; sub_0891cea8(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x088932a4u; sub_0891d0e0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(144));
    ctx.r[5] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_088932bc; } }
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088932bcu; g_hle->dispatchCall(ctx, _tgt); }
L_088932bc:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088932c4u; sub_088931d0(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = ctx.r[16] + uint32_t(36); if (_take) { goto L_088932e4; } }
    { /* nop */ ctx.r[31] = 0x088932dcu; sub_0891cee4(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24)); goto L_088932f4; }
L_088932e4:;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x088932f0u; sub_08892b50(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
L_088932f4:;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[8] = 0u + uint32_t(1); if (_take) { goto L_08893310; } }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(28)); ctx.r[31] = 0x08893310u; g_hle->dispatchCall(ctx, _tgt); }
L_08893310:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08893318u; sub_08892778(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08920f94(ctx); return; }
}

void sub_08893334(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08893344u; sub_08892048(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08893354(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[2] = 0u + uint32_t(2);
    ctx.r[19] = ctx.r[5] & 0x00ffu;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[18] = g_mem->read32(ctx.r[17] + uint32_t(8));
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[17] + uint32_t(20), 0u); ctx.r[31] = 0x0889338cu; sub_088928c0(ctx); }
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(32));
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = 0u + uint32_t(7); if (_take) { goto L_088933a8; } }
    ctx.r[6] = 0xf0000000u;
    ctx.r[6] = ctx.r[6] | 0x0007u;
    ctx.r[5] = ctx.r[18] + 0u;
L_088933a8:;
    { /* nop */ ctx.r[31] = 0x088933b0u; sub_08920774(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[2]);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(20));
    { bool _take = (ctx.r[19] == 0u); g_mem->write32(ctx.r[17] + uint32_t(20), ctx.r[4]); if (_take) { goto L_088933e0; } }
    ctx.r[19] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(18600));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088933e0; } }
    { /* nop */ ctx.r[31] = 0x088933d8u; sub_088885cc(ctx); }
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_08893414; } }
L_088933e0:;
    { /* nop */ ctx.r[31] = 0x088933e8u; sub_08b5c598(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(20));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(76));
    ctx.r[4] = ctx.r[2] + 0u;
    { uint32_t _tgt = ctx.r[3]; ctx.r[7] = ctx.r[18] + 0u; ctx.r[31] = 0x08893404u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08893484; } }
    { /* nop */ goto L_088934a0; }
L_08893414:;
    { ctx.r[4] = ctx.r[16] + uint32_t(36); ctx.r[31] = 0x0889341cu; sub_08b5cad8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(18600));
    ctx.r[9] = g_mem->read32(ctx.r[16] + uint32_t(20));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(4)); if (_take) { goto L_08893454; } }
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(236));
    ctx.r[10] = 0x08890000u;
    ctx.r[2] = 0u + uint32_t(2);
    ctx.r[8] = ctx.r[18] + 0u;
    ctx.r[10] = ctx.r[10] + uint32_t(12900);
    ctx.r[11] = ctx.r[16] + 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); goto L_08893474; }
L_08893454:;
    ctx.r[10] = 0x08890000u;
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(236));
    ctx.r[8] = ctx.r[18] + 0u;
    ctx.r[10] = ctx.r[10] + uint32_t(10316);
    ctx.r[11] = ctx.r[17] + 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
L_08893474:;
    { /* nop */ ctx.r[31] = 0x0889347cu; sub_08896034(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32)); goto L_088934cc; }
L_08893484:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); sub_0889284c(ctx); return; }
L_088934a0:;
    { /* nop */ ctx.r[31] = 0x088934a8u; sub_0890e0c8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(4)); ctx.r[31] = 0x088934bcu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(4), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
L_088934cc:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_088934e4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-160);
    g_mem->write32(ctx.r[29] + uint32_t(136), ctx.r[22]);
    ctx.r[22] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(112), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(144), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(140), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(132), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(128), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(124), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(120), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(116), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(1896));
    { ctx.r[23] = g_mem->read32(ctx.r[2] + uint32_t(0)); goto L_08893784; }
L_08893520:;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08893528u; sub_089210d0(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[22] = ctx.r[22] + uint32_t(1); goto L_08893784; }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08893540u; sub_08892f18(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(24)); if (_take) { goto L_08893734; } }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08893550u; sub_08892730(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(24)); if (_take) { goto L_08893704; } }
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08893564u; sub_08893354(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x0889356cu; sub_08892900(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_088935d0; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(1896)); ctx.r[31] = 0x0889357cu; sub_089212b4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(28)); if (_take) { goto L_0889359c; } }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    { uint32_t _tgt = ctx.r[2]; ctx.r[8] = 0u + uint32_t(3); ctx.r[31] = 0x0889359cu; g_hle->dispatchCall(ctx, _tgt); }
L_0889359c:;
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x088935a4u; sub_08892778(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(40));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[6] = 0u + 0u;
    ctx.r[3] = (ctx.r[4] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[3] != 0) { ctx.r[2] = ctx.r[4]; }
    ctx.r[4] = ctx.r[4] - ctx.r[2];
    ctx.r[5] = ctx.r[5] + uint32_t(-1);
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[4]);
    { g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[5]); goto L_088937b0; }
L_088935d0:;
    { bool _take = (ctx.r[18] == 0u); ctx.r[20] = 0u + 0u; if (_take) { goto L_08893724; } }
    ctx.r[21] = g_mem->read32(ctx.r[16] + uint32_t(152));
    { ctx.r[19] = 0u + 0u; goto L_0889361c; }
L_088935e4:;
    { /* nop */ ctx.r[31] = 0x088935ecu; sub_08892908(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[16] + uint32_t(156); if (_take) { goto L_08893620; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(24));
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_088936f0; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(16));
    ctx.r[5] = ctx.r[17] + 0u;
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08893614u; g_hle->dispatchCall(ctx, _tgt); }
    { /* nop */ goto L_08893724; }
L_0889361c:;
    ctx.r[2] = ctx.r[16] + uint32_t(156);
L_08893620:;
    ctx.r[17] = ctx.r[2] + ctx.r[19];
    ctx.r[2] = (ctx.r[20] < ctx.r[21]) ? 1u : 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(36);
    ctx.r[19] = ctx.r[19] + uint32_t(20);
    { bool _take = (ctx.r[2] != 0u); ctx.r[20] = ctx.r[20] + uint32_t(1); if (_take) { goto L_088935e4; } }
    { /* nop */ goto L_08893798; }
L_08893644:;
    { /* nop */ ctx.r[31] = 0x0889364cu; sub_0891cea8(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x0889365cu; sub_0891d0e0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(144));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08893670; } }
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08893670u; g_hle->dispatchCall(ctx, _tgt); }
L_08893670:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_08893690; } }
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    { uint32_t _tgt = ctx.r[2]; ctx.r[8] = 0u + uint32_t(1); ctx.r[31] = 0x08893690u; g_hle->dispatchCall(ctx, _tgt); }
L_08893690:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08893698u; sub_088931d0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088936b0; } }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088936a8u; sub_0891cee4(ctx); }
    { /* nop */ goto L_08893724; }
L_088936b0:;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[7] = ctx.r[29] + uint32_t(36); ctx.r[31] = 0x088936c0u; sub_08892b50(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(28));
    g_mem->write32(ctx.r[2] + uint32_t(160), ctx.r[3]);
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(24));
    g_mem->write32(ctx.r[2] + uint32_t(156), ctx.r[3]);
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(20));
    { g_mem->write32(ctx.r[2] + uint32_t(164), ctx.r[3]); goto L_08893724; }
L_088936dc:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_08893724; } }
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(12));
    { ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(28)); goto L_088936f8; }
L_088936f0:;
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[5] = ctx.r[18] + 0u;
L_088936f8:;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[8] = 0u + uint32_t(1); goto L_0889371c; }
L_08893704:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(28)); if (_take) { goto L_08893724; } }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(4);
L_0889371c:;
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08893724u; g_hle->dispatchCall(ctx, _tgt); }
L_08893724:;
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x0889372cu; sub_08892778(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(1896)); goto L_08893754; }
L_08893734:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(28)); if (_take) { goto L_08893750; } }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    { uint32_t _tgt = ctx.r[2]; ctx.r[8] = 0u + uint32_t(2); ctx.r[31] = 0x08893750u; g_hle->dispatchCall(ctx, _tgt); }
L_08893750:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(1896));
L_08893754:;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x0889375cu; sub_08921168(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(40));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[3] = (ctx.r[5] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[3] != 0) { ctx.r[2] = ctx.r[5]; }
    ctx.r[5] = ctx.r[5] - ctx.r[2];
    ctx.r[4] = ctx.r[4] + uint32_t(-1);
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[4]);
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[5]);
    ctx.r[22] = ctx.r[22] + uint32_t(1);
L_08893784:;
    ctx.r[2] = (int32_t(ctx.r[22]) < int32_t(ctx.r[23])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(1896)); goto L_08893520; }
    { ctx.r[6] = 0u + uint32_t(1); goto L_088937b0; }
L_08893798:;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x088937a0u; sub_0891d0c8(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(24)); if (_take) { goto L_088936dc; } }
    { /* nop */ goto L_08893644; }
L_088937b0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(144));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(140));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(136));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(132));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(128));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(124));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(120));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(116));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(112));
    ctx.r[2] = ctx.r[6] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(160); return; }
}

void sub_088937e0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]); goto L_088938ac; }
L_08893800:;
    if (ctx.r[16] != ctx.r[2]) { ctx.r[2] = ctx.r[16] << 2; goto L_08893818; }
    { /* nop */ ctx.r[31] = 0x08893810u; sub_088d8500(ctx); }
    { /* nop */ goto L_08893844; }
L_08893818:;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(1640));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(1384));
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(1512));
    ctx.r[6] = ctx.r[16] << 5;
    ctx.r[6] = ctx.r[6] + ctx.r[17];
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[6] = ctx.r[6] + uint32_t(360); ctx.r[31] = 0x0889383cu; sub_08892fbc(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08893844u; sub_088934e4(ctx); }
L_08893844:;
    if (ctx.r[2] != 0u) { ctx.r[16] = ctx.r[16] + uint32_t(1); goto L_088938ac; }
    { ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(132)); goto L_08893878; }
L_08893854:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(164)); ctx.r[31] = 0x0889385cu; sub_08927678(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_08893874; } }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(8));
    { ctx.r[6] = (ctx.r[6] < uint32_t(1)) ? 1u : 0u; ctx.r[31] = 0x08893874u; sub_088925a8(ctx); }
L_08893874:;
    ctx.r[16] = ctx.r[18] + 0u;
L_08893878:;
    ctx.r[18] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { bool _take = (ctx.r[18] != 0u); /* nop */ if (_take) { goto L_08893854; } }
    { ctx.r[16] = 0u + uint32_t(-1); ctx.r[31] = 0x0889388cu; sub_089274ac(ctx); }
    { ctx.r[16] = ctx.r[16] + uint32_t(1); ctx.r[31] = 0x08893894u; sub_08888778(ctx); }
    { /* nop */ ctx.r[31] = 0x0889389cu; sub_08927420(ctx); }
    { /* nop */ ctx.r[31] = 0x088938a4u; sub_08888518(ctx); }
    { /* nop */ ctx.r[31] = 0x088938acu; sub_088865a8(ctx); }
L_088938ac:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(356));
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = 0u + uint32_t(-1); goto L_08893800; }
    g_mem->write32(ctx.r[17] + uint32_t(356), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088938d8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    { bool _take = (ctx.r[3] == ctx.r[18]); ctx.r[16] = ctx.r[5] + 0u; if (_take) { goto L_088939ec; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 3) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_0889392c; } }
    ctx.r[2] = 0u + uint32_t(1);
    if (ctx.r[3] != ctx.r[2]) { ctx.r[9] = g_mem->read32(ctx.r[16] + uint32_t(8)); goto L_08893940; }
    { ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(20)); goto L_08893964; }
L_0889392c:;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(4); if (_take) { goto L_08893a98; } }
    if (ctx.r[3] == ctx.r[2]) { ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(16)); goto L_08893c84; }
    ctx.r[9] = g_mem->read32(ctx.r[16] + uint32_t(8));
L_08893940:;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-22292);
    ctx.r[4] = ctx.r[16] + uint32_t(24);
    ctx.r[5] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x0889395cu; sub_088927ac(ctx); }
    { ctx.r[2] = 0u + uint32_t(1); goto L_08893c7c; }
L_08893964:;
    ctx.r[17] = ctx.r[5] + uint32_t(24);
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08893970u; sub_08921168(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28)); if (_take) { goto L_08893cd0; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[2] = ctx.r[2] & 0x0001u;
    if (ctx.r[2] != 0u) { ctx.r[25] = g_mem->read32(ctx.r[16] + uint32_t(48)); goto L_08893ad8; }
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08893998u; sub_08892f18(ctx); }
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[18]); goto L_08893ccc; }
    ctx.r[25] = g_mem->read32(ctx.r[16] + uint32_t(48));
    ctx.r[2] = 0u + uint32_t(4);
    { bool _take = (ctx.r[25] == 0u); g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08893ccc; } }
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(52));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(2);
L_088939c4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { uint32_t _tgt = ctx.r[25]; ctx.r[29] = ctx.r[29] + uint32_t(32); g_hle->dispatchCall(ctx, _tgt); return; }
L_088939ec:;
    ctx.r[17] = ctx.r[5] + uint32_t(24);
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088939f8u; sub_08892730(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[25] = g_mem->read32(ctx.r[16] + uint32_t(48)); goto L_08893a74; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(36));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08893acc; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_08893acc; } }
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08893a24u; sub_08893354(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08893a2cu; sub_08892900(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_08893a48; } }
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(32));
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(20)); ctx.r[31] = 0x08893a40u; sub_08920d78(ctx); }
    { g_mem->write32(ctx.r[16] + uint32_t(20), 0u); goto L_08893ccc; }
L_08893a48:;
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08921640(ctx); return; }
L_08893a74:;
    ctx.r[2] = 0u + uint32_t(4);
    { bool _take = (ctx.r[25] == 0u); g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08893ccc; } }
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(52));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    { ctx.r[8] = 0u + uint32_t(4); goto L_088939c4; }
L_08893a98:;
    { ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(32)); ctx.r[31] = 0x08893aa0u; sub_08922164(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[3] = ctx.r[3] & 0x0001u;
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[16] + uint32_t(40), ctx.r[2]); if (_take) { goto L_08893afc; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(44));
    if (ctx.r[4] == 0u) { ctx.r[4] = ctx.r[16] + uint32_t(24); goto L_08893acc; }
    { /* nop */ ctx.r[31] = 0x08893ac4u; sub_08920f94(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(44), 0u);
    ctx.r[4] = ctx.r[16] + uint32_t(24);
L_08893acc:;
    { /* nop */ ctx.r[31] = 0x08893ad4u; sub_08892778(ctx); }
    ctx.r[25] = g_mem->read32(ctx.r[16] + uint32_t(48));
L_08893ad8:;
    ctx.r[2] = 0u + uint32_t(4);
    { bool _take = (ctx.r[25] == 0u); g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08893ccc; } }
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(52));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    { ctx.r[8] = 0u + uint32_t(3); goto L_088939c4; }
L_08893afc:;
    ctx.r[22] = ctx.r[16] + uint32_t(24);
    { ctx.r[4] = ctx.r[22] + 0u; ctx.r[31] = 0x08893b08u; sub_088928f8(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28)); if (_take) { goto L_08893cd0; } }
    ctx.r[18] = g_mem->read32(ctx.r[16] + uint32_t(44));
    { bool _take = (ctx.r[18] == 0u); ctx.r[20] = 0u + 0u; if (_take) { goto L_08893c4c; } }
    ctx.r[21] = g_mem->read32(ctx.r[16] + uint32_t(152));
    { ctx.r[19] = 0u + 0u; goto L_08893b60; }
L_08893b28:;
    { /* nop */ ctx.r[31] = 0x08893b30u; sub_08892908(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[16] + uint32_t(156); if (_take) { goto L_08893b64; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(48));
    if (ctx.r[2] != 0u) { ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(36)); goto L_08893c38; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(16));
    ctx.r[5] = ctx.r[17] + 0u;
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[22] + 0u; ctx.r[31] = 0x08893b58u; g_hle->dispatchCall(ctx, _tgt); }
    { /* nop */ goto L_08893c70; }
L_08893b60:;
    ctx.r[2] = ctx.r[16] + uint32_t(156);
L_08893b64:;
    ctx.r[17] = ctx.r[2] + ctx.r[19];
    ctx.r[2] = (ctx.r[20] < ctx.r[21]) ? 1u : 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[16] + uint32_t(60);
    ctx.r[19] = ctx.r[19] + uint32_t(20);
    { bool _take = (ctx.r[2] != 0u); ctx.r[20] = ctx.r[20] + uint32_t(1); if (_take) { goto L_08893b28; } }
    { /* nop */ goto L_08893cb4; }
L_08893b88:;
    { /* nop */ ctx.r[31] = 0x08893b90u; sub_0891cea8(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(44));
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x08893ba0u; sub_0891d0e0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(144));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08893bb4; } }
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08893bb4u; g_hle->dispatchCall(ctx, _tgt); }
L_08893bb4:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(48));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08893bd4; } }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(36));
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(52));
    ctx.r[5] = ctx.r[17] + 0u;
    { uint32_t _tgt = ctx.r[2]; ctx.r[8] = 0u + uint32_t(1); ctx.r[31] = 0x08893bd4u; g_hle->dispatchCall(ctx, _tgt); }
L_08893bd4:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08893bdcu; sub_088931d0(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(28)); goto L_08893bf4; }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08893becu; sub_0891cee4(ctx); }
    { /* nop */ goto L_08893c70; }
L_08893bf4:;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[7] = ctx.r[16] + uint32_t(60); ctx.r[31] = 0x08893c04u; sub_08892b50(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(52));
    g_mem->write32(ctx.r[2] + uint32_t(160), ctx.r[3]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(48));
    g_mem->write32(ctx.r[2] + uint32_t(156), ctx.r[3]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(44));
    { g_mem->write32(ctx.r[2] + uint32_t(164), ctx.r[3]); goto L_08893c70; }
L_08893c20:;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08893c70; } }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(44));
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(36));
    { ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(52)); goto L_08893c40; }
L_08893c38:;
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(52));
    ctx.r[5] = ctx.r[18] + 0u;
L_08893c40:;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[8] = 0u + uint32_t(1); goto L_08893c68; }
L_08893c4c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(48));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08893c70; } }
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(52));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(4);
L_08893c68:;
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08893c70u; g_hle->dispatchCall(ctx, _tgt); }
L_08893c70:;
    { ctx.r[4] = ctx.r[22] + 0u; ctx.r[31] = 0x08893c78u; sub_08892778(ctx); }
    ctx.r[2] = 0u + uint32_t(4);
L_08893c7c:;
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); goto L_08893ccc; }
L_08893c84:;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(40));
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(40), 0u);
    ctx.r[3] = (ctx.r[4] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[3] != 0) { ctx.r[2] = ctx.r[4]; }
    ctx.r[4] = ctx.r[4] - ctx.r[2];
    ctx.r[5] = ctx.r[5] + uint32_t(-1);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[5]);
    { g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[4]); goto L_08893ccc; }
L_08893cb4:;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08893cbcu; sub_0891d0c8(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(48)); goto L_08893c20; }
    { /* nop */ goto L_08893b88; }
L_08893ccc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
L_08893cd0:;
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08893cf4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-144);
    g_mem->write32(ctx.r[29] + uint32_t(136), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(132), ctx.r[21]);
    ctx.r[21] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(128), ctx.r[20]);
    ctx.r[20] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(124), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(120), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(116), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(112), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08893d2cu; sub_08b5c598(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(72));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x08893d40u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x08893d4cu; sub_08b5ca50(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(19);
    { bool _take = (ctx.r[19] != ctx.r[2]); ctx.r[5] = 0x08bf0000u; if (_take) { goto L_08893d78; } }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-22264);
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08893d6cu; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(9999); if (_take) { goto L_08893d8c; } }
    ctx.r[5] = 0x08bf0000u;
L_08893d78:;
    ctx.r[5] = ctx.r[5] + uint32_t(-22260);
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08893d84u; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(9999); if (_take) { goto L_08893d98; } }
L_08893d8c:;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08893d94u; sub_08b5ca50(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
L_08893d98:;
    { bool _take = (ctx.r[17] != 0u); ctx.r[9] = ctx.r[17] + 0u; if (_take) { goto L_08893da4; } }
    ctx.r[9] = g_mem->read32(ctx.r[16] + uint32_t(8));
L_08893da4:;
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[7] = ctx.r[20] + 0u;
    ctx.r[8] = ctx.r[21] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[6] = ctx.r[18] + 0u; ctx.r[31] = 0x08893dbcu; sub_088927ac(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(136)); if (_take) { goto L_08893ea0; } }
    if (ctx.r[17] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(20)); goto L_08893df8; }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08893dd4u; sub_08b5cad8(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(20)); goto L_08893df8; }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08893decu; sub_08892f18(ctx); }
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08893e10; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(20));
L_08893df8:;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08893e00u; sub_089211c8(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_08893e9c; } }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12)); goto L_08893e88; }
L_08893e10:;
    { ctx.r[4] = 0u + uint32_t(108); ctx.r[31] = 0x08893e18u; sub_08920a38(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[8] = ctx.r[29] + uint32_t(96);
L_08893e28:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    g_mem->write32(ctx.r[6] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[6] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[8]); g_mem->write32(ctx.r[6] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08893e28; } }
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[6] + uint32_t(4), ctx.r[5]);
    g_mem->write32(ctx.r[6] + uint32_t(8), ctx.r[2]);
    { g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[3]); ctx.r[31] = 0x08893e74u; sub_08892730(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08893e80u; sub_08893354(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(136)); goto L_08893ea0; }
L_08893e88:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[3] = ctx.r[3] + ctx.r[4];
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[3]);
L_08893e9c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(136));
L_08893ea0:;
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(132));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(128));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(124));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(120));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(116));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(112));
    { ctx.r[29] = ctx.r[29] + uint32_t(144); return; }
}

void sub_08893ec0(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(132));
    ctx.r[2] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(1); goto L_08893ef0; }
L_08893ed0:;
    { bool _take = (ctx.r[2] != ctx.r[6]); ctx.r[2] = 0u + 0u; if (_take) { goto L_08893ee8; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(152));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    if (ctx.r[5] != ctx.r[3]) { ctx.r[2] = 0u + 0u; goto L_08893ee8; }
L_08893ee8:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[4] + 0u; if (_take) { goto L_08893efc; } }
L_08893ef0:;
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(0));
    if (ctx.r[4] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16)); goto L_08893ed0; }
L_08893efc:;
    { /* nop */ return; }
    ctx.r[2] = 0x08c80000u;
    ctx.r[4] = ctx.r[4] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(2392);
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[5]); return; }
    ctx.r[2] = 0x08c80000u;
    ctx.r[4] = ctx.r[4] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(2392);
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    { g_mem->write32(ctx.r[4] + uint32_t(0), 0u); return; }
}

void sub_08893f34(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c80000u;
    { g_mem->write32(ctx.r[2] + uint32_t(2388), ctx.r[4]); return; }
}

void sub_08893f40(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c80000u;
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(2388));
    { bool _take = (ctx.r[25] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08893f58; } }
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
L_08893f58:;
    { /* nop */ return; }
}

void sub_08893f60(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.r[17] = ctx.r[4] + 0u; ctx.r[31] = 0x08893f88u; sub_0888cb4c(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(12)); ctx.r[31] = 0x08893f94u; sub_08893f40(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_088940dc; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4)); if (_take) { goto L_08893fc8; } }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[9] = ctx.r[19] + 0u;
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[7] = 0u + uint32_t(1);
    ctx.r[8] = 0u + 0u;
    { ctx.r[10] = 0u + 0u; goto L_08894008; }
L_08893fc8:;
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08894034; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[2] = 0x03780000u;
    ctx.r[2] = ctx.r[2] | 0xe7dfu;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[10] = 0x17080000u; goto L_08894020; }
    ctx.r[10] = 0x6b0b0000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[9] = ctx.r[19] + 0u;
    ctx.r[10] = ctx.r[10] | 0x9e0cu;
L_08893ff8:;
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[7] = 0u + uint32_t(1);
L_08894000:;
    ctx.r[8] = 0u + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
L_08894008:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_088cc1f8(ctx); return; }
L_08894020:;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[9] = ctx.r[19] + 0u;
    { ctx.r[10] = ctx.r[10] | 0xe488u; goto L_08893ff8; }
L_08894034:;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = 0u + uint32_t(7); if (_take) { goto L_08894054; } }
    ctx.r[10] = 0x02510000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[9] = ctx.r[19] + 0u;
    { ctx.r[10] = ctx.r[10] | 0x79a6u; goto L_08893ff8; }
L_08894054:;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[10] = 0x52d80000u; if (_take) { goto L_08894070; } }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[9] = ctx.r[19] + 0u;
    { ctx.r[10] = ctx.r[10] | 0x53d9u; goto L_08893ff8; }
L_08894070:;
    ctx.r[2] = 0u + uint32_t(4);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_088940d8; } }
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = 0u + uint32_t(5); if (_take) { goto L_088940b0; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[2] = 0xddd30000u;
    ctx.r[2] = ctx.r[2] | 0x3117u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_088940dc; } }
    ctx.r[10] = 0x20f10000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[9] = ctx.r[19] + 0u;
    { ctx.r[10] = ctx.r[10] | 0xd8cbu; goto L_08893ff8; }
L_088940b0:;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_088940dc; } }
    ctx.r[10] = 0x76820000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[9] = ctx.r[19] + 0u;
    ctx.r[10] = ctx.r[10] | 0xb23fu;
    ctx.r[6] = 0u + uint32_t(1);
    { ctx.r[7] = 0u + 0u; goto L_08894000; }
L_088940d8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
L_088940dc:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[2] = 0x08c80000u;
    { g_mem->write32(ctx.r[2] + uint32_t(2384), ctx.r[3]); return; }
    ctx.r[2] = 0x08c80000u;
    { g_mem->write32(ctx.r[2] + uint32_t(2384), 0u); return; }
    ctx.r[2] = 0x08c80000u;
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(2384)); return; }
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[7]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[5]);
    { g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[6]); return; }
}

void sub_08894130(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08894150u; sub_08920a38(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_088941b4; } }
    ctx.r[16] = ctx.r[18] << 2;
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[18]);
    { g_mem->write32(ctx.r[2] + uint32_t(4), 0u); ctx.r[31] = 0x0889416cu; sub_08920a38(ctx); }
    ctx.r[4] = ctx.r[18] << 4;
    ctx.r[4] = ctx.r[4] - ctx.r[16];
    { g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[2]); ctx.r[31] = 0x0889417cu; sub_08920a38(ctx); }
    ctx.r[4] = 0u + 0u;
    ctx.r[5] = 0u + 0u;
    { g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[2]); goto L_088941a4; }
L_0889418c:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[3] = ctx.r[6] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[5] + uint32_t(12);
L_088941a4:;
    ctx.r[2] = (ctx.r[4] < ctx.r[18]) ? 1u : 0u;
    ctx.r[6] = ctx.r[4] << 2;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[4] + uint32_t(1); if (_take) { goto L_0889418c; } }
L_088941b4:;
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088941d0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8)); ctx.r[31] = 0x088941e8u; sub_08920f94(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x088941f0u; sub_08920f94(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08920f94(ctx); return; }
}

void sub_08894204(PspCpuContext& ctx) {
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[6];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    ctx.r[3] = ctx.r[5] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[6];
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[5]);
    { g_mem->write32(ctx.r[3] + uint32_t(-4), 0u); return; }
}

void sub_08894230(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[6];
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[3]);
    { g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[5]); return; }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = ctx.r[2] ^ ctx.r[3];
    { ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; return; }
}

void sub_08894264(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = ctx.r[2] | 0x0001u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = (ctx.r[2] & ~0x1u) | ((0u & 0x1u) << 0);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08894284(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] << 2;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[16] + uint32_t(20);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.r[19] = ctx.r[5] + 0u; ctx.r[31] = 0x088942b0u; sub_08920a38(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(20);
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[17] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_088942e8; } }
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[18]);
    g_mem->write32(ctx.r[17] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(8), 0u);
    { g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[2]); ctx.r[31] = 0x088942dcu; sub_08b47578(ctx); }
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x088942e4u; sub_08894130(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(16), ctx.r[2]);
L_088942e8:;
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08894308(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); goto L_08894360; }
L_0889432c:;
    ctx.r[19] = ctx.r[18] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[19];
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(0)); goto L_08894348; }
L_0889433c:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(16));
    { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0)); ctx.r[31] = 0x08894348u; sub_08894230(ctx); }
L_08894348:;
    { bool _take = (ctx.r[16] != 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_0889433c; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + ctx.r[19];
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
L_08894360:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12)); goto L_0889432c; }
    g_mem->write32(ctx.r[17] + uint32_t(8), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08894390(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088943a4u; sub_08894308(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(16)); ctx.r[31] = 0x088943acu; sub_088941d0(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08920f94(ctx); return; }
}

void sub_088943c0(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { uint32_t d = ctx.r[2]; if (d) { ctx.lo = ctx.r[5] / d; ctx.hi = ctx.r[5] % d; } }
    ctx.r[2] = ctx.hi;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0)); goto L_088943f0; }
L_088943e0:;
    if (ctx.r[2] != ctx.r[5]) { ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0)); goto L_088943f0; }
    { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8)); return; }
L_088943f0:;
    if (ctx.r[3] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4)); goto L_088943e0; }
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08894400(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[4] = 0u + 0u;
    { uint32_t d = ctx.r[2]; if (d) { ctx.lo = ctx.r[5] / d; ctx.hi = ctx.r[5] % d; } }
    ctx.r[2] = ctx.hi;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0)); goto L_08894440; }
L_08894424:;
    if (ctx.r[2] != ctx.r[5]) { ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0)); goto L_08894440; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(4);
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
L_08894440:;
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = (ctx.r[4] < ctx.r[7]) ? 1u : 0u; if (_take) { goto L_08894450; } }
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4)); goto L_08894424; }
L_08894450:;
    { ctx.r[2] = ctx.r[4] + 0u; return; }
}

void sub_08894458(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[4] = ctx.r[5] + 0u;
    { uint32_t d = ctx.r[2]; if (d) { ctx.lo = ctx.r[5] / d; ctx.hi = ctx.r[5] % d; } }
    ctx.r[2] = ctx.hi;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    { ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(0)); goto L_088944cc; }
L_08894490:;
    if (ctx.r[2] != ctx.r[4]) { ctx.r[6] = ctx.r[5] + 0u; goto L_088944c8; }
    { bool _take = (ctx.r[6] == 0u); ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0)); if (_take) { goto L_088944a8; } }
    { g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]); goto L_088944ac; }
L_088944a8:;
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
L_088944ac:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(16)); ctx.r[31] = 0x088944b4u; sub_08894230(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    { g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]); goto L_088944d8; }
L_088944c8:;
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(0));
L_088944cc:;
    if (ctx.r[5] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(4)); goto L_08894490; }
    ctx.r[3] = 0u + 0u;
L_088944d8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088944ec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[7] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[4] = ctx.r[5] + 0u;
    { uint32_t d = ctx.r[2]; if (d) { ctx.lo = ctx.r[5] / d; ctx.hi = ctx.r[5] % d; } }
    ctx.r[2] = ctx.hi;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    { ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(0)); goto L_08894568; }
L_08894524:;
    if (ctx.r[2] != ctx.r[4]) { ctx.r[7] = ctx.r[5] + 0u; goto L_08894564; }
    { bool _take = (ctx.r[7] == 0u); ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0)); if (_take) { goto L_0889453c; } }
    { g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]); goto L_08894540; }
L_0889453c:;
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
L_08894540:;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(8));
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(16)); ctx.r[31] = 0x08894550u; sub_08894230(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    { g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]); goto L_08894574; }
L_08894564:;
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(0));
L_08894568:;
    if (ctx.r[5] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(4)); goto L_08894524; }
    ctx.r[3] = 0u + 0u;
L_08894574:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08894588(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[7] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[4] = ctx.r[5] + 0u;
    { uint32_t d = ctx.r[2]; if (d) { ctx.lo = ctx.r[5] / d; ctx.hi = ctx.r[5] % d; } }
    ctx.r[2] = ctx.hi;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    { ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(0)); goto L_08894608; }
L_088945c0:;
    if (ctx.r[2] != ctx.r[4]) { ctx.r[7] = ctx.r[5] + 0u; goto L_08894604; }
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(8));
    if (ctx.r[2] != ctx.r[6]) { ctx.r[7] = ctx.r[5] + 0u; goto L_08894604; }
    { bool _take = (ctx.r[7] == 0u); ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0)); if (_take) { goto L_088945e4; } }
    { g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]); goto L_088945e8; }
L_088945e4:;
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
L_088945e8:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(16)); ctx.r[31] = 0x088945f0u; sub_08894230(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    { g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]); goto L_08894614; }
L_08894604:;
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(0));
L_08894608:;
    if (ctx.r[5] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(4)); goto L_088945c0; }
    ctx.r[3] = 0u + 0u;
L_08894614:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4)); return; }
}

void sub_08894630(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8)); return; }
}

void sub_08894638(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); goto L_0889469c; }
L_08894668:;
    ctx.r[2] = ctx.r[18] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0)); goto L_0889468c; }
L_08894678:;
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[20]; ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(4)); ctx.r[31] = 0x08894688u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = ctx.r[16] + 0u;
L_0889468c:;
    ctx.r[4] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[7] = ctx.r[19] + 0u; if (_take) { goto L_08894678; } }
    ctx.r[18] = ctx.r[18] + uint32_t(1);
L_0889469c:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(12)); goto L_08894668; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088946cc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { uint32_t d = ctx.r[2]; if (d) { ctx.lo = ctx.r[5] / d; ctx.hi = ctx.r[5] % d; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = ctx.r[2] & 0x0001u;
    ctx.r[4] = ctx.hi;
    ctx.r[18] = ctx.r[4] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[18];
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0)); if (_take) { goto L_0889472c; } }
    { /* nop */ goto L_08894734; }
L_08894720:;
    if (ctx.r[2] == ctx.r[17]) { g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[19]); goto L_08894774; }
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
L_0889472c:;
    if (ctx.r[3] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4)); goto L_08894720; }
L_08894734:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(16)); ctx.r[31] = 0x0889473cu; sub_08894204(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08894774; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[19]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
L_08894774:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = ctx.r[2] ^ ctx.r[3];
    { ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; return; }
}

void sub_088947a8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088947d0; } }
    { /* nop */ ctx.r[31] = 0x088947ccu; sub_08929910(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(0), 0u);
L_088947d0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088947e0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08894808; } }
    { /* nop */ ctx.r[31] = 0x08894804u; sub_08929910(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(0), 0u);
L_08894808:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08894818(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c80000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(2480));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08894848; } }
    { /* nop */ ctx.r[31] = 0x08894840u; sub_088947e0(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08894848u; sub_08921044(ctx); }
L_08894848:;
    g_mem->write32(ctx.r[17] + uint32_t(2480), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08894860(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(2488));
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08894ae4; } }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x08894880u; sub_0892a2fc(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(2488), ctx.r[2]); ctx.r[31] = 0x0889488cu; sub_089295e4(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(2488));
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08890000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-22084);
    ctx.r[6] = ctx.r[6] + uint32_t(-22060);
    ctx.r[8] = ctx.r[8] + uint32_t(19556);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088948b4u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(2488));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08890000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-22024);
    ctx.r[6] = ctx.r[6] + uint32_t(-22000);
    ctx.r[8] = ctx.r[8] + uint32_t(19612);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088948dcu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(2488));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08890000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-21968);
    ctx.r[6] = ctx.r[6] + uint32_t(-21956);
    ctx.r[8] = ctx.r[8] + uint32_t(22472);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08894904u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(2488));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08890000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-21936);
    ctx.r[6] = ctx.r[6] + uint32_t(-21920);
    ctx.r[8] = ctx.r[8] + uint32_t(19752);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0889492cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(2488));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08890000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-21896);
    ctx.r[6] = ctx.r[6] + uint32_t(-21876);
    ctx.r[8] = ctx.r[8] + uint32_t(19796);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08894954u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(2488));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08890000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-21848);
    ctx.r[6] = ctx.r[6] + uint32_t(-21832);
    ctx.r[8] = ctx.r[8] + uint32_t(19808);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0889497cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(2488));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08890000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-21808);
    ctx.r[6] = ctx.r[6] + uint32_t(-21784);
    ctx.r[8] = ctx.r[8] + uint32_t(19852);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088949a4u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(2488));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08890000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-21752);
    ctx.r[6] = ctx.r[6] + uint32_t(-21728);
    ctx.r[8] = ctx.r[8] + uint32_t(19864);
    ctx.r[7] = 0u + uint32_t(3);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088949ccu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(2488));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08890000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-21696);
    ctx.r[6] = ctx.r[6] + uint32_t(-21668);
    ctx.r[8] = ctx.r[8] + uint32_t(19936);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088949f4u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(2488));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08890000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-21628);
    ctx.r[6] = ctx.r[6] + uint32_t(-21608);
    ctx.r[8] = ctx.r[8] + uint32_t(19980);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08894a1cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(2488));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08890000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-21580);
    ctx.r[6] = ctx.r[6] + uint32_t(-21564);
    ctx.r[8] = ctx.r[8] + uint32_t(19992);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08894a44u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(2488));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08890000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-21540);
    ctx.r[6] = ctx.r[6] + uint32_t(-21512);
    ctx.r[8] = ctx.r[8] + uint32_t(20196);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08894a6cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(2488));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08890000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-21476);
    ctx.r[6] = ctx.r[6] + uint32_t(-21456);
    ctx.r[8] = ctx.r[8] + uint32_t(19668);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08894a94u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(2488));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08890000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-21428);
    ctx.r[6] = ctx.r[6] + uint32_t(-21420);
    ctx.r[8] = ctx.r[8] + uint32_t(20052);
    ctx.r[7] = 0u + uint32_t(4);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08894abcu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(2488));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08890000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-21404);
    ctx.r[6] = ctx.r[6] + uint32_t(-21392);
    ctx.r[8] = ctx.r[8] + uint32_t(20184);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08894ae4u; sub_0892c680(ctx); }
L_08894ae4:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(2488));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08894af8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08894b08u; sub_08894860(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08894b10u; sub_0892a2fc(ctx); }
    ctx.r[4] = 0x7bfa0000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] | 0xb3f7u;
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55978(ctx); return; }
}

void sub_08894b28(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write8(ctx.r[4] + uint32_t(16), uint8_t(0u));
    ctx.r[4] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(17), uint8_t(0u)); ctx.r[31] = 0x08894b48u; sub_0892a2fc(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08894b54u; sub_089295e4(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[3] = 0u + 0u;
    ctx.r[4] = 0u + uint32_t(3);
L_08894b60:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    { bool _take = (ctx.r[3] != ctx.r[4]); ctx.r[2] = ctx.r[2] + uint32_t(4); if (_take) { goto L_08894b60; } }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08894af8(ctx); return; }
}

void sub_08894b84(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c80000u;
    ctx.r[4] = 0u + uint32_t(20);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(2480));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_08894bbc; } }
    { /* nop */ ctx.r[31] = 0x08894bacu; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08894bb8u; sub_08894b28(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(2480), ctx.r[16]);
L_08894bbc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08894bd0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write8(ctx.r[4] + uint32_t(16), uint8_t(0u));
    ctx.r[4] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(17), uint8_t(0u)); ctx.r[31] = 0x08894bf0u; sub_0892a2fc(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08894bfcu; sub_089295e4(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[3] = 0u + 0u;
    ctx.r[4] = 0u + uint32_t(3);
L_08894c08:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    { bool _take = (ctx.r[3] != ctx.r[4]); ctx.r[2] = ctx.r[2] + uint32_t(4); if (_take) { goto L_08894c08; } }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08894af8(ctx); return; }
}

void sub_08894c2c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(2488));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08894c54; } }
    { /* nop */ ctx.r[31] = 0x08894c50u; sub_08929910(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(2488), 0u);
L_08894c54:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08894c64(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x08894c7cu; sub_08b55054(ctx); }
    ctx.r[3] = 0x08c80000u;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(2480));
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write8(ctx.r[3] + uint32_t(16), uint8_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_08894c9c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x08894cb4u; sub_08b55054(ctx); }
    ctx.r[3] = 0x08c80000u;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(2480));
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write8(ctx.r[3] + uint32_t(17), uint8_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_08894cd4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(-22536)); ctx.r[31] = 0x08894cf8u; sub_08b5506c(ctx); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = f32_to_u32(ctx.f[0]);
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[29] = ctx.r[29] + uint32_t(16);
    { ctx.f[12] = float(int32_t(f32_to_u32(ctx.f[0]))); sub_08b55110(ctx); return; }
}

void sub_08894d28(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08894d38u; sub_08b5506c(ctx); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-22536));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = f32_to_u32(ctx.f[0]);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08926980(ctx); return; }
}

void sub_08894d54(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-22536)); sub_08926b34(ctx); return; }
}

void sub_08894d60(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08894d70u; sub_08b5506c(ctx); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-22536));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = f32_to_u32(ctx.f[0]);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089270d0(ctx); return; }
}

void sub_08894d8c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-22536)); sub_08926b44(ctx); return; }
}

void sub_08894d98(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]); ctx.r[31] = 0x08894dacu; sub_08b5506c(ctx); }
    ctx.f[20] = ctx.f[0];
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x08894db8u; sub_08b5506c(ctx); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { int32_t t = int32_t(ctx.f[20]); ctx.f[20] = u32_to_f32(uint32_t(t)); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-22536));
    ctx.r[6] = f32_to_u32(ctx.f[0]);
    ctx.r[5] = f32_to_u32(ctx.f[20]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08926b74(ctx); return; }
}

void sub_08894de0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08894df0u; sub_08b5506c(ctx); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-22536));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = f32_to_u32(ctx.f[0]);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08926aa8(ctx); return; }
}

void sub_08894e0c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-22536)); sub_0892694c(ctx); return; }
}

void sub_08894e18(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(-22536)); ctx.r[31] = 0x08894e34u; sub_08b5506c(ctx); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = f32_to_u32(ctx.f[0]);
    ctx.r[29] = ctx.r[29] + uint32_t(16);
    { ctx.r[5] = ctx.r[2] + uint32_t(-1); sub_0892690c(ctx); return; }
}

void sub_08894e54(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(-22536)); ctx.r[31] = 0x08894e74u; sub_08b5506c(ctx); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[3] = f32_to_u32(ctx.f[0]);
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = 0u + uint32_t(2); if (_take) { goto L_08894ec4; } }
    { /* nop */ ctx.r[31] = 0x08894e98u; sub_08b5506c(ctx); }
    ctx.f[20] = ctx.f[0];
    { ctx.r[4] = 0u + uint32_t(3); ctx.r[31] = 0x08894ea4u; sub_08b5506c(ctx); }
    ctx.f[13] = ctx.f[0];
    ctx.f[12] = ctx.f[20];
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_0891f330(ctx); return; }
L_08894ec4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08894ed8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-22536)); sub_08926cc4(ctx); return; }
}

void sub_08894ee4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-22536)); ctx.r[31] = 0x08894f00u; sub_089268fc(ctx); }
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.f[12] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55110(ctx); return; }
}

void sub_08894f1c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-22536));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { bool _take = (ctx.r[2] != ctx.r[4]); ctx.r[3] = 0u + 0u; if (_take) { goto L_08894f3c; } }
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(2480));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
L_08894f3c:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08894f44(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0x08c80000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] << 2;
    ctx.r[5] = 0x121e0000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[5] = ctx.r[5] | 0x04c6u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-22536));
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(20));
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { ctx.r[6] = (ctx.r[6] >> 30) & 0x1u; ctx.r[31] = 0x08894f90u; sub_08b55778(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.r[5] = 0xdce50000u;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[5] | 0x86bfu;
    { ctx.r[6] = (ctx.r[6] >> 29) & 0x1u; ctx.r[31] = 0x08894fb0u; sub_08b55778(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.r[5] = 0xeebf0000u;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[5] | 0xc3e9u;
    { ctx.r[6] = (ctx.r[6] >> 28) & 0x1u; ctx.r[31] = 0x08894fd0u; sub_08b55778(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.r[5] = 0x88270000u;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[5] | 0xb4bau;
    { ctx.r[6] = ctx.r[6] >> 31; ctx.r[31] = 0x08894ff0u; sub_08b55778(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.r[5] = 0xe5850000u;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[5] | 0x980fu;
    { ctx.r[6] = (ctx.r[6] >> 19) & 0x1u; ctx.r[31] = 0x08895010u; sub_08b55778(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.r[5] = 0x6cff0000u;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[5] | 0x61e4u;
    { ctx.r[6] = (ctx.r[6] >> 20) & 0x1u; ctx.r[31] = 0x08895030u; sub_08b55778(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.r[5] = 0x02020000u;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[6] = (0u < ctx.r[6]) ? 1u : 0u;
    { ctx.r[5] = ctx.r[5] | 0x67afu; ctx.r[31] = 0x08895050u; sub_08b55778(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(96));
    ctx.r[5] = 0x90380000u;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { ctx.r[5] = ctx.r[5] | 0x5164u; ctx.r[31] = 0x0889506cu; sub_08b557a4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(108));
    ctx.r[5] = 0xe73f0000u;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { ctx.r[5] = ctx.r[5] | 0x61f2u; ctx.r[31] = 0x08895088u; sub_08b557a4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(120));
    ctx.r[5] = 0xa95f0000u;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { ctx.r[5] = ctx.r[5] | 0xe03fu; ctx.r[31] = 0x088950a4u; sub_08b557a4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(132));
    ctx.r[5] = 0xde580000u;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { ctx.r[5] = ctx.r[5] | 0xd0a9u; ctx.r[31] = 0x088950c0u; sub_08b557a4(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(16)))));
    if (ctx.r[2] == 0u) { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(17))))); goto L_088951b4; }
    ctx.r[2] = ctx.r[16] + ctx.r[3];
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(20));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = 0x672f0000u;
    ctx.r[5] = ctx.r[5] | 0x7fa3u;
    { ctx.r[6] = (ctx.r[6] >> 30) & 0x1u; ctx.r[31] = 0x088950ecu; sub_08b55778(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(20));
    ctx.r[5] = 0x183d0000u;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[5] | 0x889au;
    { ctx.r[6] = (ctx.r[6] >> 29) & 0x1u; ctx.r[31] = 0x0889510cu; sub_08b55778(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(20));
    ctx.r[5] = 0x08890000u;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[5] | 0x7391u;
    { ctx.r[6] = (ctx.r[6] >> 28) & 0x1u; ctx.r[31] = 0x0889512cu; sub_08b55778(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(20));
    ctx.r[5] = 0x9dc60000u;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[5] | 0x6977u;
    { ctx.r[6] = ctx.r[6] >> 31; ctx.r[31] = 0x0889514cu; sub_08b55778(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(20));
    ctx.r[5] = 0x290f0000u;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[5] | 0xabd5u;
    { ctx.r[6] = (ctx.r[6] >> 19) & 0x1u; ctx.r[31] = 0x0889516cu; sub_08b55778(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(20));
    ctx.r[5] = 0xd3d00000u;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[5] | 0x8f4bu;
    { ctx.r[6] = (ctx.r[6] >> 20) & 0x1u; ctx.r[31] = 0x0889518cu; sub_08b55778(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.r[5] = 0x90500000u;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[5] | 0xff6au;
    { ctx.r[6] = (0u < ctx.r[6]) ? 1u : 0u; ctx.r[31] = 0x088951acu; sub_08b55778(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(17)))));
L_088951b4:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2480)); if (_take) { goto L_0889529c; } }
    ctx.r[2] = ctx.r[16] + ctx.r[3];
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(28));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = 0xde070000u;
    ctx.r[5] = ctx.r[5] | 0xc599u;
    { ctx.r[6] = (ctx.r[6] >> 30) & 0x1u; ctx.r[31] = 0x088951d8u; sub_08b55778(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(28));
    ctx.r[5] = 0xa1150000u;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[5] | 0x32a0u;
    { ctx.r[6] = (ctx.r[6] >> 29) & 0x1u; ctx.r[31] = 0x088951f8u; sub_08b55778(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(28));
    ctx.r[5] = 0xb1a10000u;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[5] | 0xc9abu;
    { ctx.r[6] = (ctx.r[6] >> 28) & 0x1u; ctx.r[31] = 0x08895218u; sub_08b55778(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(28));
    ctx.r[5] = 0x24ee0000u;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[5] | 0xd34du;
    { ctx.r[6] = ctx.r[6] >> 31; ctx.r[31] = 0x08895238u; sub_08b55778(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(28));
    ctx.r[5] = 0x90270000u;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[5] | 0x11efu;
    { ctx.r[6] = (ctx.r[6] >> 19) & 0x1u; ctx.r[31] = 0x08895258u; sub_08b55778(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(28));
    ctx.r[5] = 0x6af80000u;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[5] | 0x3571u;
    { ctx.r[6] = (ctx.r[6] >> 20) & 0x1u; ctx.r[31] = 0x08895278u; sub_08b55778(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.r[5] = 0x29780000u;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[5] | 0x4550u;
    { ctx.r[6] = (0u < ctx.r[6]) ? 1u : 0u; ctx.r[31] = 0x08895298u; sub_08b55778(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2480));
L_0889529c:;
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.r[5] = 0xf70a0000u;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[5] | 0xcc3fu;
    { ctx.r[6] = (ctx.r[6] >> 21) & 0x1u; ctx.r[31] = 0x088952b8u; sub_08b55778(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.r[5] = 0x29370000u;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[5] | 0x1d03u;
    { ctx.r[6] = (ctx.r[6] >> 20) & 0x1u; ctx.r[31] = 0x088952d8u; sub_08b55778(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.r[5] = 0x0be60000u;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[5] | 0x4c58u;
    { ctx.r[6] = (ctx.r[6] >> 19) & 0x1u; ctx.r[31] = 0x088952f8u; sub_08b55778(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.r[5] = 0xee5e0000u;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[5] | 0xc1efu;
    { ctx.r[6] = (ctx.r[6] >> 18) & 0x1u; ctx.r[31] = 0x08895318u; sub_08b55778(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.r[5] = 0x08620000u;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[5] | 0xbb0eu;
    { ctx.r[6] = (ctx.r[6] >> 17) & 0x1u; ctx.r[31] = 0x08895338u; sub_08b55778(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(26)));
    ctx.r[5] = 0x916b0000u;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[5] | 0xeab4u;
    { ctx.r[6] = ctx.r[6] & 0x0001u; ctx.r[31] = 0x08895358u; sub_08b55778(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.r[5] = 0xe66c0000u;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[5] | 0xda22u;
    { ctx.r[6] = (ctx.r[6] >> 15) & 0x1u; ctx.r[31] = 0x08895378u; sub_08b55778(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.r[5] = 0xdc230000u;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[5] | 0x84d1u;
    { ctx.r[6] = (ctx.r[6] >> 14) & 0x1u; ctx.r[31] = 0x08895398u; sub_08b55778(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.r[5] = 0x452a0000u;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[5] | 0xd56bu;
    { ctx.r[6] = (ctx.r[6] >> 13) & 0x1u; ctx.r[31] = 0x088953b8u; sub_08b55778(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.r[5] = 0x322d0000u;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[5] | 0xe5fdu;
    { ctx.r[6] = (ctx.r[6] >> 12) & 0x1u; ctx.r[31] = 0x088953d8u; sub_08b55778(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.r[5] = 0xc38c0000u;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[5] | 0x0deeu;
    { ctx.r[6] = (ctx.r[6] >> 27) & 0x1u; ctx.r[31] = 0x088953f8u; sub_08b55778(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.r[5] = 0x711b0000u;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[5] | 0x4e56u;
    { ctx.r[6] = (ctx.r[6] >> 26) & 0x1u; ctx.r[31] = 0x08895418u; sub_08b55778(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(16)))));
    if (ctx.r[2] == 0u) { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(17))))); goto L_088955ac; }
    ctx.r[2] = ctx.r[16] + ctx.r[3];
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(20));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = 0xfd330000u;
    ctx.r[5] = ctx.r[5] | 0x20d4u;
    { ctx.r[6] = (ctx.r[6] >> 21) & 0x1u; ctx.r[31] = 0x08895444u; sub_08b55778(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(20));
    ctx.r[5] = 0xc0060000u;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[5] | 0x8fa7u;
    { ctx.r[6] = (ctx.r[6] >> 20) & 0x1u; ctx.r[31] = 0x08895464u; sub_08b55778(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(20));
    ctx.r[5] = 0xfc370000u;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[5] | 0xf639u;
    { ctx.r[6] = (ctx.r[6] >> 19) & 0x1u; ctx.r[31] = 0x08895484u; sub_08b55778(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(20));
    ctx.r[5] = 0x69030000u;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[5] | 0x3a8eu;
    { ctx.r[6] = (ctx.r[6] >> 18) & 0x1u; ctx.r[31] = 0x088954a4u; sub_08b55778(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(20));
    ctx.r[5] = 0x643c0000u;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[5] | 0xcfe7u;
    { ctx.r[6] = (ctx.r[6] >> 17) & 0x1u; ctx.r[31] = 0x088954c4u; sub_08b55778(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(22)));
    ctx.r[5] = 0x239c0000u;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[5] | 0xb537u;
    { ctx.r[6] = ctx.r[6] & 0x0001u; ctx.r[31] = 0x088954e4u; sub_08b55778(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(20));
    ctx.r[5] = 0x1efc0000u;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[5] | 0x9c87u;
    { ctx.r[6] = (ctx.r[6] >> 15) & 0x1u; ctx.r[31] = 0x08895504u; sub_08b55778(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(20));
    ctx.r[5] = 0x5de00000u;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[5] | 0xac0cu;
    { ctx.r[6] = (ctx.r[6] >> 14) & 0x1u; ctx.r[31] = 0x08895524u; sub_08b55778(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(20));
    ctx.r[5] = 0x1a400000u;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[5] | 0xd6dcu;
    { ctx.r[6] = (ctx.r[6] >> 13) & 0x1u; ctx.r[31] = 0x08895544u; sub_08b55778(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(20));
    ctx.r[5] = 0x27200000u;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[5] | 0xff6cu;
    { ctx.r[6] = (ctx.r[6] >> 12) & 0x1u; ctx.r[31] = 0x08895564u; sub_08b55778(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(20));
    ctx.r[5] = 0xbfdb0000u;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[5] | 0xc927u;
    { ctx.r[6] = (ctx.r[6] >> 27) & 0x1u; ctx.r[31] = 0x08895584u; sub_08b55778(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(20));
    ctx.r[5] = 0x0eae0000u;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[5] | 0x52b6u;
    { ctx.r[6] = (ctx.r[6] >> 26) & 0x1u; ctx.r[31] = 0x088955a4u; sub_08b55778(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(17)))));
L_088955ac:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_08895744; } }
    ctx.r[2] = ctx.r[16] + ctx.r[3];
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(28));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = 0x441b0000u;
    ctx.r[5] = ctx.r[5] | 0x9aeeu;
    { ctx.r[6] = (ctx.r[6] >> 21) & 0x1u; ctx.r[31] = 0x088955d0u; sub_08b55778(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(28));
    ctx.r[5] = 0x792e0000u;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[5] | 0x359du;
    { ctx.r[6] = (ctx.r[6] >> 20) & 0x1u; ctx.r[31] = 0x088955f0u; sub_08b55778(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(28));
    ctx.r[5] = 0x451f0000u;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[5] | 0x4c03u;
    { ctx.r[6] = (ctx.r[6] >> 19) & 0x1u; ctx.r[31] = 0x08895610u; sub_08b55778(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(28));
    ctx.r[5] = 0xd02b0000u;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[5] | 0x80b4u;
    { ctx.r[6] = (ctx.r[6] >> 18) & 0x1u; ctx.r[31] = 0x08895630u; sub_08b55778(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(28));
    ctx.r[5] = 0xdd140000u;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[5] | 0x75ddu;
    { ctx.r[6] = (ctx.r[6] >> 17) & 0x1u; ctx.r[31] = 0x08895650u; sub_08b55778(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(30)));
    ctx.r[5] = 0x9ab40000u;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[5] | 0x0f0du;
    { ctx.r[6] = ctx.r[6] & 0x0001u; ctx.r[31] = 0x08895670u; sub_08b55778(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(28));
    ctx.r[5] = 0xa7d40000u;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[5] | 0x26bdu;
    { ctx.r[6] = (ctx.r[6] >> 15) & 0x1u; ctx.r[31] = 0x08895690u; sub_08b55778(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(28));
    ctx.r[5] = 0xe4c80000u;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[5] | 0x1636u;
    { ctx.r[6] = (ctx.r[6] >> 14) & 0x1u; ctx.r[31] = 0x088956b0u; sub_08b55778(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(28));
    ctx.r[5] = 0xa3680000u;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[5] | 0x6ce6u;
    { ctx.r[6] = (ctx.r[6] >> 13) & 0x1u; ctx.r[31] = 0x088956d0u; sub_08b55778(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(28));
    ctx.r[5] = 0x9e080000u;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[5] | 0x4556u;
    { ctx.r[6] = (ctx.r[6] >> 12) & 0x1u; ctx.r[31] = 0x088956f0u; sub_08b55778(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(28));
    ctx.r[5] = 0x06f30000u;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[5] | 0x731du;
    { ctx.r[6] = (ctx.r[6] >> 27) & 0x1u; ctx.r[31] = 0x08895710u; sub_08b55778(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(28));
    ctx.r[5] = 0xb7860000u;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = ctx.r[5] | 0xe88cu;
    ctx.r[6] = (ctx.r[6] >> 26) & 0x1u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55778(ctx); return; }
L_08895744:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08895758(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c80000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(2480));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088957bc; } }
    { /* nop */ ctx.r[31] = 0x0889577cu; sub_089258c8(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-22536));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_088957b8; } }
    { /* nop */ ctx.r[31] = 0x0889579cu; sub_08b5831c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_088957b8; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(2480));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08894f44(ctx); return; }
L_088957b8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_088957bc:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088957c8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = (int32_t(ctx.r[4]) < 4) ? 1u : 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { bool _take = (ctx.r[4] != 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_08895800; } }
    { ctx.r[4] = 0u + uint32_t(3); ctx.r[31] = 0x088957fcu; sub_08b55054(ctx); }
    ctx.r[21] = ctx.r[2] + 0u;
L_08895800:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08895808u; sub_08b5506c(ctx); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[4] = 0u + uint32_t(2);
    ctx.r[2] = f32_to_u32(ctx.f[0]);
    { ctx.r[18] = ctx.r[2] + uint32_t(-1); ctx.r[31] = 0x0889581cu; sub_08b54ff0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[19] = 0u + 0u; if (_take) { goto L_08895910; } }
    ctx.r[20] = 0x08c80000u;
L_08895828:;
    ctx.r[2] = ctx.r[18] << 1;
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(2480));
    ctx.r[2] = ctx.r[2] + ctx.r[19];
    ctx.r[17] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[17] + ctx.r[3];
    ctx.r[16] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x0889584cu; sub_08b55084(ctx); }
    if (ctx.r[16] != ctx.r[2]) { ctx.r[19] = ctx.r[19] + uint32_t(1); goto L_08895898; }
    if (ctx.r[21] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(2480)); goto L_0889588c; }
    { ctx.r[19] = ctx.r[19] + uint32_t(1); ctx.r[31] = 0x08895864u; sub_08b55724(ctx); }
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x0889586cu; sub_08b55084(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08895874u; sub_08929abc(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-21348);
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08895884u; sub_08929e1c(ctx); }
    { ctx.r[2] = 0u + uint32_t(3); goto L_0889589c; }
L_0889588c:;
    ctx.r[2] = ctx.r[17] + ctx.r[2];
    { g_mem->write32(ctx.r[2] + uint32_t(4), 0u); goto L_0889594c; }
L_08895898:;
    ctx.r[2] = 0u + uint32_t(3);
L_0889589c:;
    { bool _take = (ctx.r[19] != ctx.r[2]); ctx.r[20] = 0x08c80000u; if (_take) { goto L_08895828; } }
    ctx.r[17] = 0u + 0u;
    ctx.r[2] = ctx.r[18] << 1;
    ctx.r[3] = 0x08c80000u;
L_088958b0:;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(2480));
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[16] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[4] = 0x08bf0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-21268);
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(3); if (_take) { goto L_08895900; } }
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[17] != ctx.r[2]); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_088958ec; } }
    { /* nop */ ctx.r[31] = 0x088958ecu; sub_08929e1c(ctx); }
L_088958ec:;
    ctx.r[2] = 0u + uint32_t(3);
    { bool _take = (ctx.r[17] == ctx.r[2]); ctx.r[2] = ctx.r[18] << 1; if (_take) { goto L_0889594c; } }
    { ctx.r[3] = 0x08c80000u; goto L_088958b0; }
L_08895900:;
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x08895908u; sub_08b55084(ctx); }
    { g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]); goto L_0889594c; }
L_08895910:;
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x08895918u; sub_08b54fb4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[18] << 2; if (_take) { goto L_0889594c; } }
    ctx.r[3] = ctx.r[18] << 4;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[4] = 0u + 0u;
    ctx.r[6] = 0x08c80000u;
    ctx.r[5] = 0u + uint32_t(3);
L_08895934:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(2480));
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    ctx.r[2] = ctx.r[3] + ctx.r[2];
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    { bool _take = (ctx.r[4] != ctx.r[5]); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_08895934; } }
L_0889594c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08895970(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(28), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[6]);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[7]);
    g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[9]);
    g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[8]);
    g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[10]);
    { g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[11]); return; }
}

void sub_08895998(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + uint32_t(8012);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088959b8u; sub_0891fc40(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(8044), ctx.r[2]);
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[6] = 0u + uint32_t(32);
    g_mem->write32(ctx.r[16] + uint32_t(0), 0u);
    ctx.r[5] = 0u + uint32_t(2000);
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(8052), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(8040), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(8048), 0u);
    { g_mem->write32(ctx.r[16] + uint32_t(8056), 0u); ctx.r[31] = 0x088959ecu; sub_0891fdb8(ctx); }
    ctx.r[4] = 0x08890000u;
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[4] + uint32_t(24252); ctx.r[31] = 0x088959fcu; sub_0890da24(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-21216);
    ctx.r[5] = 0u + uint32_t(256);
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08895a14u; g_hle->callNid(ctx, "ThreadManForUser", 0xb7d098c6u); }
    g_mem->write32(ctx.r[16] + uint32_t(8060), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08895a2c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + uint32_t(8012);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08895a4cu; sub_0891fc40(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(8044), ctx.r[2]);
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[6] = 0u + uint32_t(32);
    g_mem->write32(ctx.r[16] + uint32_t(0), 0u);
    ctx.r[5] = 0u + uint32_t(2000);
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(8052), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(8040), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(8048), 0u);
    { g_mem->write32(ctx.r[16] + uint32_t(8056), 0u); ctx.r[31] = 0x08895a80u; sub_0891fdb8(ctx); }
    ctx.r[4] = 0x08890000u;
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[4] + uint32_t(24252); ctx.r[31] = 0x08895a90u; sub_0890da24(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-21216);
    ctx.r[5] = 0u + uint32_t(256);
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08895aa8u; g_hle->callNid(ctx, "ThreadManForUser", 0xb7d098c6u); }
    g_mem->write32(ctx.r[16] + uint32_t(8060), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08895ac0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08895ad4u; sub_0890dd80(ctx); }
    { /* nop */ ctx.r[31] = 0x08895adcu; sub_0890d97c(ctx); }
    ctx.r[4] = ctx.r[16] + uint32_t(8012);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0891fcc0(ctx); return; }
}

void sub_08895af0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08895b04u; sub_0890dd80(ctx); }
    { /* nop */ ctx.r[31] = 0x08895b0cu; sub_0890d97c(ctx); }
    ctx.r[4] = ctx.r[16] + uint32_t(8012);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0891fcc0(ctx); return; }
}

void sub_08895b20(PspCpuContext& ctx) {
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[8] = 0u + uint32_t(-1);
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[6] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = (ctx.r[7] < uint32_t(-2)) ? 1u : 0u;
    ctx.r[9] = (ctx.r[7] < ctx.r[6]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = (ctx.r[6] < uint32_t(-2)) ? 1u : 0u; if (_take) { goto L_08895b5c; } }
    { bool _take = (ctx.r[3] == 0u); /* nop */ if (_take) { goto L_08895b5c; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(28));
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(28));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[4] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u; if (_take) { goto L_08895b74; } }
L_08895b5c:;
    { bool _take = (ctx.r[9] != 0u); /* nop */ if (_take) { goto L_08895b80; } }
    { bool _take = (ctx.r[7] == ctx.r[6]); ctx.r[8] = 0u + 0u; if (_take) { goto L_08895b80; } }
    { ctx.r[8] = 0u + uint32_t(1); goto L_08895b80; }
L_08895b74:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[8] = 0u + uint32_t(-1); if (_take) { goto L_08895b80; } }
    ctx.r[8] = 0u + uint32_t(1);
L_08895b80:;
    { ctx.r[2] = ctx.r[8] + 0u; return; }
}

void sub_08895b88(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] + uint32_t(15);
    { ctx.r[2] = ctx.r[2] >> 4; return; }
    ctx.r[2] = ctx.r[5] + uint32_t(15);
    { ctx.r[2] = (ctx.r[2] & ~0xfu) | ((0u & 0xfu) << 0); return; }
}

void sub_08895ba0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08895bdc; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8040));
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] != ctx.r[2]); /* nop */ if (_take) { goto L_08895bdc; } }
    { /* nop */ ctx.r[31] = 0x08895bccu; sub_0890d9e0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08895bfc; } }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4)); goto L_08895bf0; }
L_08895bdc:;
    { /* nop */ ctx.r[31] = 0x08895be4u; sub_0890d9e0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08895bfc; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
L_08895bf0:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08895bfc; } }
    ctx.r[3] = 0u + 0u;
L_08895bfc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08895c10(PspCpuContext& ctx) {
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8060));
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[6] = 0u + 0u; g_hle->callNid(ctx, "ThreadManForUser", 0xb011b11fu); return; }
}

void sub_08895c20(PspCpuContext& ctx) {
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8060));
    { ctx.r[5] = 0u + uint32_t(1); g_hle->callNid(ctx, "ThreadManForUser", 0x6b30100fu); return; }
    ctx.r[2] = 0x08c80000u;
    { g_mem->write32(ctx.r[2] + uint32_t(2492), ctx.r[4]); return; }
    ctx.r[2] = 0x08c80000u;
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(2492)); return; }
}

void sub_08895c44(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[7] = 0x08890000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[7] = ctx.r[7] + uint32_t(23328);
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8044));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[4] + uint32_t(12); if (_take) { goto L_08895c7c; } }
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(0)); ctx.r[31] = 0x08895c74u; sub_08b4873c(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(8044), ctx.r[2]);
L_08895c7c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08895c8c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); ctx.r[31] = 0x08895cacu; sub_0890da38(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_08895dbc; } }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08895cbcu; sub_08895c10(ctx); }
    { ctx.r[19] = 0u + 0u; ctx.r[31] = 0x08895cc4u; sub_0890d618(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(8044), 0u);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08895cd0u; sub_08895c44(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[17] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = ctx.r[17] << 2;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    { ctx.r[18] = ctx.r[2] + uint32_t(12); goto L_08895d60; }
L_08895ce8:;
    ctx.r[7] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(-1);
    ctx.r[17] = ctx.r[17] + uint32_t(-1);
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[18] = ctx.r[18] + uint32_t(-4);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[5] = ctx.r[7] + 0u; if (_take) { goto L_08895d6c; } }
    ctx.r[8] = g_mem->read32(ctx.r[7] + uint32_t(20));
    { bool _take = (ctx.r[8] == 0u); ctx.r[19] = ctx.r[19] + uint32_t(1); if (_take) { goto L_08895d38; } }
    ctx.r[3] = g_mem->read32(ctx.r[9] + uint32_t(2500));
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = ctx.r[2] + uint32_t(2504);
    ctx.r[6] = ctx.r[3] << 3;
    ctx.r[6] = ctx.r[6] + ctx.r[2];
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[8]);
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(24));
    g_mem->write32(ctx.r[9] + uint32_t(2500), ctx.r[3]);
    g_mem->write32(ctx.r[6] + uint32_t(4), ctx.r[2]);
L_08895d38:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(28));
    if (int32_t(ctx.r[2]) <= 0) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08895d54; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
L_08895d54:;
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08895d60u; sub_0891fcc8(ctx); }
L_08895d60:;
    ctx.r[9] = 0x08c80000u;
    { bool _take = (int32_t(ctx.r[17]) >= 0); ctx.r[4] = ctx.r[16] + uint32_t(8012); if (_take) { goto L_08895ce8; } }
L_08895d6c:;
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x08895d74u; sub_0890da44(ctx); }
    { ctx.r[17] = 0u + 0u; ctx.r[31] = 0x08895d7cu; sub_0890d62c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08895d84u; sub_08895c20(ctx); }
    ctx.r[2] = 0x08c80000u;
    { ctx.r[16] = ctx.r[2] + uint32_t(2504); goto L_08895d9c; }
L_08895d90:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-4)); ctx.r[31] = 0x08895d9cu; g_hle->dispatchCall(ctx, _tgt); }
L_08895d9c:;
    ctx.r[3] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(2500));
    ctx.r[16] = ctx.r[16] + uint32_t(8);
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_08895d90; } }
    g_mem->write32(ctx.r[3] + uint32_t(2500), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
L_08895dbc:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08895dd4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { ctx.r[17] = ctx.r[6] + 0u; ctx.r[31] = 0x08895df8u; sub_08895c10(ctx); }
    ctx.r[3] = ctx.r[16] + 0u;
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = 0u + 0u;
    { ctx.r[6] = ctx.r[16] + uint32_t(12); goto L_08895e88; }
L_08895e0c:;
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    { bool _take = (ctx.r[2] != ctx.r[17]); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_08895e84; } }
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(12));
    if (ctx.r[2] != ctx.r[18]) { ctx.r[6] = ctx.r[6] + uint32_t(4); goto L_08895e88; }
    g_mem->write32(ctx.r[16] + uint32_t(8044), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(28));
    if (int32_t(ctx.r[2]) <= 0) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08895e58; }
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[4] = ctx.r[4] + uint32_t(-1);
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
L_08895e58:;
    ctx.r[4] = ctx.r[16] + uint32_t(8012);
    ctx.r[17] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[3] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[16];
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[3]); ctx.r[31] = 0x08895e7cu; sub_0891fcc8(ctx); }
    { /* nop */ goto L_08895e98; }
L_08895e84:;
    ctx.r[6] = ctx.r[6] + uint32_t(4);
L_08895e88:;
    ctx.r[2] = (ctx.r[4] < ctx.r[7]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[4] + uint32_t(1); if (_take) { goto L_08895e0c; } }
    ctx.r[17] = 0u + 0u;
L_08895e98:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08895ea0u; sub_08895c20(ctx); }
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08895ebc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08896008; } }
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(8048));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_0889600c; } }
    { ctx.r[4] = ctx.r[6] + 0u; ctx.r[31] = 0x08895f08u; sub_08895c10(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08895f10u; sub_08895c44(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[18] = ctx.r[16] + 0u;
    ctx.r[20] = ctx.r[17] + 0u;
    ctx.r[22] = g_mem->read32(ctx.r[2] + uint32_t(28));
    { ctx.r[19] = 0u + 0u; goto L_08895fb8; }
L_08895f28:;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = (ctx.r[5] < uint32_t(-2)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[20] = ctx.r[20] + uint32_t(4); if (_take) { goto L_08895fd4; } }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(8040));
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28)); if (_take) { goto L_08895f50; } }
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08895fd4; } }
L_08895f50:;
    { bool _take = (ctx.r[2] != ctx.r[22]); /* nop */ if (_take) { goto L_08895fd4; } }
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[5]);
    ctx.r[19] = ctx.r[19] + uint32_t(1);
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(4));
    g_mem->write32(ctx.r[18] + uint32_t(8), ctx.r[5]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
    g_mem->write32(ctx.r[18] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[18] + uint32_t(12), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
    { g_mem->write32(ctx.r[18] + uint32_t(20), ctx.r[2]); ctx.r[31] = 0x08895f80u; sub_08895b88(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    g_mem->write32(ctx.r[17] + uint32_t(8052), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28));
    g_mem->write32(ctx.r[18] + uint32_t(24), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28));
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.r[18] = ctx.r[18] + uint32_t(28); if (_take) { goto L_08895fb0; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[2]);
L_08895fb0:;
    ctx.r[2] = 0u + uint32_t(-2);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
L_08895fb8:;
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[2] = (int32_t(ctx.r[19]) < int32_t(ctx.r[6])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = (int32_t(ctx.r[19]) < int32_t(ctx.r[21])) ? 1u : 0u; if (_take) { goto L_08895fd4; } }
    if (ctx.r[3] != 0u) { ctx.r[16] = g_mem->read32(ctx.r[20] + uint32_t(12)); goto L_08895f28; }
L_08895fd4:;
    { bool _take = (ctx.r[19] == 0u); /* nop */ if (_take) { goto L_08895ff8; } }
    ctx.r[2] = (ctx.r[19] < ctx.r[21]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[17] + uint32_t(8044), 0u); goto L_08895ff8; }
    if (ctx.r[19] != ctx.r[6]) { g_mem->write32(ctx.r[17] + uint32_t(8044), 0u); goto L_08895ff8; }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[17] + uint32_t(8048), ctx.r[2]);
L_08895ff8:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08896000u; sub_08895c20(ctx); }
    { ctx.r[2] = ctx.r[19] + 0u; goto L_0889600c; }
L_08896008:;
    ctx.r[2] = 0u + 0u;
L_0889600c:;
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

void sub_08896034(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[2] = 0u + uint32_t(2);
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(80));
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[23]);
    ctx.r[23] = ctx.r[11] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[22]);
    ctx.r[22] = ctx.r[10] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[21]);
    ctx.r[21] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[20]);
    ctx.r[20] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[30]);
    { bool _take = (ctx.r[17] != ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[8]); if (_take) { goto L_08896098; } }
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[2] = 0x08c80000u;
    g_mem->write32(ctx.r[2] + uint32_t(2492), ctx.r[3]);
L_08896098:;
    { /* nop */ ctx.r[31] = 0x088960a0u; sub_08895c10(ctx); }
    ctx.r[4] = ctx.r[16] + uint32_t(8012);
    ctx.r[5] = 0u + uint32_t(32);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088960b0u; sub_0891fed4(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[7] = ctx.r[21] + 0u;
    ctx.r[8] = ctx.r[18] + 0u;
    ctx.r[9] = ctx.r[19] + 0u;
    ctx.r[10] = ctx.r[22] + 0u;
    ctx.r[11] = ctx.r[23] + 0u;
    ctx.r[30] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[17]); ctx.r[31] = 0x088960dcu; sub_08895970(ctx); }
    { bool _take = (int32_t(ctx.r[17]) <= 0); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08896100; } }
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[3] = ctx.r[3] + ctx.r[5];
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[3]);
L_08896100:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(8044), 0u);
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(12), ctx.r[30]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(8048), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(60));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); sub_08895c20(ctx); return; }
}

void sub_08896150(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08896164u; sub_0890d9e0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0x08c80000u; if (_take) { goto L_08896194; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(2492)); if (_take) { goto L_08896198; } }
    { g_mem->write32(ctx.r[3] + uint32_t(2492), 0u); goto L_08896184; }
L_08896180:;
    g_mem->write32(ctx.r[3] + uint32_t(2492), 0u);
L_08896184:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0890da18(ctx); return; }
L_08896194:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(2492));
L_08896198:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08896180; } }
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088961ac(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c80000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(18504); return; }
}

void sub_088961b8(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = 0x08c80000u;
    ctx.r[3] = ctx.r[2] + uint32_t(18504);
    g_mem->writef32(ctx.r[2] + uint32_t(18504), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    { g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]); return; }
}

void sub_088961dc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[4] = 0u + uint32_t(9); ctx.r[31] = 0x088961ecu; sub_0890aacc(ctx); }
    { /* nop */ ctx.r[31] = 0x088961f4u; sub_088961ac(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = 0u + uint32_t(2899);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5cb34(ctx); return; }
}

void sub_08896208(PspCpuContext& ctx) {
    { ctx.r[4] = 0u + uint32_t(9); sub_0890ab0c(ctx); return; }
}

void sub_08896210(PspCpuContext& ctx) {
    ctx.r[4] = 0x08bf0000u;
    ctx.r[6] = 0x08890000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-21200);
    ctx.r[6] = ctx.r[6] + uint32_t(25132);
    ctx.r[5] = 0u + uint32_t(2);
    { ctx.r[7] = 0u + 0u; sub_0892c798(ctx); return; }
}

void sub_0889622c(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[5] + 0u; sub_08b550b4(ctx); return; }
}

void sub_08896234(PspCpuContext& ctx) {
    ctx.r[3] = 0x08bd0000u;
    ctx.r[2] = ctx.r[3] + uint32_t(13768);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[2] + uint32_t(3), ctx.r[5]);
    ctx.r[6] = mips_lwl(*g_mem, ctx.r[2] + uint32_t(7), ctx.r[6]);
    ctx.r[7] = mips_lwl(*g_mem, ctx.r[2] + uint32_t(11), ctx.r[7]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[3] + uint32_t(13768), ctx.r[5]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[2] + uint32_t(15), ctx.r[3]);
    ctx.r[6] = mips_lwr(*g_mem, ctx.r[2] + uint32_t(4), ctx.r[6]);
    ctx.r[7] = mips_lwr(*g_mem, ctx.r[2] + uint32_t(8), ctx.r[7]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[2] + uint32_t(12), ctx.r[3]);
    mips_swl(*g_mem, ctx.r[4] + uint32_t(1579), ctx.r[5]);
    ctx.r[4] = ctx.r[4] + uint32_t(1576);
    mips_swr(*g_mem, ctx.r[4] + uint32_t(0), ctx.r[5]);
    mips_swl(*g_mem, ctx.r[4] + uint32_t(7), ctx.r[6]);
    mips_swr(*g_mem, ctx.r[4] + uint32_t(4), ctx.r[6]);
    mips_swl(*g_mem, ctx.r[4] + uint32_t(11), ctx.r[7]);
    mips_swr(*g_mem, ctx.r[4] + uint32_t(8), ctx.r[7]);
    mips_swl(*g_mem, ctx.r[4] + uint32_t(15), ctx.r[3]);
    { mips_swr(*g_mem, ctx.r[4] + uint32_t(12), ctx.r[3]); return; }
}

void sub_08896284(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[2] = 0u + uint32_t(1536);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[5] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[16] + 0u;
    g_mem->write8(ctx.r[4] + uint32_t(1621), uint8_t(ctx.r[3]));
    ctx.r[4] = 0x08bf0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-21056);
    g_mem->write32(ctx.r[16] + uint32_t(36), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(708);
    g_mem->write32(ctx.r[16] + uint32_t(1592), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(2376), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(1652), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(1656), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(1660), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(1664), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(32), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(1600), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(1596), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(1612), uint8_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(1604), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(1620), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(1648), uint8_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(1628), 0u);
    { g_mem->write32(ctx.r[16] + uint32_t(2380), 0u); ctx.r[31] = 0x08896314u; sub_088cdb10(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08896320u; sub_08896234(ctx); }
    ctx.r[4] = 0u + uint32_t(256);
    { ctx.r[5] = 0u + uint32_t(5); ctx.r[31] = 0x0889632cu; sub_0892094c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(1616), ctx.r[2]);
L_08896330:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(1616));
    { ctx.r[4] = ctx.r[4] + ctx.r[19]; ctx.r[31] = 0x0889633cu; sub_0889ea84(ctx); }
    ctx.r[19] = ctx.r[19] + uint32_t(64);
    ctx.r[2] = 0u + uint32_t(256);
    g_mem->write32(ctx.r[17] + uint32_t(2388), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(2404), 0u);
    ctx.r[17] = ctx.r[17] + uint32_t(4);
    g_mem->write8(ctx.r[18] + uint32_t(2425), uint8_t(0u));
    { bool _take = (ctx.r[19] != ctx.r[2]); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_08896330; } }
    g_mem->write8(ctx.r[16] + uint32_t(2429), uint8_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(2420), 0u);
    { g_mem->write8(ctx.r[16] + uint32_t(2424), uint8_t(0u)); ctx.r[31] = 0x0889636cu; sub_088d23a0(ctx); }
    ctx.r[4] = 0u + uint32_t(2);
    { bool _take = (ctx.r[2] == ctx.r[4]); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_0889638c; } }
    ctx.r[2] = 0u + uint32_t(3);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_0889639c; } }
    { ctx.r[2] = 0x08c80000u; goto L_08896394; }
L_0889638c:;
    { ctx.r[3] = 0u + uint32_t(3); goto L_0889639c; }
L_08896394:;
    { g_mem->write32(ctx.r[2] + uint32_t(18544), ctx.r[4]); goto L_088963a4; }
L_0889639c:;
    ctx.r[2] = 0x08c80000u;
    g_mem->write32(ctx.r[2] + uint32_t(18544), ctx.r[3]);
L_088963a4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(1616)); sub_08920f94(ctx); return; }
}

void sub_088963c8(PspCpuContext& ctx) {
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(1616)); sub_08920f94(ctx); return; }
}

void sub_088963d0(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(1616)); return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_088963f0; } }
    g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[6]);
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[5]);
L_088963f0:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_088963f8(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-20112);
    ctx.r[3] = ctx.r[3] << 3;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = uint32_t(int32_t(ctx.r[5]) >> 1);
    ctx.r[2] = ctx.r[4] + ctx.r[2];
    ctx.r[5] = ctx.r[5] & 0x0001u;
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[5] == 0u); ctx.r[25] = ctx.r[3] + 0u; if (_take) { goto L_08896438; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(0));
L_08896438:;
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08896440(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1612)));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(68));
    ctx.r[5] = 0x80110000u;
    ctx.r[6] = ctx.r[5] | 0x0341u;
    { bool _take = (ctx.r[3] == ctx.r[6]); g_mem->write8(ctx.r[4] + uint32_t(1648), uint8_t(ctx.r[2])); if (_take) { goto L_088966d0; } }
    ctx.r[2] = (ctx.r[6] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[5] | 0x0385u; if (_take) { goto L_0889657c; } }
    ctx.r[2] = ctx.r[5] | 0x030bu;
    if (ctx.r[3] == ctx.r[2]) { ctx.r[2] = 0u + uint32_t(9); goto L_088966e0; }
    ctx.r[2] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[5] | 0x0325u; if (_take) { goto L_08896500; } }
    ctx.r[2] = ctx.r[5] | 0x0305u;
    if (ctx.r[3] == ctx.r[2]) { ctx.r[2] = 0u + uint32_t(5); goto L_088966ec; }
    ctx.r[2] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[5] | 0x0307u; if (_take) { goto L_088964cc; } }
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(12); if (_take) { goto L_088966ec; } }
    ctx.r[2] = (ctx.r[3] < uint32_t(3)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[5] | 0x0301u; if (_take) { goto L_088964bc; } }
    if (ctx.r[3] == 0u) { g_mem->write8(ctx.r[4] + uint32_t(1622), uint8_t(0u)); goto L_088966c8; }
    { g_mem->write32(ctx.r[4] + uint32_t(2432), ctx.r[3]); goto L_088966e8; }
L_088964bc:;
    if (ctx.r[3] == ctx.r[2]) { ctx.r[2] = 0u + uint32_t(1); goto L_088966ec; }
    { ctx.r[2] = ctx.r[5] | 0x0302u; goto L_08896668; }
L_088964cc:;
    if (ctx.r[3] == ctx.r[2]) { ctx.r[2] = 0u + uint32_t(7); goto L_088966ec; }
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(6); if (_take) { goto L_088966ec; } }
    ctx.r[2] = ctx.r[5] | 0x0308u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(8); if (_take) { goto L_088966d8; } }
    ctx.r[2] = ctx.r[5] | 0x0309u;
    if (ctx.r[3] != ctx.r[2]) { g_mem->write32(ctx.r[4] + uint32_t(2432), ctx.r[3]); goto L_088966e8; }
    { ctx.r[2] = 0u + uint32_t(10); goto L_088966ec; }
L_08896500:;
    if (ctx.r[3] == ctx.r[2]) { ctx.r[2] = 0u + uint32_t(5); goto L_088966ec; }
    ctx.r[2] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[5] | 0x0328u; if (_take) { goto L_08896544; } }
    ctx.r[2] = ctx.r[5] | 0x0322u;
    if (ctx.r[3] == ctx.r[2]) { ctx.r[2] = 0u + uint32_t(1); goto L_088966ec; }
    ctx.r[2] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = ctx.r[5] | 0x0323u; goto L_08896534; }
    { ctx.r[2] = ctx.r[5] | 0x0321u; goto L_08896668; }
L_08896534:;
    if (ctx.r[3] == ctx.r[2]) { ctx.r[2] = 0u + uint32_t(3); goto L_088966ec; }
    { ctx.r[2] = ctx.r[5] | 0x0324u; goto L_08896618; }
L_08896544:;
    if (ctx.r[3] == ctx.r[2]) { ctx.r[2] = 0u + uint32_t(8); goto L_088966d8; }
    ctx.r[2] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[5] | 0x0329u; if (_take) { goto L_0889656c; } }
    ctx.r[2] = ctx.r[5] | 0x0326u;
    if (ctx.r[3] == ctx.r[2]) { ctx.r[2] = 0u + uint32_t(6); goto L_088966ec; }
    { ctx.r[2] = ctx.r[5] | 0x0327u; goto L_088965d4; }
L_0889656c:;
    if (ctx.r[3] == ctx.r[2]) { ctx.r[2] = 0u + uint32_t(10); goto L_088966ec; }
    { ctx.r[2] = ctx.r[5] | 0x032bu; goto L_088966b8; }
L_0889657c:;
    if (ctx.r[3] == ctx.r[2]) { ctx.r[2] = 0u + uint32_t(5); goto L_088966ec; }
    ctx.r[2] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[5] | 0x03c2u; if (_take) { goto L_08896628; } }
    ctx.r[2] = ctx.r[5] | 0x0348u;
    if (ctx.r[3] == ctx.r[2]) { ctx.r[2] = 0u + uint32_t(8); goto L_088966d8; }
    ctx.r[2] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[5] | 0x0382u; if (_take) { goto L_088965e4; } }
    ctx.r[2] = ctx.r[5] | 0x0344u;
    if (ctx.r[3] == ctx.r[2]) { ctx.r[2] = 0u + uint32_t(4); goto L_088966ec; }
    ctx.r[2] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = ctx.r[5] | 0x0345u; goto L_088965c8; }
    { ctx.r[2] = ctx.r[5] | 0x0342u; goto L_08896668; }
L_088965c8:;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(5); if (_take) { goto L_088966ec; } }
    ctx.r[2] = ctx.r[5] | 0x0347u;
L_088965d4:;
    if (ctx.r[3] != ctx.r[2]) { g_mem->write32(ctx.r[4] + uint32_t(2432), ctx.r[3]); goto L_088966e8; }
    { ctx.r[2] = 0u + uint32_t(7); goto L_088966ec; }
L_088965e4:;
    if (ctx.r[3] == ctx.r[2]) { ctx.r[2] = 0u + uint32_t(1); goto L_088966ec; }
    ctx.r[2] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[5] | 0x0383u; if (_take) { goto L_0889660c; } }
    ctx.r[2] = ctx.r[5] | 0x034bu;
    if (ctx.r[3] == ctx.r[2]) { ctx.r[2] = 0u + uint32_t(9); goto L_088966e0; }
    { ctx.r[2] = ctx.r[5] | 0x0381u; goto L_08896668; }
L_0889660c:;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_088966ec; } }
    ctx.r[2] = ctx.r[5] | 0x0384u;
L_08896618:;
    if (ctx.r[3] != ctx.r[2]) { g_mem->write32(ctx.r[4] + uint32_t(2432), ctx.r[3]); goto L_088966e8; }
    { ctx.r[2] = 0u + uint32_t(4); goto L_088966ec; }
L_08896628:;
    if (ctx.r[3] == ctx.r[2]) { ctx.r[2] = 0u + uint32_t(1); goto L_088966ec; }
    ctx.r[2] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[5] | 0x03c7u; if (_take) { goto L_08896678; } }
    ctx.r[2] = ctx.r[5] | 0x0388u;
    if (ctx.r[3] == ctx.r[2]) { ctx.r[2] = 0u + uint32_t(8); goto L_088966d8; }
    ctx.r[2] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = ctx.r[5] | 0x038bu; goto L_0889665c; }
    { ctx.r[2] = ctx.r[5] | 0x0386u; goto L_0889669c; }
L_0889665c:;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(9); if (_take) { goto L_088966e0; } }
    ctx.r[2] = ctx.r[5] | 0x03c1u;
L_08896668:;
    if (ctx.r[3] != ctx.r[2]) { g_mem->write32(ctx.r[4] + uint32_t(2432), ctx.r[3]); goto L_088966e8; }
    { ctx.r[2] = 0u + uint32_t(1); goto L_088966ec; }
L_08896678:;
    if (ctx.r[3] == ctx.r[2]) { ctx.r[2] = 0u + uint32_t(7); goto L_088966ec; }
    ctx.r[2] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[5] | 0x03c8u; if (_take) { goto L_088966ac; } }
    ctx.r[2] = ctx.r[5] | 0x03c5u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(5); if (_take) { goto L_088966ec; } }
    ctx.r[2] = ctx.r[5] | 0x03c6u;
L_0889669c:;
    if (ctx.r[3] != ctx.r[2]) { g_mem->write32(ctx.r[4] + uint32_t(2432), ctx.r[3]); goto L_088966e8; }
    { ctx.r[2] = 0u + uint32_t(6); goto L_088966ec; }
L_088966ac:;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(8); if (_take) { goto L_088966d8; } }
    ctx.r[2] = ctx.r[5] | 0x03cbu;
L_088966b8:;
    if (ctx.r[3] != ctx.r[2]) { g_mem->write32(ctx.r[4] + uint32_t(2432), ctx.r[3]); goto L_088966e8; }
    { ctx.r[2] = 0u + uint32_t(9); goto L_088966e0; }
L_088966c8:;
    { g_mem->write8(ctx.r[4] + uint32_t(1648), uint8_t(0u)); return; }
L_088966d0:;
    { ctx.r[2] = 0u + uint32_t(1); goto L_088966ec; }
L_088966d8:;
    { g_mem->write32(ctx.r[4] + uint32_t(2432), ctx.r[3]); goto L_088966ec; }
L_088966e0:;
    { g_mem->write32(ctx.r[4] + uint32_t(2432), ctx.r[3]); goto L_088966ec; }
L_088966e8:;
    ctx.r[2] = 0u + uint32_t(11);
L_088966ec:;
    { g_mem->write8(ctx.r[4] + uint32_t(1622), uint8_t(ctx.r[2])); return; }
}

void sub_088966f4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = ctx.r[4] & 0x00ffu;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_088967cc; } }
    { /* nop */ ctx.r[31] = 0x08896718u; g_hle->callNid(ctx, "sceGe_user", 0xe47e40e4u); }
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08896720u; g_hle->callNid(ctx, "sceGe_user", 0xe47e40e4u); }
    ctx.r[3] = 0x00080000u;
    ctx.r[3] = ctx.r[3] | 0x8000u;
    ctx.r[6] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[16] | ctx.r[6];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = ctx.r[16] + ctx.r[3]; if (_take) { goto L_08896790; } }
L_0889673c:;
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(7), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(11), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(15), ctx.r[5]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(4), ctx.r[3]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(8), ctx.r[4]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(12), ctx.r[5]);
    mips_swl(*g_mem, ctx.r[6] + uint32_t(3), ctx.r[2]);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    mips_swr(*g_mem, ctx.r[6] + uint32_t(0), ctx.r[2]);
    mips_swl(*g_mem, ctx.r[6] + uint32_t(7), ctx.r[3]);
    mips_swr(*g_mem, ctx.r[6] + uint32_t(4), ctx.r[3]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    mips_swl(*g_mem, ctx.r[6] + uint32_t(-5), ctx.r[4]);
    mips_swr(*g_mem, ctx.r[6] + uint32_t(-8), ctx.r[4]);
    mips_swl(*g_mem, ctx.r[6] + uint32_t(-1), ctx.r[5]);
    { bool _take = (ctx.r[16] != ctx.r[7]); mips_swr(*g_mem, ctx.r[6] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_0889673c; } }
    { ctx.r[3] = 0u + uint32_t(1); goto L_088967c0; }
L_08896790:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12));
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    g_mem->write32(ctx.r[6] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[6] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[16] != ctx.r[7]); g_mem->write32(ctx.r[6] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08896790; } }
    ctx.r[3] = 0u + uint32_t(1);
L_088967c0:;
    ctx.r[2] = 0x08c80000u;
    { g_mem->write8(ctx.r[2] + uint32_t(18532), uint8_t(ctx.r[3])); goto L_088967d4; }
L_088967cc:;
    ctx.r[2] = 0x08c80000u;
    g_mem->write8(ctx.r[2] + uint32_t(18532), uint8_t(0u));
L_088967d4:;
    ctx.r[2] = 0x08c80000u;
    g_mem->writef32(ctx.r[2] + uint32_t(18536), ctx.f[20]);
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[2] = 0x08c80000u;
    g_mem->write8(ctx.r[2] + uint32_t(18533), uint8_t(ctx.r[3]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088967fc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c80000u;
    g_mem->write32(ctx.r[2] + uint32_t(18536), 0u);
    ctx.r[2] = 0x08c80000u;
    { g_mem->write8(ctx.r[2] + uint32_t(18533), uint8_t(0u)); return; }
}

void sub_08896810(PspCpuContext& ctx) {
    ctx.r[3] = 0x00000000u;
    ctx.r[2] = 0x08bd0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(25712);
    ctx.r[2] = ctx.r[2] + uint32_t(-20400);
    g_mem->write32(ctx.r[5] + uint32_t(1420), ctx.r[3]);
    g_mem->write32(ctx.r[5] + uint32_t(1412), ctx.r[2]);
    { g_mem->write32(ctx.r[5] + uint32_t(1416), ctx.r[3]); return; }
}

void sub_08896830(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36));
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(2376));
    ctx.r[8] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(40), ctx.r[2]);
    ctx.r[2] = 0x08c80000u;
    ctx.r[9] = 0u + uint32_t(17);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(18544));
    ctx.r[3] = 0u + uint32_t(19);
    ctx.r[5] = 0u + uint32_t(18);
    ctx.r[6] = 0u + uint32_t(16);
    g_mem->write32(ctx.r[4] + uint32_t(1692), ctx.r[6]);
    g_mem->write32(ctx.r[4] + uint32_t(1668), ctx.r[7]);
    g_mem->write32(ctx.r[4] + uint32_t(1672), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(1676), ctx.r[8]);
    g_mem->write32(ctx.r[4] + uint32_t(1680), ctx.r[9]);
    g_mem->write32(ctx.r[4] + uint32_t(1684), ctx.r[3]);
    g_mem->write32(ctx.r[4] + uint32_t(1688), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(44), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(48), ctx.r[8]);
    g_mem->write32(ctx.r[4] + uint32_t(52), ctx.r[9]);
    g_mem->write32(ctx.r[4] + uint32_t(56), ctx.r[3]);
    g_mem->write32(ctx.r[4] + uint32_t(60), ctx.r[5]);
    { g_mem->write32(ctx.r[4] + uint32_t(64), ctx.r[6]); return; }
    { /* nop */ return; }
    { /* nop */ return; }
    { /* nop */ return; }
    { /* nop */ return; }
    { /* nop */ return; }
    { /* nop */ return; }
    { /* nop */ return; }
}

void sub_088968c8(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_088968d0(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1620)));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1621)));
    { uint32_t d = ctx.r[3]; if (d) { ctx.lo = ctx.r[2] / d; ctx.hi = ctx.r[2] % d; } }
    ctx.r[2] = ctx.lo;
    ctx.f[1] = u32_to_f32(ctx.r[2]);
    { ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[1]))); return; }
    { ctx.r[2] = ctx.r[5] + ctx.r[6]; return; }
}

void sub_088968f4(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(2384)); return; }
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08896904(PspCpuContext& ctx) {
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(1616));
    ctx.r[5] = ctx.r[5] << 6;
    { ctx.r[4] = ctx.r[4] + ctx.r[5]; sub_0889ea84(ctx); return; }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(1632);
    ctx.r[5] = ctx.r[5] + uint32_t(-21044);
    { ctx.r[6] = ctx.r[6] + uint32_t(-21036); sub_08b4a418(ctx); return; }
    ctx.r[7] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1612)));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(1632);
    ctx.r[5] = ctx.r[5] + uint32_t(-21024);
    ctx.r[6] = ctx.r[6] + uint32_t(-21012);
    { ctx.r[7] = ctx.r[7] + uint32_t(1); sub_08b4a418(ctx); return; }
    { /* nop */ return; }
    { /* nop */ return; }
    { ctx.r[2] = 0u + 0u; return; }
    { /* nop */ return; }
}

void sub_0889696c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[18]);
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]);
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(156));
    ctx.r[2] = ctx.r[6] & 0x0003u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[8] = ctx.r[6] + uint32_t(64); if (_take) { goto L_088969e0; } }
L_0889699c:;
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
    { bool _take = (ctx.r[6] != ctx.r[8]); g_mem->write32(ctx.r[7] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_0889699c; } }
    { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_08896a10; }
L_088969e0:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(12));
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[7] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[8]); g_mem->write32(ctx.r[7] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088969e0; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_08896a10:;
    ctx.r[16] = ctx.r[18] + uint32_t(128);
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x08896a1cu; sub_0889242c(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08896a28u; sub_08b4aaa8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8)); ctx.r[31] = 0x08896a34u; sub_0889242c(ctx); }
    ctx.r[7] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(1612)));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[8] = ctx.r[29] + uint32_t(44);
    ctx.r[5] = ctx.r[5] + uint32_t(-21004);
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[7] = ctx.r[7] + uint32_t(1);
    { ctx.r[4] = ctx.r[18] + uint32_t(256); ctx.r[31] = 0x08896a54u; sub_08b4a418(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4)); ctx.r[31] = 0x08896a60u; sub_0889242c(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[18] + uint32_t(384); ctx.r[31] = 0x08896a6cu; sub_08b4aaa8(ctx); }
    ctx.r[2] = 0u + uint32_t(4);
    g_mem->write8(ctx.r[16] + uint32_t(1280), uint8_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(76));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_08896a8c(PspCpuContext& ctx) {
    ctx.r[4] = 0xfa4b0000u;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[9] = 0x08c30000u;
    ctx.r[4] = ctx.r[4] | 0x58c0u;
    ctx.r[5] = ctx.r[5] + uint32_t(-20992);
    ctx.r[9] = ctx.r[9] + uint32_t(-21036);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(40);
    ctx.r[10] = 0u + uint32_t(11);
    { ctx.r[11] = 0u + 0u; sub_088ce4cc(ctx); return; }
}

void sub_08896abc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
L_08896ad8:;
    { ctx.r[17] = 0u + uint32_t(1); ctx.r[31] = 0x08896ae0u; g_hle->callNid(ctx, "sceUtility", 0x8874dbe0u); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08896b04; } }
    ctx.r[2] = 0u + uint32_t(3);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[17] = (0u < ctx.r[3]) ? 1u : 0u; if (_take) { goto L_08896b1c; } }
    { /* nop */ goto L_08896b14; }
L_08896b04:;
    { /* nop */ ctx.r[31] = 0x08896b0cu; g_hle->callNid(ctx, "sceUtility", 0xd4b95ffbu); }
    { /* nop */ goto L_08896b1c; }
L_08896b14:;
    { ctx.r[17] = 0u + uint32_t(1); ctx.r[31] = 0x08896b1cu; g_hle->callNid(ctx, "sceUtility", 0x9790b33cu); }
L_08896b1c:;
    { ctx.r[4] = 0u + uint32_t(100); ctx.r[31] = 0x08896b24u; g_hle->callNid(ctx, "ThreadManForUser", 0x68da9e36u); }
    { bool _take = (ctx.r[17] != 0u); /* nop */ if (_take) { goto L_08896ad8; } }
    g_mem->write32(ctx.r[16] + uint32_t(1724), ctx.r[18]);
    ctx.r[4] = ctx.r[16] + uint32_t(1668);
    g_mem->write32(ctx.r[16] + uint32_t(1720), 0u);
    { g_mem->write32(ctx.r[16] + uint32_t(2240), 0u); ctx.r[31] = 0x08896b40u; g_hle->callNid(ctx, "sceUtility", 0x2ad8e239u); }
L_08896b40:;
    { /* nop */ ctx.r[31] = 0x08896b48u; g_hle->callNid(ctx, "sceUtility", 0x9a1c91d7u); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[16] == ctx.r[2]); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08896b74; } }
    ctx.r[2] = 0u + uint32_t(3);
    { bool _take = (ctx.r[16] == ctx.r[2]); /* nop */ if (_take) { goto L_08896b84; } }
    { bool _take = (ctx.r[16] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_08896bbc; } }
    { /* nop */ goto L_08896b8c; }
L_08896b74:;
    { /* nop */ ctx.r[31] = 0x08896b7cu; g_hle->callNid(ctx, "sceUtility", 0x95fc253bu); }
    { /* nop */ goto L_08896b8c; }
L_08896b84:;
    { /* nop */ ctx.r[31] = 0x08896b8cu; g_hle->callNid(ctx, "sceUtility", 0x67af3428u); }
L_08896b8c:;
    { ctx.r[17] = 0x08c30000u; ctx.r[31] = 0x08896b94u; g_hle->callNid(ctx, "sceDisplay", 0x46f186c3u); }
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[3] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(-20000))); if (_take) { goto L_08896b40; } }
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] != ctx.r[2]); /* nop */ if (_take) { goto L_08896b40; } }
    { /* nop */ ctx.r[31] = 0x08896bb4u; sub_08b2f2f4(ctx); }
    { g_mem->write8(ctx.r[17] + uint32_t(-20000), uint8_t(0u)); goto L_08896b40; }
L_08896bbc:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08896bd0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]); ctx.r[31] = 0x08896be8u; sub_08888558(ctx); }
    ctx.r[16] = ctx.r[17] + uint32_t(40);
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(36));
    ctx.r[5] = 0u + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08896bfcu; sub_08b47578(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08896c04u; sub_08896830(ctx); }
    ctx.r[2] = 0u + uint32_t(8);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(1284);
    ctx.r[4] = ctx.r[17] + uint32_t(168);
    g_mem->write32(ctx.r[17] + uint32_t(88), ctx.r[2]);
    { g_mem->write32(ctx.r[17] + uint32_t(1560), 0u); ctx.r[31] = 0x08896c20u; sub_08b47578(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(20); ctx.r[31] = 0x08896c30u; sub_08b47578(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(1528), ctx.r[29]);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08896c3cu; g_hle->callNid(ctx, "sceUtility", 0x50c4cd57u); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_08896c54; } }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08896c4cu; sub_08896abc(ctx); }
    { ctx.r[2] = 0u + 0u; goto L_08896ce4; }
L_08896c54:;
    { /* nop */ ctx.r[31] = 0x08896c5cu; g_hle->callNid(ctx, "sceUtility", 0x8874dbe0u); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08896c88; } }
    ctx.r[2] = 0u + uint32_t(3);
    { bool _take = (ctx.r[3] == ctx.r[2]); /* nop */ if (_take) { goto L_08896c98; } }
    { bool _take = (ctx.r[3] == 0u); ctx.r[16] = 0u + 0u; if (_take) { goto L_08896cc4; } }
    { ctx.r[16] = 0u + uint32_t(1); goto L_08896cc4; }
L_08896c88:;
    { /* nop */ ctx.r[31] = 0x08896c90u; g_hle->callNid(ctx, "sceUtility", 0xd4b95ffbu); }
    { ctx.r[5] = ctx.r[2] + 0u; goto L_08896ca4; }
L_08896c98:;
    { /* nop */ ctx.r[31] = 0x08896ca0u; g_hle->callNid(ctx, "sceUtility", 0x9790b33cu); }
    ctx.r[5] = ctx.r[2] + 0u;
L_08896ca4:;
    ctx.r[4] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = 0u + 0u; if (_take) { goto L_08896cc0; } }
    { /* nop */ ctx.r[31] = 0x08896cb8u; sub_08896abc(ctx); }
    { /* nop */ goto L_08896cc4; }
L_08896cc0:;
    ctx.r[16] = 0u + uint32_t(1);
L_08896cc4:;
    { ctx.r[4] = 0u + uint32_t(100); ctx.r[31] = 0x08896cccu; g_hle->callNid(ctx, "ThreadManForUser", 0x68da9e36u); }
    { bool _take = (ctx.r[16] != 0u); /* nop */ if (_take) { goto L_08896c54; } }
    { /* nop */ ctx.r[31] = 0x08896cdcu; sub_0888858c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1528));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
L_08896ce4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08896cf8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]); ctx.r[31] = 0x08896d18u; sub_08888558(ctx); }
    ctx.r[16] = ctx.r[18] + uint32_t(40);
    ctx.r[6] = g_mem->read32(ctx.r[18] + uint32_t(36));
    ctx.r[5] = 0u + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08896d2cu; sub_08b47578(ctx); }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08896d34u; sub_08896830(ctx); }
    ctx.r[2] = 0u + uint32_t(8);
    ctx.r[7] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[7] = ctx.r[7] + uint32_t(-20976);
    ctx.r[6] = ctx.r[6] + uint32_t(-20980);
    ctx.r[4] = ctx.r[18] + uint32_t(140);
    ctx.r[5] = 0u + uint32_t(13);
    g_mem->write32(ctx.r[18] + uint32_t(88), ctx.r[2]);
    { g_mem->write32(ctx.r[18] + uint32_t(1560), 0u); ctx.r[31] = 0x08896d5cu; sub_08b4a31c(ctx); }
    ctx.r[6] = 0u + uint32_t(1284);
    ctx.r[4] = ctx.r[18] + uint32_t(168);
    ctx.r[5] = 0u + 0u;
    { g_mem->write32(ctx.r[18] + uint32_t(164), ctx.r[17]); ctx.r[31] = 0x08896d70u; sub_08b47578(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08896d80u; sub_08896810(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(28); ctx.r[31] = 0x08896d90u; sub_08b47578(ctx); }
    g_mem->write32(ctx.r[18] + uint32_t(1536), ctx.r[29]);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08896d9cu; g_hle->callNid(ctx, "sceUtility", 0x50c4cd57u); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[18] + 0u; if (_take) { goto L_08896db4; } }
    { ctx.r[5] = ctx.r[2] + 0u; ctx.r[31] = 0x08896dacu; sub_08896abc(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(44)); goto L_08896e48; }
L_08896db4:;
    { /* nop */ ctx.r[31] = 0x08896dbcu; g_hle->callNid(ctx, "sceUtility", 0x8874dbe0u); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08896de8; } }
    ctx.r[2] = 0u + uint32_t(3);
    { bool _take = (ctx.r[3] == ctx.r[2]); /* nop */ if (_take) { goto L_08896df8; } }
    { bool _take = (ctx.r[3] == 0u); ctx.r[16] = 0u + 0u; if (_take) { goto L_08896e24; } }
    { ctx.r[16] = 0u + uint32_t(1); goto L_08896e24; }
L_08896de8:;
    { /* nop */ ctx.r[31] = 0x08896df0u; g_hle->callNid(ctx, "sceUtility", 0xd4b95ffbu); }
    { ctx.r[5] = ctx.r[2] + 0u; goto L_08896e04; }
L_08896df8:;
    { /* nop */ ctx.r[31] = 0x08896e00u; g_hle->callNid(ctx, "sceUtility", 0x9790b33cu); }
    ctx.r[5] = ctx.r[2] + 0u;
L_08896e04:;
    ctx.r[4] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = 0u + 0u; if (_take) { goto L_08896e20; } }
    { /* nop */ ctx.r[31] = 0x08896e18u; sub_08896abc(ctx); }
    { /* nop */ goto L_08896e24; }
L_08896e20:;
    ctx.r[16] = 0u + uint32_t(1);
L_08896e24:;
    { ctx.r[4] = 0u + uint32_t(100); ctx.r[31] = 0x08896e2cu; g_hle->callNid(ctx, "ThreadManForUser", 0x68da9e36u); }
    { bool _take = (ctx.r[16] != 0u); /* nop */ if (_take) { goto L_08896db4; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(1536));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(16));
    { g_mem->write32(ctx.r[18] + uint32_t(2384), ctx.r[2]); ctx.r[31] = 0x08896e44u; sub_0888858c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(44));
L_08896e48:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08896e5c(PspCpuContext& ctx) {
    g_mem->write32(ctx.r[4] + uint32_t(32), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(156), 0u); return; }
}

void sub_08896e68(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write8(ctx.r[4] + uint32_t(1612), uint8_t(ctx.r[5]));
    g_mem->write32(ctx.r[4] + uint32_t(32), ctx.r[6]);
    g_mem->write32(ctx.r[4] + uint32_t(1604), ctx.r[7]);
    g_mem->write32(ctx.r[4] + uint32_t(1600), ctx.r[8]);
    { g_mem->write32(ctx.r[4] + uint32_t(1596), ctx.r[9]); ctx.r[31] = 0x08896e90u; sub_08888558(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08896ed4; } }
    ctx.r[2] = 0u + uint32_t(3);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(40);
    { g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]); goto L_08896eb8; }
L_08896eb0:;
    { /* nop */ ctx.r[31] = 0x08896eb8u; sub_088963f8(ctx); }
L_08896eb8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(1592));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08896eb0; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(1592), ctx.r[2]);
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
L_08896ed4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08896ee8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write8(ctx.r[4] + uint32_t(1612), uint8_t(ctx.r[5]));
    g_mem->write32(ctx.r[4] + uint32_t(32), ctx.r[6]);
    g_mem->write32(ctx.r[4] + uint32_t(1604), ctx.r[7]);
    g_mem->write32(ctx.r[4] + uint32_t(1600), ctx.r[8]);
    { g_mem->write32(ctx.r[4] + uint32_t(1596), ctx.r[9]); ctx.r[31] = 0x08896f10u; sub_08888558(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08896f54; } }
    ctx.r[2] = 0u + uint32_t(11);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(60);
    { g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]); goto L_08896f38; }
L_08896f30:;
    { /* nop */ ctx.r[31] = 0x08896f38u; sub_088963f8(ctx); }
L_08896f38:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(1592));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08896f30; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(1592), ctx.r[2]);
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
L_08896f54:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08896f68(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08896f7cu; sub_08888558(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_08896fbc; } }
    ctx.r[2] = 0u + uint32_t(13);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(200);
    { g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]); goto L_08896fa4; }
L_08896f9c:;
    { /* nop */ ctx.r[31] = 0x08896fa4u; sub_088963f8(ctx); }
L_08896fa4:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(1592));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08896f9c; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(1592), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
L_08896fbc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08896fcc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write8(ctx.r[4] + uint32_t(1612), uint8_t(ctx.r[5]));
    g_mem->write32(ctx.r[4] + uint32_t(32), ctx.r[6]);
    g_mem->write32(ctx.r[4] + uint32_t(1604), ctx.r[7]);
    g_mem->write32(ctx.r[4] + uint32_t(1600), ctx.r[8]);
    { g_mem->write32(ctx.r[4] + uint32_t(1596), ctx.r[9]); ctx.r[31] = 0x08896ff4u; sub_08888558(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08897038; } }
    ctx.r[2] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(60);
    { g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]); goto L_0889701c; }
L_08897014:;
    { /* nop */ ctx.r[31] = 0x0889701cu; sub_088963f8(ctx); }
L_0889701c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(1592));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08897014; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(1592), ctx.r[2]);
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
L_08897038:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0889704c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[4] + uint32_t(32), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(1608), ctx.r[6]);
    g_mem->write32(ctx.r[4] + uint32_t(1600), ctx.r[7]);
    { g_mem->write32(ctx.r[4] + uint32_t(1596), ctx.r[8]); ctx.r[31] = 0x08897070u; sub_08888558(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_088970b4; } }
    ctx.r[2] = 0u + uint32_t(5);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(60);
    { g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]); goto L_08897098; }
L_08897090:;
    { /* nop */ ctx.r[31] = 0x08897098u; sub_088963f8(ctx); }
L_08897098:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(1592));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08897090; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(1592), ctx.r[2]);
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
L_088970b4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088970c8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[4] + uint32_t(32), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(1608), ctx.r[6]);
    g_mem->write32(ctx.r[4] + uint32_t(1600), ctx.r[7]);
    { g_mem->write32(ctx.r[4] + uint32_t(1596), ctx.r[8]); ctx.r[31] = 0x088970ecu; sub_08888558(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08897130; } }
    ctx.r[2] = 0u + uint32_t(12);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(60);
    { g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]); goto L_08897114; }
L_0889710c:;
    { /* nop */ ctx.r[31] = 0x08897114u; sub_088963f8(ctx); }
L_08897114:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(1592));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0889710c; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(1592), ctx.r[2]);
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
L_08897130:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08897144(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[4] + uint32_t(32), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(1608), ctx.r[6]);
    g_mem->write32(ctx.r[4] + uint32_t(1600), ctx.r[7]);
    { g_mem->write32(ctx.r[4] + uint32_t(1596), ctx.r[8]); ctx.r[31] = 0x08897168u; sub_08888558(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_088971ac; } }
    ctx.r[2] = 0u + uint32_t(6);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(60);
    { g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]); goto L_08897190; }
L_08897188:;
    { /* nop */ ctx.r[31] = 0x08897190u; sub_088963f8(ctx); }
L_08897190:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(1592));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08897188; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(1592), ctx.r[2]);
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
L_088971ac:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088971c0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[4] + uint32_t(1600), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(1596), ctx.r[6]);
    { g_mem->write8(ctx.r[4] + uint32_t(1624), uint8_t(0u)); ctx.r[31] = 0x088971e0u; sub_08888558(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08897220; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(12), 0u); goto L_08897204; }
L_088971fc:;
    { /* nop */ ctx.r[31] = 0x08897204u; sub_088963f8(ctx); }
L_08897204:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(1592));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088971fc; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(1592), ctx.r[2]);
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
L_08897220:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08897234(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0u + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[4] + uint32_t(1600), ctx.r[7]);
    g_mem->write32(ctx.r[4] + uint32_t(1596), ctx.r[8]);
    g_mem->write32(ctx.r[4] + uint32_t(1604), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(1608), ctx.r[6]);
    g_mem->write8(ctx.r[4] + uint32_t(1621), uint8_t(ctx.r[2]));
    g_mem->write8(ctx.r[4] + uint32_t(1624), uint8_t(0u));
    g_mem->write8(ctx.r[4] + uint32_t(1623), uint8_t(0u));
    g_mem->write8(ctx.r[4] + uint32_t(1612), uint8_t(0u));
    { g_mem->write8(ctx.r[4] + uint32_t(1620), uint8_t(0u)); ctx.r[31] = 0x08897270u; sub_08888558(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_088972b4; } }
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(20);
    { g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]); goto L_08897298; }
L_08897290:;
    { /* nop */ ctx.r[31] = 0x08897298u; sub_088963f8(ctx); }
L_08897298:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(1592));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08897290; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(1592), ctx.r[2]);
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
L_088972b4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088972c8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[4] + uint32_t(1600), ctx.r[7]);
    g_mem->write32(ctx.r[4] + uint32_t(1596), ctx.r[8]);
    g_mem->write32(ctx.r[4] + uint32_t(32), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(1604), ctx.r[6]);
    g_mem->write8(ctx.r[4] + uint32_t(1624), uint8_t(0u));
    { g_mem->write8(ctx.r[4] + uint32_t(1612), uint8_t(0u)); ctx.r[31] = 0x088972f4u; sub_08888558(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08897338; } }
    ctx.r[2] = 0u + uint32_t(7);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(120);
    { g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]); goto L_0889731c; }
L_08897314:;
    { /* nop */ ctx.r[31] = 0x0889731cu; sub_088963f8(ctx); }
L_0889731c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(1592));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08897314; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(1592), ctx.r[2]);
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
L_08897338:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0889734c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[4] + uint32_t(1600), ctx.r[7]);
    g_mem->write32(ctx.r[4] + uint32_t(1596), ctx.r[8]);
    g_mem->write8(ctx.r[4] + uint32_t(1612), uint8_t(ctx.r[5]));
    { g_mem->write32(ctx.r[4] + uint32_t(1604), ctx.r[6]); ctx.r[31] = 0x08897370u; sub_08888558(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_088973b4; } }
    ctx.r[2] = 0u + uint32_t(8);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(140);
    { g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]); goto L_08897398; }
L_08897390:;
    { /* nop */ ctx.r[31] = 0x08897398u; sub_088963f8(ctx); }
L_08897398:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(1592));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08897390; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(1592), ctx.r[2]);
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
L_088973b4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088973c8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[4] + uint32_t(1600), ctx.r[6]);
    g_mem->write32(ctx.r[4] + uint32_t(1596), ctx.r[7]);
    g_mem->write32(ctx.r[4] + uint32_t(1608), ctx.r[5]);
    { g_mem->write8(ctx.r[4] + uint32_t(1624), uint8_t(0u)); ctx.r[31] = 0x088973ecu; sub_08888558(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08897430; } }
    ctx.r[2] = 0u + uint32_t(9);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(160);
    { g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]); goto L_08897414; }
L_0889740c:;
    { /* nop */ ctx.r[31] = 0x08897414u; sub_088963f8(ctx); }
L_08897414:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(1592));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0889740c; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(1592), ctx.r[2]);
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
L_08897430:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08897444(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[4] + uint32_t(1600), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(1596), ctx.r[6]);
    g_mem->write8(ctx.r[4] + uint32_t(1623), uint8_t(ctx.r[2]));
    g_mem->write8(ctx.r[4] + uint32_t(1624), uint8_t(0u));
    { g_mem->write8(ctx.r[4] + uint32_t(1612), uint8_t(0u)); ctx.r[31] = 0x08897470u; sub_08888558(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_088974b4; } }
    ctx.r[2] = 0u + uint32_t(10);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(180);
    { g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]); goto L_08897498; }
L_08897490:;
    { /* nop */ ctx.r[31] = 0x08897498u; sub_088963f8(ctx); }
L_08897498:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(1592));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08897490; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(1592), ctx.r[2]);
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
L_088974b4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088974c8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-256);
    g_mem->writef32(ctx.r[29] + uint32_t(244), ctx.f[25]);
    ctx.r[2] = 0x08c80000u;
    g_mem->write32(ctx.r[29] + uint32_t(216), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(212), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(208), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(204), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(200), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(196), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(192), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(240), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(236), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(232), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(228), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(224), ctx.f[20]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(18533)));
    { bool _take = (ctx.r[2] == 0u); ctx.f[25] = ctx.f[12]; if (_take) { goto L_08897a24; } }
    ctx.r[16] = 0x08c80000u;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(18536));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8996));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c80000u; if (_take) { goto L_08897a18; } }
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(18532)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1024); if (_take) { goto L_088979e4; } }
    { ctx.r[5] = 0u + uint32_t(6); ctx.r[31] = 0x08897548u; sub_0892094c(ctx); }
    ctx.r[4] = 0u + uint32_t(1024);
    ctx.r[5] = 0u + uint32_t(6);
    { ctx.r[20] = ctx.r[2] + 0u; ctx.r[31] = 0x08897558u; sub_0892094c(ctx); }
    ctx.r[4] = 0u + uint32_t(1024);
    ctx.r[5] = 0u + uint32_t(6);
    { ctx.r[19] = ctx.r[2] + 0u; ctx.r[31] = 0x08897568u; sub_0892094c(ctx); }
    ctx.r[21] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(-20000)));
    ctx.r[4] = 0u + uint32_t(1);
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[20] + 0u; if (_take) { goto L_08897588; } }
    ctx.r[4] = 0u + uint32_t(1);
    ctx.r[5] = ctx.r[19] + 0u;
L_08897588:;
    { ctx.r[6] = 0u + uint32_t(1024); ctx.r[31] = 0x08897590u; sub_08b2ec00(ctx); }
    ctx.r[5] = 0u | 0xffffu;
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0889759cu; sub_08b307c8(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088975a4u; sub_08b307f4(ctx); }
    { ctx.r[18] = 0x08c30000u; ctx.r[31] = 0x088975acu; sub_08924260(ctx); }
    { ctx.r[4] = 0u + uint32_t(9); ctx.r[31] = 0x088975b4u; sub_08b2ff38(ctx); }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x088975bcu; sub_08b2fee0(ctx); }
    ctx.r[8] = 0u + 0u;
    ctx.r[4] = 0u + 0u;
    ctx.r[5] = 0u + uint32_t(2);
    ctx.r[6] = 0u + uint32_t(3);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088975d4u; sub_08b31234(ctx); }
    { ctx.r[17] = 0x00010000u; ctx.r[31] = 0x088975dcu; sub_08b30e44(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = 0u + uint32_t(1); ctx.r[31] = 0x088975f0u; sub_08b30b84(ctx); }
    ctx.r[6] = 0u + uint32_t(255);
    ctx.r[7] = 0u + 0u;
    ctx.r[5] = 0u + 0u;
    { ctx.r[4] = 0u + uint32_t(3); ctx.r[31] = 0x08897604u; sub_08b30e90(ctx); }
    { ctx.r[4] = 0u + uint32_t(9); ctx.r[31] = 0x0889760cu; sub_08b2fee0(ctx); }
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08897618u; sub_08b30bec(ctx); }
    ctx.r[8] = 0x08bd0000u;
    ctx.r[8] = ctx.r[8] + uint32_t(5312);
    ctx.r[6] = 0u + uint32_t(64);
    ctx.r[7] = 0u + uint32_t(64);
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u + uint32_t(64); ctx.r[31] = 0x08897634u; sub_08b30d80(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08897640u; sub_08b30c54(ctx); }
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0889764cu; sub_08b30bc0(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(9000));
    ctx.f[14] = ctx.f[12];
    ctx.f[15] = ctx.f[12];
    ctx.f[13] = ctx.f[12];
    ctx.r[16] = ctx.r[17] | 0x19b0u;
    { ctx.r[17] = ctx.r[17] | 0x19a0u; ctx.r[31] = 0x0889766cu; sub_0890b3b8(ctx); }
    ctx.r[2] = 0x08c80000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(18536));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9004));
    ctx.f[20] = ctx.f[20] + ctx.f[0];
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x08897688u; sub_08b3f5e0(ctx); }
    ctx.f[12] = ctx.f[20];
    { ctx.f[22] = ctx.f[0]; ctx.r[31] = 0x08897694u; sub_08b3f404(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(9008));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(9016));
    ctx.f[20] = ctx.f[22] * ctx.f[2];
    ctx.r[2] = 0x08c00000u;
    ctx.f[23] = ctx.f[0] * ctx.f[1];
    ctx.f[21] = ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9012));
    ctx.f[22] = ctx.f[22] * ctx.f[1];
    ctx.f[20] = ctx.f[20] + ctx.f[0];
    ctx.f[23] = ctx.f[23] + ctx.f[0];
    ctx.f[21] = ctx.f[21] * ctx.f[2];
    ctx.f[22] = ctx.f[22] + ctx.f[0];
    ctx.f[13] = ctx.f[20];
    ctx.f[12] = ctx.f[23];
    { ctx.f[21] = ctx.f[21] + ctx.f[0]; ctx.r[31] = 0x088976dcu; sub_0890c0f8(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(-20000)));
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[13] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.r[4] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[4] = ctx.r[4] - ctx.r[2];
    { ctx.r[4] = ctx.r[29] + ctx.r[4]; ctx.r[31] = 0x088976fcu; sub_08b5cc24(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(-20000)));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[4] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[4] = ctx.r[4] - ctx.r[2];
    { ctx.r[4] = ctx.r[29] + ctx.r[4]; ctx.r[31] = 0x08897718u; sub_08b5cc30(ctx); }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(-20000)));
    ctx.r[2] = 0x08c00000u;
    ctx.f[24] = g_mem->readf32(ctx.r[2] + uint32_t(9020));
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = ctx.f[20];
    ctx.f[13] = ctx.f[21];
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(9024));
    ctx.r[2] = ctx.r[3] << 7;
    ctx.r[3] = ctx.r[3] << 5;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[29] + ctx.r[2];
    g_mem->writef32(ctx.r[2] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[2] + uint32_t(20), 0u);
    { g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[24]); ctx.r[31] = 0x08897754u; sub_0890c0f8(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(-20000)));
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[13] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.r[4] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[4] = ctx.r[4] - ctx.r[2];
    ctx.r[4] = ctx.r[4] + uint32_t(24);
    { ctx.r[4] = ctx.r[29] + ctx.r[4]; ctx.r[31] = 0x08897778u; sub_08b5cc24(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(-20000)));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[4] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[4] = ctx.r[4] - ctx.r[2];
    ctx.r[4] = ctx.r[4] + uint32_t(24);
    { ctx.r[4] = ctx.r[29] + ctx.r[4]; ctx.r[31] = 0x08897798u; sub_08b5cc30(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(-20000)));
    ctx.f[13] = ctx.f[23];
    ctx.f[12] = ctx.f[22];
    ctx.r[3] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[2] = 0x08c00000u;
    ctx.f[23] = g_mem->readf32(ctx.r[2] + uint32_t(9028));
    ctx.r[3] = ctx.r[3] + uint32_t(24);
    ctx.r[2] = ctx.r[29] + ctx.r[3];
    g_mem->writef32(ctx.r[2] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[2] + uint32_t(20), 0u);
    { g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[23]); ctx.r[31] = 0x088977d0u; sub_0890c0f8(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(-20000)));
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[13] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.r[4] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[4] = ctx.r[4] - ctx.r[2];
    ctx.r[4] = ctx.r[4] + uint32_t(48);
    { ctx.r[4] = ctx.r[29] + ctx.r[4]; ctx.r[31] = 0x088977f4u; sub_08b5cc24(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(-20000)));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[4] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[4] = ctx.r[4] - ctx.r[2];
    ctx.r[4] = ctx.r[4] + uint32_t(48);
    { ctx.r[4] = ctx.r[29] + ctx.r[4]; ctx.r[31] = 0x08897814u; sub_08b5cc30(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(-20000)));
    ctx.f[12] = ctx.f[21];
    ctx.f[13] = ctx.f[22];
    ctx.r[3] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(9032));
    ctx.r[3] = ctx.r[3] + uint32_t(48);
    ctx.r[2] = ctx.r[29] + ctx.r[3];
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[24]);
    g_mem->write32(ctx.r[2] + uint32_t(20), 0u);
    { g_mem->writef32(ctx.r[2] + uint32_t(16), ctx.f[20]); ctx.r[31] = 0x0889784cu; sub_0890c0f8(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(-20000)));
    ctx.f[13] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[4] = ctx.r[4] - ctx.r[2];
    ctx.r[4] = ctx.r[4] + uint32_t(72);
    { ctx.r[4] = ctx.r[29] + ctx.r[4]; ctx.r[31] = 0x08897870u; sub_08b5cc24(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(-20000)));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[4] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[4] = ctx.r[4] - ctx.r[2];
    ctx.r[4] = ctx.r[4] + uint32_t(72);
    { ctx.r[4] = ctx.r[29] + ctx.r[4]; ctx.r[31] = 0x08897890u; sub_08b5cc30(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(-20000)));
    ctx.r[3] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[3] = ctx.r[3] + uint32_t(72);
    ctx.r[2] = ctx.r[29] + ctx.r[3];
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[23]);
    g_mem->writef32(ctx.r[2] + uint32_t(16), ctx.f[20]);
    { g_mem->write32(ctx.r[2] + uint32_t(20), 0u); ctx.r[31] = 0x088978b8u; sub_0890d0a0(ctx); }
    ctx.r[4] = 0u + uint32_t(4);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(-20000)));
    ctx.r[5] = 0u + uint32_t(415);
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[8] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[8] = ctx.r[8] - ctx.r[2];
    ctx.r[8] = ctx.r[29] + ctx.r[8];
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088978e0u; sub_08b30158(ctx); }
    ctx.r[4] = 0u + uint32_t(5);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = 0u + uint32_t(1); ctx.r[31] = 0x088978f4u; sub_08b30b84(ctx); }
    ctx.r[6] = 0u + uint32_t(255);
    ctx.r[7] = 0u + 0u;
    ctx.r[4] = 0u + uint32_t(3);
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08897908u; sub_08b30e90(ctx); }
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08897914u; sub_08b30bec(ctx); }
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08897920u; sub_08b30c54(ctx); }
    ctx.r[5] = 0u + 0u;
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0889792cu; sub_08b30bc0(ctx); }
    { ctx.r[4] = 0u + uint32_t(9); ctx.r[31] = 0x08897934u; sub_08b2ff38(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0889793cu; sub_08b2ff38(ctx); }
    { /* nop */ ctx.r[31] = 0x08897944u; sub_08924390(ctx); }
    { /* nop */ ctx.r[31] = 0x0889794cu; sub_08b2f8f0(ctx); }
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08897958u; sub_08b2fc18(ctx); }
    { /* nop */ ctx.r[31] = 0x08897960u; g_hle->callNid(ctx, "sceDisplay", 0x46f186c3u); }
    { /* nop */ ctx.r[31] = 0x08897968u; sub_08b2f2f4(ctx); }
    ctx.r[4] = 0u + 0u;
    ctx.r[5] = ctx.r[21] + 0u;
    { ctx.r[6] = 0u + uint32_t(1024); ctx.r[31] = 0x08897978u; sub_08b2ec00(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(-20000)));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08897994; } }
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x0889798cu; sub_08b2f0c0(ctx); }
    { g_mem->write8(ctx.r[18] + uint32_t(-20000), uint8_t(0u)); goto L_088979a4; }
L_08897994:;
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x0889799cu; sub_08b2f0c0(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[18] + uint32_t(-20000), uint8_t(ctx.r[2]));
L_088979a4:;
    { /* nop */ ctx.r[31] = 0x088979acu; sub_08b2f8f0(ctx); }
    ctx.r[4] = 0u + uint32_t(4);
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088979b8u; sub_08b2fc18(ctx); }
    ctx.r[5] = 0u + 0u;
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088979c4u; sub_08b2fc18(ctx); }
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x088979ccu; sub_08920f94(ctx); }
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x088979d4u; sub_08920f94(ctx); }
    { ctx.r[4] = ctx.r[21] + 0u; ctx.r[31] = 0x088979dcu; sub_08920f94(ctx); }
    { ctx.r[2] = 0x08c80000u; goto L_08897a18; }
L_088979e4:;
    { /* nop */ ctx.r[31] = 0x088979ecu; sub_0890cb9c(ctx); }
    { /* nop */ ctx.r[31] = 0x088979f4u; sub_0890ac64(ctx); }
    { /* nop */ ctx.r[31] = 0x088979fcu; sub_0890cc00(ctx); }
    { /* nop */ ctx.r[31] = 0x08897a04u; sub_08924260(ctx); }
    { ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(18536)); ctx.r[31] = 0x08897a0cu; sub_088de3e4(ctx); }
    { /* nop */ ctx.r[31] = 0x08897a14u; sub_08924390(ctx); }
    ctx.r[2] = 0x08c80000u;
L_08897a18:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(18536));
    ctx.f[0] = ctx.f[0] + ctx.f[25];
    g_mem->writef32(ctx.r[2] + uint32_t(18536), ctx.f[0]);
L_08897a24:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(216));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(212));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(208));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(204));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(200));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(196));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(192));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(244));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(240));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(236));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(232));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(228));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(224));
    { ctx.r[29] = ctx.r[29] + uint32_t(256); return; }
}

void sub_08897a60(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[2] = 0u + uint32_t(1536);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[5] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[16] + 0u;
    g_mem->write8(ctx.r[4] + uint32_t(1621), uint8_t(ctx.r[3]));
    ctx.r[4] = 0x08bf0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-21056);
    g_mem->write32(ctx.r[16] + uint32_t(36), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(708);
    g_mem->write32(ctx.r[16] + uint32_t(1592), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(2376), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(1652), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(1656), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(1660), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(1664), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(32), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(1600), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(1596), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(1612), uint8_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(1604), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(1620), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(1648), uint8_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(1628), 0u);
    { g_mem->write32(ctx.r[16] + uint32_t(2380), 0u); ctx.r[31] = 0x08897af0u; sub_088cdb10(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08897afcu; sub_08896234(ctx); }
    ctx.r[4] = 0u + uint32_t(256);
    { ctx.r[5] = 0u + uint32_t(5); ctx.r[31] = 0x08897b08u; sub_0892094c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(1616), ctx.r[2]);
L_08897b0c:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(1616));
    { ctx.r[4] = ctx.r[4] + ctx.r[19]; ctx.r[31] = 0x08897b18u; sub_0889ea84(ctx); }
    ctx.r[19] = ctx.r[19] + uint32_t(64);
    ctx.r[2] = 0u + uint32_t(256);
    g_mem->write32(ctx.r[17] + uint32_t(2388), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(2404), 0u);
    ctx.r[17] = ctx.r[17] + uint32_t(4);
    g_mem->write8(ctx.r[18] + uint32_t(2425), uint8_t(0u));
    { bool _take = (ctx.r[19] != ctx.r[2]); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_08897b0c; } }
    g_mem->write8(ctx.r[16] + uint32_t(2429), uint8_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(2420), 0u);
    { g_mem->write8(ctx.r[16] + uint32_t(2424), uint8_t(0u)); ctx.r[31] = 0x08897b48u; sub_088d23a0(ctx); }
    ctx.r[4] = 0u + uint32_t(2);
    { bool _take = (ctx.r[2] == ctx.r[4]); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08897b68; } }
    ctx.r[2] = 0u + uint32_t(3);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08897b78; } }
    { ctx.r[2] = 0x08c80000u; goto L_08897b70; }
L_08897b68:;
    { ctx.r[3] = 0u + uint32_t(3); goto L_08897b78; }
L_08897b70:;
    { g_mem->write32(ctx.r[2] + uint32_t(18544), ctx.r[4]); goto L_08897b80; }
L_08897b78:;
    ctx.r[2] = 0x08c80000u;
    g_mem->write32(ctx.r[2] + uint32_t(18544), ctx.r[3]);
L_08897b80:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08897b9c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + uint32_t(40);
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(36));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08897bccu; sub_08b47578(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08897bd4u; sub_08896830(ctx); }
    ctx.r[2] = ctx.r[17] + uint32_t(1576);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[2] + uint32_t(3), ctx.r[4]);
    ctx.r[6] = mips_lwl(*g_mem, ctx.r[2] + uint32_t(7), ctx.r[6]);
    ctx.r[8] = mips_lwl(*g_mem, ctx.r[2] + uint32_t(11), ctx.r[8]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[2] + uint32_t(0), ctx.r[4]);
    ctx.r[3] = ctx.r[17] + uint32_t(1540);
    ctx.r[6] = mips_lwr(*g_mem, ctx.r[2] + uint32_t(4), ctx.r[6]);
    ctx.r[7] = mips_lwl(*g_mem, ctx.r[2] + uint32_t(15), ctx.r[7]);
    mips_swl(*g_mem, ctx.r[3] + uint32_t(3), ctx.r[4]);
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-20964);
    mips_swr(*g_mem, ctx.r[3] + uint32_t(0), ctx.r[4]);
    ctx.r[4] = ctx.r[17] + uint32_t(100);
    ctx.r[8] = mips_lwr(*g_mem, ctx.r[2] + uint32_t(8), ctx.r[8]);
    mips_swl(*g_mem, ctx.r[3] + uint32_t(7), ctx.r[6]);
    ctx.r[7] = mips_lwr(*g_mem, ctx.r[2] + uint32_t(12), ctx.r[7]);
    mips_swr(*g_mem, ctx.r[3] + uint32_t(4), ctx.r[6]);
    ctx.r[2] = 0u + uint32_t(15);
    mips_swl(*g_mem, ctx.r[3] + uint32_t(11), ctx.r[8]);
    mips_swr(*g_mem, ctx.r[3] + uint32_t(8), ctx.r[8]);
    g_mem->write32(ctx.r[17] + uint32_t(88), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(1560), 0u);
    mips_swl(*g_mem, ctx.r[3] + uint32_t(15), ctx.r[7]);
    { mips_swr(*g_mem, ctx.r[3] + uint32_t(12), ctx.r[7]); ctx.r[31] = 0x08897c38u; sub_08b4aaa8(ctx); }
    ctx.r[4] = ctx.r[17] + uint32_t(116);
    { ctx.r[5] = ctx.r[17] + uint32_t(1632); ctx.r[31] = 0x08897c44u; sub_08b4aaa8(ctx); }
    ctx.r[7] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[7] = ctx.r[7] + uint32_t(-20976);
    ctx.r[6] = ctx.r[6] + uint32_t(-20980);
    ctx.r[4] = ctx.r[17] + uint32_t(140);
    { ctx.r[5] = 0u + uint32_t(13); ctx.r[31] = 0x08897c60u; sub_08b4a31c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(32));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(1604));
    ctx.r[4] = ctx.r[17] + uint32_t(168);
    g_mem->write32(ctx.r[17] + uint32_t(96), ctx.r[18]);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(1284);
    g_mem->write32(ctx.r[17] + uint32_t(156), ctx.r[2]);
    { g_mem->write32(ctx.r[17] + uint32_t(160), ctx.r[3]); ctx.r[31] = 0x08897c84u; sub_08b47578(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08897c8cu; g_hle->callNid(ctx, "sceUtility", 0x50c4cd57u); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_08897d34; } }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08897ca0u; sub_08896abc(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(4));
    { bool _take = (ctx.r[3] == ctx.r[18]); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_08897d2c; } }
    ctx.r[2] = 0u + uint32_t(3);
    if (ctx.r[3] != ctx.r[2]) { ctx.r[2] = 0u + uint32_t(4); goto L_08897cc0; }
    { ctx.r[2] = 0u + uint32_t(43); goto L_08897d2c; }
L_08897cc0:;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[2] = 0u + uint32_t(5); goto L_08897cd0; }
    { ctx.r[2] = 0u + uint32_t(68); goto L_08897d2c; }
L_08897cd0:;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[2] = 0u + uint32_t(6); goto L_08897ce0; }
    { ctx.r[2] = 0u + uint32_t(83); goto L_08897d2c; }
L_08897ce0:;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[2] = 0u + uint32_t(7); goto L_08897cf0; }
    { ctx.r[2] = 0u + uint32_t(108); goto L_08897d2c; }
L_08897cf0:;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[2] = 0u + uint32_t(8); goto L_08897d00; }
    { ctx.r[2] = 0u + uint32_t(125); goto L_08897d2c; }
L_08897d00:;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[2] = 0u + uint32_t(9); goto L_08897d10; }
    { ctx.r[2] = 0u + uint32_t(145); goto L_08897d2c; }
L_08897d10:;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[2] = 0u + uint32_t(10); goto L_08897d20; }
    { ctx.r[2] = 0u + uint32_t(165); goto L_08897d2c; }
L_08897d20:;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_08897d34; } }
    ctx.r[2] = 0u + uint32_t(186);
L_08897d2c:;
    g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
L_08897d34:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08897d48(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[5] = 0x08bf0000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = ctx.r[5] + uint32_t(-21036);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] + uint32_t(1632); ctx.r[31] = 0x08897d68u; sub_08b4aaa8(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08897b9c(ctx); return; }
}

void sub_08897d7c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0u + uint32_t(100);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08897dac; } }
    ctx.r[2] = 0u + uint32_t(101);
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08897e6c; } }
    { /* nop */ goto L_08897dd8; }
L_08897dac:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1624)));
    ctx.r[3] = 0u + uint32_t(108);
    g_mem->write32(ctx.r[4] + uint32_t(28), ctx.r[5]);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write8(ctx.r[4] + uint32_t(1624), uint8_t(ctx.r[2]));
    g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[3]);
    { g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[3]); ctx.r[31] = 0x08897dccu; sub_08897d48(ctx); }
    ctx.r[2] = 0u + uint32_t(101);
    { g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]); goto L_08897e68; }
L_08897dd8:;
    { /* nop */ ctx.r[31] = 0x08897de0u; g_hle->callNid(ctx, "sceUtility", 0x8874dbe0u); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = (ctx.r[2] < uint32_t(5)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0x08bd0000u; if (_take) { goto L_08897e44; } }
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(13788);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x08897e08u: goto L_08897e08; case 0x08897e18u: goto L_08897e18; case 0x08897e34u: goto L_08897e34; case 0x08897e54u: goto L_08897e54; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_08897e08:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08897e10u; g_hle->callNid(ctx, "sceUtility", 0xd4b95ffbu); }
    { ctx.r[5] = ctx.r[2] + 0u; goto L_08897e24; }
L_08897e18:;
    { /* nop */ ctx.r[31] = 0x08897e20u; g_hle->callNid(ctx, "sceUtility", 0x9790b33cu); }
    ctx.r[5] = ctx.r[2] + 0u;
L_08897e24:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08897e44; } }
    { ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_08897e5c; }
L_08897e34:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08897e3cu; sub_08896440(ctx); }
    { ctx.r[2] = 0u + uint32_t(108); goto L_08897e50; }
L_08897e44:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08897e4cu; sub_08896abc(ctx); }
    ctx.r[2] = 0u + uint32_t(108);
L_08897e50:;
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]);
L_08897e54:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_08897e5c:;
    ctx.r[4] = 0u + uint32_t(100);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); g_hle->callNid(ctx, "ThreadManForUser", 0x68da9e36u); return; }
L_08897e68:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08897e6c:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08897e78(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = ctx.r[5] + uint32_t(-20952);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[7] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1612)));
    ctx.r[6] = ctx.r[6] + uint32_t(-21012);
    ctx.r[4] = ctx.r[4] + uint32_t(1632);
    { ctx.r[7] = ctx.r[7] + uint32_t(1); ctx.r[31] = 0x08897ea8u; sub_08b4a418(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08897b9c(ctx); return; }
}

void sub_08897ebc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(1628));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08897ee4; } }
    { /* nop */ ctx.r[31] = 0x08897ee0u; sub_08920f94(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(1628), 0u);
L_08897ee4:;
    ctx.f[12] = u32_to_f32(0u);
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08897ef0u; sub_088966f4(ctx); }
    { g_mem->write32(ctx.r[16] + uint32_t(1592), 0u); ctx.r[31] = 0x08897ef8u; sub_0888858c(ctx); }
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[2] + uint32_t(-20000), uint8_t(ctx.r[3]));
    ctx.r[2] = 0x08c80000u;
    g_mem->write32(ctx.r[2] + uint32_t(18536), 0u);
    ctx.r[2] = 0x08c80000u;
    g_mem->write8(ctx.r[2] + uint32_t(18533), uint8_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08897f28(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[3] = ctx.r[2] + uint32_t(-180);
    ctx.r[2] = (ctx.r[3] < uint32_t(7)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = ctx.r[4] + 0u; if (_take) { goto L_088981c4; } }
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[3] = 0x08bd0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(13808);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x08897f70u: goto L_08897f70; case 0x08897f94u: goto L_08897f94; case 0x08897fc4u: goto L_08897fc4; case 0x08897fe0u: goto L_08897fe0; case 0x08898008u: goto L_08898008; case 0x08898110u: goto L_08898110; case 0x08898140u: goto L_08898140; case 0x08898150u: goto L_08898150; case 0x0889816cu: goto L_0889816c; case 0x0889818cu: goto L_0889818c; case 0x088981acu: goto L_088981ac; case 0x088981f4u: goto L_088981f4; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_08897f70:;
    ctx.r[2] = 0u + uint32_t(181);
    g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08897e78(ctx); return; }
L_08897f94:;
    { /* nop */ ctx.r[31] = 0x08897f9cu; g_hle->callNid(ctx, "sceUtility", 0x8874dbe0u); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = (ctx.r[2] < uint32_t(5)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0x08bd0000u; if (_take) { goto L_0889817c; } }
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(13836);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x08897f70u: goto L_08897f70; case 0x08897f94u: goto L_08897f94; case 0x08897fc4u: goto L_08897fc4; case 0x08897fe0u: goto L_08897fe0; case 0x08898008u: goto L_08898008; case 0x08898110u: goto L_08898110; case 0x08898140u: goto L_08898140; case 0x08898150u: goto L_08898150; case 0x0889816cu: goto L_0889816c; case 0x0889818cu: goto L_0889818c; case 0x088981acu: goto L_088981ac; case 0x088981f4u: goto L_088981f4; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_08897fc4:;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08897fccu; sub_08896440(ctx); }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[18] + uint32_t(1622)))));
    if (ctx.r[2] != 0u) { ctx.r[2] = 0u + uint32_t(182); goto L_08898188; }
    { ctx.r[2] = 0u + uint32_t(183); goto L_08898188; }
L_08897fe0:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1612)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    ctx.r[3] = (ctx.r[2] < uint32_t(4)) ? 1u : 0u;
    g_mem->write8(ctx.r[4] + uint32_t(1612), uint8_t(ctx.r[2]));
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = 0u + uint32_t(180); if (_take) { goto L_08898000; } }
    ctx.r[2] = 0u + uint32_t(186);
L_08898000:;
    { g_mem->write32(ctx.r[18] + uint32_t(12), ctx.r[2]); goto L_088981f4; }
L_08898008:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1624)));
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(36));
    ctx.r[17] = ctx.r[4] + uint32_t(40);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write8(ctx.r[4] + uint32_t(1624), uint8_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(182);
    ctx.r[19] = 0u + uint32_t(186);
    g_mem->write32(ctx.r[18] + uint32_t(20), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(183);
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[18] + uint32_t(28), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(184);
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[18] + uint32_t(12), ctx.r[2]);
    ctx.r[16] = ctx.r[18] + uint32_t(1632);
    { g_mem->write32(ctx.r[18] + uint32_t(24), ctx.r[19]); ctx.r[31] = 0x0889804cu; sub_08b47578(ctx); }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08898054u; sub_08896830(ctx); }
    ctx.r[2] = ctx.r[18] + uint32_t(1576);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[2] + uint32_t(3), ctx.r[4]);
    ctx.r[7] = mips_lwl(*g_mem, ctx.r[2] + uint32_t(7), ctx.r[7]);
    ctx.r[8] = mips_lwl(*g_mem, ctx.r[2] + uint32_t(11), ctx.r[8]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[2] + uint32_t(0), ctx.r[4]);
    ctx.r[3] = ctx.r[18] + uint32_t(1540);
    ctx.r[7] = mips_lwr(*g_mem, ctx.r[2] + uint32_t(4), ctx.r[7]);
    ctx.r[9] = mips_lwl(*g_mem, ctx.r[2] + uint32_t(15), ctx.r[9]);
    mips_swl(*g_mem, ctx.r[3] + uint32_t(3), ctx.r[4]);
    ctx.r[6] = 0x08bf0000u;
    ctx.r[5] = 0x08bf0000u;
    mips_swr(*g_mem, ctx.r[3] + uint32_t(0), ctx.r[4]);
    ctx.r[6] = ctx.r[6] + uint32_t(-21012);
    ctx.r[5] = ctx.r[5] + uint32_t(-20952);
    ctx.r[8] = mips_lwr(*g_mem, ctx.r[2] + uint32_t(8), ctx.r[8]);
    mips_swl(*g_mem, ctx.r[3] + uint32_t(7), ctx.r[7]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[9] = mips_lwr(*g_mem, ctx.r[2] + uint32_t(12), ctx.r[9]);
    mips_swr(*g_mem, ctx.r[3] + uint32_t(4), ctx.r[7]);
    ctx.r[2] = 0u + uint32_t(21);
    mips_swl(*g_mem, ctx.r[3] + uint32_t(11), ctx.r[8]);
    mips_swr(*g_mem, ctx.r[3] + uint32_t(8), ctx.r[8]);
    g_mem->write32(ctx.r[18] + uint32_t(88), ctx.r[2]);
    g_mem->write32(ctx.r[18] + uint32_t(1560), 0u);
    mips_swl(*g_mem, ctx.r[3] + uint32_t(15), ctx.r[9]);
    ctx.r[7] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(1612)));
    mips_swr(*g_mem, ctx.r[3] + uint32_t(12), ctx.r[9]);
    { ctx.r[7] = ctx.r[7] + uint32_t(1); ctx.r[31] = 0x088980c8u; sub_08b4a418(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-20964);
    { ctx.r[4] = ctx.r[18] + uint32_t(100); ctx.r[31] = 0x088980d8u; sub_08b4aaa8(ctx); }
    ctx.r[4] = ctx.r[18] + uint32_t(116);
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088980e4u; sub_08b4aaa8(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[18] + uint32_t(96), ctx.r[2]);
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088980f4u; g_hle->callNid(ctx, "sceUtility", 0x50c4cd57u); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_088981f8; } }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08898108u; sub_08896abc(ctx); }
    { g_mem->write32(ctx.r[18] + uint32_t(12), ctx.r[19]); goto L_088981f4; }
L_08898110:;
    { /* nop */ ctx.r[31] = 0x08898118u; g_hle->callNid(ctx, "sceUtility", 0x8874dbe0u); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = (ctx.r[2] < uint32_t(5)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0x08bd0000u; if (_take) { goto L_0889817c; } }
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(13856);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x08897f70u: goto L_08897f70; case 0x08897f94u: goto L_08897f94; case 0x08897fc4u: goto L_08897fc4; case 0x08897fe0u: goto L_08897fe0; case 0x08898008u: goto L_08898008; case 0x08898110u: goto L_08898110; case 0x08898140u: goto L_08898140; case 0x08898150u: goto L_08898150; case 0x0889816cu: goto L_0889816c; case 0x0889818cu: goto L_0889818c; case 0x088981acu: goto L_088981ac; case 0x088981f4u: goto L_088981f4; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_08898140:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08898148u; g_hle->callNid(ctx, "sceUtility", 0xd4b95ffbu); }
    { ctx.r[5] = ctx.r[2] + 0u; goto L_0889815c; }
L_08898150:;
    { /* nop */ ctx.r[31] = 0x08898158u; g_hle->callNid(ctx, "sceUtility", 0x9790b33cu); }
    ctx.r[5] = ctx.r[2] + 0u;
L_0889815c:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_0889817c; } }
    { ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12)); goto L_08898194; }
L_0889816c:;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08898174u; sub_08896440(ctx); }
    { ctx.r[2] = 0u + uint32_t(182); goto L_08898188; }
L_0889817c:;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08898184u; sub_08896abc(ctx); }
    ctx.r[2] = 0u + uint32_t(186);
L_08898188:;
    g_mem->write32(ctx.r[18] + uint32_t(12), ctx.r[2]);
L_0889818c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
L_08898194:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = 0u + uint32_t(100);
    { ctx.r[29] = ctx.r[29] + uint32_t(32); g_hle->callNid(ctx, "ThreadManForUser", 0x68da9e36u); return; }
L_088981ac:;
    { /* nop */ ctx.r[31] = 0x088981b4u; sub_08897ebc(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(1596));
    ctx.r[25] = g_mem->read32(ctx.r[18] + uint32_t(1600));
    { ctx.r[4] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[18] + uint32_t(1622))))); goto L_088981d8; }
L_088981c4:;
    { /* nop */ ctx.r[31] = 0x088981ccu; sub_08897ebc(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(1596));
    ctx.r[25] = g_mem->read32(ctx.r[18] + uint32_t(1600));
    ctx.r[4] = 0u + uint32_t(11);
L_088981d8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { uint32_t _tgt = ctx.r[25]; ctx.r[29] = ctx.r[29] + uint32_t(32); switch (_tgt) { case 0x08897f70u: goto L_08897f70; case 0x08897f94u: goto L_08897f94; case 0x08897fc4u: goto L_08897fc4; case 0x08897fe0u: goto L_08897fe0; case 0x08898008u: goto L_08898008; case 0x08898110u: goto L_08898110; case 0x08898140u: goto L_08898140; case 0x08898150u: goto L_08898150; case 0x0889816cu: goto L_0889816c; case 0x0889818cu: goto L_0889818c; case 0x088981acu: goto L_088981ac; case 0x088981f4u: goto L_088981f4; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_088981f4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
L_088981f8:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08898210(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[3] = ctx.r[2] + uint32_t(-160);
    ctx.r[2] = (ctx.r[3] < uint32_t(6)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = ctx.r[4] + 0u; if (_take) { goto L_08898460; } }
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[3] = 0x08bd0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(13876);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x08898258u: goto L_08898258; case 0x0889826cu: goto L_0889826c; case 0x0889829cu: goto L_0889829c; case 0x088982b4u: goto L_088982b4; case 0x088982d0u: goto L_088982d0; case 0x088983c4u: goto L_088983c4; case 0x088983f8u: goto L_088983f8; case 0x08898418u: goto L_08898418; case 0x08898428u: goto L_08898428; case 0x08898448u: goto L_08898448; case 0x08898490u: goto L_08898490; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_08898258:;
    { /* nop */ ctx.r[31] = 0x08898260u; sub_08897d48(ctx); }
    ctx.r[2] = 0u + uint32_t(161);
    { g_mem->write32(ctx.r[18] + uint32_t(12), ctx.r[2]); goto L_08898490; }
L_0889826c:;
    { /* nop */ ctx.r[31] = 0x08898274u; g_hle->callNid(ctx, "sceUtility", 0x8874dbe0u); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = (ctx.r[2] < uint32_t(5)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0x08bd0000u; if (_take) { goto L_08898408; } }
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(13900);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x08898258u: goto L_08898258; case 0x0889826cu: goto L_0889826c; case 0x0889829cu: goto L_0889829c; case 0x088982b4u: goto L_088982b4; case 0x088982d0u: goto L_088982d0; case 0x088983c4u: goto L_088983c4; case 0x088983f8u: goto L_088983f8; case 0x08898418u: goto L_08898418; case 0x08898428u: goto L_08898428; case 0x08898448u: goto L_08898448; case 0x08898490u: goto L_08898490; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_0889829c:;
    { /* nop */ ctx.r[31] = 0x088982a4u; g_hle->callNid(ctx, "sceUtility", 0x9790b33cu); }
L_088982a4:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_0889842c; } }
    { ctx.r[5] = ctx.r[2] + 0u; goto L_08898408; }
L_088982b4:;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x088982bcu; sub_08896440(ctx); }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[18] + uint32_t(1622)))));
    if (ctx.r[2] != 0u) { ctx.r[2] = 0u + uint32_t(165); goto L_08898424; }
    { ctx.r[2] = 0u + uint32_t(162); goto L_08898424; }
L_088982d0:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1624)));
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(36));
    ctx.r[19] = 0u + uint32_t(165);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write8(ctx.r[4] + uint32_t(1624), uint8_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(162);
    ctx.r[17] = ctx.r[4] + uint32_t(40);
    g_mem->write32(ctx.r[18] + uint32_t(28), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(163);
    ctx.r[5] = 0u + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[18] + uint32_t(12), ctx.r[2]);
    ctx.r[16] = ctx.r[18] + uint32_t(1632);
    g_mem->write32(ctx.r[18] + uint32_t(20), ctx.r[19]);
    { g_mem->write32(ctx.r[18] + uint32_t(24), ctx.r[19]); ctx.r[31] = 0x08898310u; sub_08b47578(ctx); }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08898318u; sub_08896830(ctx); }
    ctx.r[2] = ctx.r[18] + uint32_t(1576);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[2] + uint32_t(3), ctx.r[4]);
    ctx.r[6] = mips_lwl(*g_mem, ctx.r[2] + uint32_t(7), ctx.r[6]);
    ctx.r[8] = mips_lwl(*g_mem, ctx.r[2] + uint32_t(11), ctx.r[8]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[2] + uint32_t(0), ctx.r[4]);
    ctx.r[3] = ctx.r[18] + uint32_t(1540);
    ctx.r[6] = mips_lwr(*g_mem, ctx.r[2] + uint32_t(4), ctx.r[6]);
    ctx.r[7] = mips_lwl(*g_mem, ctx.r[2] + uint32_t(15), ctx.r[7]);
    mips_swl(*g_mem, ctx.r[3] + uint32_t(3), ctx.r[4]);
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-21036);
    mips_swr(*g_mem, ctx.r[3] + uint32_t(0), ctx.r[4]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[8] = mips_lwr(*g_mem, ctx.r[2] + uint32_t(8), ctx.r[8]);
    mips_swl(*g_mem, ctx.r[3] + uint32_t(7), ctx.r[6]);
    ctx.r[7] = mips_lwr(*g_mem, ctx.r[2] + uint32_t(12), ctx.r[7]);
    mips_swr(*g_mem, ctx.r[3] + uint32_t(4), ctx.r[6]);
    ctx.r[2] = 0u + uint32_t(21);
    mips_swl(*g_mem, ctx.r[3] + uint32_t(11), ctx.r[8]);
    mips_swr(*g_mem, ctx.r[3] + uint32_t(8), ctx.r[8]);
    g_mem->write32(ctx.r[18] + uint32_t(88), ctx.r[2]);
    g_mem->write32(ctx.r[18] + uint32_t(1560), 0u);
    mips_swl(*g_mem, ctx.r[3] + uint32_t(15), ctx.r[7]);
    { mips_swr(*g_mem, ctx.r[3] + uint32_t(12), ctx.r[7]); ctx.r[31] = 0x0889837cu; sub_08b4aaa8(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-20964);
    { ctx.r[4] = ctx.r[18] + uint32_t(100); ctx.r[31] = 0x0889838cu; sub_08b4aaa8(ctx); }
    ctx.r[4] = ctx.r[18] + uint32_t(116);
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08898398u; sub_08b4aaa8(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[18] + uint32_t(96), ctx.r[2]);
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088983a8u; g_hle->callNid(ctx, "sceUtility", 0x50c4cd57u); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_08898494; } }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x088983bcu; sub_08896abc(ctx); }
    { g_mem->write32(ctx.r[18] + uint32_t(12), ctx.r[19]); goto L_08898490; }
L_088983c4:;
    { /* nop */ ctx.r[31] = 0x088983ccu; g_hle->callNid(ctx, "sceUtility", 0x8874dbe0u); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = (ctx.r[2] < uint32_t(5)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(165); if (_take) { goto L_08898424; } }
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[3] = 0x08bd0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(13920);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x08898258u: goto L_08898258; case 0x0889826cu: goto L_0889826c; case 0x0889829cu: goto L_0889829c; case 0x088982b4u: goto L_088982b4; case 0x088982d0u: goto L_088982d0; case 0x088983c4u: goto L_088983c4; case 0x088983f8u: goto L_088983f8; case 0x08898418u: goto L_08898418; case 0x08898428u: goto L_08898428; case 0x08898448u: goto L_08898448; case 0x08898490u: goto L_08898490; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_088983f8:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08898400u; g_hle->callNid(ctx, "sceUtility", 0xd4b95ffbu); }
    { /* nop */ goto L_088982a4; }
L_08898408:;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08898410u; sub_08896abc(ctx); }
    { ctx.r[2] = 0u + uint32_t(165); goto L_08898424; }
L_08898418:;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08898420u; sub_08896440(ctx); }
    ctx.r[2] = 0u + uint32_t(165);
L_08898424:;
    g_mem->write32(ctx.r[18] + uint32_t(12), ctx.r[2]);
L_08898428:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
L_0889842c:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = 0u + uint32_t(100);
    { ctx.r[29] = ctx.r[29] + uint32_t(32); g_hle->callNid(ctx, "ThreadManForUser", 0x68da9e36u); return; }
L_08898448:;
    { /* nop */ ctx.r[31] = 0x08898450u; sub_08897ebc(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(1596));
    ctx.r[25] = g_mem->read32(ctx.r[18] + uint32_t(1600));
    { ctx.r[4] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[18] + uint32_t(1622))))); goto L_08898474; }
L_08898460:;
    { /* nop */ ctx.r[31] = 0x08898468u; sub_08897ebc(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(1596));
    ctx.r[25] = g_mem->read32(ctx.r[18] + uint32_t(1600));
    ctx.r[4] = 0u + uint32_t(11);
L_08898474:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { uint32_t _tgt = ctx.r[25]; ctx.r[29] = ctx.r[29] + uint32_t(32); switch (_tgt) { case 0x08898258u: goto L_08898258; case 0x0889826cu: goto L_0889826c; case 0x0889829cu: goto L_0889829c; case 0x088982b4u: goto L_088982b4; case 0x088982d0u: goto L_088982d0; case 0x088983c4u: goto L_088983c4; case 0x088983f8u: goto L_088983f8; case 0x08898418u: goto L_08898418; case 0x08898428u: goto L_08898428; case 0x08898448u: goto L_08898448; case 0x08898490u: goto L_08898490; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_08898490:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
L_08898494:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088984ac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[3] = ctx.r[2] + uint32_t(-140);
    ctx.r[2] = (ctx.r[3] < uint32_t(6)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = ctx.r[4] + 0u; if (_take) { goto L_08898714; } }
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[3] = 0x08bd0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(13940);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x088984f4u: goto L_088984f4; case 0x08898500u: goto L_08898500; case 0x08898530u: goto L_08898530; case 0x0889854cu: goto L_0889854c; case 0x08898650u: goto L_08898650; case 0x08898680u: goto L_08898680; case 0x08898690u: goto L_08898690; case 0x088986acu: goto L_088986ac; case 0x088986dcu: goto L_088986dc; case 0x088986fcu: goto L_088986fc; case 0x08898744u: goto L_08898744; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_088984f4:;
    ctx.r[2] = 0u + uint32_t(142);
    { g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[2]); goto L_08898744; }
L_08898500:;
    { /* nop */ ctx.r[31] = 0x08898508u; g_hle->callNid(ctx, "sceUtility", 0x8874dbe0u); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = (ctx.r[2] < uint32_t(5)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0x08bd0000u; if (_take) { goto L_088986cc; } }
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(13964);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x088984f4u: goto L_088984f4; case 0x08898500u: goto L_08898500; case 0x08898530u: goto L_08898530; case 0x0889854cu: goto L_0889854c; case 0x08898650u: goto L_08898650; case 0x08898680u: goto L_08898680; case 0x08898690u: goto L_08898690; case 0x088986acu: goto L_088986ac; case 0x088986dcu: goto L_088986dc; case 0x088986fcu: goto L_088986fc; case 0x08898744u: goto L_08898744; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_08898530:;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08898538u; sub_08896440(ctx); }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[18] + uint32_t(1622)))));
    if (ctx.r[2] != 0u) { ctx.r[2] = 0u + uint32_t(145); goto L_088986d8; }
    { ctx.r[2] = 0u + uint32_t(142); goto L_088986d8; }
L_0889854c:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1624)));
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(36));
    ctx.r[19] = 0u + uint32_t(145);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write8(ctx.r[4] + uint32_t(1624), uint8_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(142);
    ctx.r[17] = ctx.r[4] + uint32_t(40);
    g_mem->write32(ctx.r[18] + uint32_t(28), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(143);
    ctx.r[5] = 0u + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[18] + uint32_t(12), ctx.r[2]);
    ctx.r[16] = ctx.r[18] + uint32_t(1632);
    g_mem->write32(ctx.r[18] + uint32_t(20), ctx.r[19]);
    { g_mem->write32(ctx.r[18] + uint32_t(24), ctx.r[19]); ctx.r[31] = 0x0889858cu; sub_08b47578(ctx); }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08898594u; sub_08896830(ctx); }
    ctx.r[2] = ctx.r[18] + uint32_t(1576);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[2] + uint32_t(3), ctx.r[4]);
    ctx.r[7] = mips_lwl(*g_mem, ctx.r[2] + uint32_t(7), ctx.r[7]);
    ctx.r[8] = mips_lwl(*g_mem, ctx.r[2] + uint32_t(11), ctx.r[8]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[2] + uint32_t(0), ctx.r[4]);
    ctx.r[3] = ctx.r[18] + uint32_t(1540);
    ctx.r[7] = mips_lwr(*g_mem, ctx.r[2] + uint32_t(4), ctx.r[7]);
    ctx.r[9] = mips_lwl(*g_mem, ctx.r[2] + uint32_t(15), ctx.r[9]);
    mips_swl(*g_mem, ctx.r[3] + uint32_t(3), ctx.r[4]);
    ctx.r[6] = 0x08bf0000u;
    ctx.r[5] = 0x08bf0000u;
    mips_swr(*g_mem, ctx.r[3] + uint32_t(0), ctx.r[4]);
    ctx.r[6] = ctx.r[6] + uint32_t(-21012);
    ctx.r[5] = ctx.r[5] + uint32_t(-20952);
    ctx.r[8] = mips_lwr(*g_mem, ctx.r[2] + uint32_t(8), ctx.r[8]);
    mips_swl(*g_mem, ctx.r[3] + uint32_t(7), ctx.r[7]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[9] = mips_lwr(*g_mem, ctx.r[2] + uint32_t(12), ctx.r[9]);
    mips_swr(*g_mem, ctx.r[3] + uint32_t(4), ctx.r[7]);
    ctx.r[2] = 0u + uint32_t(21);
    mips_swl(*g_mem, ctx.r[3] + uint32_t(11), ctx.r[8]);
    mips_swr(*g_mem, ctx.r[3] + uint32_t(8), ctx.r[8]);
    g_mem->write32(ctx.r[18] + uint32_t(88), ctx.r[2]);
    g_mem->write32(ctx.r[18] + uint32_t(1560), 0u);
    mips_swl(*g_mem, ctx.r[3] + uint32_t(15), ctx.r[9]);
    ctx.r[7] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(1612)));
    mips_swr(*g_mem, ctx.r[3] + uint32_t(12), ctx.r[9]);
    { ctx.r[7] = ctx.r[7] + uint32_t(1); ctx.r[31] = 0x08898608u; sub_08b4a418(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-20964);
    { ctx.r[4] = ctx.r[18] + uint32_t(100); ctx.r[31] = 0x08898618u; sub_08b4aaa8(ctx); }
    ctx.r[4] = ctx.r[18] + uint32_t(116);
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08898624u; sub_08b4aaa8(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[18] + uint32_t(96), ctx.r[2]);
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08898634u; g_hle->callNid(ctx, "sceUtility", 0x50c4cd57u); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_08898748; } }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08898648u; sub_08896abc(ctx); }
    { g_mem->write32(ctx.r[18] + uint32_t(12), ctx.r[19]); goto L_08898744; }
L_08898650:;
    { /* nop */ ctx.r[31] = 0x08898658u; g_hle->callNid(ctx, "sceUtility", 0x8874dbe0u); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = (ctx.r[2] < uint32_t(5)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0x08bd0000u; if (_take) { goto L_088986cc; } }
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(13984);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x088984f4u: goto L_088984f4; case 0x08898500u: goto L_08898500; case 0x08898530u: goto L_08898530; case 0x0889854cu: goto L_0889854c; case 0x08898650u: goto L_08898650; case 0x08898680u: goto L_08898680; case 0x08898690u: goto L_08898690; case 0x088986acu: goto L_088986ac; case 0x088986dcu: goto L_088986dc; case 0x088986fcu: goto L_088986fc; case 0x08898744u: goto L_08898744; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_08898680:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08898688u; g_hle->callNid(ctx, "sceUtility", 0xd4b95ffbu); }
    { ctx.r[5] = ctx.r[2] + 0u; goto L_0889869c; }
L_08898690:;
    { /* nop */ ctx.r[31] = 0x08898698u; g_hle->callNid(ctx, "sceUtility", 0x9790b33cu); }
    ctx.r[5] = ctx.r[2] + 0u;
L_0889869c:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_088986cc; } }
    { ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12)); goto L_088986e4; }
L_088986ac:;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x088986b4u; sub_08896440(ctx); }
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[18] + uint32_t(1622)))));
    ctx.r[2] = 0u + uint32_t(11);
    if (ctx.r[3] != ctx.r[2]) { ctx.r[2] = 0u + uint32_t(145); goto L_088986d8; }
    { ctx.r[2] = 0u + uint32_t(140); goto L_088986d8; }
L_088986cc:;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x088986d4u; sub_08896abc(ctx); }
    ctx.r[2] = 0u + uint32_t(145);
L_088986d8:;
    g_mem->write32(ctx.r[18] + uint32_t(12), ctx.r[2]);
L_088986dc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
L_088986e4:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = 0u + uint32_t(100);
    { ctx.r[29] = ctx.r[29] + uint32_t(32); g_hle->callNid(ctx, "ThreadManForUser", 0x68da9e36u); return; }
L_088986fc:;
    { /* nop */ ctx.r[31] = 0x08898704u; sub_08897ebc(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(1596));
    ctx.r[25] = g_mem->read32(ctx.r[18] + uint32_t(1600));
    { ctx.r[4] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[18] + uint32_t(1622))))); goto L_08898728; }
L_08898714:;
    { /* nop */ ctx.r[31] = 0x0889871cu; sub_08897ebc(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(1596));
    ctx.r[25] = g_mem->read32(ctx.r[18] + uint32_t(1600));
    ctx.r[4] = 0u + uint32_t(11);
L_08898728:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { uint32_t _tgt = ctx.r[25]; ctx.r[29] = ctx.r[29] + uint32_t(32); switch (_tgt) { case 0x088984f4u: goto L_088984f4; case 0x08898500u: goto L_08898500; case 0x08898530u: goto L_08898530; case 0x0889854cu: goto L_0889854c; case 0x08898650u: goto L_08898650; case 0x08898680u: goto L_08898680; case 0x08898690u: goto L_08898690; case 0x088986acu: goto L_088986ac; case 0x088986dcu: goto L_088986dc; case 0x088986fcu: goto L_088986fc; case 0x08898744u: goto L_08898744; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_08898744:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
L_08898748:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08898760(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[3] = ctx.r[2] + uint32_t(-120);
    ctx.r[2] = (ctx.r[3] < uint32_t(7)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_08898aac; } }
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[3] = 0x08bd0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(14004);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x088987a4u: goto L_088987a4; case 0x088987e8u: goto L_088987e8; case 0x08898818u: goto L_08898818; case 0x08898828u: goto L_08898828; case 0x08898844u: goto L_08898844; case 0x088988ecu: goto L_088988ec; case 0x08898908u: goto L_08898908; case 0x088989c8u: goto L_088989c8; case 0x08898a40u: goto L_08898a40; case 0x08898a64u: goto L_08898a64; case 0x08898b14u: goto L_08898b14; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_088987a4:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1624)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write8(ctx.r[4] + uint32_t(1624), uint8_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(123);
    g_mem->write32(ctx.r[17] + uint32_t(20), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(120);
    g_mem->write32(ctx.r[17] + uint32_t(28), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(125);
    g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(121);
    g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08897e78(ctx); return; }
L_088987e8:;
    { /* nop */ ctx.r[31] = 0x088987f0u; g_hle->callNid(ctx, "sceUtility", 0x8874dbe0u); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = (ctx.r[2] < uint32_t(5)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0x08bd0000u; if (_take) { goto L_088988dc; } }
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(14032);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x088987a4u: goto L_088987a4; case 0x088987e8u: goto L_088987e8; case 0x08898818u: goto L_08898818; case 0x08898828u: goto L_08898828; case 0x08898844u: goto L_08898844; case 0x088988ecu: goto L_088988ec; case 0x08898908u: goto L_08898908; case 0x088989c8u: goto L_088989c8; case 0x08898a40u: goto L_08898a40; case 0x08898a64u: goto L_08898a64; case 0x08898b14u: goto L_08898b14; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_08898818:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08898820u; g_hle->callNid(ctx, "sceUtility", 0xd4b95ffbu); }
    { ctx.r[5] = ctx.r[2] + 0u; goto L_08898834; }
L_08898828:;
    { /* nop */ ctx.r[31] = 0x08898830u; g_hle->callNid(ctx, "sceUtility", 0x9790b33cu); }
    ctx.r[5] = ctx.r[2] + 0u;
L_08898834:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_088988dc; } }
    { ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8)); goto L_088988f4; }
L_08898844:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0889884cu; sub_08896440(ctx); }
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(1622)))));
    ctx.r[2] = 0u + uint32_t(7);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(126); if (_take) { goto L_088988e8; } }
    ctx.r[2] = 0u + uint32_t(10);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_088988d4; } }
    { bool _take = (ctx.r[3] == ctx.r[4]); ctx.r[2] = 0u + uint32_t(126); if (_take) { goto L_088988e8; } }
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(126); if (_take) { goto L_088988e8; } }
    ctx.r[2] = 0u + uint32_t(12);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(126); if (_take) { goto L_088988e8; } }
    ctx.r[2] = 0u + uint32_t(5);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = 0u + uint32_t(126); if (_take) { goto L_08898ad8; } }
    { g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[2]); goto L_088988ec; }
L_0889889c:;
    g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[2]);
    ctx.r[2] = 0x08c80000u;
    { g_mem->write8(ctx.r[2] + uint32_t(18548), uint8_t(ctx.r[4])); goto L_088988ec; }
L_088988ac:;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[2] = 0u + uint32_t(125); goto L_088988e8; }
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(2429)));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(1612)));
    ctx.r[2] = ctx.r[4] & 0x00ffu;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    g_mem->write8(ctx.r[2] + uint32_t(2425), uint8_t(ctx.r[3]));
    g_mem->write8(ctx.r[17] + uint32_t(2429), uint8_t(ctx.r[4]));
L_088988d4:;
    { ctx.r[2] = 0u + uint32_t(126); goto L_088988e8; }
L_088988dc:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088988e4u; sub_08896abc(ctx); }
    ctx.r[2] = 0u + uint32_t(125);
L_088988e8:;
    g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[2]);
L_088988ec:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_088988f4:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = 0u + uint32_t(100);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); g_hle->callNid(ctx, "ThreadManForUser", 0x68da9e36u); return; }
L_08898908:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1612)));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(1616));
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(156));
    ctx.r[2] = ctx.r[2] << 6;
    ctx.r[7] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = ctx.r[6] | ctx.r[7];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[8] = ctx.r[6] + uint32_t(64); if (_take) { goto L_08898970; } }
L_0889892c:;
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
    { bool _take = (ctx.r[6] != ctx.r[8]); g_mem->write32(ctx.r[7] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_0889892c; } }
    { ctx.r[16] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(1612))); goto L_088989a0; }
L_08898970:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(12));
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[7] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[8]); g_mem->write32(ctx.r[7] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08898970; } }
    ctx.r[16] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(1612)));
L_088989a0:;
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(156));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(1604));
    ctx.r[2] = 0u + uint32_t(123);
    g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[2]);
    ctx.r[4] = 0u + 0u;
    { ctx.r[16] = ctx.r[16] << 2; ctx.r[31] = 0x088989bcu; sub_0888518c(ctx); }
    ctx.r[16] = ctx.r[16] + ctx.r[17];
    { g_mem->write32(ctx.r[16] + uint32_t(2404), ctx.r[2]); goto L_08898b14; }
L_088989c8:;
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(1622)))));
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(12); if (_take) { goto L_088989f0; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_088989f0; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(5); if (_take) { goto L_088989f0; } }
    if (ctx.r[3] != ctx.r[2]) { ctx.r[4] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1612))); goto L_08898ae8; }
L_088989f0:;
    ctx.r[16] = ctx.r[17] + 0u;
    ctx.r[18] = 0u + 0u;
L_088989f8:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(1616));
    g_mem->write32(ctx.r[16] + uint32_t(2404), 0u);
    ctx.r[5] = 0u + 0u;
    ctx.r[4] = ctx.r[4] + ctx.r[18];
    { ctx.r[6] = 0u + uint32_t(64); ctx.r[31] = 0x08898a10u; sub_08b47578(ctx); }
    ctx.r[18] = ctx.r[18] + uint32_t(64);
    ctx.r[2] = 0u + uint32_t(256);
    g_mem->write32(ctx.r[16] + uint32_t(2388), 0u);
    { bool _take = (ctx.r[18] != ctx.r[2]); ctx.r[16] = ctx.r[16] + uint32_t(4); if (_take) { goto L_088989f8; } }
    ctx.r[2] = 0u + uint32_t(125);
    g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(4);
    g_mem->write8(ctx.r[17] + uint32_t(1612), uint8_t(ctx.r[2]));
    ctx.r[2] = 0x08c80000u;
    { g_mem->write8(ctx.r[2] + uint32_t(18548), uint8_t(0u)); goto L_08898b14; }
L_08898a40:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1612)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    ctx.r[3] = (ctx.r[2] < uint32_t(4)) ? 1u : 0u;
    g_mem->write8(ctx.r[4] + uint32_t(1612), uint8_t(ctx.r[2]));
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = 0u + uint32_t(120); if (_take) { goto L_08898b10; } }
    { ctx.r[2] = 0u + uint32_t(125); goto L_08898b10; }
L_08898a64:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(2429)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c80000u; if (_take) { goto L_08898a7c; } }
    ctx.r[2] = 0u + uint32_t(6);
    { g_mem->write8(ctx.r[4] + uint32_t(1622), uint8_t(ctx.r[2])); goto L_08898a8c; }
L_08898a7c:;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(18548)));
    ctx.r[2] = 0u + uint32_t(1);
    if (ctx.r[3] == ctx.r[2]) { g_mem->write8(ctx.r[4] + uint32_t(1622), uint8_t(0u)); goto L_08898a8c; }
L_08898a8c:;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[2] = 0x08c80000u;
    { g_mem->write8(ctx.r[2] + uint32_t(18548), uint8_t(0u)); ctx.r[31] = 0x08898a9cu; sub_08897ebc(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(1596));
    ctx.r[25] = g_mem->read32(ctx.r[17] + uint32_t(1600));
    { ctx.r[4] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(1622))))); goto L_08898ac0; }
L_08898aac:;
    { /* nop */ ctx.r[31] = 0x08898ab4u; sub_08897ebc(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(1596));
    ctx.r[25] = g_mem->read32(ctx.r[17] + uint32_t(1600));
    ctx.r[4] = 0u + uint32_t(11);
L_08898ac0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { uint32_t _tgt = ctx.r[25]; ctx.r[29] = ctx.r[29] + uint32_t(16); switch (_tgt) { case 0x088987a4u: goto L_088987a4; case 0x088987e8u: goto L_088987e8; case 0x08898818u: goto L_08898818; case 0x08898828u: goto L_08898828; case 0x08898844u: goto L_08898844; case 0x088988ecu: goto L_088988ec; case 0x08898908u: goto L_08898908; case 0x088989c8u: goto L_088989c8; case 0x08898a40u: goto L_08898a40; case 0x08898a64u: goto L_08898a64; case 0x08898b14u: goto L_08898b14; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_08898ad8:;
    if (ctx.r[3] == 0u) { ctx.r[2] = 0u + uint32_t(122); goto L_0889889c; }
    { ctx.r[2] = 0u + uint32_t(6); goto L_088988ac; }
L_08898ae8:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(1616));
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[4] = ctx.r[4] << 6;
    g_mem->write32(ctx.r[2] + uint32_t(2404), 0u);
    ctx.r[4] = ctx.r[3] + ctx.r[4];
    { ctx.r[6] = 0u + uint32_t(64); ctx.r[31] = 0x08898b0cu; sub_08b47578(ctx); }
    ctx.r[2] = 0u + uint32_t(123);
L_08898b10:;
    g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[2]);
L_08898b14:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08898b2c(PspCpuContext& ctx) {
    { /* nop */ sub_08897ebc(ctx); return; }
}

void sub_08898b34(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[3] == ctx.r[5]); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08898ba0; } }
    if (ctx.r[3] == 0u) { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1624))); goto L_08898b74; }
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_08898cd8; } }
    { bool _take = (ctx.r[3] != ctx.r[2]); /* nop */ if (_take) { goto L_08898cac; } }
    { /* nop */ goto L_08898c8c; }
L_08898b74:;
    ctx.r[3] = 0u + uint32_t(3);
    g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[5]);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write8(ctx.r[4] + uint32_t(1624), uint8_t(ctx.r[2]));
    g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[3]);
    g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[3]);
    g_mem->write32(ctx.r[4] + uint32_t(28), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08897e78(ctx); return; }
L_08898ba0:;
    { /* nop */ ctx.r[31] = 0x08898ba8u; g_hle->callNid(ctx, "sceUtility", 0x8874dbe0u); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = (ctx.r[2] < uint32_t(5)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0x08bd0000u; if (_take) { goto L_08898c68; } }
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(14052);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x08898bd0u: goto L_08898bd0; case 0x08898be0u: goto L_08898be0; case 0x08898bfcu: goto L_08898bfc; case 0x08898c78u: goto L_08898c78; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_08898bd0:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08898bd8u; g_hle->callNid(ctx, "sceUtility", 0xd4b95ffbu); }
    { ctx.r[5] = ctx.r[2] + 0u; goto L_08898bec; }
L_08898be0:;
    { /* nop */ ctx.r[31] = 0x08898be8u; g_hle->callNid(ctx, "sceUtility", 0x9790b33cu); }
    ctx.r[5] = ctx.r[2] + 0u;
L_08898bec:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08898c68; } }
    { ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_08898c80; }
L_08898bfc:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08898c04u; sub_08896440(ctx); }
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(1622)))));
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_08898c38; } }
    ctx.r[2] = 0u + uint32_t(5);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_08898c38; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(1612)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    ctx.r[3] = (ctx.r[2] < uint32_t(4)) ? 1u : 0u;
    { bool _take = (ctx.r[3] != 0u); g_mem->write8(ctx.r[16] + uint32_t(1612), uint8_t(ctx.r[2])); if (_take) { goto L_08898cd0; } }
    ctx.r[2] = 0u + uint32_t(3);
L_08898c38:;
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]);
    g_mem->write8(ctx.r[16] + uint32_t(1612), uint8_t(0u));
L_08898c40:;
    ctx.r[7] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(1612)));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[4] = ctx.r[16] + uint32_t(1632);
    ctx.r[5] = ctx.r[5] + uint32_t(-20952);
    ctx.r[6] = ctx.r[6] + uint32_t(-21012);
    { ctx.r[7] = ctx.r[7] + uint32_t(1); ctx.r[31] = 0x08898c60u; sub_08b4a418(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); goto L_08898c7c; }
L_08898c68:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08898c70u; sub_08896abc(ctx); }
    ctx.r[2] = 0u + uint32_t(3);
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]);
L_08898c78:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08898c7c:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_08898c80:;
    ctx.r[4] = 0u + uint32_t(100);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); g_hle->callNid(ctx, "ThreadManForUser", 0x68da9e36u); return; }
L_08898c8c:;
    { /* nop */ ctx.r[31] = 0x08898c94u; sub_08897ebc(ctx); }
    ctx.r[25] = g_mem->read32(ctx.r[16] + uint32_t(1600));
    { bool _take = (ctx.r[25] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08898cdc; } }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(1596));
    { ctx.r[4] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(1622))))); goto L_08898cc4; }
L_08898cac:;
    { /* nop */ ctx.r[31] = 0x08898cb4u; sub_08897ebc(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(1596));
    ctx.r[25] = g_mem->read32(ctx.r[16] + uint32_t(1600));
    ctx.r[4] = 0u + uint32_t(11);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08898cc4:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { uint32_t _tgt = ctx.r[25]; ctx.r[29] = ctx.r[29] + uint32_t(16); switch (_tgt) { case 0x08898bd0u: goto L_08898bd0; case 0x08898be0u: goto L_08898be0; case 0x08898bfcu: goto L_08898bfc; case 0x08898c78u: goto L_08898c78; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_08898cd0:;
    { g_mem->write32(ctx.r[16] + uint32_t(12), 0u); goto L_08898c40; }
L_08898cd8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08898cdc:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08898ce8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[3] = ctx.r[2] + uint32_t(-100);
    ctx.r[2] = (ctx.r[3] < uint32_t(9)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_08898fe0; } }
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[3] = 0x08bd0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(14072);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x08898d28u: goto L_08898d28; case 0x08898d58u: goto L_08898d58; case 0x08898d88u: goto L_08898d88; case 0x08898dbcu: goto L_08898dbc; case 0x08898df0u: goto L_08898df0; case 0x08898e2cu: goto L_08898e2c; case 0x08898f0cu: goto L_08898f0c; case 0x08898f34u: goto L_08898f34; case 0x08898f64u: goto L_08898f64; case 0x08898f74u: goto L_08898f74; case 0x08898f90u: goto L_08898f90; case 0x08898fb0u: goto L_08898fb0; case 0x08898fc8u: goto L_08898fc8; case 0x08899008u: goto L_08899008; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_08898d28:;
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(1622)))));
    ctx.r[2] = 0u + uint32_t(7);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(102); if (_take) { goto L_08898d50; } }
    ctx.r[2] = 0u + uint32_t(10);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(102); if (_take) { goto L_08898d50; } }
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = 0u + uint32_t(108); if (_take) { goto L_08898d50; } }
    ctx.r[2] = 0u + uint32_t(103);
L_08898d50:;
    { g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[2]); goto L_08899008; }
L_08898d58:;
    { /* nop */ ctx.r[31] = 0x08898d60u; g_hle->callNid(ctx, "sceUtility", 0x8874dbe0u); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = (ctx.r[2] < uint32_t(5)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0x08bd0000u; if (_take) { goto L_08898fa0; } }
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(14108);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x08898d28u: goto L_08898d28; case 0x08898d58u: goto L_08898d58; case 0x08898d88u: goto L_08898d88; case 0x08898dbcu: goto L_08898dbc; case 0x08898df0u: goto L_08898df0; case 0x08898e2cu: goto L_08898e2c; case 0x08898f0cu: goto L_08898f0c; case 0x08898f34u: goto L_08898f34; case 0x08898f64u: goto L_08898f64; case 0x08898f74u: goto L_08898f74; case 0x08898f90u: goto L_08898f90; case 0x08898fb0u: goto L_08898fb0; case 0x08898fc8u: goto L_08898fc8; case 0x08899008u: goto L_08899008; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_08898d88:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08898d90u; sub_08896440(ctx); }
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(1622)))));
    ctx.r[2] = 0u + uint32_t(7);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(102); if (_take) { goto L_08898fac; } }
    ctx.r[2] = 0u + uint32_t(10);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(102); if (_take) { goto L_08898fac; } }
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + uint32_t(103); if (_take) { goto L_08898fac; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); goto L_08898fb4; }
L_08898dbc:;
    ctx.r[16] = ctx.r[4] + uint32_t(40);
    ctx.r[6] = 0u + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08898dccu; sub_08896810(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08898ddcu; sub_0889696c(ctx); }
    ctx.r[2] = 0u + uint32_t(104);
    g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(13);
    { g_mem->write32(ctx.r[17] + uint32_t(88), ctx.r[2]); goto L_08899008; }
L_08898df0:;
    ctx.r[16] = ctx.r[4] + uint32_t(40);
    ctx.r[6] = 0u + uint32_t(1);
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08898e00u; sub_08896810(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08898e10u; sub_0889696c(ctx); }
    ctx.r[2] = 0u + uint32_t(104);
    g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(17);
    g_mem->write32(ctx.r[17] + uint32_t(88), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(15);
    { g_mem->write8(ctx.r[17] + uint32_t(1449), uint8_t(ctx.r[2])); goto L_08899008; }
L_08898e2c:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1624)));
    ctx.r[3] = 0u + uint32_t(108);
    g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[3]);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[16] = ctx.r[17] + uint32_t(1632);
    g_mem->write8(ctx.r[4] + uint32_t(1624), uint8_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(100);
    g_mem->write32(ctx.r[17] + uint32_t(28), ctx.r[2]);
    { g_mem->write32(ctx.r[17] + uint32_t(20), ctx.r[3]); ctx.r[31] = 0x08898e54u; sub_08896830(ctx); }
    ctx.r[2] = ctx.r[17] + uint32_t(1576);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[2] + uint32_t(3), ctx.r[4]);
    ctx.r[6] = mips_lwl(*g_mem, ctx.r[2] + uint32_t(7), ctx.r[6]);
    ctx.r[8] = mips_lwl(*g_mem, ctx.r[2] + uint32_t(11), ctx.r[8]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[2] + uint32_t(0), ctx.r[4]);
    ctx.r[3] = ctx.r[17] + uint32_t(1540);
    ctx.r[6] = mips_lwr(*g_mem, ctx.r[2] + uint32_t(4), ctx.r[6]);
    ctx.r[7] = mips_lwl(*g_mem, ctx.r[2] + uint32_t(15), ctx.r[7]);
    mips_swl(*g_mem, ctx.r[3] + uint32_t(3), ctx.r[4]);
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-21036);
    mips_swr(*g_mem, ctx.r[3] + uint32_t(0), ctx.r[4]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[8] = mips_lwr(*g_mem, ctx.r[2] + uint32_t(8), ctx.r[8]);
    mips_swl(*g_mem, ctx.r[3] + uint32_t(7), ctx.r[6]);
    ctx.r[7] = mips_lwr(*g_mem, ctx.r[2] + uint32_t(12), ctx.r[7]);
    mips_swr(*g_mem, ctx.r[3] + uint32_t(4), ctx.r[6]);
    ctx.r[2] = 0u + uint32_t(3);
    mips_swl(*g_mem, ctx.r[3] + uint32_t(11), ctx.r[8]);
    mips_swr(*g_mem, ctx.r[3] + uint32_t(8), ctx.r[8]);
    g_mem->write32(ctx.r[17] + uint32_t(92), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(1560), 0u);
    mips_swl(*g_mem, ctx.r[3] + uint32_t(15), ctx.r[7]);
    { mips_swr(*g_mem, ctx.r[3] + uint32_t(12), ctx.r[7]); ctx.r[31] = 0x08898eb8u; sub_08b4aaa8(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-20964);
    { ctx.r[4] = ctx.r[17] + uint32_t(100); ctx.r[31] = 0x08898ec8u; sub_08b4aaa8(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + uint32_t(116); ctx.r[31] = 0x08898ed4u; sub_08b4aaa8(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = ctx.r[17] + uint32_t(140);
    { ctx.r[5] = ctx.r[5] + uint32_t(-20976); ctx.r[31] = 0x08898ee4u; sub_08b4aaa8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(1604));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(32));
    ctx.r[2] = 0u + uint32_t(105);
    g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[17] + uint32_t(96), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(156), ctx.r[3]);
    g_mem->write32(ctx.r[17] + uint32_t(164), ctx.r[4]);
    { g_mem->write32(ctx.r[17] + uint32_t(160), ctx.r[4]); goto L_08899008; }
L_08898f0c:;
    { ctx.r[4] = ctx.r[4] + uint32_t(40); ctx.r[31] = 0x08898f14u; g_hle->callNid(ctx, "sceUtility", 0x50c4cd57u); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(106);
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[2]); if (_take) { goto L_08899008; } }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08898f2cu; sub_08896abc(ctx); }
    { ctx.r[2] = 0u + uint32_t(108); goto L_08898d50; }
L_08898f34:;
    { /* nop */ ctx.r[31] = 0x08898f3cu; g_hle->callNid(ctx, "sceUtility", 0x8874dbe0u); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = (ctx.r[2] < uint32_t(5)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0x08bd0000u; if (_take) { goto L_08898fa0; } }
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(14128);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x08898d28u: goto L_08898d28; case 0x08898d58u: goto L_08898d58; case 0x08898d88u: goto L_08898d88; case 0x08898dbcu: goto L_08898dbc; case 0x08898df0u: goto L_08898df0; case 0x08898e2cu: goto L_08898e2c; case 0x08898f0cu: goto L_08898f0c; case 0x08898f34u: goto L_08898f34; case 0x08898f64u: goto L_08898f64; case 0x08898f74u: goto L_08898f74; case 0x08898f90u: goto L_08898f90; case 0x08898fb0u: goto L_08898fb0; case 0x08898fc8u: goto L_08898fc8; case 0x08899008u: goto L_08899008; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_08898f64:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08898f6cu; g_hle->callNid(ctx, "sceUtility", 0xd4b95ffbu); }
    { ctx.r[5] = ctx.r[2] + 0u; goto L_08898f80; }
L_08898f74:;
    { /* nop */ ctx.r[31] = 0x08898f7cu; g_hle->callNid(ctx, "sceUtility", 0x9790b33cu); }
    ctx.r[5] = ctx.r[2] + 0u;
L_08898f80:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08898fa0; } }
    { ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4)); goto L_08898fb8; }
L_08898f90:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08898f98u; sub_08896440(ctx); }
    { ctx.r[2] = 0u + uint32_t(108); goto L_08898fac; }
L_08898fa0:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08898fa8u; sub_08896abc(ctx); }
    ctx.r[2] = 0u + uint32_t(108);
L_08898fac:;
    g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[2]);
L_08898fb0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_08898fb4:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08898fb8:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = 0u + uint32_t(100);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); g_hle->callNid(ctx, "ThreadManForUser", 0x68da9e36u); return; }
L_08898fc8:;
    { /* nop */ ctx.r[31] = 0x08898fd0u; sub_08897ebc(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(1596));
    ctx.r[25] = g_mem->read32(ctx.r[17] + uint32_t(1600));
    { ctx.r[4] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(1622))))); goto L_08898ff4; }
L_08898fe0:;
    { /* nop */ ctx.r[31] = 0x08898fe8u; sub_08897ebc(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(1596));
    ctx.r[25] = g_mem->read32(ctx.r[17] + uint32_t(1600));
    ctx.r[4] = 0u + uint32_t(11);
L_08898ff4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { uint32_t _tgt = ctx.r[25]; ctx.r[29] = ctx.r[29] + uint32_t(16); switch (_tgt) { case 0x08898d28u: goto L_08898d28; case 0x08898d58u: goto L_08898d58; case 0x08898d88u: goto L_08898d88; case 0x08898dbcu: goto L_08898dbc; case 0x08898df0u: goto L_08898df0; case 0x08898e2cu: goto L_08898e2c; case 0x08898f0cu: goto L_08898f0c; case 0x08898f34u: goto L_08898f34; case 0x08898f64u: goto L_08898f64; case 0x08898f74u: goto L_08898f74; case 0x08898f90u: goto L_08898f90; case 0x08898fb0u: goto L_08898fb0; case 0x08898fc8u: goto L_08898fc8; case 0x08899008u: goto L_08899008; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_08899008:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0889901c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + uint32_t(81);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[5] == ctx.r[17]); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08899098; } }
    ctx.r[2] = (ctx.r[5] < uint32_t(82)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(82); if (_take) { goto L_0889905c; } }
    ctx.r[2] = 0u + uint32_t(80);
    { bool _take = (ctx.r[5] != ctx.r[2]); /* nop */ if (_take) { goto L_08899144; } }
    { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1624))); goto L_08899074; }
L_0889905c:;
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(83); if (_take) { goto L_0889916c; } }
    { bool _take = (ctx.r[5] != ctx.r[2]); /* nop */ if (_take) { goto L_08899144; } }
    { /* nop */ goto L_0889912c; }
L_08899074:;
    ctx.r[3] = 0u + uint32_t(83);
    g_mem->write32(ctx.r[4] + uint32_t(28), ctx.r[5]);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write8(ctx.r[4] + uint32_t(1624), uint8_t(ctx.r[2]));
    g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[3]);
    { g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[3]); ctx.r[31] = 0x08899090u; sub_08897d48(ctx); }
    { g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[17]); goto L_0889916c; }
L_08899098:;
    { /* nop */ ctx.r[31] = 0x088990a0u; g_hle->callNid(ctx, "sceUtility", 0x8874dbe0u); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = (ctx.r[2] < uint32_t(5)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0x08bd0000u; if (_take) { goto L_08899104; } }
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(14148);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x088990c8u: goto L_088990c8; case 0x088990d8u: goto L_088990d8; case 0x088990f4u: goto L_088990f4; case 0x08899114u: goto L_08899114; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_088990c8:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088990d0u; g_hle->callNid(ctx, "sceUtility", 0xd4b95ffbu); }
    { ctx.r[5] = ctx.r[2] + 0u; goto L_088990e4; }
L_088990d8:;
    { /* nop */ ctx.r[31] = 0x088990e0u; g_hle->callNid(ctx, "sceUtility", 0x9790b33cu); }
    ctx.r[5] = ctx.r[2] + 0u;
L_088990e4:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08899104; } }
    { ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4)); goto L_0889911c; }
L_088990f4:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088990fcu; sub_08896440(ctx); }
    { ctx.r[2] = 0u + uint32_t(83); goto L_08899110; }
L_08899104:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0889910cu; sub_08896abc(ctx); }
    ctx.r[2] = 0u + uint32_t(83);
L_08899110:;
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]);
L_08899114:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_0889911c:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = 0u + uint32_t(100);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); g_hle->callNid(ctx, "ThreadManForUser", 0x68da9e36u); return; }
L_0889912c:;
    { /* nop */ ctx.r[31] = 0x08899134u; sub_08897ebc(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(1596));
    ctx.r[25] = g_mem->read32(ctx.r[16] + uint32_t(1600));
    { ctx.r[4] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(1622))))); goto L_08899158; }
L_08899144:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0889914cu; sub_08897ebc(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(1596));
    ctx.r[25] = g_mem->read32(ctx.r[16] + uint32_t(1600));
    ctx.r[4] = 0u + uint32_t(11);
L_08899158:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { uint32_t _tgt = ctx.r[25]; ctx.r[29] = ctx.r[29] + uint32_t(16); switch (_tgt) { case 0x088990c8u: goto L_088990c8; case 0x088990d8u: goto L_088990d8; case 0x088990f4u: goto L_088990f4; case 0x08899114u: goto L_08899114; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_0889916c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08899180(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[3] = ctx.r[2] + uint32_t(-60);
    ctx.r[2] = (ctx.r[3] < uint32_t(9)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_08899478; } }
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[3] = 0x08bd0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(14168);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x088991c0u: goto L_088991c0; case 0x088991ecu: goto L_088991ec; case 0x0889921cu: goto L_0889921c; case 0x08899234u: goto L_08899234; case 0x08899268u: goto L_08899268; case 0x08899288u: goto L_08899288; case 0x088992b0u: goto L_088992b0; case 0x088993acu: goto L_088993ac; case 0x088993d4u: goto L_088993d4; case 0x08899404u: goto L_08899404; case 0x08899414u: goto L_08899414; case 0x08899434u: goto L_08899434; case 0x0889944cu: goto L_0889944c; case 0x088994a0u: goto L_088994a0; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_088991c0:;
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(1622)))));
    ctx.r[2] = 0u + uint32_t(7);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(62); if (_take) { goto L_088993cc; } }
    ctx.r[2] = 0u + uint32_t(10);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(62); if (_take) { goto L_088993cc; } }
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + uint32_t(63); if (_take) { goto L_088993cc; } }
    { ctx.r[2] = 0u + uint32_t(68); goto L_088993cc; }
L_088991ec:;
    { /* nop */ ctx.r[31] = 0x088991f4u; g_hle->callNid(ctx, "sceUtility", 0x8874dbe0u); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = (ctx.r[2] < uint32_t(5)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0x08bd0000u; if (_take) { goto L_08899424; } }
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(14204);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x088991c0u: goto L_088991c0; case 0x088991ecu: goto L_088991ec; case 0x0889921cu: goto L_0889921c; case 0x08899234u: goto L_08899234; case 0x08899268u: goto L_08899268; case 0x08899288u: goto L_08899288; case 0x088992b0u: goto L_088992b0; case 0x088993acu: goto L_088993ac; case 0x088993d4u: goto L_088993d4; case 0x08899404u: goto L_08899404; case 0x08899414u: goto L_08899414; case 0x08899434u: goto L_08899434; case 0x0889944cu: goto L_0889944c; case 0x088994a0u: goto L_088994a0; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_0889921c:;
    { /* nop */ ctx.r[31] = 0x08899224u; g_hle->callNid(ctx, "sceUtility", 0x9790b33cu); }
L_08899224:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08899438; } }
    { ctx.r[5] = ctx.r[2] + 0u; goto L_08899424; }
L_08899234:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0889923cu; sub_08896440(ctx); }
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(1622)))));
    ctx.r[2] = 0u + uint32_t(7);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(62); if (_take) { goto L_08899430; } }
    ctx.r[2] = 0u + uint32_t(10);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(62); if (_take) { goto L_08899430; } }
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + uint32_t(63); if (_take) { goto L_08899430; } }
    { ctx.r[2] = 0u + uint32_t(68); goto L_08899430; }
L_08899268:;
    ctx.r[5] = ctx.r[17] + uint32_t(40);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08899274u; sub_08896810(ctx); }
    ctx.r[2] = 0u + uint32_t(64);
    g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(13);
    { g_mem->write32(ctx.r[17] + uint32_t(88), ctx.r[2]); goto L_088994a0; }
L_08899288:;
    ctx.r[5] = ctx.r[17] + uint32_t(40);
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08899294u; sub_08896810(ctx); }
    ctx.r[2] = 0u + uint32_t(64);
    g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(17);
    g_mem->write32(ctx.r[17] + uint32_t(88), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(15);
    { g_mem->write8(ctx.r[17] + uint32_t(1449), uint8_t(ctx.r[2])); goto L_088994a0; }
L_088992b0:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1624)));
    ctx.r[3] = 0u + uint32_t(68);
    g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[3]);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[16] = ctx.r[17] + uint32_t(1632);
    g_mem->write8(ctx.r[4] + uint32_t(1624), uint8_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(60);
    g_mem->write32(ctx.r[17] + uint32_t(28), ctx.r[2]);
    { g_mem->write32(ctx.r[17] + uint32_t(20), ctx.r[3]); ctx.r[31] = 0x088992d8u; sub_08896830(ctx); }
    ctx.r[2] = ctx.r[17] + uint32_t(1576);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[2] + uint32_t(3), ctx.r[4]);
    ctx.r[7] = mips_lwl(*g_mem, ctx.r[2] + uint32_t(7), ctx.r[7]);
    ctx.r[8] = mips_lwl(*g_mem, ctx.r[2] + uint32_t(11), ctx.r[8]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[2] + uint32_t(0), ctx.r[4]);
    ctx.r[3] = ctx.r[17] + uint32_t(1540);
    ctx.r[7] = mips_lwr(*g_mem, ctx.r[2] + uint32_t(4), ctx.r[7]);
    ctx.r[9] = mips_lwl(*g_mem, ctx.r[2] + uint32_t(15), ctx.r[9]);
    mips_swl(*g_mem, ctx.r[3] + uint32_t(3), ctx.r[4]);
    ctx.r[6] = 0x08bf0000u;
    ctx.r[5] = 0x08bf0000u;
    mips_swr(*g_mem, ctx.r[3] + uint32_t(0), ctx.r[4]);
    ctx.r[6] = ctx.r[6] + uint32_t(-21012);
    ctx.r[5] = ctx.r[5] + uint32_t(-20952);
    ctx.r[8] = mips_lwr(*g_mem, ctx.r[2] + uint32_t(8), ctx.r[8]);
    mips_swl(*g_mem, ctx.r[3] + uint32_t(7), ctx.r[7]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[9] = mips_lwr(*g_mem, ctx.r[2] + uint32_t(12), ctx.r[9]);
    mips_swr(*g_mem, ctx.r[3] + uint32_t(4), ctx.r[7]);
    ctx.r[2] = 0u + uint32_t(3);
    mips_swl(*g_mem, ctx.r[3] + uint32_t(11), ctx.r[8]);
    mips_swr(*g_mem, ctx.r[3] + uint32_t(8), ctx.r[8]);
    g_mem->write32(ctx.r[17] + uint32_t(92), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(1560), 0u);
    mips_swl(*g_mem, ctx.r[3] + uint32_t(15), ctx.r[9]);
    ctx.r[7] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(1612)));
    mips_swr(*g_mem, ctx.r[3] + uint32_t(12), ctx.r[9]);
    { ctx.r[7] = ctx.r[7] + uint32_t(1); ctx.r[31] = 0x0889934cu; sub_08b4a418(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-20964);
    { ctx.r[4] = ctx.r[17] + uint32_t(100); ctx.r[31] = 0x0889935cu; sub_08b4aaa8(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + uint32_t(116); ctx.r[31] = 0x08899368u; sub_08b4aaa8(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-20976);
    { ctx.r[4] = ctx.r[17] + uint32_t(140); ctx.r[31] = 0x08899378u; sub_08b4aaa8(ctx); }
    ctx.r[7] = g_mem->read32(ctx.r[17] + uint32_t(1604));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(32));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[17] + uint32_t(96), ctx.r[2]);
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[17] + uint32_t(40);
    g_mem->write32(ctx.r[17] + uint32_t(156), ctx.r[3]);
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(164), ctx.r[7]);
    { g_mem->write32(ctx.r[17] + uint32_t(160), ctx.r[7]); ctx.r[31] = 0x088993a4u; sub_0889696c(ctx); }
    { ctx.r[2] = 0u + uint32_t(65); goto L_088993cc; }
L_088993ac:;
    { ctx.r[4] = ctx.r[4] + uint32_t(40); ctx.r[31] = 0x088993b4u; g_hle->callNid(ctx, "sceUtility", 0x50c4cd57u); }
    if (ctx.r[2] == 0u) { ctx.r[2] = 0u + uint32_t(66); goto L_088993cc; }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088993c8u; sub_08896abc(ctx); }
    ctx.r[2] = 0u + uint32_t(66);
L_088993cc:;
    { g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[2]); goto L_088994a0; }
L_088993d4:;
    { /* nop */ ctx.r[31] = 0x088993dcu; g_hle->callNid(ctx, "sceUtility", 0x8874dbe0u); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = (ctx.r[2] < uint32_t(5)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0x08bd0000u; if (_take) { goto L_08899424; } }
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(14224);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x088991c0u: goto L_088991c0; case 0x088991ecu: goto L_088991ec; case 0x0889921cu: goto L_0889921c; case 0x08899234u: goto L_08899234; case 0x08899268u: goto L_08899268; case 0x08899288u: goto L_08899288; case 0x088992b0u: goto L_088992b0; case 0x088993acu: goto L_088993ac; case 0x088993d4u: goto L_088993d4; case 0x08899404u: goto L_08899404; case 0x08899414u: goto L_08899414; case 0x08899434u: goto L_08899434; case 0x0889944cu: goto L_0889944c; case 0x088994a0u: goto L_088994a0; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_08899404:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0889940cu; g_hle->callNid(ctx, "sceUtility", 0xd4b95ffbu); }
    { /* nop */ goto L_08899224; }
L_08899414:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0889941cu; sub_08896440(ctx); }
    { ctx.r[2] = 0u + uint32_t(68); goto L_08899430; }
L_08899424:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0889942cu; sub_08896abc(ctx); }
    ctx.r[2] = 0u + uint32_t(68);
L_08899430:;
    g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[2]);
L_08899434:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_08899438:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = 0u + uint32_t(100);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); g_hle->callNid(ctx, "ThreadManForUser", 0x68da9e36u); return; }
L_0889944c:;
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(32));
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(1604));
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0889945cu; sub_0888518c(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(2420), ctx.r[2]);
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08899468u; sub_08897ebc(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(1596));
    ctx.r[25] = g_mem->read32(ctx.r[17] + uint32_t(1600));
    { ctx.r[4] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(1622))))); goto L_0889948c; }
L_08899478:;
    { /* nop */ ctx.r[31] = 0x08899480u; sub_08897ebc(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(1596));
    ctx.r[25] = g_mem->read32(ctx.r[17] + uint32_t(1600));
    ctx.r[4] = 0u + uint32_t(11);
L_0889948c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { uint32_t _tgt = ctx.r[25]; ctx.r[29] = ctx.r[29] + uint32_t(16); switch (_tgt) { case 0x088991c0u: goto L_088991c0; case 0x088991ecu: goto L_088991ec; case 0x0889921cu: goto L_0889921c; case 0x08899234u: goto L_08899234; case 0x08899268u: goto L_08899268; case 0x08899288u: goto L_08899288; case 0x088992b0u: goto L_088992b0; case 0x088993acu: goto L_088993ac; case 0x088993d4u: goto L_088993d4; case 0x08899404u: goto L_08899404; case 0x08899414u: goto L_08899414; case 0x08899434u: goto L_08899434; case 0x0889944cu: goto L_0889944c; case 0x088994a0u: goto L_088994a0; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_088994a0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088994b4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0u + uint32_t(201);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[3] == ctx.r[16]); ctx.r[18] = ctx.r[4] + 0u; if (_take) { goto L_088995a4; } }
    ctx.r[2] = 0u + uint32_t(202);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(200); if (_take) { goto L_088997c8; } }
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24)); if (_take) { goto L_088997f0; } }
    ctx.r[4] = ctx.r[4] + uint32_t(40);
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(1536); ctx.r[31] = 0x08899508u; sub_08b47578(ctx); }
    ctx.r[2] = ctx.r[18] + uint32_t(1576);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[2] + uint32_t(3), ctx.r[5]);
    ctx.r[7] = mips_lwl(*g_mem, ctx.r[2] + uint32_t(7), ctx.r[7]);
    ctx.r[8] = mips_lwl(*g_mem, ctx.r[2] + uint32_t(11), ctx.r[8]);
    ctx.r[6] = mips_lwl(*g_mem, ctx.r[2] + uint32_t(15), ctx.r[6]);
    ctx.r[3] = 0u + uint32_t(1536);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[2] + uint32_t(0), ctx.r[5]);
    ctx.r[8] = mips_lwr(*g_mem, ctx.r[2] + uint32_t(8), ctx.r[8]);
    ctx.r[6] = mips_lwr(*g_mem, ctx.r[2] + uint32_t(12), ctx.r[6]);
    g_mem->write32(ctx.r[18] + uint32_t(40), ctx.r[3]);
    ctx.r[4] = 0x08c80000u;
    ctx.r[3] = ctx.r[18] + uint32_t(1540);
    ctx.r[7] = mips_lwr(*g_mem, ctx.r[2] + uint32_t(4), ctx.r[7]);
    ctx.r[2] = 0u + uint32_t(17);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(18544));
    g_mem->write32(ctx.r[18] + uint32_t(52), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(19);
    ctx.r[9] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[18] + uint32_t(56), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(18);
    mips_swl(*g_mem, ctx.r[3] + uint32_t(3), ctx.r[5]);
    g_mem->write32(ctx.r[18] + uint32_t(60), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(16);
    mips_swr(*g_mem, ctx.r[3] + uint32_t(0), ctx.r[5]);
    g_mem->write32(ctx.r[18] + uint32_t(64), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(7);
    g_mem->write32(ctx.r[18] + uint32_t(44), ctx.r[4]);
    g_mem->write32(ctx.r[18] + uint32_t(88), ctx.r[2]);
    g_mem->write32(ctx.r[18] + uint32_t(96), ctx.r[9]);
    g_mem->write32(ctx.r[18] + uint32_t(48), ctx.r[9]);
    g_mem->write32(ctx.r[18] + uint32_t(1560), 0u);
    mips_swl(*g_mem, ctx.r[3] + uint32_t(7), ctx.r[7]);
    mips_swr(*g_mem, ctx.r[3] + uint32_t(4), ctx.r[7]);
    mips_swl(*g_mem, ctx.r[3] + uint32_t(11), ctx.r[8]);
    mips_swr(*g_mem, ctx.r[3] + uint32_t(8), ctx.r[8]);
    mips_swl(*g_mem, ctx.r[3] + uint32_t(15), ctx.r[6]);
    mips_swr(*g_mem, ctx.r[3] + uint32_t(12), ctx.r[6]);
    { g_mem->write32(ctx.r[18] + uint32_t(12), ctx.r[16]); goto L_088997ec; }
L_088995a4:;
    ctx.r[4] = 0u + uint32_t(512);
    { ctx.r[5] = 0u + uint32_t(6); ctx.r[31] = 0x088995b0u; sub_0892094c(ctx); }
    ctx.r[4] = 0u + uint32_t(512);
    ctx.r[5] = 0u + uint32_t(6);
    { ctx.r[21] = ctx.r[2] + 0u; ctx.r[31] = 0x088995c0u; sub_0892094c(ctx); }
    ctx.r[4] = ctx.r[18] + uint32_t(40);
    { ctx.r[20] = ctx.r[2] + 0u; ctx.r[31] = 0x088995ccu; g_hle->callNid(ctx, "sceUtility", 0x50c4cd57u); }
L_088995cc:;
    { /* nop */ ctx.r[31] = 0x088995d4u; g_hle->callNid(ctx, "sceUtility", 0x8874dbe0u); }
    ctx.r[19] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[19] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_088995fc; } }
    { bool _take = (ctx.r[19] == ctx.r[2]); /* nop */ if (_take) { goto L_08899768; } }
    { bool _take = (ctx.r[19] == 0u); /* nop */ if (_take) { goto L_08899778; } }
    { /* nop */ goto L_088997a4; }
L_088995fc:;
    ctx.r[16] = 0x08c30000u;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(-20000)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_08899620; } }
    ctx.r[5] = ctx.r[21] + 0u;
    { ctx.r[6] = 0u + uint32_t(512); ctx.r[31] = 0x08899618u; sub_08b2ec00(ctx); }
    { g_mem->write8(ctx.r[16] + uint32_t(-20000), uint8_t(0u)); goto L_08899634; }
L_08899620:;
    ctx.r[5] = ctx.r[20] + 0u;
    { ctx.r[6] = 0u + uint32_t(512); ctx.r[31] = 0x0889962cu; sub_08b2ec00(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(-20000), uint8_t(ctx.r[2]));
L_08899634:;
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0889963cu; sub_08b306c8(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x08899644u; sub_08b306ec(ctx); }
    { ctx.r[4] = 0u + uint32_t(7); ctx.r[31] = 0x0889964cu; sub_08b306fc(ctx); }
    { ctx.r[17] = 0x08c90000u; ctx.r[31] = 0x08899654u; sub_08924260(ctx); }
    ctx.r[4] = 0u + uint32_t(4);
    ctx.r[2] = 0x08c90000u;
    { g_mem->write32(ctx.r[2] + uint32_t(-24620), 0u); ctx.r[31] = 0x08899664u; sub_0890aee4(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    ctx.f[15] = g_mem->readf32(ctx.r[18] + uint32_t(2380));
    ctx.f[14] = ctx.f[12];
    ctx.f[13] = ctx.f[12];
    { ctx.r[16] = 0x08c90000u; ctx.r[31] = 0x0889967cu; sub_0890b3b8(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    { ctx.f[13] = ctx.f[12]; ctx.r[31] = 0x08899688u; sub_0890c46c(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    ctx.f[15] = g_mem->readf32(ctx.r[18] + uint32_t(2380));
    ctx.f[14] = ctx.f[12];
    { ctx.f[13] = ctx.f[12]; ctx.r[31] = 0x0889969cu; sub_0890b3b8(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(-24036));
    { ctx.f[13] = u32_to_f32(0u); ctx.r[31] = 0x088996a8u; sub_0890c46c(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    ctx.f[15] = g_mem->readf32(ctx.r[18] + uint32_t(2380));
    ctx.f[14] = ctx.f[12];
    { ctx.f[13] = ctx.f[12]; ctx.r[31] = 0x088996bcu; sub_0890b3b8(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    { ctx.f[13] = g_mem->readf32(ctx.r[16] + uint32_t(-24040)); ctx.r[31] = 0x088996c8u; sub_0890c46c(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    ctx.f[15] = g_mem->readf32(ctx.r[18] + uint32_t(2380));
    ctx.f[14] = ctx.f[12];
    { ctx.f[13] = ctx.f[12]; ctx.r[31] = 0x088996dcu; sub_0890b3b8(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(-24036));
    { ctx.f[13] = g_mem->readf32(ctx.r[16] + uint32_t(-24040)); ctx.r[31] = 0x088996e8u; sub_0890c46c(ctx); }
    { /* nop */ ctx.r[31] = 0x088996f0u; sub_0890c474(ctx); }
    { /* nop */ ctx.r[31] = 0x088996f8u; sub_08924390(ctx); }
    { /* nop */ ctx.r[31] = 0x08899700u; sub_08b2f8f0(ctx); }
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x0889970cu; sub_08b2fc18(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[18] + uint32_t(2380));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9036));
    ctx.fcr31 = (ctx.f[12] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08899758; } }
    { /* nop */ ctx.r[31] = 0x08899730u; sub_08b23254(ctx); }
    ctx.r[4] = 0x08c00000u;
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(21368));
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(21372));
    ctx.r[5] = ctx.r[3] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08899748u; sub_08b23654(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[3] + 0u; ctx.r[31] = 0x08899754u; sub_08b2416c(ctx); }
    g_mem->writef32(ctx.r[18] + uint32_t(2380), ctx.f[0]);
L_08899758:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08899760u; g_hle->callNid(ctx, "sceUtility", 0xd4b95ffbu); }
    { /* nop */ goto L_088997a4; }
L_08899768:;
    { /* nop */ ctx.r[31] = 0x08899770u; g_hle->callNid(ctx, "sceUtility", 0x9790b33cu); }
    { /* nop */ goto L_088997a4; }
L_08899778:;
    { ctx.r[4] = ctx.r[21] + 0u; ctx.r[31] = 0x08899780u; sub_08920f94(ctx); }
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x08899788u; sub_08920f94(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[3] = 0x08c30000u;
    g_mem->write8(ctx.r[3] + uint32_t(-20000), uint8_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(202);
    g_mem->write32(ctx.r[18] + uint32_t(12), ctx.r[2]);
    { g_mem->write32(ctx.r[18] + uint32_t(2380), 0u); goto L_088997ec; }
L_088997a4:;
    { /* nop */ ctx.r[31] = 0x088997acu; g_hle->callNid(ctx, "sceDisplay", 0x46f186c3u); }
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[19] != ctx.r[2]); /* nop */ if (_take) { goto L_088995cc; } }
    { /* nop */ ctx.r[31] = 0x088997c0u; sub_08b2f2f4(ctx); }
    { /* nop */ goto L_088995cc; }
L_088997c8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08897ebc(ctx); return; }
L_088997ec:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
L_088997f0:;
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08899810(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = 0u + uint32_t(61);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[3] == ctx.r[5]); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08899854; } }
    ctx.r[2] = 0u + uint32_t(68);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(60); if (_take) { goto L_088998e4; } }
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08899940; } }
    g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[5]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08897e78(ctx); return; }
L_08899854:;
    { /* nop */ ctx.r[31] = 0x0889985cu; g_hle->callNid(ctx, "sceUtility", 0x8874dbe0u); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = (ctx.r[2] < uint32_t(5)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0x08bd0000u; if (_take) { goto L_088998c0; } }
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(14244);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x08899884u: goto L_08899884; case 0x08899894u: goto L_08899894; case 0x088998b0u: goto L_088998b0; case 0x088998d0u: goto L_088998d0; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_08899884:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0889988cu; g_hle->callNid(ctx, "sceUtility", 0xd4b95ffbu); }
    { ctx.r[5] = ctx.r[2] + 0u; goto L_088998a0; }
L_08899894:;
    { /* nop */ ctx.r[31] = 0x0889989cu; g_hle->callNid(ctx, "sceUtility", 0x9790b33cu); }
    ctx.r[5] = ctx.r[2] + 0u;
L_088998a0:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088998c0; } }
    { ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_088998d8; }
L_088998b0:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088998b8u; sub_08896440(ctx); }
    { ctx.r[2] = 0u + uint32_t(68); goto L_088998cc; }
L_088998c0:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088998c8u; sub_08896abc(ctx); }
    ctx.r[2] = 0u + uint32_t(68);
L_088998cc:;
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]);
L_088998d0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_088998d8:;
    ctx.r[4] = 0u + uint32_t(100);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); g_hle->callNid(ctx, "ThreadManForUser", 0x68da9e36u); return; }
L_088998e4:;
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(32));
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(1604));
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088998f4u; sub_0888518c(ctx); }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(1612)));
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[16];
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(2388));
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08899914; } }
    { g_mem->write8(ctx.r[16] + uint32_t(2424), uint8_t(ctx.r[2])); goto L_08899918; }
L_08899914:;
    g_mem->write8(ctx.r[16] + uint32_t(2424), uint8_t(0u));
L_08899918:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08899920u; sub_08897ebc(ctx); }
    ctx.r[25] = g_mem->read32(ctx.r[16] + uint32_t(1600));
    { bool _take = (ctx.r[25] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08899940; } }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(1596));
    ctx.r[4] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(1622)))));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { uint32_t _tgt = ctx.r[25]; ctx.r[29] = ctx.r[29] + uint32_t(16); switch (_tgt) { case 0x08899884u: goto L_08899884; case 0x08899894u: goto L_08899894; case 0x088998b0u: goto L_088998b0; case 0x088998d0u: goto L_088998d0; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_08899940:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0889994c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[6] = 0u + uint32_t(41);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[5] == ctx.r[6]); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088999cc; } }
    ctx.r[2] = (ctx.r[5] < uint32_t(42)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(42); if (_take) { goto L_08899988; } }
    ctx.r[2] = 0u + uint32_t(40);
    { bool _take = (ctx.r[5] != ctx.r[2]); /* nop */ if (_take) { goto L_08899a84; } }
    { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1624))); goto L_088999a0; }
L_08899988:;
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(43); if (_take) { goto L_08899aa8; } }
    { bool _take = (ctx.r[5] != ctx.r[2]); /* nop */ if (_take) { goto L_08899a84; } }
    { ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(32)); goto L_08899a5c; }
L_088999a0:;
    ctx.r[3] = 0u + uint32_t(43);
    g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[6]);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write8(ctx.r[4] + uint32_t(1624), uint8_t(ctx.r[2]));
    g_mem->write32(ctx.r[4] + uint32_t(28), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[3]);
    g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08897e78(ctx); return; }
L_088999cc:;
    { /* nop */ ctx.r[31] = 0x088999d4u; g_hle->callNid(ctx, "sceUtility", 0x8874dbe0u); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = (ctx.r[2] < uint32_t(5)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0x08bd0000u; if (_take) { goto L_08899a38; } }
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(14264);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x088999fcu: goto L_088999fc; case 0x08899a0cu: goto L_08899a0c; case 0x08899a28u: goto L_08899a28; case 0x08899a48u: goto L_08899a48; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_088999fc:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08899a04u; g_hle->callNid(ctx, "sceUtility", 0xd4b95ffbu); }
    { ctx.r[5] = ctx.r[2] + 0u; goto L_08899a18; }
L_08899a0c:;
    { /* nop */ ctx.r[31] = 0x08899a14u; g_hle->callNid(ctx, "sceUtility", 0x9790b33cu); }
    ctx.r[5] = ctx.r[2] + 0u;
L_08899a18:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08899a38; } }
    { ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_08899a50; }
L_08899a28:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08899a30u; sub_08896440(ctx); }
    { ctx.r[2] = 0u + uint32_t(43); goto L_08899a44; }
L_08899a38:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08899a40u; sub_08896abc(ctx); }
    ctx.r[2] = 0u + uint32_t(43);
L_08899a44:;
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]);
L_08899a48:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_08899a50:;
    ctx.r[4] = 0u + uint32_t(100);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); g_hle->callNid(ctx, "ThreadManForUser", 0x68da9e36u); return; }
L_08899a5c:;
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(1604));
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x08899a68u; sub_0888518c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(2420), ctx.r[2]);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08899a74u; sub_08897ebc(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(1596));
    ctx.r[25] = g_mem->read32(ctx.r[16] + uint32_t(1600));
    { ctx.r[4] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(1622))))); goto L_08899a98; }
L_08899a84:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08899a8cu; sub_08897ebc(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(1596));
    ctx.r[25] = g_mem->read32(ctx.r[16] + uint32_t(1600));
    ctx.r[4] = 0u + uint32_t(11);
L_08899a98:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { uint32_t _tgt = ctx.r[25]; ctx.r[29] = ctx.r[29] + uint32_t(16); switch (_tgt) { case 0x088999fcu: goto L_088999fc; case 0x08899a0cu: goto L_08899a0c; case 0x08899a28u: goto L_08899a28; case 0x08899a48u: goto L_08899a48; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_08899aa8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08899ab8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[2] = 0x08c80000u;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(18556));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[4]);
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8)); ctx.r[31] = 0x08899ad8u; sub_0891e188(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08899ae4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]); goto L_08899b10; }
L_08899b00:;
    { /* nop */ ctx.r[31] = 0x08899b08u; sub_0891dff4(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x08899b10u; sub_08920f94(ctx); }
L_08899b10:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4)); ctx.r[31] = 0x08899b18u; sub_0891e02c(ctx); }
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_08899b00; } }
    { /* nop */ ctx.r[31] = 0x08899b34u; sub_0891e07c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08899b58(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]); goto L_08899b84; }
L_08899b74:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4)); ctx.r[31] = 0x08899b7cu; sub_0891dff4(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x08899b84u; sub_08920f94(ctx); }
L_08899b84:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4)); ctx.r[31] = 0x08899b8cu; sub_0891e02c(ctx); }
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_08899b74; } }
    { ctx.r[17] = 0u + 0u; goto L_08899bb4; }
L_08899ba4:;
    { /* nop */ ctx.r[31] = 0x08899bacu; sub_0891dff4(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x08899bb4u; sub_08920f94(ctx); }
L_08899bb4:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8)); ctx.r[31] = 0x08899bbcu; sub_0891e02c(ctx); }
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_08899ba4; } }
    { /* nop */ ctx.r[31] = 0x08899bd8u; sub_0891e0c4(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4)); ctx.r[31] = 0x08899be0u; sub_0891e0c4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08920f94(ctx); return; }
}

void sub_08899bf8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08899c14u; sub_08920a38(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c80000u;
    g_mem->write32(ctx.r[2] + uint32_t(18556), ctx.r[16]);
    ctx.r[4] = 0u + uint32_t(4);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[17]); ctx.r[31] = 0x08899c2cu; sub_0891e03c(ctx); }
    ctx.r[4] = 0u + uint32_t(4);
    { g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]); ctx.r[31] = 0x08899c38u; sub_0891e03c(ctx); }
    ctx.r[5] = 0u + uint32_t(128);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
    { g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]); ctx.r[31] = 0x08899c48u; sub_0891e0ec(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { ctx.r[5] = 0u + uint32_t(128); ctx.r[31] = 0x08899c54u; sub_0891e0ec(ctx); }
    ctx.r[2] = 0x088a0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-25768);
    g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[2]);
    ctx.r[2] = 0x088a0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-25884);
    g_mem->write32(ctx.r[17] + uint32_t(20), ctx.r[16]);
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08899c84(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[5]);
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    { g_mem->write32(ctx.r[16] + uint32_t(8), 0u); ctx.r[31] = 0x08899ca8u; sub_0892042c(ctx); }
    { ctx.r[4] = 0u + uint32_t(123); ctx.r[31] = 0x08899cb0u; sub_0891d53c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]);
    ctx.r[4] = 0u + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0892042c(ctx); return; }
}

void sub_08899cc8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[5]);
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    { g_mem->write32(ctx.r[16] + uint32_t(8), 0u); ctx.r[31] = 0x08899cecu; sub_0892042c(ctx); }
    { ctx.r[4] = 0u + uint32_t(123); ctx.r[31] = 0x08899cf4u; sub_0891d53c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]);
    ctx.r[4] = 0u + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0892042c(ctx); return; }
}

void sub_08899d0c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0)); ctx.r[31] = 0x08899d24u; sub_0892042c(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x08899d2cu; sub_0891d614(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(12), 0u);
    ctx.r[4] = 0u + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0892042c(ctx); return; }
}

void sub_08899d44(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0)); ctx.r[31] = 0x08899d5cu; sub_0892042c(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x08899d64u; sub_0891d614(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(12), 0u);
    ctx.r[4] = 0u + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0892042c(ctx); return; }
}

void sub_08899d7c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0)); ctx.r[31] = 0x08899da8u; sub_0892042c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x08899db4u; sub_0891d2ac(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[18] + uint32_t(8); if (_take) { goto L_08899e00; } }
    { /* nop */ ctx.r[31] = 0x08899dc8u; sub_08920a38(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[3] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    ctx.r[4] = ctx.r[4] + ctx.r[18];
    if (ctx.r[3] == 0) { ctx.r[2] = ctx.r[18]; }
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[6] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[18]);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[19]);
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x08899e00u; sub_0891d344(ctx); }
L_08899e00:;
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x08899e08u; sub_0892042c(ctx); }
    ctx.r[2] = ctx.r[17] + uint32_t(8);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08899e28(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); ctx.r[31] = 0x08899e38u; sub_0891d2ac(ctx); }
    ctx.r[3] = ctx.r[2] + uint32_t(8);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    if (ctx.r[2] == 0) { ctx.r[3] = 0u; }
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08899e50(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[6] + 0u; sub_08920f94(ctx); return; }
}

void sub_08899e58(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0)); ctx.r[31] = 0x08899e70u; sub_0892042c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[5] = 0x088a0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-25008);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08899e84u; sub_0891d64c(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x08899e8cu; sub_0891d590(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    ctx.r[4] = 0u + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0892042c(ctx); return; }
}

void sub_08899ea8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[5] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[16] = ctx.r[16] + uint32_t(8);
    { ctx.r[6] = ctx.r[16] + 0u; ctx.r[31] = 0x08899ed4u; sub_08b47198(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08899ef4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); ctx.r[31] = 0x08899f0cu; sub_0891d644(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + uint32_t(4);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08899f2c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0)); ctx.r[31] = 0x08899f4cu; sub_0892042c(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x08899f54u; sub_0891d644(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = 0x088a0000u;
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[17] = ctx.r[17] + uint32_t(4);
    ctx.r[5] = ctx.r[5] + uint32_t(-24920);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[17]); ctx.r[31] = 0x08899f74u; sub_0891d64c(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x08899f7cu; sub_0892042c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08899f90(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.r[16] = ctx.r[18] + uint32_t(4); ctx.r[31] = 0x08899fbcu; sub_08899e58(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0)); goto L_08899ff4; }
L_08899fc4:;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(4)); ctx.r[31] = 0x08899fd0u; sub_08899d7c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + uint32_t(8); if (_take) { goto L_08899fe4; } }
    { ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(4)); ctx.r[31] = 0x08899fe4u; sub_08b47198(ctx); }
L_08899fe4:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[16] = ctx.r[2] + uint32_t(8);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
L_08899ff4:;
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_08899fc4; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    ctx.r[2] = 0u + uint32_t(16);
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
L_0889a028:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[2] + uint32_t(-1); if (_take) { goto L_0889a028; } }
    { /* nop */ return; }
    { /* nop */ return; }
    { /* nop */ return; }
}

void sub_0889a048(PspCpuContext& ctx) {
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[12]);
    g_mem->write8(ctx.r[4] + uint32_t(0), uint8_t(ctx.r[5]));
    g_mem->write16(ctx.r[4] + uint32_t(2), uint16_t(ctx.r[6]));
    { g_mem->write8(ctx.r[4] + uint32_t(1), uint8_t(0u)); return; }
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(18568));
    { g_mem->write32(ctx.r[2] + uint32_t(96), ctx.r[4]); return; }
}

void sub_0889a06c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c80000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(18568));
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(96));
    ctx.r[2] = (ctx.r[4] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = 0u + 0u; if (_take) { goto L_0889a0d4; } }
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[8] = ctx.r[2] + ctx.r[6];
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(72));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(64));
    ctx.r[3] = ctx.r[2] << 6;
    ctx.r[4] = ctx.r[2] << 4;
    ctx.r[7] = ctx.r[4] + ctx.r[3];
    ctx.r[3] = ctx.r[2] + uint32_t(1);
    ctx.r[2] = (ctx.r[2] < ctx.r[5]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_0889a0d8; } }
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(76));
    ctx.r[4] = g_mem->read32(ctx.r[8] + uint32_t(0));
    g_mem->write32(ctx.r[6] + uint32_t(72), ctx.r[3]);
    ctx.r[16] = ctx.r[2] + ctx.r[7];
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x0889a0d4u; sub_0889ac18(ctx); }
L_0889a0d4:;
    ctx.r[2] = ctx.r[16] + 0u;
L_0889a0d8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0889a0e8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x0889a110u; sub_0889a06c(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[2] = 0x00010000u;
    ctx.r[2] = ctx.r[2] | 0x1800u;
    ctx.r[3] = ctx.r[18] + uint32_t(48);
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[17] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_0889a17c; } }
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(48));
    ctx.f[12] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[12] = ctx.f[12] - ctx.f[2];
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[12] = ctx.f[12] * ctx.f[12];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    { ctx.f[12] = ctx.f[0] + ctx.f[12]; ctx.r[31] = 0x0889a16cu; sub_0889a048(ctx); }
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[4] = ctx.r[17] + uint32_t(16); ctx.r[31] = 0x0889a178u; sub_08919c84(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[19]);
L_0889a17c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0889a198(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x0889a1c8u; sub_0889a06c(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[2] = 0x00010000u;
    ctx.r[2] = ctx.r[2] | 0x1800u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[17] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_0889a234; } }
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[12] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[12] = ctx.f[12] - ctx.f[2];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[12] = ctx.f[12] * ctx.f[12];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    { ctx.f[12] = ctx.f[0] + ctx.f[12]; ctx.r[31] = 0x0889a220u; sub_0889a048(ctx); }
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[4] = ctx.r[17] + uint32_t(16); ctx.r[31] = 0x0889a230u; sub_0891a8bc(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[20]);
L_0889a234:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0889a254(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[2] = 0x08c80000u;
    ctx.r[20] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(18568));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[8] + 0u; if (_take) { goto L_0889a304; } }
    { /* nop */ ctx.r[31] = 0x0889a294u; sub_0889a06c(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_0889a304; } }
    ctx.r[2] = 0x00010000u;
    ctx.r[2] = ctx.r[2] | 0x1800u;
    { bool _take = (ctx.r[16] == 0u); ctx.f[12] = u32_to_f32(0u); if (_take) { goto L_0889a2f0; } }
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[0] = ctx.f[0] - ctx.f[5];
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = ctx.f[2] - ctx.f[4];
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[12] = ctx.f[0] + ctx.f[1];
L_0889a2f0:;
    { /* nop */ ctx.r[31] = 0x0889a2f8u; sub_0889a048(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[19]);
    g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[20]);
    g_mem->write32(ctx.r[17] + uint32_t(16), 0u);
L_0889a304:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0889a324(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[2] = 0x08c80000u;
    ctx.r[21] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(18568));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[9] + 0u; if (_take) { goto L_0889a3dc; } }
    { /* nop */ ctx.r[31] = 0x0889a36cu; sub_0889a06c(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(2); if (_take) { goto L_0889a3dc; } }
    ctx.r[2] = 0x00010000u;
    ctx.r[2] = ctx.r[2] | 0x1800u;
    { bool _take = (ctx.r[16] == 0u); ctx.f[12] = u32_to_f32(0u); if (_take) { goto L_0889a3c8; } }
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[0] = ctx.f[0] - ctx.f[5];
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = ctx.f[2] - ctx.f[4];
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[12] = ctx.f[0] + ctx.f[1];
L_0889a3c8:;
    { /* nop */ ctx.r[31] = 0x0889a3d0u; sub_0889a048(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(16), ctx.r[19]);
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[20]);
    g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[21]);
L_0889a3dc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0889a400(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
L_0889a41c:;
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    ctx.r[16] = ctx.r[16] + uint32_t(4);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0889a434; } }
    { /* nop */ ctx.r[31] = 0x0889a434u; sub_0889ac58(ctx); }
L_0889a434:;
    ctx.r[2] = 0u + uint32_t(16);
    if (ctx.r[17] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_0889a41c; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0889a454(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
L_0889a478:;
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    ctx.r[16] = ctx.r[16] + uint32_t(4);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0889a490; } }
    { /* nop */ ctx.r[31] = 0x0889a490u; sub_0889ac10(ctx); }
L_0889a490:;
    ctx.r[2] = 0u + uint32_t(16);
    if (ctx.r[17] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_0889a478; }
    g_mem->write32(ctx.r[18] + uint32_t(72), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0889a4b8(PspCpuContext& ctx) {
    ctx.r[3] = 0x08c30000u;
    ctx.r[2] = 0x08c30000u;
    ctx.r[6] = ctx.r[4] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-19908);
    ctx.r[3] = ctx.r[3] + uint32_t(-19924);
    ctx.r[3] = ctx.r[6] + ctx.r[3];
    ctx.r[6] = ctx.r[6] + ctx.r[2];
    g_mem->writef32(ctx.r[6] + uint32_t(0), ctx.f[12]);
    ctx.r[2] = 0x08c30000u;
    ctx.r[4] = ctx.r[4] << 4;
    g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[13]);
    ctx.r[2] = ctx.r[2] + uint32_t(-19964);
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    { g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]); return; }
}

void sub_0889a508(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c80000u;
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(18568));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(84));
    { bool _take = (ctx.r[3] == ctx.r[4]); ctx.r[2] = 0x08c30000u; if (_take) { goto L_0889a5ac; } }
    ctx.r[2] = ctx.r[2] + uint32_t(-19916);
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[10] = ctx.r[3] + ctx.r[2];
    ctx.r[3] = ctx.r[4] << 2;
    ctx.r[9] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = 0x08c30000u;
    ctx.r[11] = ctx.r[2] + uint32_t(-19932);
    ctx.r[2] = 0x08c30000u;
    ctx.r[8] = ctx.r[2] + uint32_t(-19996);
    ctx.r[2] = ctx.r[4] << 4;
    ctx.r[3] = ctx.r[3] + ctx.r[11];
    { bool _take = (ctx.r[5] == 0u); ctx.r[7] = ctx.r[2] + ctx.r[8]; if (_take) { goto L_0889a5a8; } }
    ctx.f[0] = g_mem->readf32(ctx.r[10] + uint32_t(0));
    g_mem->writef32(ctx.r[9] + uint32_t(0), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(84));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[11];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(84));
    ctx.r[2] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[8];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    g_mem->writef32(ctx.r[7] + uint32_t(0), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(84));
    ctx.r[2] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[8];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    g_mem->writef32(ctx.r[7] + uint32_t(4), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(84));
    ctx.r[2] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[8];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    g_mem->writef32(ctx.r[7] + uint32_t(8), ctx.f[0]);
L_0889a5a8:;
    g_mem->write32(ctx.r[6] + uint32_t(84), ctx.r[4]);
L_0889a5ac:;
    { /* nop */ return; }
}

void sub_0889a5b4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(18568));
    { g_mem->writef32(ctx.r[2] + uint32_t(88), ctx.f[12]); return; }
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(18568));
    { g_mem->writef32(ctx.r[2] + uint32_t(92), ctx.f[12]); return; }
    ctx.r[2] = 0x08c80000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(18568));
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(80)); if (_take) { goto L_0889a5ec; } }
    { ctx.r[2] = ctx.r[2] | 0x0002u; goto L_0889a5f0; }
L_0889a5ec:;
    ctx.r[2] = (ctx.r[2] & ~0x2u) | ((0u & 0x1u) << 1);
L_0889a5f0:;
    { g_mem->write32(ctx.r[3] + uint32_t(80), ctx.r[2]); return; }
}

void sub_0889a5f8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(18568));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(80));
    { ctx.r[2] = ctx.r[2] & 0x0002u; return; }
    ctx.r[2] = 0x08c80000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(18568));
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(80)); if (_take) { goto L_0889a624; } }
    { ctx.r[2] = ctx.r[2] | 0x0004u; goto L_0889a628; }
L_0889a624:;
    ctx.r[2] = (ctx.r[2] & ~0x4u) | ((0u & 0x1u) << 2);
L_0889a628:;
    { g_mem->write32(ctx.r[3] + uint32_t(80), ctx.r[2]); return; }
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(18568));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(80));
    { ctx.r[2] = ctx.r[2] & 0x0004u; return; }
}

void sub_0889a644(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c80000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(18568));
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(80)); if (_take) { goto L_0889a65c; } }
    { ctx.r[2] = ctx.r[2] | 0x0008u; goto L_0889a660; }
L_0889a65c:;
    ctx.r[2] = (ctx.r[2] & ~0x8u) | ((0u & 0x1u) << 3);
L_0889a660:;
    { g_mem->write32(ctx.r[3] + uint32_t(80), ctx.r[2]); return; }
}

void sub_0889a668(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(18568));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(80));
    { ctx.r[2] = ctx.r[2] & 0x0008u; return; }
}

void sub_0889a67c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c80000u;
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(18568));
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = 0x08c30000u; if (_take) { goto L_0889a804; } }
    ctx.r[10] = ctx.r[2] + uint32_t(-19908);
    ctx.r[2] = 0x08c30000u;
    ctx.r[7] = ctx.r[2] + uint32_t(-19916);
    ctx.r[2] = 0x08c30000u;
    ctx.r[6] = ctx.r[2] + uint32_t(-19932);
    ctx.r[2] = 0x08c30000u;
    ctx.r[9] = ctx.r[2] + uint32_t(-19924);
    ctx.r[2] = 0x08c30000u;
    ctx.r[14] = ctx.r[2] + uint32_t(-19964);
    ctx.r[2] = 0x08c30000u;
    ctx.r[13] = ctx.r[2] + uint32_t(-19996);
    ctx.r[8] = 0u + 0u;
    ctx.r[12] = 0u + uint32_t(2);
L_0889a6c0:;
    ctx.f[2] = g_mem->readf32(ctx.r[10] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[7] + uint32_t(0));
    ctx.fcr31 = (ctx.f[1] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_0889a6f0; } }
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(92));
    ctx.f[0] = ctx.f[0] * ctx.f[12];
    ctx.f[0] = ctx.f[1] + ctx.f[0];
    ctx.fcr31 = (ctx.f[2] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    { g_mem->writef32(ctx.r[7] + uint32_t(0), ctx.f[0]); goto L_0889a714; }
L_0889a6f0:;
    ctx.fcr31 = (ctx.f[2] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[2] = g_mem->readf32(ctx.r[9] + uint32_t(0)); goto L_0889a720; }
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(92));
    ctx.f[0] = ctx.f[0] * ctx.f[12];
    ctx.f[0] = ctx.f[1] - ctx.f[0];
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    g_mem->writef32(ctx.r[7] + uint32_t(0), ctx.f[0]);
L_0889a714:;
    if ((ctx.fcr31 & (1u << 23)) != 0) { g_mem->writef32(ctx.r[7] + uint32_t(0), ctx.f[2]); goto L_0889a71c; }
L_0889a71c:;
    ctx.f[2] = g_mem->readf32(ctx.r[9] + uint32_t(0));
L_0889a720:;
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.fcr31 = (ctx.f[1] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_0889a74c; } }
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(92));
    ctx.f[0] = ctx.f[0] * ctx.f[12];
    ctx.f[0] = ctx.f[1] + ctx.f[0];
    ctx.fcr31 = (ctx.f[2] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    { g_mem->writef32(ctx.r[6] + uint32_t(0), ctx.f[0]); goto L_0889a770; }
L_0889a74c:;
    ctx.fcr31 = (ctx.f[2] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[4] = u32_to_f32(0u); if (_take) { goto L_0889a77c; } }
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(92));
    ctx.f[0] = ctx.f[0] * ctx.f[12];
    ctx.f[0] = ctx.f[1] - ctx.f[0];
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    g_mem->writef32(ctx.r[6] + uint32_t(0), ctx.f[0]);
L_0889a770:;
    if ((ctx.fcr31 & (1u << 23)) != 0) { g_mem->writef32(ctx.r[6] + uint32_t(0), ctx.f[2]); goto L_0889a778; }
L_0889a778:;
    ctx.f[4] = u32_to_f32(0u);
L_0889a77c:;
    ctx.r[2] = ctx.r[8] << 4;
    ctx.r[3] = ctx.r[2] + ctx.r[13];
    ctx.r[4] = 0u + 0u;
    ctx.r[2] = ctx.r[2] + ctx.r[14];
    ctx.r[11] = 0u + uint32_t(4);
L_0889a790:;
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(88));
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.fcr31 = (ctx.f[0] < ctx.f[4]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[1] = ctx.f[12] * ctx.f[0]; if (_take) { goto L_0889a7c0; } }
    ctx.f[1] = ctx.f[1] / ctx.f[2];
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    { /* nop */ goto L_0889a7cc; }
L_0889a7c0:;
    ctx.f[1] = ctx.f[1] / ctx.f[2];
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
L_0889a7cc:;
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[0] = ctx.f[1]; goto L_0889a7d4; }
L_0889a7d4:;
    ctx.f[0] = ctx.f[3] + ctx.f[0];
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + uint32_t(4);
    g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[0]);
    { bool _take = (ctx.r[4] != ctx.r[11]); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_0889a790; } }
    ctx.r[8] = ctx.r[8] + uint32_t(1);
    ctx.r[10] = ctx.r[10] + uint32_t(4);
    ctx.r[7] = ctx.r[7] + uint32_t(4);
    ctx.r[6] = ctx.r[6] + uint32_t(4);
    { bool _take = (ctx.r[8] != ctx.r[12]); ctx.r[9] = ctx.r[9] + uint32_t(4); if (_take) { goto L_0889a6c0; } }
L_0889a804:;
    { /* nop */ return; }
}

void sub_0889a80c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
L_0889a830:;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[16] = ctx.r[16] + uint32_t(4);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0889a848; } }
    { /* nop */ ctx.r[31] = 0x0889a848u; sub_0889abe4(ctx); }
L_0889a848:;
    ctx.r[2] = 0u + uint32_t(16);
    if (ctx.r[18] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_0889a830; }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(76)); ctx.r[31] = 0x0889a85cu; sub_08920f94(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0889a864u; sub_08920f94(ctx); }
    ctx.r[2] = 0x08c80000u;
    g_mem->write32(ctx.r[2] + uint32_t(18568), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0889a884(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(100);
    ctx.r[5] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0889a8a8u; sub_0892094c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_0889a964; } }
    ctx.r[2] = 0u + uint32_t(1000);
    ctx.r[4] = 0u | 0xfa00u;
    ctx.r[4] = ctx.r[4] + uint32_t(16000);
    ctx.r[5] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[17] + uint32_t(64), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(68), 0u);
    { g_mem->write32(ctx.r[17] + uint32_t(72), 0u); ctx.r[31] = 0x0889a8d0u; sub_0892094c(ctx); }
    ctx.r[3] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(76), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[4] = 0u + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(80), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[5] = 0u + uint32_t(16);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9040));
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[17] + uint32_t(84), 0u);
    g_mem->writef32(ctx.r[17] + uint32_t(88), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9044));
    g_mem->writef32(ctx.r[17] + uint32_t(92), ctx.f[0]);
L_0889a904:;
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(0), 0u);
    { bool _take = (ctx.r[4] != ctx.r[5]); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_0889a904; } }
    ctx.r[19] = 0u + 0u;
    ctx.r[18] = 0u + 0u;
L_0889a91c:;
    ctx.r[2] = 0x08bd0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(14284);
    ctx.r[2] = ctx.r[18] + ctx.r[2];
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(16));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[16] = ctx.r[16] << 2; ctx.r[31] = 0x0889a948u; sub_0889ab4c(ctx); }
    ctx.r[16] = ctx.r[16] + ctx.r[17];
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[19] = ctx.r[19] + uint32_t(1);
    ctx.r[2] = 0u + uint32_t(16);
    { bool _take = (ctx.r[19] != ctx.r[2]); ctx.r[18] = ctx.r[18] + uint32_t(20); if (_take) { goto L_0889a91c; } }
    g_mem->write32(ctx.r[17] + uint32_t(96), 0u);
L_0889a964:;
    ctx.r[2] = 0x08c80000u;
    g_mem->write32(ctx.r[2] + uint32_t(18568), ctx.r[17]);
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    ctx.r[2] = 0x08c80000u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(18568)); sub_0889a80c(ctx); return; }
    ctx.r[2] = 0x08c80000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(18568));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(80));
    ctx.r[2] = ctx.r[2] | 0x0001u;
    { g_mem->write32(ctx.r[3] + uint32_t(80), ctx.r[2]); return; }
    ctx.r[2] = 0x08c80000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(18568));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(80));
    ctx.r[2] = (ctx.r[2] & ~0x1u) | ((0u & 0x1u) << 0);
    { g_mem->write32(ctx.r[3] + uint32_t(80), ctx.r[2]); return; }
    ctx.r[2] = 0x08c80000u;
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(18568)); return; }
}

void sub_0889a9d4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[2] = 0x08c80000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(18568));
    { bool _take = (ctx.r[16] == 0u); ctx.r[2] = 0x08c30000u; if (_take) { goto L_0889aadc; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(84));
    ctx.r[2] = ctx.r[2] + uint32_t(-19916);
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.f[12] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.r[4] = 0u + uint32_t(2915);
    { ctx.r[17] = ctx.r[16] + 0u; ctx.r[31] = 0x0889aa18u; sub_0890b760(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(84));
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-19932);
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.f[12] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.r[4] = 0u + uint32_t(2916);
    { ctx.r[18] = 0u + 0u; ctx.r[31] = 0x0889aa3cu; sub_0890b760(ctx); }
    ctx.r[4] = 0u + uint32_t(2917);
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x0889aa48u; sub_0890b884(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(84));
    ctx.r[5] = 0x08c30000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-19996);
    ctx.r[2] = ctx.r[2] << 4;
    ctx.r[5] = ctx.r[2] + ctx.r[5];
    { ctx.r[4] = 0u + uint32_t(2918); ctx.r[31] = 0x0889aa64u; sub_0890b78c(ctx); }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x0889aa6cu; sub_0890aacc(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0889aa74u; sub_0889a400(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_0889aa78:;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[17] = ctx.r[17] + uint32_t(4);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0889aaa0; } }
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(18568));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(80));
    ctx.r[6] = ctx.r[5] & 0x0004u;
    { ctx.r[5] = ctx.r[5] & 0x0002u; ctx.r[31] = 0x0889aaa0u; sub_0889ac84(ctx); }
L_0889aaa0:;
    ctx.r[2] = 0u + uint32_t(16);
    if (ctx.r[18] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_0889aa78; }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x0889aab4u; sub_0890ab0c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(80));
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_0889aae0; } }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0889a454(ctx); return; }
L_0889aadc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
L_0889aae0:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0889aaf4(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(9048));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[2] = f32_to_u32(ctx.f[0]); return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(9052));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[2] = f32_to_u32(ctx.f[0]); return; }
}

void sub_0889ab4c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    { ctx.r[16] = ctx.r[16] | 0x0004u; ctx.r[31] = 0x0889ab8cu; sub_08920a38(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[18] << 2; if (_take) { goto L_0889abbc; } }
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[19]);
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[16]);
    g_mem->write32(ctx.r[2] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    { g_mem->write32(ctx.r[2] + uint32_t(16), 0u); ctx.r[31] = 0x0889abb0u; sub_08920a38(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(20), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[20]);
    g_mem->write32(ctx.r[17] + uint32_t(28), ctx.r[21]);
L_0889abbc:;
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0889abe4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(20)); ctx.r[31] = 0x0889abfcu; sub_08920f94(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08920f94(ctx); return; }
}

void sub_0889ac10(PspCpuContext& ctx) {
    { g_mem->write32(ctx.r[4] + uint32_t(12), 0u); return; }
}

void sub_0889ac18(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[6] = ctx.r[2] << 2;
    ctx.r[2] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[3] = 0u + uint32_t(1); goto L_0889ac4c; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[2] = ctx.r[6] + ctx.r[2];
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[5]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[2]); return; }
L_0889ac4c:;
    ctx.r[2] = 0x08c80000u;
    { g_mem->write32(ctx.r[2] + uint32_t(18576), ctx.r[3]); return; }
}

void sub_0889ac58(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[7] = 0x088a0000u;
    ctx.r[7] = ctx.r[7] + uint32_t(-21772);
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = 0u + uint32_t(4); if (_take) { goto L_0889ac7c; } }
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(20)); sub_08b4873c(ctx); return; }
L_0889ac7c:;
    { /* nop */ return; }
}

void sub_0889ac84(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c80000u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[2] + uint32_t(18576), 0u);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = ctx.r[3] & 0x0004u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_0889ae94; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    if (ctx.r[2] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_0889ace0; }
    ctx.r[2] = ctx.r[3] & 0x0002u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24)); if (_take) { goto L_0889ae98; } }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_0889ace0:;
    ctx.r[2] = 0u + uint32_t(5);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(12); if (_take) { goto L_0889ad0c; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(13); if (_take) { goto L_0889ad0c; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(14); if (_take) { goto L_0889ad0c; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_0889ad0c; } }
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[19] = 0u + 0u; if (_take) { goto L_0889ad24; } }
L_0889ad0c:;
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x0889ad14u; sub_0890b9b0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[19] = ctx.r[2] + 0u; if (_take) { goto L_0889ad24; } }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x0889ad24u; sub_0890ab0c(ctx); }
L_0889ad24:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(2);
    if (ctx.r[3] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(24)); goto L_0889ad40; }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0889ad3cu; sub_0890bc10(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(24));
L_0889ad40:;
    if (ctx.r[2] == 0u) { ctx.r[18] = 0u + 0u; goto L_0889adfc; }
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0889ad50u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[18] = 0u + 0u; goto L_0889adfc; }
L_0889ad58:;
    ctx.r[2] = ctx.r[18] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { bool _take = (ctx.r[21] != 0u); ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(0)); if (_take) { goto L_0889ad78; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(2)));
    ctx.r[2] = ctx.r[2] & 0x0002u;
    if (ctx.r[2] != 0u) { ctx.r[18] = ctx.r[18] + uint32_t(1); goto L_0889adfc; }
L_0889ad78:;
    if (ctx.r[20] == 0u) { ctx.r[3] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(0))); goto L_0889ad94; }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(2)));
    ctx.r[2] = ctx.r[2] & 0x0004u;
    if (ctx.r[2] == 0u) { ctx.r[18] = ctx.r[18] + uint32_t(1); goto L_0889adfc; }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(0)));
L_0889ad94:;
    ctx.r[2] = 0u + uint32_t(1);
    if (ctx.r[3] == ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8)); goto L_0889addc; }
    { bool _take = (ctx.r[3] == 0u); /* nop */ if (_take) { goto L_0889adbc; } }
    ctx.r[2] = 0u + uint32_t(2);
    if (ctx.r[3] != ctx.r[2]) { ctx.r[18] = ctx.r[18] + uint32_t(1); goto L_0889adfc; }
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(16)); goto L_0889adec; }
L_0889adbc:;
    { ctx.r[4] = ctx.r[16] + uint32_t(16); ctx.r[31] = 0x0889adc4u; sub_0890d464(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8)); ctx.r[31] = 0x0889adccu; sub_0890ec88(ctx); }
    { ctx.r[18] = ctx.r[18] + uint32_t(1); ctx.r[31] = 0x0889add4u; sub_0890d088(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12)); goto L_0889ae00; }
L_0889addc:;
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x0889ade4u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[18] = ctx.r[18] + uint32_t(1); goto L_0889adfc; }
L_0889adec:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x0889adf8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[18] = ctx.r[18] + uint32_t(1);
L_0889adfc:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
L_0889ae00:;
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(20)); goto L_0889ad58; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(28));
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_0889ae24; }
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0889ae20u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_0889ae24:;
    ctx.r[2] = 0u + uint32_t(2);
    if (ctx.r[3] != ctx.r[2]) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_0889ae3c; }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0889ae38u; sub_0890bc10(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_0889ae3c:;
    ctx.r[2] = 0u + uint32_t(5);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(12); if (_take) { goto L_0889ae68; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(13); if (_take) { goto L_0889ae68; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(14); if (_take) { goto L_0889ae68; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_0889ae68; } }
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24)); if (_take) { goto L_0889ae98; } }
L_0889ae68:;
    { bool _take = (ctx.r[19] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24)); if (_take) { goto L_0889ae98; } }
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = 0u + uint32_t(4);
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_0890aacc(ctx); return; }
L_0889ae94:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
L_0889ae98:;
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0889aeb8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(18592));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0889aee0; } }
    { /* nop */ ctx.r[31] = 0x0889aedcu; sub_08929910(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(18592), 0u);
L_0889aee0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0889aef0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(148));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_0889af0c; } }
    g_mem->write32(ctx.r[4] + uint32_t(148), 0u);
L_0889af0c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(152));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0889af24; } }
    { /* nop */ ctx.r[31] = 0x0889af20u; sub_08920f94(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(152), 0u);
L_0889af24:;
    ctx.r[4] = 0x08bf0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-20944);
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x0889af34u; sub_0892b5d8(ctx); }
    { ctx.r[4] = 0u + uint32_t(83); ctx.r[31] = 0x0889af3cu; sub_088920d8(ctx); }
    ctx.r[2] = 0x08c80000u;
    g_mem->write32(ctx.r[2] + uint32_t(18584), 0u);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0889aeb8(ctx); return; }
}

void sub_0889af58(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(148));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_0889af74; } }
    g_mem->write32(ctx.r[4] + uint32_t(148), 0u);
L_0889af74:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(152));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0889af8c; } }
    { /* nop */ ctx.r[31] = 0x0889af88u; sub_08920f94(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(152), 0u);
L_0889af8c:;
    ctx.r[4] = 0x08bf0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-20944);
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x0889af9cu; sub_0892b5d8(ctx); }
    { ctx.r[4] = 0u + uint32_t(83); ctx.r[31] = 0x0889afa4u; sub_088920d8(ctx); }
    ctx.r[2] = 0x08c80000u;
    g_mem->write32(ctx.r[2] + uint32_t(18584), 0u);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0889aeb8(ctx); return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(156));
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_0889afd8; } }
    g_mem->write32(ctx.r[4] + uint32_t(160), ctx.r[6]);
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(156), ctx.r[5]);
L_0889afd8:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_0889afe0(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0889afe8(PspCpuContext& ctx) {
    { /* nop */ return; }
    { /* nop */ return; }
    { /* nop */ return; }
}

void sub_0889b000(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(156));
    { ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; return; }
}

void sub_0889b00c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(48));
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[6] + 0u; if (_take) { goto L_0889b098; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(-22244));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0889b048u; sub_08b55030(ctx); }
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[4] = ctx.r[16] + uint32_t(1); ctx.r[31] = 0x0889b054u; sub_08b55030(ctx); }
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[4] = ctx.r[16] + uint32_t(2); ctx.r[31] = 0x0889b060u; sub_08b55030(ctx); }
    ctx.r[5] = ctx.r[19] + 0u;
    { ctx.r[4] = ctx.r[16] + uint32_t(3); ctx.r[31] = 0x0889b06cu; sub_08b55030(ctx); }
    ctx.r[4] = 0x46d60000u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] | 0x3f85u;
    ctx.r[5] = 0u + uint32_t(4);
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_0892b360(ctx); return; }
L_0889b098:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0889b0b4(PspCpuContext& ctx) {
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[2] = (ctx.r[3] < uint32_t(13)) ? 1u : 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write8(ctx.r[5] + uint32_t(184), uint8_t(0u)); if (_take) { goto L_0889b29c; } }
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[3] = 0x08bd0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(14604);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x0889b0e4u: goto L_0889b0e4; case 0x0889b10cu: goto L_0889b10c; case 0x0889b13cu: goto L_0889b13c; case 0x0889b168u: goto L_0889b168; case 0x0889b194u: goto L_0889b194; case 0x0889b1c0u: goto L_0889b1c0; case 0x0889b1ecu: goto L_0889b1ec; case 0x0889b218u: goto L_0889b218; case 0x0889b244u: goto L_0889b244; case 0x0889b270u: goto L_0889b270; case 0x0889b29cu: goto L_0889b29c; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_0889b0e4:;
    g_mem->write32(ctx.r[5] + uint32_t(40), 0u);
    ctx.r[6] = 0xcbd40000u;
    ctx.r[5] = 0xc99e0000u;
    ctx.r[7] = 0x0a300000u;
    ctx.r[8] = 0x907f0000u;
    ctx.r[5] = ctx.r[5] | 0x9ccau;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x98e2u;
    { ctx.r[8] = ctx.r[8] | 0x6d01u; goto L_0889b134; }
L_0889b10c:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[5] + uint32_t(40), ctx.r[2]);
    ctx.r[6] = 0xcbd40000u;
    ctx.r[5] = 0xc99e0000u;
    ctx.r[7] = 0x0a300000u;
    ctx.r[8] = 0x32540000u;
    ctx.r[5] = ctx.r[5] | 0x9ccau;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x98e2u;
    ctx.r[8] = ctx.r[8] | 0x4a9cu;
L_0889b134:;
    { /* nop */ sub_0889b00c(ctx); return; }
L_0889b13c:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[5] + uint32_t(40), ctx.r[2]);
    ctx.r[6] = 0xcbd40000u;
    ctx.r[5] = 0xc99e0000u;
    ctx.r[7] = 0x0a300000u;
    ctx.r[8] = 0xe9760000u;
    ctx.r[5] = ctx.r[5] | 0x9ccau;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x98e2u;
    { ctx.r[8] = ctx.r[8] | 0x700bu; goto L_0889b134; }
L_0889b168:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[5] + uint32_t(40), ctx.r[2]);
    ctx.r[6] = 0xcbd40000u;
    ctx.r[5] = 0xc99e0000u;
    ctx.r[7] = 0x0a300000u;
    ctx.r[8] = 0xcf350000u;
    ctx.r[5] = ctx.r[5] | 0x9ccau;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x98e2u;
    { ctx.r[8] = ctx.r[8] | 0xdde9u; goto L_0889b134; }
L_0889b194:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[5] + uint32_t(40), ctx.r[2]);
    ctx.r[6] = 0xcbd40000u;
    ctx.r[5] = 0xc99e0000u;
    ctx.r[7] = 0x0a300000u;
    ctx.r[8] = 0x0c4e0000u;
    ctx.r[5] = ctx.r[5] | 0x9ccau;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x98e2u;
    { ctx.r[8] = ctx.r[8] | 0x5027u; goto L_0889b134; }
L_0889b1c0:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[5] + uint32_t(40), ctx.r[2]);
    ctx.r[6] = 0xcbd40000u;
    ctx.r[5] = 0xc99e0000u;
    ctx.r[7] = 0x0a300000u;
    ctx.r[8] = 0xb4480000u;
    ctx.r[5] = ctx.r[5] | 0x9ccau;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x98e2u;
    { ctx.r[8] = ctx.r[8] | 0xc022u; goto L_0889b134; }
L_0889b1ec:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[5] + uint32_t(40), ctx.r[2]);
    ctx.r[6] = 0xcbd40000u;
    ctx.r[5] = 0xc99e0000u;
    ctx.r[7] = 0x0a300000u;
    ctx.r[8] = 0x633e0000u;
    ctx.r[5] = ctx.r[5] | 0x9ccau;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x98e2u;
    { ctx.r[8] = ctx.r[8] | 0x032au; goto L_0889b134; }
L_0889b218:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[5] + uint32_t(40), ctx.r[2]);
    ctx.r[6] = 0xcbd40000u;
    ctx.r[5] = 0xc99e0000u;
    ctx.r[7] = 0x0a300000u;
    ctx.r[8] = 0x89b30000u;
    ctx.r[5] = ctx.r[5] | 0x9ccau;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x98e2u;
    { ctx.r[8] = ctx.r[8] | 0x212cu; goto L_0889b134; }
L_0889b244:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[5] + uint32_t(40), ctx.r[2]);
    ctx.r[6] = 0xcbd40000u;
    ctx.r[5] = 0xc99e0000u;
    ctx.r[7] = 0x0a300000u;
    ctx.r[8] = 0xa8df0000u;
    ctx.r[5] = ctx.r[5] | 0x9ccau;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x98e2u;
    { ctx.r[8] = ctx.r[8] | 0xe45fu; goto L_0889b134; }
L_0889b270:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[5] + uint32_t(40), ctx.r[2]);
    ctx.r[6] = 0xcbd40000u;
    ctx.r[5] = 0xc99e0000u;
    ctx.r[7] = 0x0a300000u;
    ctx.r[8] = 0xa49d0000u;
    ctx.r[5] = ctx.r[5] | 0x9ccau;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x98e2u;
    { ctx.r[8] = ctx.r[8] | 0x5040u; goto L_0889b134; }
L_0889b29c:;
    ctx.r[5] = 0xc99e0000u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[7] = 0x0a300000u;
    ctx.r[8] = 0x34e10000u;
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[5] = ctx.r[5] | 0x9ccau;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x98e2u;
    ctx.r[8] = ctx.r[8] | 0x0463u;
    { g_mem->write32(ctx.r[4] + uint32_t(40), ctx.r[2]); goto L_0889b134; }
}

void sub_0889b2c8(PspCpuContext& ctx) {
    ctx.r[2] = (ctx.r[4] < uint32_t(13)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[5] + 0u; if (_take) { goto L_0889b520; } }
    ctx.r[3] = 0x08bd0000u;
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(14656);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x0889b2f0u: goto L_0889b2f0; case 0x0889b318u: goto L_0889b318; case 0x0889b358u: goto L_0889b358; case 0x0889b394u: goto L_0889b394; case 0x0889b3c8u: goto L_0889b3c8; case 0x0889b404u: goto L_0889b404; case 0x0889b440u: goto L_0889b440; case 0x0889b47cu: goto L_0889b47c; case 0x0889b4b8u: goto L_0889b4b8; case 0x0889b4ecu: goto L_0889b4ec; case 0x0889b520u: goto L_0889b520; case 0x0889b588u: goto L_0889b588; case 0x0889b5c8u: goto L_0889b5c8; case 0x0889b600u: goto L_0889b600; case 0x0889b634u: goto L_0889b634; case 0x0889b668u: goto L_0889b668; case 0x0889b69cu: goto L_0889b69c; case 0x0889b6d0u: goto L_0889b6d0; case 0x0889b704u: goto L_0889b704; case 0x0889b738u: goto L_0889b738; case 0x0889b76cu: goto L_0889b76c; case 0x0889b7a0u: goto L_0889b7a0; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_0889b2f0:;
    g_mem->write32(ctx.r[5] + uint32_t(40), 0u);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[5] = 0x531d0000u;
    ctx.r[8] = 0x907f0000u;
    ctx.r[5] = ctx.r[5] | 0x689eu;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[8] = ctx.r[8] | 0x6d01u;
    { ctx.r[7] = 0u + 0u; goto L_0889b350; }
L_0889b318:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[5] + uint32_t(40), ctx.r[2]);
    ctx.r[2] = 0x9e8b0000u;
    ctx.r[2] = ctx.r[2] | 0xa377u;
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[6] + uint32_t(172), ctx.r[2]);
    ctx.r[5] = 0x531d0000u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[7] = 0x57600000u;
    ctx.r[8] = 0x32540000u;
    ctx.r[5] = ctx.r[5] | 0x689eu;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x38b4u;
    ctx.r[8] = ctx.r[8] | 0x4a9cu;
L_0889b350:;
    { /* nop */ sub_0889b00c(ctx); return; }
L_0889b358:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[5] + uint32_t(40), ctx.r[2]);
    ctx.r[2] = 0x9e8b0000u;
    ctx.r[2] = ctx.r[2] | 0xa377u;
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[6] + uint32_t(172), ctx.r[2]);
    ctx.r[5] = 0x531d0000u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[7] = 0x57600000u;
    ctx.r[8] = 0xe9760000u;
    ctx.r[5] = ctx.r[5] | 0x689eu;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x38b4u;
    { ctx.r[8] = ctx.r[8] | 0x700bu; goto L_0889b350; }
L_0889b394:;
    ctx.r[2] = 0x9e8b0000u;
    ctx.r[2] = ctx.r[2] | 0xa377u;
    g_mem->write32(ctx.r[5] + uint32_t(172), ctx.r[2]);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[5] = 0x531d0000u;
    ctx.r[7] = 0x57600000u;
    ctx.r[8] = 0xcf350000u;
    ctx.r[5] = ctx.r[5] | 0x689eu;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x38b4u;
    { ctx.r[8] = ctx.r[8] | 0xdde9u; goto L_0889b350; }
L_0889b3c8:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[5] + uint32_t(40), ctx.r[2]);
    ctx.r[2] = 0x9e8b0000u;
    ctx.r[2] = ctx.r[2] | 0xa377u;
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[6] + uint32_t(172), ctx.r[2]);
    ctx.r[5] = 0x531d0000u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[7] = 0x57600000u;
    ctx.r[8] = 0x0c4e0000u;
    ctx.r[5] = ctx.r[5] | 0x689eu;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x38b4u;
    { ctx.r[8] = ctx.r[8] | 0x5027u; goto L_0889b350; }
L_0889b404:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[5] + uint32_t(40), ctx.r[2]);
    ctx.r[2] = 0x9e8b0000u;
    ctx.r[2] = ctx.r[2] | 0xa377u;
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[6] + uint32_t(172), ctx.r[2]);
    ctx.r[5] = 0x531d0000u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[7] = 0x57600000u;
    ctx.r[8] = 0xb4480000u;
    ctx.r[5] = ctx.r[5] | 0x689eu;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x38b4u;
    { ctx.r[8] = ctx.r[8] | 0xc022u; goto L_0889b350; }
L_0889b440:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[5] + uint32_t(40), ctx.r[2]);
    ctx.r[2] = 0xf4a50000u;
    ctx.r[2] = ctx.r[2] | 0xb020u;
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[6] + uint32_t(172), ctx.r[2]);
    ctx.r[5] = 0x531d0000u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[7] = 0x57600000u;
    ctx.r[8] = 0x633e0000u;
    ctx.r[5] = ctx.r[5] | 0x689eu;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x38b4u;
    { ctx.r[8] = ctx.r[8] | 0x032au; goto L_0889b350; }
L_0889b47c:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[5] + uint32_t(40), ctx.r[2]);
    ctx.r[2] = 0xf4a50000u;
    ctx.r[2] = ctx.r[2] | 0xb020u;
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[6] + uint32_t(172), ctx.r[2]);
    ctx.r[5] = 0x531d0000u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[7] = 0x57600000u;
    ctx.r[8] = 0x89b30000u;
    ctx.r[5] = ctx.r[5] | 0x689eu;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x38b4u;
    { ctx.r[8] = ctx.r[8] | 0x212cu; goto L_0889b350; }
L_0889b4b8:;
    ctx.r[2] = 0xf4a50000u;
    ctx.r[2] = ctx.r[2] | 0xb020u;
    g_mem->write32(ctx.r[5] + uint32_t(172), ctx.r[2]);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[5] = 0x531d0000u;
    ctx.r[7] = 0x57600000u;
    ctx.r[8] = 0xa8df0000u;
    ctx.r[5] = ctx.r[5] | 0x689eu;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x38b4u;
    { ctx.r[8] = ctx.r[8] | 0xe45fu; goto L_0889b350; }
L_0889b4ec:;
    ctx.r[2] = 0x9e8b0000u;
    ctx.r[2] = ctx.r[2] | 0xa377u;
    g_mem->write32(ctx.r[5] + uint32_t(172), ctx.r[2]);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[5] = 0x531d0000u;
    ctx.r[7] = 0x57600000u;
    ctx.r[8] = 0xa49d0000u;
    ctx.r[5] = ctx.r[5] | 0x689eu;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x38b4u;
    { ctx.r[8] = ctx.r[8] | 0x5040u; goto L_0889b350; }
L_0889b520:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[6] + uint32_t(40), ctx.r[2]);
    ctx.r[2] = 0x9e8b0000u;
    ctx.r[2] = ctx.r[2] | 0xa377u;
    ctx.r[4] = ctx.r[6] + 0u;
    ctx.r[5] = 0x531d0000u;
    g_mem->write32(ctx.r[6] + uint32_t(172), ctx.r[2]);
    ctx.r[7] = 0x57600000u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[8] = 0x34e10000u;
    ctx.r[5] = ctx.r[5] | 0x689eu;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x38b4u;
    { ctx.r[8] = ctx.r[8] | 0x0463u; goto L_0889b350; }
    ctx.r[2] = (ctx.r[4] < uint32_t(13)) ? 1u : 0u;
    ctx.r[8] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write8(ctx.r[5] + uint32_t(184), uint8_t(0u)); if (_take) { goto L_0889b7a0; } }
    ctx.r[3] = 0x08bd0000u;
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(14708);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x0889b2f0u: goto L_0889b2f0; case 0x0889b318u: goto L_0889b318; case 0x0889b358u: goto L_0889b358; case 0x0889b394u: goto L_0889b394; case 0x0889b3c8u: goto L_0889b3c8; case 0x0889b404u: goto L_0889b404; case 0x0889b440u: goto L_0889b440; case 0x0889b47cu: goto L_0889b47c; case 0x0889b4b8u: goto L_0889b4b8; case 0x0889b4ecu: goto L_0889b4ec; case 0x0889b520u: goto L_0889b520; case 0x0889b588u: goto L_0889b588; case 0x0889b5c8u: goto L_0889b5c8; case 0x0889b600u: goto L_0889b600; case 0x0889b634u: goto L_0889b634; case 0x0889b668u: goto L_0889b668; case 0x0889b69cu: goto L_0889b69c; case 0x0889b6d0u: goto L_0889b6d0; case 0x0889b704u: goto L_0889b704; case 0x0889b738u: goto L_0889b738; case 0x0889b76cu: goto L_0889b76c; case 0x0889b7a0u: goto L_0889b7a0; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_0889b588:;
    ctx.r[2] = 0x6f000000u;
    ctx.r[2] = ctx.r[2] | 0xdfb2u;
    g_mem->write32(ctx.r[5] + uint32_t(172), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write8(ctx.r[8] + uint32_t(182), uint8_t(ctx.r[2]));
    ctx.r[5] = 0xcb540000u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[7] = 0x4e4b0000u;
    g_mem->write32(ctx.r[8] + uint32_t(40), 0u);
    ctx.r[8] = 0x907f0000u;
    ctx.r[5] = ctx.r[5] | 0xef52u;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x0ce9u;
    { ctx.r[8] = ctx.r[8] | 0x6d01u; goto L_0889b5f8; }
L_0889b5c8:;
    ctx.r[2] = 0x9e8b0000u;
    ctx.r[2] = ctx.r[2] | 0xa377u;
    g_mem->write32(ctx.r[5] + uint32_t(172), ctx.r[2]);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[5] = 0xcb540000u;
    ctx.r[7] = 0x4e4b0000u;
    ctx.r[8] = 0x32540000u;
    ctx.r[5] = ctx.r[5] | 0xef52u;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x0ce9u;
    ctx.r[8] = ctx.r[8] | 0x4a9cu;
L_0889b5f8:;
    { /* nop */ sub_0889b00c(ctx); return; }
L_0889b600:;
    ctx.r[2] = 0x9e8b0000u;
    ctx.r[2] = ctx.r[2] | 0xa377u;
    g_mem->write32(ctx.r[5] + uint32_t(172), ctx.r[2]);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[5] = 0xcb540000u;
    ctx.r[7] = 0x4e4b0000u;
    ctx.r[8] = 0xe9760000u;
    ctx.r[5] = ctx.r[5] | 0xef52u;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x0ce9u;
    { ctx.r[8] = ctx.r[8] | 0x700bu; goto L_0889b5f8; }
L_0889b634:;
    ctx.r[2] = 0x9e8b0000u;
    ctx.r[2] = ctx.r[2] | 0xa377u;
    g_mem->write32(ctx.r[5] + uint32_t(172), ctx.r[2]);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[5] = 0xcb540000u;
    ctx.r[7] = 0x4e4b0000u;
    ctx.r[8] = 0xcf350000u;
    ctx.r[5] = ctx.r[5] | 0xef52u;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x0ce9u;
    { ctx.r[8] = ctx.r[8] | 0xdde9u; goto L_0889b5f8; }
L_0889b668:;
    ctx.r[2] = 0x9e8b0000u;
    ctx.r[2] = ctx.r[2] | 0xa377u;
    g_mem->write32(ctx.r[5] + uint32_t(172), ctx.r[2]);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[5] = 0xcb540000u;
    ctx.r[7] = 0x4e4b0000u;
    ctx.r[8] = 0x0c4e0000u;
    ctx.r[5] = ctx.r[5] | 0xef52u;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x0ce9u;
    { ctx.r[8] = ctx.r[8] | 0x5027u; goto L_0889b5f8; }
L_0889b69c:;
    ctx.r[2] = 0x9e8b0000u;
    ctx.r[2] = ctx.r[2] | 0xa377u;
    g_mem->write32(ctx.r[5] + uint32_t(172), ctx.r[2]);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[5] = 0xcb540000u;
    ctx.r[7] = 0x4e4b0000u;
    ctx.r[8] = 0xb4480000u;
    ctx.r[5] = ctx.r[5] | 0xef52u;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x0ce9u;
    { ctx.r[8] = ctx.r[8] | 0xc022u; goto L_0889b5f8; }
L_0889b6d0:;
    ctx.r[2] = 0xf4a50000u;
    ctx.r[2] = ctx.r[2] | 0xb020u;
    g_mem->write32(ctx.r[5] + uint32_t(172), ctx.r[2]);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[5] = 0xcb540000u;
    ctx.r[7] = 0x4e4b0000u;
    ctx.r[8] = 0x633e0000u;
    ctx.r[5] = ctx.r[5] | 0xef52u;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x0ce9u;
    { ctx.r[8] = ctx.r[8] | 0x032au; goto L_0889b5f8; }
L_0889b704:;
    ctx.r[2] = 0xf4a50000u;
    ctx.r[2] = ctx.r[2] | 0xb020u;
    g_mem->write32(ctx.r[5] + uint32_t(172), ctx.r[2]);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[5] = 0xcb540000u;
    ctx.r[7] = 0x4e4b0000u;
    ctx.r[8] = 0x89b30000u;
    ctx.r[5] = ctx.r[5] | 0xef52u;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x0ce9u;
    { ctx.r[8] = ctx.r[8] | 0x212cu; goto L_0889b5f8; }
L_0889b738:;
    ctx.r[2] = 0xf4a50000u;
    ctx.r[2] = ctx.r[2] | 0xb020u;
    g_mem->write32(ctx.r[5] + uint32_t(172), ctx.r[2]);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[5] = 0xcb540000u;
    ctx.r[7] = 0x4e4b0000u;
    ctx.r[8] = 0xa8df0000u;
    ctx.r[5] = ctx.r[5] | 0xef52u;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x0ce9u;
    { ctx.r[8] = ctx.r[8] | 0xe45fu; goto L_0889b5f8; }
L_0889b76c:;
    ctx.r[2] = 0x9e8b0000u;
    ctx.r[2] = ctx.r[2] | 0xa377u;
    g_mem->write32(ctx.r[5] + uint32_t(172), ctx.r[2]);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[5] = 0xcb540000u;
    ctx.r[7] = 0x4e4b0000u;
    ctx.r[8] = 0xa49d0000u;
    ctx.r[5] = ctx.r[5] | 0xef52u;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x0ce9u;
    { ctx.r[8] = ctx.r[8] | 0x5040u; goto L_0889b5f8; }
L_0889b7a0:;
    ctx.r[2] = 0x9e8b0000u;
    ctx.r[2] = ctx.r[2] | 0xa377u;
    g_mem->write32(ctx.r[8] + uint32_t(172), ctx.r[2]);
    ctx.r[4] = ctx.r[8] + 0u;
    ctx.r[5] = 0xcb540000u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[7] = 0x4e4b0000u;
    ctx.r[8] = 0x34e10000u;
    ctx.r[5] = ctx.r[5] | 0xef52u;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x0ce9u;
    { ctx.r[8] = ctx.r[8] | 0x0463u; goto L_0889b5f8; }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(156));
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-19900);
    ctx.r[3] = ctx.r[3] << 3;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = uint32_t(int32_t(ctx.r[5]) >> 1);
    ctx.r[2] = ctx.r[4] + ctx.r[2];
    ctx.r[5] = ctx.r[5] & 0x0001u;
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[5] == 0u); ctx.r[25] = ctx.r[3] + 0u; if (_take) { goto L_0889b814; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(0));
L_0889b814:;
    { uint32_t _tgt = ctx.r[25]; /* nop */ switch (_tgt) { case 0x0889b2f0u: goto L_0889b2f0; case 0x0889b318u: goto L_0889b318; case 0x0889b358u: goto L_0889b358; case 0x0889b394u: goto L_0889b394; case 0x0889b3c8u: goto L_0889b3c8; case 0x0889b404u: goto L_0889b404; case 0x0889b440u: goto L_0889b440; case 0x0889b47cu: goto L_0889b47c; case 0x0889b4b8u: goto L_0889b4b8; case 0x0889b4ecu: goto L_0889b4ec; case 0x0889b520u: goto L_0889b520; case 0x0889b588u: goto L_0889b588; case 0x0889b5c8u: goto L_0889b5c8; case 0x0889b600u: goto L_0889b600; case 0x0889b634u: goto L_0889b634; case 0x0889b668u: goto L_0889b668; case 0x0889b69cu: goto L_0889b69c; case 0x0889b6d0u: goto L_0889b6d0; case 0x0889b704u: goto L_0889b704; case 0x0889b738u: goto L_0889b738; case 0x0889b76cu: goto L_0889b76c; case 0x0889b7a0u: goto L_0889b7a0; default: g_hle->dispatchCall(ctx, _tgt); return; } }
}

void sub_0889b81c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0889b824(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0889b82c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]);
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x0889b844u; sub_0889ea84(ctx); }
    ctx.r[2] = ctx.r[16] & 0x0003u;
    ctx.r[6] = ctx.r[29] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = ctx.r[29] + uint32_t(64); if (_take) { goto L_0889b89c; } }
    ctx.r[5] = ctx.r[7] + 0u;
L_0889b858:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    mips_swl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[2]);
    mips_swr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[2]);
    mips_swl(*g_mem, ctx.r[16] + uint32_t(7), ctx.r[3]);
    mips_swr(*g_mem, ctx.r[16] + uint32_t(4), ctx.r[3]);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(12));
    mips_swl(*g_mem, ctx.r[16] + uint32_t(-5), ctx.r[4]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    mips_swr(*g_mem, ctx.r[16] + uint32_t(-8), ctx.r[4]);
    mips_swl(*g_mem, ctx.r[16] + uint32_t(-1), ctx.r[2]);
    { bool _take = (ctx.r[6] != ctx.r[5]); mips_swr(*g_mem, ctx.r[16] + uint32_t(-4), ctx.r[2]); if (_take) { goto L_0889b858; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(68)); goto L_0889b8cc; }
L_0889b89c:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[7]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_0889b89c; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(68));
L_0889b8cc:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_0889b8d8(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(64); return; }
}

void sub_0889b8e0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[5] = ctx.r[6] + 0u;
    ctx.r[6] = 0x08bf0000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[6] = ctx.r[6] + uint32_t(-20916);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[8] + 0u;
    { bool _take = (ctx.r[8] != ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]); if (_take) { goto L_0889b92c; } }
    { /* nop */ ctx.r[31] = 0x0889b920u; sub_0892c3b8(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0889b928u; sub_08920f94(ctx); }
    g_mem->write32(ctx.r[18] + uint32_t(48), ctx.r[17]);
L_0889b92c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0889b944(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_0889b94c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(18592));
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_0889bbf8; } }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0889b96cu; sub_0892a2fc(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(18592), ctx.r[2]); ctx.r[31] = 0x0889b978u; sub_089295e4(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18592));
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088a0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-20884);
    ctx.r[6] = ctx.r[6] + uint32_t(-20868);
    ctx.r[8] = ctx.r[8] + uint32_t(-16652);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0889b9a0u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18592));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088a0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-20844);
    ctx.r[6] = ctx.r[6] + uint32_t(-20832);
    ctx.r[8] = ctx.r[8] + uint32_t(-16588);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0889b9c8u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18592));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088a0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-20808);
    ctx.r[6] = ctx.r[6] + uint32_t(-20788);
    ctx.r[8] = ctx.r[8] + uint32_t(-16484);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0889b9f0u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18592));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088a0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-20760);
    ctx.r[6] = ctx.r[6] + uint32_t(-20748);
    ctx.r[8] = ctx.r[8] + uint32_t(-16380);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0889ba18u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18592));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088a0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-20728);
    ctx.r[6] = ctx.r[6] + uint32_t(-20712);
    ctx.r[8] = ctx.r[8] + uint32_t(-16276);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0889ba40u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18592));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088a0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-20688);
    ctx.r[6] = ctx.r[6] + uint32_t(-20676);
    ctx.r[8] = ctx.r[8] + uint32_t(-16256);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0889ba68u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18592));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088a0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-20652);
    ctx.r[6] = ctx.r[6] + uint32_t(-20640);
    ctx.r[8] = ctx.r[8] + uint32_t(-16192);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0889ba90u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18592));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088a0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-20620);
    ctx.r[6] = ctx.r[6] + uint32_t(-20608);
    ctx.r[8] = ctx.r[8] + uint32_t(-14572);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0889bab8u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18592));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088a0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-20584);
    ctx.r[6] = ctx.r[6] + uint32_t(-20572);
    ctx.r[8] = ctx.r[8] + uint32_t(-14740);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0889bae0u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18592));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08b60000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-20548);
    ctx.r[6] = ctx.r[6] + uint32_t(-20528);
    ctx.r[8] = ctx.r[8] + uint32_t(-13256);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0889bb08u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18592));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088a0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-20500);
    ctx.r[6] = ctx.r[6] + uint32_t(-20480);
    ctx.r[8] = ctx.r[8] + uint32_t(-14796);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0889bb30u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18592));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088a0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-20452);
    ctx.r[6] = ctx.r[6] + uint32_t(-20444);
    ctx.r[8] = ctx.r[8] + uint32_t(-15040);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0889bb58u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18592));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088a0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-20424);
    ctx.r[6] = ctx.r[6] + uint32_t(-20408);
    ctx.r[8] = ctx.r[8] + uint32_t(-16008);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0889bb80u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18592));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088a0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-20384);
    ctx.r[6] = ctx.r[6] + uint32_t(-20364);
    ctx.r[8] = ctx.r[8] + uint32_t(-15992);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0889bba8u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18592));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088a0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-20336);
    ctx.r[6] = ctx.r[6] + uint32_t(-20316);
    ctx.r[8] = ctx.r[8] + uint32_t(-14928);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0889bbd0u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(18592));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088a0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-20288);
    ctx.r[6] = ctx.r[6] + uint32_t(-20272);
    ctx.r[8] = ctx.r[8] + uint32_t(-15084);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0889bbf8u; sub_0892c680(ctx); }
L_0889bbf8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(18592));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0889bc0c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x0889bc1cu; sub_0889b94c(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0889bc24u; sub_0892a2fc(ctx); }
    ctx.r[4] = 0xe4fa0000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] | 0xf63au;
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55978(ctx); return; }
}

void sub_0889bc3c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(20));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(28), ctx.r[2]);
    ctx.r[2] = 0x08c80000u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[8]);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[9]);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[10]);
    g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[11]);
    g_mem->write32(ctx.r[4] + uint32_t(32), ctx.r[3]);
    g_mem->write32(ctx.r[2] + uint32_t(18584), ctx.r[4]);
    g_mem->write32(ctx.r[4] + uint32_t(148), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(152), 0u); ctx.r[31] = 0x0889bc80u; sub_0889bc0c(ctx); }
    ctx.r[2] = ctx.r[16] + uint32_t(72);
    g_mem->write32(ctx.r[16] + uint32_t(124), ctx.r[2]);
    ctx.r[2] = 0x6f000000u;
    ctx.r[2] = ctx.r[2] | 0xdfb2u;
    g_mem->write32(ctx.r[16] + uint32_t(172), ctx.r[2]);
    ctx.r[2] = 0xa3da0000u;
    ctx.r[13] = ctx.r[16] + uint32_t(64);
    ctx.r[8] = 0u + uint32_t(1);
    ctx.r[3] = ctx.r[16] + uint32_t(80);
    ctx.r[9] = ctx.r[16] + uint32_t(88);
    ctx.r[10] = ctx.r[16] + uint32_t(96);
    ctx.r[11] = ctx.r[16] + uint32_t(104);
    ctx.r[12] = ctx.r[16] + uint32_t(112);
    ctx.r[2] = ctx.r[2] | 0x554du;
    g_mem->write32(ctx.r[16] + uint32_t(128), ctx.r[3]);
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x088a0000u;
    g_mem->write32(ctx.r[16] + uint32_t(176), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(7);
    ctx.r[7] = ctx.r[16] + 0u;
    g_mem->write8(ctx.r[16] + uint32_t(39), uint8_t(ctx.r[8]));
    ctx.r[4] = 0u + uint32_t(83);
    ctx.r[5] = ctx.r[5] + uint32_t(-20248);
    g_mem->write32(ctx.r[16] + uint32_t(132), ctx.r[9]);
    ctx.r[6] = ctx.r[6] + uint32_t(-18208);
    g_mem->write32(ctx.r[16] + uint32_t(136), ctx.r[10]);
    g_mem->write32(ctx.r[16] + uint32_t(140), ctx.r[11]);
    g_mem->write32(ctx.r[16] + uint32_t(144), ctx.r[12]);
    g_mem->write8(ctx.r[16] + uint32_t(38), uint8_t(ctx.r[8]));
    g_mem->write32(ctx.r[16] + uint32_t(120), ctx.r[13]);
    g_mem->write32(ctx.r[16] + uint32_t(156), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(160), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(168), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(192), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(48), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(182), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(184), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(187), uint8_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(52), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(56), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(60), 0u);
    g_mem->write32(ctx.r[13] + uint32_t(4), 0u);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(124));
    g_mem->write32(ctx.r[16] + uint32_t(88), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(8);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(128));
    g_mem->write32(ctx.r[16] + uint32_t(96), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(9);
    g_mem->write32(ctx.r[16] + uint32_t(104), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(64), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(72), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(80), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(112), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(132));
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(136));
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    ctx.r[2] = 0u + uint32_t(60);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(140));
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(144));
    { g_mem->write32(ctx.r[2] + uint32_t(4), 0u); ctx.r[31] = 0x0889bd84u; sub_08891c70(ctx); }
    ctx.r[4] = 0u + uint32_t(-1);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0888a238(ctx); return; }
}

void sub_0889bd98(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(20));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(28), ctx.r[2]);
    ctx.r[2] = 0x08c80000u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[8]);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[9]);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[10]);
    g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[11]);
    g_mem->write32(ctx.r[4] + uint32_t(32), ctx.r[3]);
    g_mem->write32(ctx.r[2] + uint32_t(18584), ctx.r[4]);
    g_mem->write32(ctx.r[4] + uint32_t(148), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(152), 0u); ctx.r[31] = 0x0889bddcu; sub_0889bc0c(ctx); }
    ctx.r[2] = ctx.r[16] + uint32_t(72);
    g_mem->write32(ctx.r[16] + uint32_t(124), ctx.r[2]);
    ctx.r[2] = 0x6f000000u;
    ctx.r[2] = ctx.r[2] | 0xdfb2u;
    g_mem->write32(ctx.r[16] + uint32_t(172), ctx.r[2]);
    ctx.r[2] = 0xa3da0000u;
    ctx.r[13] = ctx.r[16] + uint32_t(64);
    ctx.r[8] = 0u + uint32_t(1);
    ctx.r[3] = ctx.r[16] + uint32_t(80);
    ctx.r[9] = ctx.r[16] + uint32_t(88);
    ctx.r[10] = ctx.r[16] + uint32_t(96);
    ctx.r[11] = ctx.r[16] + uint32_t(104);
    ctx.r[12] = ctx.r[16] + uint32_t(112);
    ctx.r[2] = ctx.r[2] | 0x554du;
    g_mem->write32(ctx.r[16] + uint32_t(128), ctx.r[3]);
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x088a0000u;
    g_mem->write32(ctx.r[16] + uint32_t(176), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(7);
    ctx.r[7] = ctx.r[16] + 0u;
    g_mem->write8(ctx.r[16] + uint32_t(39), uint8_t(ctx.r[8]));
    ctx.r[4] = 0u + uint32_t(83);
    ctx.r[5] = ctx.r[5] + uint32_t(-20248);
    g_mem->write32(ctx.r[16] + uint32_t(132), ctx.r[9]);
    ctx.r[6] = ctx.r[6] + uint32_t(-18208);
    g_mem->write32(ctx.r[16] + uint32_t(136), ctx.r[10]);
    g_mem->write32(ctx.r[16] + uint32_t(140), ctx.r[11]);
    g_mem->write32(ctx.r[16] + uint32_t(144), ctx.r[12]);
    g_mem->write8(ctx.r[16] + uint32_t(38), uint8_t(ctx.r[8]));
    g_mem->write32(ctx.r[16] + uint32_t(120), ctx.r[13]);
    g_mem->write32(ctx.r[16] + uint32_t(156), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(160), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(168), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(192), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(48), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(182), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(184), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(187), uint8_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(52), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(56), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(60), 0u);
    g_mem->write32(ctx.r[13] + uint32_t(4), 0u);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(124));
    g_mem->write32(ctx.r[16] + uint32_t(88), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(8);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(128));
    g_mem->write32(ctx.r[16] + uint32_t(96), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(9);
    g_mem->write32(ctx.r[16] + uint32_t(104), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(64), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(72), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(80), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(112), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(132));
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(136));
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    ctx.r[2] = 0u + uint32_t(60);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(140));
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(144));
    { g_mem->write32(ctx.r[2] + uint32_t(4), 0u); ctx.r[31] = 0x0889bee0u; sub_08891c70(ctx); }
    ctx.r[4] = 0u + uint32_t(-1);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0888a238(ctx); return; }
}

void sub_0889bef4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = 0x08c80000u;
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(18584)); ctx.r[31] = 0x0889bf18u; sub_08b55054(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write8(ctx.r[17] + uint32_t(38), uint8_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_0889bf34(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[4] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_0889bf64; } }
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_0889bf88; } }
    { ctx.r[2] = 0x08c80000u; goto L_0889bf74; }
L_0889bf64:;
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(18584));
    { g_mem->write32(ctx.r[2] + uint32_t(52), 0u); goto L_0889bf84; }
L_0889bf74:;
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(18584));
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0889bf80u; sub_08b55084(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(52), ctx.r[2]);
L_0889bf84:;
    ctx.r[4] = ctx.r[17] + 0u;
L_0889bf88:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_0889bf9c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[4] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_0889bfcc; } }
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_0889bff0; } }
    { ctx.r[2] = 0x08c80000u; goto L_0889bfdc; }
L_0889bfcc:;
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(18584));
    { g_mem->write32(ctx.r[2] + uint32_t(56), 0u); goto L_0889bfec; }
L_0889bfdc:;
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(18584));
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0889bfe8u; sub_08b55084(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(56), ctx.r[2]);
L_0889bfec:;
    ctx.r[4] = ctx.r[17] + 0u;
L_0889bff0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_0889c004(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[4] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_0889c034; } }
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_0889c058; } }
    { ctx.r[2] = 0x08c80000u; goto L_0889c044; }
L_0889c034:;
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(18584));
    { g_mem->write32(ctx.r[2] + uint32_t(60), 0u); goto L_0889c054; }
L_0889c044:;
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(18584));
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0889c050u; sub_08b55084(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(60), ctx.r[2]);
L_0889c054:;
    ctx.r[4] = ctx.r[17] + 0u;
L_0889c058:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_0889c06c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(18584));
    ctx.r[4] = ctx.r[5] + 0u;
    { ctx.r[5] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(39))))); sub_08b550e0(ctx); return; }
}

void sub_0889c080(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = 0x08c80000u;
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(18584)); ctx.r[31] = 0x0889c0a4u; sub_08b55054(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write8(ctx.r[17] + uint32_t(39), uint8_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_0889c0c0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0889c0e4u; sub_08b5506c(ctx); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[2] = 0u + uint32_t(2);
    ctx.r[6] = 0x08c80000u;
    ctx.r[4] = 0u + uint32_t(2);
    ctx.r[3] = f32_to_u32(ctx.f[0]);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[5] = ctx.r[3] << 3; if (_take) { goto L_0889c10c; } }
    ctx.r[2] = 0u + uint32_t(5);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(18584)); if (_take) { goto L_0889c120; } }
L_0889c10c:;
    ctx.r[2] = 0x08c80000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(18584));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(40), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(18584));
L_0889c120:;
    ctx.r[2] = ctx.r[5] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(64));
    g_mem->write32(ctx.r[3] + uint32_t(156), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(18584));
    ctx.r[2] = ctx.r[5] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(68));
    g_mem->write32(ctx.r[3] + uint32_t(160), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[17] != ctx.r[2]); ctx.r[16] = g_mem->read32(ctx.r[6] + uint32_t(18584)); if (_take) { goto L_0889c150; } }
    { g_mem->write8(ctx.r[16] + uint32_t(187), uint8_t(0u)); goto L_0889c15c; }
L_0889c150:;
    { /* nop */ ctx.r[31] = 0x0889c158u; sub_08b55fd8(ctx); }
    g_mem->write8(ctx.r[16] + uint32_t(187), uint8_t(ctx.r[2]));
L_0889c15c:;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_0889c178(PspCpuContext& ctx) {
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[2] = 0x08c80000u;
    { g_mem->write8(ctx.r[2] + uint32_t(18580), uint8_t(ctx.r[3])); return; }
}

void sub_0889c188(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c80000u;
    { g_mem->write8(ctx.r[2] + uint32_t(18580), uint8_t(0u)); return; }
}

void sub_0889c194(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_0889c19c(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_0889c1a4(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_0889c1ac(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0889c1b4(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0889c1bc(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(156));
    ctx.r[5] = 0u + uint32_t(5);
    ctx.r[6] = ctx.r[4] + uint32_t(64);
    ctx.r[7] = ctx.r[4] + uint32_t(72);
    ctx.r[8] = ctx.r[4] + uint32_t(80);
    { bool _take = (ctx.r[2] != 0u); ctx.r[9] = 0u + 0u; if (_take) { goto L_0889c214; } }
    ctx.r[2] = 0u + uint32_t(40);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(144));
    g_mem->write32(ctx.r[4] + uint32_t(160), ctx.r[2]);
    ctx.r[2] = 0xa3da0000u;
    ctx.r[2] = ctx.r[2] | 0x554du;
    g_mem->write32(ctx.r[4] + uint32_t(176), ctx.r[2]);
    ctx.r[9] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(120), ctx.r[6]);
    g_mem->write32(ctx.r[4] + uint32_t(124), ctx.r[7]);
    g_mem->write32(ctx.r[4] + uint32_t(128), ctx.r[8]);
    g_mem->write32(ctx.r[4] + uint32_t(156), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(64), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(72), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(80), ctx.r[5]);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[5]);
L_0889c214:;
    { ctx.r[2] = ctx.r[9] + 0u; return; }
}

void sub_0889c21c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[2] = 0xcb540000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] | 0xef52u;
    ctx.r[7] = 0u + uint32_t(6);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(156));
    ctx.r[4] = ctx.r[4] + uint32_t(64);
    ctx.r[9] = ctx.r[16] + uint32_t(72);
    ctx.r[10] = ctx.r[16] + uint32_t(80);
    ctx.r[8] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(188), uint8_t(ctx.r[5]));
    g_mem->write8(ctx.r[16] + uint32_t(186), uint8_t(ctx.r[6]));
    { bool _take = (ctx.r[3] != 0u); g_mem->write32(ctx.r[16] + uint32_t(176), ctx.r[2]); if (_take) { goto L_0889c29c; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(144));
    ctx.r[2] = 0u + uint32_t(100);
    g_mem->write32(ctx.r[16] + uint32_t(160), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(120), ctx.r[4]);
    g_mem->write32(ctx.r[16] + uint32_t(124), ctx.r[9]);
    g_mem->write32(ctx.r[16] + uint32_t(128), ctx.r[10]);
    g_mem->write32(ctx.r[16] + uint32_t(156), ctx.r[7]);
    g_mem->write32(ctx.r[16] + uint32_t(64), ctx.r[7]);
    g_mem->write32(ctx.r[16] + uint32_t(72), ctx.r[7]);
    g_mem->write32(ctx.r[16] + uint32_t(80), ctx.r[7]);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[7]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(140));
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[7]);
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write8(ctx.r[16] + uint32_t(39), uint8_t(ctx.r[2])); goto L_0889c2d8; }
L_0889c29c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(56));
    ctx.r[5] = 0x9e8b0000u;
    ctx.r[5] = ctx.r[5] | 0xa377u;
    ctx.r[4] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[8] = 0u + 0u; if (_take) { goto L_0889c2d8; } }
    { /* nop */ ctx.r[31] = 0x0889c2bcu; sub_08b55030(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(56));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(1);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x0889c2d0u; sub_0892af60(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(56), 0u);
    ctx.r[8] = 0u + 0u;
L_0889c2d8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[8] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0889c2ec(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(156));
    ctx.r[7] = 0u + uint32_t(1);
    ctx.r[8] = ctx.r[4] + uint32_t(64);
    ctx.r[9] = ctx.r[4] + uint32_t(72);
    ctx.r[10] = ctx.r[4] + uint32_t(80);
    { bool _take = (ctx.r[2] != 0u); ctx.r[11] = 0u + 0u; if (_take) { goto L_0889c350; } }
    ctx.r[2] = 0u + uint32_t(10);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(140));
    g_mem->write32(ctx.r[4] + uint32_t(160), ctx.r[2]);
    ctx.r[2] = 0x531d0000u;
    ctx.r[2] = ctx.r[2] | 0x689eu;
    g_mem->write32(ctx.r[4] + uint32_t(168), ctx.r[5]);
    ctx.r[11] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[4] + uint32_t(186), uint8_t(ctx.r[6]));
    g_mem->write32(ctx.r[4] + uint32_t(176), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(120), ctx.r[8]);
    g_mem->write32(ctx.r[4] + uint32_t(124), ctx.r[9]);
    g_mem->write32(ctx.r[4] + uint32_t(128), ctx.r[10]);
    g_mem->write32(ctx.r[4] + uint32_t(156), ctx.r[7]);
    g_mem->write8(ctx.r[4] + uint32_t(183), uint8_t(ctx.r[7]));
    g_mem->write32(ctx.r[4] + uint32_t(64), ctx.r[7]);
    g_mem->write32(ctx.r[4] + uint32_t(72), ctx.r[7]);
    g_mem->write32(ctx.r[4] + uint32_t(80), ctx.r[7]);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[7]);
L_0889c350:;
    { ctx.r[2] = ctx.r[11] + 0u; return; }
}

void sub_0889c358(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(156));
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_0889c37c; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(156), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(10);
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(160), ctx.r[2]);
    g_mem->write8(ctx.r[4] + uint32_t(183), uint8_t(0u));
L_0889c37c:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_0889c384(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(156));
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_0889c3ac; } }
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[4] + uint32_t(156), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(22);
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(160), ctx.r[2]);
    g_mem->write8(ctx.r[4] + uint32_t(181), uint8_t(ctx.r[5]));
    g_mem->write8(ctx.r[4] + uint32_t(183), uint8_t(0u));
L_0889c3ac:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_0889c3b4(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(156));
    ctx.r[6] = 0u + uint32_t(9);
    ctx.r[7] = ctx.r[4] + uint32_t(64);
    ctx.r[8] = ctx.r[4] + uint32_t(72);
    ctx.r[9] = ctx.r[4] + uint32_t(80);
    { bool _take = (ctx.r[2] != 0u); ctx.r[10] = 0u + 0u; if (_take) { goto L_0889c418; } }
    ctx.r[2] = 0u + uint32_t(60);
    g_mem->write32(ctx.r[4] + uint32_t(160), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[10] = 0u + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(140));
    g_mem->write8(ctx.r[4] + uint32_t(183), uint8_t(ctx.r[2]));
    ctx.r[2] = 0xc99e0000u;
    ctx.r[2] = ctx.r[2] | 0x9ccau;
    g_mem->write32(ctx.r[4] + uint32_t(168), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(176), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(120), ctx.r[7]);
    g_mem->write32(ctx.r[4] + uint32_t(124), ctx.r[8]);
    g_mem->write32(ctx.r[4] + uint32_t(128), ctx.r[9]);
    g_mem->write32(ctx.r[4] + uint32_t(156), ctx.r[6]);
    g_mem->write32(ctx.r[4] + uint32_t(64), ctx.r[6]);
    g_mem->write32(ctx.r[4] + uint32_t(72), ctx.r[6]);
    g_mem->write32(ctx.r[4] + uint32_t(80), ctx.r[6]);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[6]);
L_0889c418:;
    { ctx.r[2] = ctx.r[10] + 0u; return; }
}

void sub_0889c420(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_0889c4f8; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(48));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_0889c4fc; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(38)))));
    if (ctx.r[2] == 0u) { ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8)); goto L_0889c500; }
    ctx.r[2] = 0x08c90000u;
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(-22244));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0889c470u; sub_08b55648(ctx); }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x0889c478u; sub_08894f1c(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[16] + uint32_t(1); ctx.r[31] = 0x0889c484u; sub_08b5566c(ctx); }
    ctx.r[4] = 0xaf020000u;
    ctx.r[4] = ctx.r[4] | 0xa877u;
    ctx.r[5] = 0u + uint32_t(2);
    { ctx.r[6] = ctx.r[16] + 0u; ctx.r[31] = 0x0889c498u; sub_0892b360(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(156));
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-19900);
    ctx.r[3] = ctx.r[3] << 3;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.f[12] = ctx.f[20];
    ctx.r[2] = uint32_t(int32_t(ctx.r[5]) >> 1);
    ctx.r[2] = ctx.r[17] + ctx.r[2];
    ctx.r[5] = ctx.r[5] & 0x0001u;
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[5] == 0u); ctx.r[25] = ctx.r[3] + 0u; if (_take) { goto L_0889c4dc; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(0));
L_0889c4dc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { uint32_t _tgt = ctx.r[25]; ctx.r[29] = ctx.r[29] + uint32_t(32); g_hle->dispatchCall(ctx, _tgt); return; }
L_0889c4f8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
L_0889c4fc:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_0889c500:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0889c514(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x0889c528u; sub_08b5cdb4(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(2432));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550e0(ctx); return; }
}

void sub_0889c540(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0889c554u; sub_08b5506c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(9056));
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[0] - ctx.f[1]; goto L_0889c578; }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[16] = f32_to_u32(ctx.f[0]); goto L_0889c588; }
L_0889c578:;
    ctx.r[2] = 0x80000000u;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[16] = f32_to_u32(ctx.f[0]);
    ctx.r[16] = ctx.r[16] | ctx.r[2];
L_0889c588:;
    { ctx.r[16] = ctx.r[16] + uint32_t(-1); ctx.r[31] = 0x0889c590u; sub_08b5cdb4(ctx); }
    ctx.r[16] = ctx.r[16] << 2;
    ctx.r[16] = ctx.r[16] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(2404));
    g_mem->write32(ctx.r[16] + uint32_t(2388), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0889c5b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    { g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]); ctx.r[31] = 0x0889c5ccu; sub_08b5506c(ctx); }
    { ctx.f[20] = ctx.f[0]; ctx.r[31] = 0x0889c5d4u; sub_08b5cdb4(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9060));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[20] - ctx.f[0]; goto L_0889c5fc; }
    { int32_t t = int32_t(ctx.f[20]); ctx.f[20] = u32_to_f32(uint32_t(t)); }
    { ctx.r[3] = f32_to_u32(ctx.f[20]); goto L_0889c60c; }
L_0889c5fc:;
    ctx.r[2] = 0x80000000u;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[3] = f32_to_u32(ctx.f[0]);
    ctx.r[3] = ctx.r[3] | ctx.r[2];
L_0889c60c:;
    ctx.r[2] = ctx.r[3] + ctx.r[4];
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(2424)));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[12] = float(int32_t(f32_to_u32(ctx.f[0])));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08b55110(ctx); return; }
}

void sub_0889c634(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x0889c648u; sub_08b5cdb4(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(1648)));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(16);
    { ctx.f[12] = float(int32_t(f32_to_u32(ctx.f[0]))); sub_08b55110(ctx); return; }
}

void sub_0889c66c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c80000u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0889c690u; sub_08b5cdb4(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(18584));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0889c6a4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(18584));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0889c6b8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x0889c6c8u; sub_088968f4(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[3] & 0x0001u;
    ctx.r[2] = ctx.r[2] >> 1;
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.r[4] = ctx.r[4] | ctx.r[2]; if (_take) { goto L_0889c6e8; } }
    ctx.f[0] = u32_to_f32(ctx.r[3]);
    { ctx.f[12] = float(int32_t(f32_to_u32(ctx.f[0]))); goto L_0889c6f4; }
L_0889c6e8:;
    ctx.f[0] = u32_to_f32(ctx.r[4]);
    ctx.f[12] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[12] = ctx.f[12] + ctx.f[12];
L_0889c6f4:;
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08b55110(ctx); return; }
}

void sub_0889c714(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x0889c728u; sub_08b5cdb4(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0889c730u; sub_088968d0(ctx); }
    ctx.f[12] = ctx.f[0];
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55110(ctx); return; }
}

void sub_0889c748(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(148));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_0889c764; } }
    g_mem->write32(ctx.r[4] + uint32_t(148), 0u);
L_0889c764:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(152));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0889c77c; } }
    { /* nop */ ctx.r[31] = 0x0889c778u; sub_08920f94(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(152), 0u);
L_0889c77c:;
    { g_mem->write32(ctx.r[16] + uint32_t(156), 0u); ctx.r[31] = 0x0889c784u; sub_08b5cdb4(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0889c78cu; sub_08896e5c(ctx); }
    { /* nop */ ctx.r[31] = 0x0889c794u; sub_08b5cdb4(ctx); }
    g_mem->write8(ctx.r[2] + uint32_t(2424), uint8_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0889c7a8(PspCpuContext& ctx) {
    { /* nop */ sub_0889c748(ctx); return; }
}

void sub_0889c7b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = (ctx.r[4] < uint32_t(13)) ? 1u : 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_0889ca60; } }
    ctx.r[3] = 0x08bd0000u;
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(14760);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x0889c7e4u: goto L_0889c7e4; case 0x0889c820u: goto L_0889c820; case 0x0889c860u: goto L_0889c860; case 0x0889c8a0u: goto L_0889c8a0; case 0x0889c8e0u: goto L_0889c8e0; case 0x0889c920u: goto L_0889c920; case 0x0889c960u: goto L_0889c960; case 0x0889c9a0u: goto L_0889c9a0; case 0x0889c9e0u: goto L_0889c9e0; case 0x0889ca20u: goto L_0889ca20; case 0x0889ca60u: goto L_0889ca60; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_0889c7e4:;
    ctx.r[2] = 0x6f000000u;
    ctx.r[2] = ctx.r[2] | 0xdfb2u;
    g_mem->write32(ctx.r[5] + uint32_t(172), ctx.r[2]);
    ctx.r[4] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[5] + uint32_t(40), 0u); ctx.r[31] = 0x0889c7fcu; sub_0889c748(ctx); }
    ctx.r[5] = 0xcb540000u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[7] = 0x4e4b0000u;
    ctx.r[8] = 0x907f0000u;
    ctx.r[5] = ctx.r[5] | 0xef52u;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x0ce9u;
    { ctx.r[8] = ctx.r[8] | 0x6d01u; goto L_0889ca9c; }
L_0889c820:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[5] + uint32_t(40), ctx.r[2]);
    ctx.r[2] = 0x9e8b0000u;
    ctx.r[2] = ctx.r[2] | 0xa377u;
    ctx.r[4] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[5] + uint32_t(172), ctx.r[2]); ctx.r[31] = 0x0889c83cu; sub_0889c748(ctx); }
    ctx.r[5] = 0xcb540000u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[7] = 0x4e4b0000u;
    ctx.r[8] = 0x32540000u;
    ctx.r[5] = ctx.r[5] | 0xef52u;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x0ce9u;
    { ctx.r[8] = ctx.r[8] | 0x4a9cu; goto L_0889ca9c; }
L_0889c860:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[5] + uint32_t(40), ctx.r[2]);
    ctx.r[2] = 0x9e8b0000u;
    ctx.r[2] = ctx.r[2] | 0xa377u;
    ctx.r[4] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[5] + uint32_t(172), ctx.r[2]); ctx.r[31] = 0x0889c87cu; sub_0889c748(ctx); }
    ctx.r[5] = 0xcb540000u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[7] = 0x4e4b0000u;
    ctx.r[8] = 0xe9760000u;
    ctx.r[5] = ctx.r[5] | 0xef52u;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x0ce9u;
    { ctx.r[8] = ctx.r[8] | 0x700bu; goto L_0889ca9c; }
L_0889c8a0:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[5] + uint32_t(40), ctx.r[2]);
    ctx.r[2] = 0x9e8b0000u;
    ctx.r[2] = ctx.r[2] | 0xa377u;
    ctx.r[4] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[5] + uint32_t(172), ctx.r[2]); ctx.r[31] = 0x0889c8bcu; sub_0889c748(ctx); }
    ctx.r[5] = 0xcb540000u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[7] = 0x4e4b0000u;
    ctx.r[8] = 0xcf350000u;
    ctx.r[5] = ctx.r[5] | 0xef52u;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x0ce9u;
    { ctx.r[8] = ctx.r[8] | 0xdde9u; goto L_0889ca9c; }
L_0889c8e0:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[5] + uint32_t(40), ctx.r[2]);
    ctx.r[2] = 0x9e8b0000u;
    ctx.r[2] = ctx.r[2] | 0xa377u;
    ctx.r[4] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[5] + uint32_t(172), ctx.r[2]); ctx.r[31] = 0x0889c8fcu; sub_0889c748(ctx); }
    ctx.r[5] = 0xcb540000u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[7] = 0x4e4b0000u;
    ctx.r[8] = 0x0c4e0000u;
    ctx.r[5] = ctx.r[5] | 0xef52u;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x0ce9u;
    { ctx.r[8] = ctx.r[8] | 0x5027u; goto L_0889ca9c; }
L_0889c920:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[5] + uint32_t(40), ctx.r[2]);
    ctx.r[2] = 0x9e8b0000u;
    ctx.r[2] = ctx.r[2] | 0xa377u;
    ctx.r[4] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[5] + uint32_t(172), ctx.r[2]); ctx.r[31] = 0x0889c93cu; sub_0889c748(ctx); }
    ctx.r[5] = 0xcb540000u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[7] = 0x4e4b0000u;
    ctx.r[8] = 0xb4480000u;
    ctx.r[5] = ctx.r[5] | 0xef52u;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x0ce9u;
    { ctx.r[8] = ctx.r[8] | 0xc022u; goto L_0889ca9c; }
L_0889c960:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[5] + uint32_t(40), ctx.r[2]);
    ctx.r[2] = 0xf4a50000u;
    ctx.r[2] = ctx.r[2] | 0xb020u;
    ctx.r[4] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[5] + uint32_t(172), ctx.r[2]); ctx.r[31] = 0x0889c97cu; sub_0889c748(ctx); }
    ctx.r[5] = 0xcb540000u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[7] = 0x4e4b0000u;
    ctx.r[8] = 0x633e0000u;
    ctx.r[5] = ctx.r[5] | 0xef52u;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x0ce9u;
    { ctx.r[8] = ctx.r[8] | 0x032au; goto L_0889ca9c; }
L_0889c9a0:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[5] + uint32_t(40), ctx.r[2]);
    ctx.r[2] = 0xf4a50000u;
    ctx.r[2] = ctx.r[2] | 0xb020u;
    ctx.r[4] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[5] + uint32_t(172), ctx.r[2]); ctx.r[31] = 0x0889c9bcu; sub_0889c748(ctx); }
    ctx.r[5] = 0xcb540000u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[7] = 0x4e4b0000u;
    ctx.r[8] = 0x89b30000u;
    ctx.r[5] = ctx.r[5] | 0xef52u;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x0ce9u;
    { ctx.r[8] = ctx.r[8] | 0x212cu; goto L_0889ca9c; }
L_0889c9e0:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[5] + uint32_t(40), ctx.r[2]);
    ctx.r[2] = 0xf4a50000u;
    ctx.r[2] = ctx.r[2] | 0xb020u;
    ctx.r[4] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[5] + uint32_t(172), ctx.r[2]); ctx.r[31] = 0x0889c9fcu; sub_0889c748(ctx); }
    ctx.r[5] = 0xcb540000u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[7] = 0x4e4b0000u;
    ctx.r[8] = 0xa8df0000u;
    ctx.r[5] = ctx.r[5] | 0xef52u;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x0ce9u;
    { ctx.r[8] = ctx.r[8] | 0xe45fu; goto L_0889ca9c; }
L_0889ca20:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[5] + uint32_t(40), ctx.r[2]);
    ctx.r[2] = 0x9e8b0000u;
    ctx.r[2] = ctx.r[2] | 0xa377u;
    ctx.r[4] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[5] + uint32_t(172), ctx.r[2]); ctx.r[31] = 0x0889ca3cu; sub_0889c748(ctx); }
    ctx.r[5] = 0xcb540000u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[7] = 0x4e4b0000u;
    ctx.r[8] = 0xa49d0000u;
    ctx.r[5] = ctx.r[5] | 0xef52u;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x0ce9u;
    { ctx.r[8] = ctx.r[8] | 0x5040u; goto L_0889ca9c; }
L_0889ca60:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(40), ctx.r[2]);
    ctx.r[2] = 0x9e8b0000u;
    ctx.r[2] = ctx.r[2] | 0xa377u;
    ctx.r[4] = ctx.r[16] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(172), ctx.r[2]); ctx.r[31] = 0x0889ca7cu; sub_0889c748(ctx); }
    ctx.r[5] = 0xcb540000u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[7] = 0x4e4b0000u;
    ctx.r[8] = 0x34e10000u;
    ctx.r[5] = ctx.r[5] | 0xef52u;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x0ce9u;
    ctx.r[8] = ctx.r[8] | 0x0463u;
L_0889ca9c:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0889caa4u; sub_0889b00c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(56));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_0889cadc; } }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(172));
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0889cabcu; sub_08b55030(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(56));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[7] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0892af60(ctx); return; }
L_0889cadc:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0889cae8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x0889cafcu; sub_08b5cdb4(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0889cb04u; sub_088963d0(ctx); }
    ctx.r[16] = ctx.r[16] << 6;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + uint32_t(44);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0889cb20(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x0889cb34u; sub_08b5cdb4(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0889cb3cu; sub_088963d0(ctx); }
    ctx.r[16] = ctx.r[16] << 6;
    ctx.r[16] = ctx.r[16] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(56));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0889cb58(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x0889cb6cu; sub_08b5cdb4(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0889cb74u; sub_088963d0(ctx); }
    ctx.r[16] = ctx.r[16] << 6;
    ctx.r[16] = ctx.r[16] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0889cb90(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x0889cba4u; sub_08b5cdb4(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0889cbacu; sub_088963d0(ctx); }
    ctx.r[16] = ctx.r[16] << 6;
    ctx.r[16] = ctx.r[16] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(60));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0889cbc8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x0889cbdcu; sub_08b5cdb4(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08896904(ctx); return; }
}

void sub_0889cbf4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0889cc08u; sub_08b5cdb4(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0889cc10u; sub_088968c8(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0889c748(ctx); return; }
}

void sub_0889cc24(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = (ctx.r[4] < uint32_t(13)) ? 1u : 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_0889ce5c; } }
    ctx.r[3] = 0x08bd0000u;
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(14812);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x0889cc58u: goto L_0889cc58; case 0x0889ccc8u: goto L_0889ccc8; case 0x0889ccf0u: goto L_0889ccf0; case 0x0889cd18u: goto L_0889cd18; case 0x0889cd40u: goto L_0889cd40; case 0x0889cd68u: goto L_0889cd68; case 0x0889cd90u: goto L_0889cd90; case 0x0889cdc4u: goto L_0889cdc4; case 0x0889ce00u: goto L_0889ce00; case 0x0889ce34u: goto L_0889ce34; case 0x0889ce5cu: goto L_0889ce5c; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_0889cc58:;
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[5] + uint32_t(180)))));
    ctx.r[2] = 0x9e8b0000u;
    ctx.r[2] = ctx.r[2] | 0xa377u;
    g_mem->write32(ctx.r[5] + uint32_t(172), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[5] + uint32_t(40), 0u); if (_take) { goto L_0889cc98; } }
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[5] = 0x5ccb0000u;
    ctx.r[7] = 0x3a610000u;
    ctx.r[8] = 0x907f0000u;
    ctx.r[5] = ctx.r[5] | 0x86e9u;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0xbe6bu;
    { ctx.r[8] = ctx.r[8] | 0x6d01u; goto L_0889ccb8; }
L_0889cc98:;
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[5] = 0x5ccb0000u;
    ctx.r[8] = 0x907f0000u;
    ctx.r[5] = ctx.r[5] | 0x86e9u;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[8] = ctx.r[8] | 0x6d01u;
L_0889ccb4:;
    ctx.r[7] = 0u + 0u;
L_0889ccb8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0889b00c(ctx); return; }
L_0889ccc8:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[5] + uint32_t(40), ctx.r[2]);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[5] = 0x5ccb0000u;
    ctx.r[8] = 0x32540000u;
    ctx.r[5] = ctx.r[5] | 0x86e9u;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    { ctx.r[8] = ctx.r[8] | 0x4a9cu; goto L_0889ccb4; }
L_0889ccf0:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[5] + uint32_t(40), ctx.r[2]);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[5] = 0x5ccb0000u;
    ctx.r[8] = 0xe9760000u;
    ctx.r[5] = ctx.r[5] | 0x86e9u;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    { ctx.r[8] = ctx.r[8] | 0x700bu; goto L_0889ccb4; }
L_0889cd18:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[5] + uint32_t(40), ctx.r[2]);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[5] = 0x5ccb0000u;
    ctx.r[8] = 0xcf350000u;
    ctx.r[5] = ctx.r[5] | 0x86e9u;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    { ctx.r[8] = ctx.r[8] | 0xdde9u; goto L_0889ccb4; }
L_0889cd40:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[5] + uint32_t(40), ctx.r[2]);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[5] = 0x5ccb0000u;
    ctx.r[8] = 0x0c4e0000u;
    ctx.r[5] = ctx.r[5] | 0x86e9u;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    { ctx.r[8] = ctx.r[8] | 0x5027u; goto L_0889ccb4; }
L_0889cd68:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[5] + uint32_t(40), ctx.r[2]);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[5] = 0x5ccb0000u;
    ctx.r[8] = 0xb4480000u;
    ctx.r[5] = ctx.r[5] | 0x86e9u;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    { ctx.r[8] = ctx.r[8] | 0xc022u; goto L_0889ccb4; }
L_0889cd90:;
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[5] + uint32_t(40), ctx.r[2]); ctx.r[31] = 0x0889cd9cu; sub_08b5cdb4(ctx); }
    ctx.r[5] = 0x5ccb0000u;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(1648)));
    ctx.r[6] = 0xcbd40000u;
    ctx.r[8] = 0x633e0000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] | 0x86e9u;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[8] = ctx.r[8] | 0x032au;
    { g_mem->write32(ctx.r[16] + uint32_t(168), ctx.r[2]); goto L_0889ccb4; }
L_0889cdc4:;
    ctx.r[2] = 0x6f000000u;
    ctx.r[2] = ctx.r[2] | 0xdfb2u;
    g_mem->write32(ctx.r[5] + uint32_t(172), ctx.r[2]);
    { g_mem->write32(ctx.r[5] + uint32_t(40), 0u); ctx.r[31] = 0x0889cdd8u; sub_08b5cdb4(ctx); }
    ctx.r[5] = 0x5ccb0000u;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(1648)));
    ctx.r[6] = 0xcbd40000u;
    ctx.r[8] = 0x89b30000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] | 0x86e9u;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[8] = ctx.r[8] | 0x212cu;
    { g_mem->write32(ctx.r[16] + uint32_t(168), ctx.r[2]); goto L_0889ccb4; }
L_0889ce00:;
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[5] + uint32_t(40), ctx.r[2]); ctx.r[31] = 0x0889ce0cu; sub_08b5cdb4(ctx); }
    ctx.r[5] = 0x5ccb0000u;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(1648)));
    ctx.r[6] = 0xcbd40000u;
    ctx.r[8] = 0xa8df0000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] | 0x86e9u;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[8] = ctx.r[8] | 0xe45fu;
    { g_mem->write32(ctx.r[16] + uint32_t(168), ctx.r[2]); goto L_0889ccb4; }
L_0889ce34:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[5] + uint32_t(40), ctx.r[2]);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[5] = 0x5ccb0000u;
    ctx.r[8] = 0xa49d0000u;
    ctx.r[5] = ctx.r[5] | 0x86e9u;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    { ctx.r[8] = ctx.r[8] | 0x5040u; goto L_0889ccb4; }
L_0889ce5c:;
    ctx.r[5] = 0x5ccb0000u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[8] = 0x34e10000u;
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] | 0x86e9u;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[8] = ctx.r[8] | 0x0463u;
    { g_mem->write32(ctx.r[16] + uint32_t(40), ctx.r[2]); goto L_0889ccb4; }
}

void sub_0889ce84(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(39)))));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_0889cee0; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(60));
    ctx.r[4] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_0889cf84; } }
    { /* nop */ ctx.r[31] = 0x0889cec4u; sub_08b55030(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(60));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(1);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x0889ced8u; sub_0892af60(ctx); }
    { ctx.r[9] = 0u + 0u; goto L_0889cf88; }
L_0889cee0:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(156));
    ctx.r[8] = ctx.r[6] | ctx.r[8];
    { bool _take = (ctx.r[2] != 0u); ctx.r[10] = 0u + 0u; if (_take) { goto L_0889cf84; } }
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[4] + uint32_t(156), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(27);
    { bool _take = (ctx.r[8] != 0u); g_mem->write32(ctx.r[4] + uint32_t(160), ctx.r[2]); if (_take) { goto L_0889cf20; } }
    { /* nop */ ctx.r[31] = 0x0889cf0cu; sub_08b5cdb4(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0889cf14u; sub_088963d0(ctx); }
    ctx.r[3] = ctx.r[17] << 6;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[10] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(60)))));
L_0889cf20:;
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[8] = g_mem->read32(ctx.r[16] + uint32_t(140));
    g_mem->write8(ctx.r[16] + uint32_t(183), uint8_t(ctx.r[2]));
    ctx.r[2] = 0xf37f0000u;
    ctx.r[3] = 0u + uint32_t(2);
    ctx.r[4] = ctx.r[16] + uint32_t(64);
    ctx.r[5] = ctx.r[16] + uint32_t(72);
    ctx.r[6] = ctx.r[16] + uint32_t(80);
    ctx.r[7] = ctx.r[16] + uint32_t(112);
    ctx.r[2] = ctx.r[2] | 0x8175u;
    ctx.r[9] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(181), uint8_t(ctx.r[10]));
    g_mem->write8(ctx.r[16] + uint32_t(180), uint8_t(ctx.r[18]));
    g_mem->write32(ctx.r[16] + uint32_t(168), ctx.r[17]);
    g_mem->write32(ctx.r[16] + uint32_t(176), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(120), ctx.r[4]);
    g_mem->write32(ctx.r[16] + uint32_t(124), ctx.r[5]);
    g_mem->write32(ctx.r[16] + uint32_t(128), ctx.r[6]);
    g_mem->write32(ctx.r[16] + uint32_t(144), ctx.r[7]);
    g_mem->write32(ctx.r[16] + uint32_t(64), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(72), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(80), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(112), ctx.r[3]);
    { g_mem->write32(ctx.r[8] + uint32_t(0), ctx.r[3]); goto L_0889cf88; }
L_0889cf84:;
    ctx.r[9] = 0u + 0u;
L_0889cf88:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[9] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0889cfa4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0u + uint32_t(7);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[4] != ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_0889d00c; } }
    { /* nop */ ctx.r[31] = 0x0889cfc8u; sub_08b5cdb4(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0889cfd0u; sub_08896bd0(ctx); }
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0889cfd8u; sub_08b5cdb4(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x0889cfe8u; sub_088968f4(ctx); }
    ctx.r[16] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[16] == 0u); ctx.r[2] = 0x6f000000u; if (_take) { goto L_0889d2b4; } }
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(18581)));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x6f000000u; if (_take) { goto L_0889d2b4; } }
    { ctx.r[2] = 0u + uint32_t(1); goto L_0889d0f8; }
L_0889d00c:;
    ctx.r[2] = (ctx.r[4] < uint32_t(13)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_0889d35c; } }
    ctx.r[3] = 0x08bd0000u;
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(14864);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x0889d034u: goto L_0889d034; case 0x0889d06cu: goto L_0889d06c; case 0x0889d0b8u: goto L_0889d0b8; case 0x0889d0f4u: goto L_0889d0f4; case 0x0889d130u: goto L_0889d130; case 0x0889d16cu: goto L_0889d16c; case 0x0889d1a8u: goto L_0889d1a8; case 0x0889d2b0u: goto L_0889d2b0; case 0x0889d2e4u: goto L_0889d2e4; case 0x0889d31cu: goto L_0889d31c; case 0x0889d358u: goto L_0889d358; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_0889d034:;
    ctx.r[2] = 0x6f000000u;
    ctx.r[2] = ctx.r[2] | 0xdfb2u;
    g_mem->write32(ctx.r[5] + uint32_t(172), ctx.r[2]);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[5] = 0xcb540000u;
    ctx.r[7] = 0x57600000u;
    ctx.r[8] = 0x907f0000u;
    ctx.r[5] = ctx.r[5] | 0xef52u;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x38b4u;
    ctx.r[8] = ctx.r[8] | 0x6d01u;
    { g_mem->write32(ctx.r[17] + uint32_t(40), 0u); goto L_0889d0a4; }
L_0889d06c:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[5] + uint32_t(40), ctx.r[2]);
    ctx.r[2] = 0xaf0e0000u;
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[2] = ctx.r[2] | 0x68dau;
    ctx.r[5] = 0xcb540000u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[7] = 0x57600000u;
    ctx.r[8] = 0x32540000u;
    ctx.r[5] = ctx.r[5] | 0xef52u;
    g_mem->write32(ctx.r[17] + uint32_t(172), ctx.r[2]);
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x38b4u;
    ctx.r[8] = ctx.r[8] | 0x4a9cu;
L_0889d0a4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0889b00c(ctx); return; }
L_0889d0b8:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[5] + uint32_t(40), ctx.r[2]);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[2] = 0x9e8b0000u;
    ctx.r[5] = 0xcb540000u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[7] = 0x57600000u;
    ctx.r[8] = 0xe9760000u;
    ctx.r[2] = ctx.r[2] | 0xa377u;
    ctx.r[5] = ctx.r[5] | 0xef52u;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x38b4u;
    ctx.r[8] = ctx.r[8] | 0x700bu;
    { g_mem->write32(ctx.r[17] + uint32_t(172), ctx.r[2]); goto L_0889d0a4; }
L_0889d0f4:;
    ctx.r[2] = 0u + uint32_t(1);
L_0889d0f8:;
    g_mem->write32(ctx.r[17] + uint32_t(40), ctx.r[2]);
    ctx.r[5] = 0xcb540000u;
    ctx.r[2] = 0x9e8b0000u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[7] = 0x57600000u;
    ctx.r[8] = 0xcf350000u;
    ctx.r[2] = ctx.r[2] | 0xa377u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[5] | 0xef52u;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x38b4u;
    ctx.r[8] = ctx.r[8] | 0xdde9u;
    { g_mem->write32(ctx.r[17] + uint32_t(172), ctx.r[2]); goto L_0889d0a4; }
L_0889d130:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[5] + uint32_t(40), ctx.r[2]);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[2] = 0x9e8b0000u;
    ctx.r[5] = 0xcb540000u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[7] = 0x57600000u;
    ctx.r[8] = 0x0c4e0000u;
    ctx.r[2] = ctx.r[2] | 0xa377u;
    ctx.r[5] = ctx.r[5] | 0xef52u;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x38b4u;
    ctx.r[8] = ctx.r[8] | 0x5027u;
    { g_mem->write32(ctx.r[17] + uint32_t(172), ctx.r[2]); goto L_0889d0a4; }
L_0889d16c:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[5] + uint32_t(40), ctx.r[2]);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[2] = 0x9e8b0000u;
    ctx.r[5] = 0xcb540000u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[7] = 0x57600000u;
    ctx.r[8] = 0xb4480000u;
    ctx.r[2] = ctx.r[2] | 0xa377u;
    ctx.r[5] = ctx.r[5] | 0xef52u;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x38b4u;
    ctx.r[8] = ctx.r[8] | 0xc022u;
    { g_mem->write32(ctx.r[17] + uint32_t(172), ctx.r[2]); goto L_0889d0a4; }
L_0889d1a8:;
    ctx.r[2] = 0xf4a50000u;
    ctx.r[2] = ctx.r[2] | 0xb020u;
    ctx.r[16] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[5] + uint32_t(172), ctx.r[2]);
    { g_mem->write32(ctx.r[5] + uint32_t(40), ctx.r[16]); ctx.r[31] = 0x0889d1c0u; sub_08b5cdb4(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(2429)));
    { bool _take = (ctx.r[2] != ctx.r[16]); ctx.r[5] = 0xcb540000u; if (_take) { goto L_0889d1f0; } }
    ctx.r[6] = 0xcbd40000u;
    ctx.r[7] = 0x57600000u;
    ctx.r[8] = 0x633e0000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[5] | 0xef52u;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x38b4u;
    { ctx.r[8] = ctx.r[8] | 0x032au; goto L_0889d288; }
L_0889d1f0:;
    { /* nop */ ctx.r[31] = 0x0889d1f8u; sub_08b5cdb4(ctx); }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(2429)));
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[5] = 0xcb540000u; if (_take) { goto L_0889d22c; } }
    ctx.r[6] = 0xcbd40000u;
    ctx.r[7] = 0x57600000u;
    ctx.r[8] = 0x424f0000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[5] | 0xef52u;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x38b4u;
    { ctx.r[8] = ctx.r[8] | 0xfc48u; goto L_0889d288; }
L_0889d22c:;
    { /* nop */ ctx.r[31] = 0x0889d234u; sub_08b5cdb4(ctx); }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(2429)));
    ctx.r[2] = 0u + uint32_t(3);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[5] = 0xcb540000u; if (_take) { goto L_0889d268; } }
    ctx.r[6] = 0xcbd40000u;
    ctx.r[7] = 0x57600000u;
    ctx.r[8] = 0x35480000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[5] | 0xef52u;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x38b4u;
    { ctx.r[8] = ctx.r[8] | 0xccdeu; goto L_0889d288; }
L_0889d268:;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[7] = 0x57600000u;
    ctx.r[8] = 0xab2c0000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[5] | 0xef52u;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x38b4u;
    ctx.r[8] = ctx.r[8] | 0x597du;
L_0889d288:;
    { /* nop */ ctx.r[31] = 0x0889d290u; sub_0889b00c(ctx); }
    { /* nop */ ctx.r[31] = 0x0889d298u; sub_08b5cdb4(ctx); }
    g_mem->write8(ctx.r[2] + uint32_t(2429), uint8_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_0889d2b0:;
    ctx.r[2] = 0x6f000000u;
L_0889d2b4:;
    ctx.r[5] = 0xcb540000u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[7] = 0x57600000u;
    ctx.r[8] = 0x89b30000u;
    ctx.r[2] = ctx.r[2] | 0xdfb2u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[5] | 0xef52u;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x38b4u;
    ctx.r[8] = ctx.r[8] | 0x212cu;
    { g_mem->write32(ctx.r[17] + uint32_t(172), ctx.r[2]); goto L_0889d0a4; }
L_0889d2e4:;
    ctx.r[2] = 0x6f000000u;
    ctx.r[2] = ctx.r[2] | 0xdfb2u;
    g_mem->write32(ctx.r[5] + uint32_t(172), ctx.r[2]);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[5] = 0xcb540000u;
    ctx.r[7] = 0x57600000u;
    ctx.r[8] = 0xa8df0000u;
    ctx.r[5] = ctx.r[5] | 0xef52u;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x38b4u;
    ctx.r[8] = ctx.r[8] | 0xe45fu;
    { g_mem->write32(ctx.r[17] + uint32_t(40), 0u); goto L_0889d0a4; }
L_0889d31c:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[5] + uint32_t(40), ctx.r[2]);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[2] = 0x9e8b0000u;
    ctx.r[5] = 0xcb540000u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[7] = 0x57600000u;
    ctx.r[8] = 0xa49d0000u;
    ctx.r[2] = ctx.r[2] | 0xa377u;
    ctx.r[5] = ctx.r[5] | 0xef52u;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x38b4u;
    ctx.r[8] = ctx.r[8] | 0x5040u;
    { g_mem->write32(ctx.r[17] + uint32_t(172), ctx.r[2]); goto L_0889d0a4; }
L_0889d358:;
    ctx.r[2] = 0u + uint32_t(1);
L_0889d35c:;
    g_mem->write32(ctx.r[17] + uint32_t(40), ctx.r[2]);
    ctx.r[5] = 0xcb540000u;
    ctx.r[2] = 0x9e8b0000u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[7] = 0x57600000u;
    ctx.r[8] = 0x34e10000u;
    ctx.r[2] = ctx.r[2] | 0xa377u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[5] | 0xef52u;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x38b4u;
    ctx.r[8] = ctx.r[8] | 0x0463u;
    { g_mem->write32(ctx.r[17] + uint32_t(172), ctx.r[2]); goto L_0889d0a4; }
}

void sub_0889d394(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0u + uint32_t(7);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[4] != ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_0889d3fc; } }
    { /* nop */ ctx.r[31] = 0x0889d3b8u; sub_08b5cdb4(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0889d3c0u; sub_08896bd0(ctx); }
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0889d3c8u; sub_08b5cdb4(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x0889d3d8u; sub_088968f4(ctx); }
    ctx.r[16] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[16] == 0u); ctx.r[2] = 0x6f000000u; if (_take) { goto L_0889d580; } }
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(18581)));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x6f000000u; if (_take) { goto L_0889d580; } }
    { ctx.r[2] = 0u + uint32_t(1); goto L_0889d4e8; }
L_0889d3fc:;
    ctx.r[2] = (ctx.r[4] < uint32_t(13)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_0889d678; } }
    ctx.r[3] = 0x08bd0000u;
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(14916);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x0889d424u: goto L_0889d424; case 0x0889d45cu: goto L_0889d45c; case 0x0889d4a8u: goto L_0889d4a8; case 0x0889d4e4u: goto L_0889d4e4; case 0x0889d520u: goto L_0889d520; case 0x0889d55cu: goto L_0889d55c; case 0x0889d57cu: goto L_0889d57c; case 0x0889d5bcu: goto L_0889d5bc; case 0x0889d5fcu: goto L_0889d5fc; case 0x0889d638u: goto L_0889d638; case 0x0889d674u: goto L_0889d674; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_0889d424:;
    ctx.r[2] = 0x6f000000u;
    ctx.r[2] = ctx.r[2] | 0xdfb2u;
    g_mem->write32(ctx.r[5] + uint32_t(172), ctx.r[2]);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[5] = 0xcb540000u;
    ctx.r[7] = 0xb9dc0000u;
    ctx.r[8] = 0x907f0000u;
    ctx.r[5] = ctx.r[5] | 0xef52u;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x3d0cu;
    ctx.r[8] = ctx.r[8] | 0x6d01u;
    { g_mem->write32(ctx.r[17] + uint32_t(40), 0u); goto L_0889d494; }
L_0889d45c:;
    ctx.r[2] = 0xaf0e0000u;
    ctx.r[2] = ctx.r[2] | 0x68dau;
    g_mem->write32(ctx.r[5] + uint32_t(172), ctx.r[2]);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[5] = 0xcb540000u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[7] = 0xb9dc0000u;
    ctx.r[8] = 0x32540000u;
    ctx.r[5] = ctx.r[5] | 0xef52u;
    g_mem->write32(ctx.r[17] + uint32_t(40), ctx.r[2]);
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x3d0cu;
    ctx.r[8] = ctx.r[8] | 0x4a9cu;
L_0889d494:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0889b00c(ctx); return; }
L_0889d4a8:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[5] + uint32_t(40), ctx.r[2]);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[2] = 0x9e8b0000u;
    ctx.r[5] = 0xcb540000u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[7] = 0xb9dc0000u;
    ctx.r[8] = 0xe9760000u;
    ctx.r[2] = ctx.r[2] | 0xa377u;
    ctx.r[5] = ctx.r[5] | 0xef52u;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x3d0cu;
    ctx.r[8] = ctx.r[8] | 0x700bu;
    { g_mem->write32(ctx.r[17] + uint32_t(172), ctx.r[2]); goto L_0889d494; }
L_0889d4e4:;
    ctx.r[2] = 0u + uint32_t(1);
L_0889d4e8:;
    g_mem->write32(ctx.r[17] + uint32_t(40), ctx.r[2]);
    ctx.r[5] = 0xcb540000u;
    ctx.r[2] = 0x9e8b0000u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[7] = 0xb9dc0000u;
    ctx.r[8] = 0xcf350000u;
    ctx.r[2] = ctx.r[2] | 0xa377u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[5] | 0xef52u;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x3d0cu;
    ctx.r[8] = ctx.r[8] | 0xdde9u;
    { g_mem->write32(ctx.r[17] + uint32_t(172), ctx.r[2]); goto L_0889d494; }
L_0889d520:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[5] + uint32_t(40), ctx.r[2]);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[2] = 0x9e8b0000u;
    ctx.r[5] = 0xcb540000u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[7] = 0xb9dc0000u;
    ctx.r[8] = 0x0c4e0000u;
    ctx.r[2] = ctx.r[2] | 0xa377u;
    ctx.r[5] = ctx.r[5] | 0xef52u;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x3d0cu;
    ctx.r[8] = ctx.r[8] | 0x5027u;
    { g_mem->write32(ctx.r[17] + uint32_t(172), ctx.r[2]); goto L_0889d494; }
L_0889d55c:;
    { /* nop */ ctx.r[31] = 0x0889d564u; sub_08b5cdb4(ctx); }
    g_mem->write8(ctx.r[2] + uint32_t(2429), uint8_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_0889d57c:;
    ctx.r[2] = 0x6f000000u;
L_0889d580:;
    ctx.r[2] = ctx.r[2] | 0xdfb2u;
    { g_mem->write32(ctx.r[17] + uint32_t(172), ctx.r[2]); ctx.r[31] = 0x0889d58cu; sub_08b5cdb4(ctx); }
    ctx.r[5] = 0xcb540000u;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(1648)));
    ctx.r[6] = 0xcbd40000u;
    ctx.r[7] = 0xb9dc0000u;
    ctx.r[8] = 0x89b30000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[5] | 0xef52u;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x3d0cu;
    ctx.r[8] = ctx.r[8] | 0x212cu;
    { g_mem->write32(ctx.r[17] + uint32_t(168), ctx.r[2]); goto L_0889d494; }
L_0889d5bc:;
    ctx.r[2] = 0xf4a50000u;
    ctx.r[2] = ctx.r[2] | 0xb020u;
    { g_mem->write32(ctx.r[5] + uint32_t(172), ctx.r[2]); ctx.r[31] = 0x0889d5ccu; sub_08b5cdb4(ctx); }
    ctx.r[5] = 0xcb540000u;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(1648)));
    ctx.r[6] = 0xcbd40000u;
    ctx.r[7] = 0xb9dc0000u;
    ctx.r[8] = 0xa8df0000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[5] | 0xef52u;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x3d0cu;
    ctx.r[8] = ctx.r[8] | 0xe45fu;
    { g_mem->write32(ctx.r[17] + uint32_t(168), ctx.r[2]); goto L_0889d494; }
L_0889d5fc:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[5] + uint32_t(40), ctx.r[2]);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[2] = 0x9e8b0000u;
    ctx.r[5] = 0xcb540000u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[7] = 0xb9dc0000u;
    ctx.r[8] = 0xa49d0000u;
    ctx.r[2] = ctx.r[2] | 0xa377u;
    ctx.r[5] = ctx.r[5] | 0xef52u;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x3d0cu;
    ctx.r[8] = ctx.r[8] | 0x5040u;
    { g_mem->write32(ctx.r[17] + uint32_t(172), ctx.r[2]); goto L_0889d494; }
L_0889d638:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[5] + uint32_t(40), ctx.r[2]);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[2] = 0xaf0e0000u;
    ctx.r[5] = 0xcb540000u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[7] = 0xb9dc0000u;
    ctx.r[8] = 0xb4480000u;
    ctx.r[2] = ctx.r[2] | 0x68dau;
    ctx.r[5] = ctx.r[5] | 0xef52u;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x3d0cu;
    ctx.r[8] = ctx.r[8] | 0xc022u;
    { g_mem->write32(ctx.r[17] + uint32_t(172), ctx.r[2]); goto L_0889d494; }
L_0889d674:;
    ctx.r[2] = 0u + uint32_t(1);
L_0889d678:;
    g_mem->write32(ctx.r[17] + uint32_t(40), ctx.r[2]);
    ctx.r[5] = 0xcb540000u;
    ctx.r[2] = 0xaf0e0000u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[7] = 0xb9dc0000u;
    ctx.r[8] = 0x34e10000u;
    ctx.r[2] = ctx.r[2] | 0x68dau;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[5] | 0xef52u;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[7] = ctx.r[7] | 0x3d0cu;
    ctx.r[8] = ctx.r[8] | 0x0463u;
    { g_mem->write32(ctx.r[17] + uint32_t(172), ctx.r[2]); goto L_0889d494; }
}

void sub_0889d6b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0u + uint32_t(7);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { bool _take = (ctx.r[4] != ctx.r[2]); g_mem->write8(ctx.r[5] + uint32_t(184), uint8_t(0u)); if (_take) { goto L_0889d70c; } }
    { /* nop */ ctx.r[31] = 0x0889d6d8u; sub_08b5cdb4(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0889d6e0u; sub_08896bd0(ctx); }
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0889d6e8u; sub_08b5cdb4(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x0889d6f8u; sub_088968f4(ctx); }
    ctx.r[16] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[16] == 0u); ctx.r[5] = 0xa3da0000u; if (_take) { goto L_0889d838; } }
    { ctx.r[6] = 0xcbd40000u; goto L_0889d7bc; }
L_0889d70c:;
    ctx.r[2] = (ctx.r[4] < uint32_t(13)) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[5] = 0xa3da0000u; goto L_0889d898; }
    ctx.r[3] = 0x08bd0000u;
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(14968);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x0889d734u: goto L_0889d734; case 0x0889d760u: goto L_0889d760; case 0x0889d794u: goto L_0889d794; case 0x0889d7b4u: goto L_0889d7b4; case 0x0889d7d4u: goto L_0889d7d4; case 0x0889d7f4u: goto L_0889d7f4; case 0x0889d814u: goto L_0889d814; case 0x0889d834u: goto L_0889d834; case 0x0889d854u: goto L_0889d854; case 0x0889d874u: goto L_0889d874; case 0x0889d894u: goto L_0889d894; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_0889d734:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[5] + uint32_t(182), uint8_t(ctx.r[2]));
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[5] = 0xa3da0000u;
    ctx.r[8] = 0x907f0000u;
    ctx.r[5] = ctx.r[5] | 0x554du;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[8] = ctx.r[8] | 0x6d01u;
    { g_mem->write32(ctx.r[17] + uint32_t(40), 0u); goto L_0889d77c; }
L_0889d760:;
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[5] = 0xa3da0000u;
    ctx.r[8] = 0x32540000u;
    ctx.r[5] = ctx.r[5] | 0x554du;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[8] = ctx.r[8] | 0x4a9cu;
L_0889d77c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0889b00c(ctx); return; }
L_0889d794:;
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[5] = 0xa3da0000u;
    ctx.r[8] = 0xe9760000u;
    ctx.r[5] = ctx.r[5] | 0x554du;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    { ctx.r[8] = ctx.r[8] | 0x700bu; goto L_0889d77c; }
L_0889d7b4:;
    ctx.r[5] = 0xa3da0000u;
    ctx.r[6] = 0xcbd40000u;
L_0889d7bc:;
    ctx.r[8] = 0xcf350000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[5] | 0x554du;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    { ctx.r[8] = ctx.r[8] | 0xdde9u; goto L_0889d77c; }
L_0889d7d4:;
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[5] = 0xa3da0000u;
    ctx.r[8] = 0x0c4e0000u;
    ctx.r[5] = ctx.r[5] | 0x554du;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    { ctx.r[8] = ctx.r[8] | 0x5027u; goto L_0889d77c; }
L_0889d7f4:;
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[5] = 0xa3da0000u;
    ctx.r[8] = 0xb4480000u;
    ctx.r[5] = ctx.r[5] | 0x554du;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    { ctx.r[8] = ctx.r[8] | 0xc022u; goto L_0889d77c; }
L_0889d814:;
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[5] = 0xa3da0000u;
    ctx.r[8] = 0x633e0000u;
    ctx.r[5] = ctx.r[5] | 0x554du;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    { ctx.r[8] = ctx.r[8] | 0x032au; goto L_0889d77c; }
L_0889d834:;
    ctx.r[5] = 0xa3da0000u;
L_0889d838:;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[8] = 0x89b30000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[5] | 0x554du;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    { ctx.r[8] = ctx.r[8] | 0x212cu; goto L_0889d77c; }
L_0889d854:;
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[5] = 0xa3da0000u;
    ctx.r[8] = 0xa8df0000u;
    ctx.r[5] = ctx.r[5] | 0x554du;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    { ctx.r[8] = ctx.r[8] | 0xe45fu; goto L_0889d77c; }
L_0889d874:;
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[5] = 0xa3da0000u;
    ctx.r[8] = 0xa49d0000u;
    ctx.r[5] = ctx.r[5] | 0x554du;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    { ctx.r[8] = ctx.r[8] | 0x5040u; goto L_0889d77c; }
L_0889d894:;
    ctx.r[5] = 0xa3da0000u;
L_0889d898:;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[8] = 0x34e10000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[5] | 0x554du;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    { ctx.r[8] = ctx.r[8] | 0x0463u; goto L_0889d77c; }
}

void sub_0889d8b4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(160));
    ctx.r[3] = ctx.r[2] + uint32_t(-40);
    ctx.r[2] = (ctx.r[3] < uint32_t(5)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_0889d9dc; } }
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[3] = 0x08bd0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(15020);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x0889d8f0u: goto L_0889d8f0; case 0x0889d96cu: goto L_0889d96c; case 0x0889d9c0u: goto L_0889d9c0; case 0x0889d9e4u: goto L_0889d9e4; case 0x0889d9f4u: goto L_0889d9f4; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_0889d8f0:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(48));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_0889d9f8; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(120));
    ctx.r[2] = 0u + uint32_t(41);
    ctx.r[5] = 0xa3da0000u;
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(44);
    ctx.r[6] = 0xcbd40000u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(128));
    g_mem->write32(ctx.r[4] + uint32_t(124), 0u);
    ctx.r[8] = 0xe9be0000u;
    ctx.r[5] = ctx.r[5] | 0x554du;
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(43);
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[8] = ctx.r[8] | 0xab4du;
    ctx.r[7] = 0u + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(160), ctx.r[2]); ctx.r[31] = 0x0889d940u; sub_0889b00c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0889d94cu; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0889d954u; sub_08b5cdb4(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08896cf8(ctx); return; }
L_0889d96c:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(120));
    ctx.r[2] = 0u + uint32_t(44);
    ctx.r[4] = ctx.r[4] + uint32_t(72);
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(41);
    g_mem->write32(ctx.r[16] + uint32_t(124), ctx.r[4]);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(43);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(144));
    g_mem->write32(ctx.r[16] + uint32_t(160), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(42);
    { g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]); ctx.r[31] = 0x0889d9a0u; sub_08b5cdb4(ctx); }
    ctx.r[5] = 0x088a0000u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(-10576);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088971c0(ctx); return; }
L_0889d9c0:;
    { /* nop */ ctx.r[31] = 0x0889d9c8u; sub_08b5cdb4(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0889d9d0u; sub_08896f68(ctx); }
    ctx.r[2] = 0u + uint32_t(41);
    { g_mem->write32(ctx.r[16] + uint32_t(160), ctx.r[2]); goto L_0889d9f4; }
L_0889d9dc:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(40), ctx.r[2]);
L_0889d9e4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0889c748(ctx); return; }
L_0889d9f4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_0889d9f8:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0889da04(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0889da28u; sub_08b5cdb4(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0889da30u; sub_088963d0(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[19] = ctx.r[2] + 0u;
L_0889da38:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(60));
    if (ctx.r[2] == 0u) { ctx.r[17] = ctx.r[17] + uint32_t(1); goto L_0889da70; }
    ctx.r[5] = ctx.r[18] << 6;
    ctx.r[5] = ctx.r[19] + ctx.r[5];
    ctx.r[5] = ctx.r[5] + uint32_t(8);
    { bool _take = (int32_t(ctx.r[18]) < 0); ctx.r[4] = ctx.r[16] + uint32_t(8); if (_take) { goto L_0889da68; } }
    { /* nop */ ctx.r[31] = 0x0889da60u; sub_08925470(ctx); }
    if (int32_t(ctx.r[2]) >= 0) { ctx.r[17] = ctx.r[17] + uint32_t(1); goto L_0889da70; }
L_0889da68:;
    ctx.r[18] = ctx.r[17] + 0u;
    ctx.r[17] = ctx.r[17] + uint32_t(1);
L_0889da70:;
    ctx.r[2] = 0u + uint32_t(4);
    { bool _take = (ctx.r[17] != ctx.r[2]); ctx.r[16] = ctx.r[16] + uint32_t(64); if (_take) { goto L_0889da38; } }
    ctx.r[2] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0889da9c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[18] + uint32_t(64);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-23356)); ctx.r[31] = 0x0889dad0u; sub_08920704(ctx); }
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[19] + 0u; if (_take) { goto L_0889dafc; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_0892094c(ctx); return; }
L_0889dafc:;
    { /* nop */ ctx.r[31] = 0x0889db04u; sub_08893334(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0889db14u; sub_08920704(ctx); }
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0889db4c; } }
    { /* nop */ ctx.r[31] = 0x0889db28u; sub_0888b478(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x0889db34u; sub_08920704(ctx); }
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0889db74; } }
    { /* nop */ ctx.r[31] = 0x0889db48u; sub_0888b478(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
L_0889db4c:;
    { /* nop */ ctx.r[31] = 0x0889db54u; sub_0892042c(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x0889db60u; sub_0892094c(ctx); }
    ctx.r[4] = 0u + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0889db6cu; sub_0892042c(ctx); }
    { ctx.r[2] = ctx.r[16] + 0u; goto L_0889db94; }
L_0889db74:;
    { ctx.r[16] = 0u + 0u; ctx.r[31] = 0x0889db7cu; sub_088da16c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_0889db94; } }
    { /* nop */ ctx.r[31] = 0x0889db8cu; sub_08b54f58(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(180));
    ctx.r[2] = ctx.r[16] + 0u;
L_0889db94:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0889dbb0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(160));
    ctx.r[3] = ctx.r[2] + uint32_t(-60);
    ctx.r[2] = (ctx.r[3] < uint32_t(8)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[19] = ctx.r[4] + 0u; if (_take) { goto L_0889df7c; } }
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[3] = 0x08bd0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(15040);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x0889dbf8u: goto L_0889dbf8; case 0x0889dc50u: goto L_0889dc50; case 0x0889dd08u: goto L_0889dd08; case 0x0889dd10u: goto L_0889dd10; case 0x0889dee0u: goto L_0889dee0; case 0x0889defcu: goto L_0889defc; case 0x0889df2cu: goto L_0889df2c; case 0x0889df98u: goto L_0889df98; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_0889dbf8:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(120));
    ctx.r[3] = 0u + uint32_t(9);
    ctx.r[6] = 0x4d1a0000u;
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]);
    ctx.r[6] = ctx.r[6] | 0x50c0u;
    ctx.r[5] = 0xc99e0000u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(128));
    ctx.r[7] = 0x345c0000u;
    ctx.r[5] = ctx.r[5] | 0x9ccau;
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]);
    ctx.r[2] = 0u + uint32_t(61);
    ctx.r[7] = ctx.r[7] | 0x4c5bu;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(120));
    ctx.r[8] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(64);
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(128));
    g_mem->write32(ctx.r[19] + uint32_t(124), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(63);
    { g_mem->write32(ctx.r[19] + uint32_t(160), ctx.r[2]); goto L_0889dcec; }
L_0889dc50:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0889dc5cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(152));
    { bool _take = (ctx.r[4] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_0889dc74; } }
    { /* nop */ ctx.r[31] = 0x0889dc70u; sub_08920f94(ctx); }
    g_mem->write32(ctx.r[19] + uint32_t(152), 0u);
L_0889dc74:;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + uint32_t(5); ctx.r[31] = 0x0889dc80u; sub_0889da9c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + uint32_t(221);
    ctx.r[6] = ctx.r[16] + 0u;
    { g_mem->write32(ctx.r[19] + uint32_t(152), ctx.r[2]); ctx.r[31] = 0x0889dc94u; sub_08b47578(ctx); }
    { /* nop */ ctx.r[31] = 0x0889dc9cu; sub_08b5cdb4(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(168));
    ctx.r[6] = g_mem->read32(ctx.r[19] + uint32_t(152));
    ctx.r[8] = 0x088a0000u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[7] = ctx.r[16] + 0u;
    ctx.r[8] = ctx.r[8] + uint32_t(-20300);
    { ctx.r[9] = ctx.r[19] + 0u; ctx.r[31] = 0x0889dcbcu; sub_08896ee8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(120));
    ctx.r[2] = 0u + uint32_t(63);
    ctx.r[6] = 0x4d1a0000u;
    g_mem->write32(ctx.r[19] + uint32_t(160), ctx.r[2]);
    ctx.r[6] = ctx.r[6] | 0x50c0u;
    ctx.r[5] = 0xc99e0000u;
    ctx.r[2] = 0u + uint32_t(66);
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[5] = ctx.r[5] | 0x9ccau;
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]);
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = ctx.r[6] + 0u;
L_0889dcec:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_0889b00c(ctx); return; }
L_0889dd08:;
    { ctx.r[2] = 0u + uint32_t(62); goto L_0889def4; }
L_0889dd10:;
    ctx.r[2] = 0u + uint32_t(63);
    { g_mem->write32(ctx.r[4] + uint32_t(160), ctx.r[2]); ctx.r[31] = 0x0889dd1cu; sub_0888a218(ctx); }
    ctx.r[2] = ctx.r[2] & 0x0004u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(40)); goto L_0889dd38; }
    ctx.r[2] = 0u + uint32_t(61);
    ctx.r[4] = 0u + uint32_t(-1);
    { g_mem->write32(ctx.r[19] + uint32_t(160), ctx.r[2]); goto L_0889de04; }
L_0889dd38:;
    ctx.r[16] = 0u + uint32_t(1);
    { bool _take = (ctx.r[2] != ctx.r[16]); ctx.r[2] = 0u + uint32_t(65); if (_take) { goto L_0889ddb8; } }
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(120));
    ctx.r[4] = ctx.r[19] + uint32_t(72);
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(62);
    g_mem->write32(ctx.r[19] + uint32_t(124), ctx.r[4]);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(67);
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(140));
    { g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]); ctx.r[31] = 0x0889dd6cu; sub_08b5cdb4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[17] = g_mem->read32(ctx.r[19] + uint32_t(168));
    { uint32_t _tgt = ctx.r[2]; ctx.r[18] = g_mem->read32(ctx.r[19] + uint32_t(152)); ctx.r[31] = 0x0889dd80u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[8] = 0x088a0000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[9] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = ctx.r[2] + 0u;
    ctx.r[8] = ctx.r[8] + uint32_t(-20300);
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08896ee8(ctx); return; }
L_0889ddb8:;
    { /* nop */ ctx.r[31] = 0x0889ddc0u; sub_08b5cdb4(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(2424)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[19] + uint32_t(72); if (_take) { goto L_0889de20; } }
    ctx.r[2] = 0u + uint32_t(61);
    ctx.r[5] = 0x442f0000u;
    g_mem->write32(ctx.r[19] + uint32_t(124), ctx.r[6]);
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[5] = ctx.r[5] | 0x8f53u;
    g_mem->write32(ctx.r[6] + uint32_t(4), ctx.r[2]);
    ctx.r[7] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x0889ddf4u; sub_0889b00c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(128));
    ctx.r[2] = 0u + uint32_t(64);
    ctx.r[4] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]);
L_0889de04:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_0888a238(ctx); return; }
L_0889de20:;
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(120));
    ctx.r[2] = 0u + uint32_t(65);
    ctx.r[4] = ctx.r[19] + 0u;
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(61);
    ctx.r[18] = 0x088a0000u;
    g_mem->write32(ctx.r[19] + uint32_t(124), ctx.r[6]);
    g_mem->write32(ctx.r[6] + uint32_t(4), ctx.r[2]);
    { ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(168)); ctx.r[31] = 0x0889de48u; sub_0889cbc8(ctx); }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[19] + uint32_t(183)))));
    { bool _take = (ctx.r[2] == 0u); g_mem->write8(ctx.r[19] + uint32_t(184), uint8_t(ctx.r[16])); if (_take) { goto L_0889de9c; } }
    { /* nop */ ctx.r[31] = 0x0889de5cu; sub_08b5cdb4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; ctx.r[17] = g_mem->read32(ctx.r[19] + uint32_t(168)); ctx.r[31] = 0x0889de6cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[7] = ctx.r[18] + uint32_t(-20300);
    ctx.r[8] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_0889734c(ctx); return; }
L_0889de9c:;
    { /* nop */ ctx.r[31] = 0x0889dea4u; sub_08b5cdb4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0889deb4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[18] + uint32_t(-20300);
    ctx.r[7] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_088973c8(ctx); return; }
L_0889dee0:;
    { /* nop */ ctx.r[31] = 0x0889dee8u; sub_08b5cdb4(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0889def0u; sub_08896f68(ctx); }
    ctx.r[2] = 0u + uint32_t(61);
L_0889def4:;
    { g_mem->write32(ctx.r[19] + uint32_t(160), ctx.r[2]); goto L_0889df98; }
L_0889defc:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(52));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_0889df78; } }
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x0889df10u; sub_08b55624(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(52));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(1);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x0889df24u; sub_0892af60(ctx); }
    { g_mem->write32(ctx.r[19] + uint32_t(52), 0u); goto L_0889df78; }
L_0889df2c:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(52));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_0889df58; } }
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x0889df40u; sub_08b55624(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(52));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(1);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x0889df54u; sub_0892af60(ctx); }
    g_mem->write32(ctx.r[19] + uint32_t(52), 0u);
L_0889df58:;
    { /* nop */ ctx.r[31] = 0x0889df60u; sub_08b5cdb4(ctx); }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(1612)));
    ctx.r[4] = 0u + uint32_t(-1);
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    { g_mem->write32(ctx.r[3] + uint32_t(2388), 0u); ctx.r[31] = 0x0889df78u; sub_0888a238(ctx); }
L_0889df78:;
    ctx.r[4] = ctx.r[19] + 0u;
L_0889df7c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_0889c748(ctx); return; }
L_0889df98:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0889dfb4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(160));
    ctx.r[3] = ctx.r[2] + uint32_t(-20);
    ctx.r[2] = (ctx.r[3] < uint32_t(13)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_0889e49c; } }
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[3] = 0x08bd0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(15072);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x0889dff8u: goto L_0889dff8; case 0x0889e000u: goto L_0889e000; case 0x0889e014u: goto L_0889e014; case 0x0889e01cu: goto L_0889e01c; case 0x0889e23cu: goto L_0889e23c; case 0x0889e244u: goto L_0889e244; case 0x0889e24cu: goto L_0889e24c; case 0x0889e264u: goto L_0889e264; case 0x0889e3d8u: goto L_0889e3d8; case 0x0889e408u: goto L_0889e408; case 0x0889e41cu: goto L_0889e41c; case 0x0889e44cu: goto L_0889e44c; case 0x0889e4b4u: goto L_0889e4b4; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_0889dff8:;
    { ctx.r[2] = 0u + uint32_t(20); goto L_0889e004; }
L_0889e000:;
    ctx.r[2] = 0u + uint32_t(21);
L_0889e004:;
    g_mem->write32(ctx.r[17] + uint32_t(192), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(27);
L_0889e00c:;
    { g_mem->write32(ctx.r[17] + uint32_t(160), ctx.r[2]); goto L_0889e4b4; }
L_0889e014:;
    { ctx.r[2] = 0u + uint32_t(22); goto L_0889e004; }
L_0889e01c:;
    ctx.r[3] = ctx.r[4] + uint32_t(72);
    ctx.r[5] = 0u + uint32_t(30);
    ctx.r[4] = ctx.r[4] + uint32_t(112);
    ctx.r[2] = 0u + uint32_t(27);
    g_mem->write32(ctx.r[17] + uint32_t(124), ctx.r[3]);
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(144), ctx.r[4]);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[5]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(140));
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[5]);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(152));
    if (ctx.r[4] == 0u) { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(183))))); goto L_0889e060; }
    { /* nop */ ctx.r[31] = 0x0889e058u; sub_08920f94(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(152), 0u);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(183)))));
L_0889e060:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = 0x088a0000u; if (_take) { goto L_0889e0cc; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0889e074u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write8(ctx.r[17] + uint32_t(184), uint8_t(ctx.r[2]));
    { ctx.r[5] = 0u + uint32_t(5); ctx.r[31] = 0x0889e08cu; sub_0889da9c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(221);
    { g_mem->write32(ctx.r[17] + uint32_t(152), ctx.r[2]); ctx.r[31] = 0x0889e0a0u; sub_08b47578(ctx); }
    { /* nop */ ctx.r[31] = 0x0889e0a8u; sub_08b5cdb4(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(168));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(152));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[7] = ctx.r[16] + 0u;
    ctx.r[8] = ctx.r[18] + uint32_t(-13276);
    { ctx.r[9] = ctx.r[17] + 0u; ctx.r[31] = 0x0889e0c4u; sub_08896ee8(ctx); }
    { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(40)); goto L_0889e128; }
L_0889e0cc:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0889e0d8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(5);
    { g_mem->write8(ctx.r[17] + uint32_t(184), uint8_t(ctx.r[2])); ctx.r[31] = 0x0889e0f0u; sub_0889da9c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + uint32_t(221);
    ctx.r[6] = ctx.r[16] + 0u;
    { g_mem->write32(ctx.r[17] + uint32_t(152), ctx.r[2]); ctx.r[31] = 0x0889e104u; sub_08b47578(ctx); }
    { /* nop */ ctx.r[31] = 0x0889e10cu; sub_08b5cdb4(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(152));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[7] = ctx.r[18] + uint32_t(-13276);
    { ctx.r[8] = ctx.r[17] + 0u; ctx.r[31] = 0x0889e124u; sub_088970c8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(40));
L_0889e128:;
    ctx.r[2] = 0u + uint32_t(1);
    if (ctx.r[3] != ctx.r[2]) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(172)); goto L_0889e148; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(120));
    ctx.r[3] = 0u + uint32_t(32);
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[3]);
    { ctx.r[2] = 0u + uint32_t(24); goto L_0889e00c; }
L_0889e148:;
    ctx.r[2] = 0x6f000000u;
    ctx.r[2] = ctx.r[2] | 0xdfb2u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(20); if (_take) { goto L_0889e170; } }
    { /* nop */ ctx.r[31] = 0x0889e160u; sub_08b5cdb4(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(2424)));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(22); if (_take) { goto L_0889e170; } }
    ctx.r[2] = 0u + uint32_t(20);
L_0889e170:;
    g_mem->write32(ctx.r[17] + uint32_t(192), ctx.r[2]);
    { ctx.r[4] = 0u + uint32_t(-1); ctx.r[31] = 0x0889e17cu; sub_0888a238(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(120));
    ctx.r[3] = 0u + uint32_t(28);
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[3]);
    ctx.r[2] = 0u + uint32_t(21);
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(192));
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(22); if (_take) { goto L_0889e1c4; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(20); if (_take) { goto L_0889e1fc; } }
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_0889e4b8; } }
    ctx.r[6] = 0xb9dc0000u;
    ctx.r[6] = ctx.r[6] | 0x3d0cu;
    ctx.r[5] = 0x5ccb0000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[5] | 0x86e9u;
    { ctx.r[7] = ctx.r[6] + 0u; goto L_0889e1e4; }
L_0889e1c4:;
    ctx.r[6] = 0xb9dc0000u;
    ctx.r[5] = 0x5ccb0000u;
    ctx.r[7] = 0x3a610000u;
    ctx.r[6] = ctx.r[6] | 0x3d0cu;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[5] | 0x86e9u;
    ctx.r[7] = ctx.r[7] | 0xbe6bu;
L_0889e1e0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
L_0889e1e4:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[8] = ctx.r[6] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0889b00c(ctx); return; }
L_0889e1fc:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(124));
    ctx.r[2] = 0u + uint32_t(27);
    ctx.r[6] = 0xb9dc0000u;
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]);
    ctx.r[5] = 0x5ccb0000u;
    ctx.r[2] = 0u + uint32_t(31);
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(128));
    ctx.r[7] = 0xdb890000u;
    ctx.r[6] = ctx.r[6] | 0x3d0cu;
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]);
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[2] = 0u + uint32_t(24);
    ctx.r[5] = ctx.r[5] | 0x86e9u;
    ctx.r[7] = ctx.r[7] | 0x562eu;
    { g_mem->write32(ctx.r[17] + uint32_t(160), ctx.r[2]); goto L_0889e1e0; }
L_0889e23c:;
    { ctx.r[2] = 0u + uint32_t(29); goto L_0889e00c; }
L_0889e244:;
    { ctx.r[2] = 0u + uint32_t(23); goto L_0889e00c; }
L_0889e24c:;
    { /* nop */ ctx.r[31] = 0x0889e254u; sub_08b5cdb4(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0889e25cu; sub_08896f68(ctx); }
    { ctx.r[2] = 0u + uint32_t(27); goto L_0889e00c; }
L_0889e264:;
    { /* nop */ ctx.r[31] = 0x0889e26cu; sub_0888a218(ctx); }
    ctx.r[2] = ctx.r[2] & 0x0010u;
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(120)); goto L_0889e2d8; }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(124));
    ctx.r[2] = 0u + uint32_t(27);
    ctx.r[6] = 0xb9dc0000u;
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(31);
    ctx.r[6] = ctx.r[6] | 0x3d0cu;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(128));
    ctx.r[5] = 0x5ccb0000u;
    ctx.r[7] = 0x31f30000u;
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(24);
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(160), ctx.r[2]);
    ctx.r[5] = ctx.r[5] | 0x86e9u;
    ctx.r[7] = ctx.r[7] | 0x599au;
    { ctx.r[8] = ctx.r[6] + 0u; ctx.r[31] = 0x0889e2bcu; sub_0889b00c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = 0u + uint32_t(16);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0888a238(ctx); return; }
L_0889e2d8:;
    ctx.r[2] = 0u + uint32_t(26);
    ctx.r[4] = ctx.r[17] + uint32_t(72);
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(27);
    g_mem->write32(ctx.r[17] + uint32_t(124), ctx.r[4]);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(148));
    if (ctx.r[2] != 0u) { g_mem->write32(ctx.r[17] + uint32_t(148), 0u); goto L_0889e2fc; }
L_0889e2fc:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(183)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = 0x088a0000u; if (_take) { goto L_0889e358; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0889e314u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0889e324u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[17] + uint32_t(148), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write8(ctx.r[17] + uint32_t(184), uint8_t(ctx.r[2])); ctx.r[31] = 0x0889e334u; sub_08b5cdb4(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(168));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(148));
    ctx.r[7] = ctx.r[16] + 0u;
    ctx.r[8] = ctx.r[18] + uint32_t(-13276);
    { ctx.r[9] = ctx.r[17] + 0u; ctx.r[31] = 0x0889e350u; sub_08896fcc(ctx); }
    { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(40)); goto L_0889e3a0; }
L_0889e358:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0889e364u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0889e374u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[17] + uint32_t(148), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write8(ctx.r[17] + uint32_t(184), uint8_t(ctx.r[2])); ctx.r[31] = 0x0889e384u; sub_08b5cdb4(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(148));
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[7] = ctx.r[18] + uint32_t(-13276);
    { ctx.r[8] = ctx.r[17] + 0u; ctx.r[31] = 0x0889e39cu; sub_08897144(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(40));
L_0889e3a0:;
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(24); if (_take) { goto L_0889e3c8; } }
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = 0x6f000000u; if (_take) { goto L_0889e4b4; } }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(172));
    ctx.r[2] = ctx.r[2] | 0xdfb2u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_0889e4b8; } }
    ctx.r[2] = 0u + uint32_t(24);
L_0889e3c8:;
    g_mem->write32(ctx.r[17] + uint32_t(160), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(20);
    { g_mem->write32(ctx.r[17] + uint32_t(192), ctx.r[2]); goto L_0889e4b4; }
L_0889e3d8:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(128));
    ctx.r[2] = 0u + uint32_t(25);
    ctx.r[6] = 0xb9dc0000u;
    ctx.r[5] = 0x5ccb0000u;
    ctx.r[7] = 0x6f550000u;
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]);
    ctx.r[6] = ctx.r[6] | 0x3d0cu;
    ctx.r[2] = 0u + uint32_t(24);
    ctx.r[5] = ctx.r[5] | 0x86e9u;
    ctx.r[7] = ctx.r[7] | 0x4e78u;
    { g_mem->write32(ctx.r[17] + uint32_t(160), ctx.r[2]); goto L_0889e1e0; }
L_0889e408:;
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[3] = 0x08c80000u;
    g_mem->write8(ctx.r[3] + uint32_t(18580), uint8_t(ctx.r[2]));
    { ctx.r[2] = 0u + uint32_t(25); goto L_0889e00c; }
L_0889e41c:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(60));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_0889e498; } }
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x0889e430u; sub_08b55030(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(60));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(1);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x0889e444u; sub_0892af60(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; goto L_0889e49c; }
L_0889e44c:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(60));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_0889e474; } }
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x0889e460u; sub_08b55030(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(60));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(1);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x0889e474u; sub_0892af60(ctx); }
L_0889e474:;
    { /* nop */ ctx.r[31] = 0x0889e47cu; sub_08b5cdb4(ctx); }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(1612)));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(2420));
    ctx.r[4] = 0u + uint32_t(-1);
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    { g_mem->write32(ctx.r[3] + uint32_t(2388), ctx.r[5]); ctx.r[31] = 0x0889e498u; sub_0888a238(ctx); }
L_0889e498:;
    ctx.r[4] = ctx.r[17] + 0u;
L_0889e49c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0889c748(ctx); return; }
L_0889e4b4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
L_0889e4b8:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0889e4cc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(160));
    ctx.r[3] = ctx.r[2] + uint32_t(-10);
    ctx.r[2] = (ctx.r[3] < uint32_t(9)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_0889e7d0; } }
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[3] = 0x08bd0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(15124);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x0889e510u: goto L_0889e510; case 0x0889e530u: goto L_0889e530; case 0x0889e568u: goto L_0889e568; case 0x0889e5bcu: goto L_0889e5bc; case 0x0889e6ccu: goto L_0889e6cc; case 0x0889e77cu: goto L_0889e77c; case 0x0889e78cu: goto L_0889e78c; case 0x0889e798u: goto L_0889e798; case 0x0889e7d0u: goto L_0889e7d0; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_0889e510:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(183)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(12); if (_take) { goto L_0889e790; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(186)))));
    if (ctx.r[2] == 0u) { ctx.r[2] = 0u + uint32_t(12); goto L_0889e790; }
    { ctx.r[2] = 0u + uint32_t(11); goto L_0889e790; }
L_0889e530:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(120));
    ctx.r[2] = 0u + uint32_t(17);
    ctx.r[6] = 0xa7a50000u;
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]);
    ctx.r[5] = 0x531d0000u;
    ctx.r[7] = 0xdb890000u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(128));
    ctx.r[2] = 0u + uint32_t(16);
    ctx.r[6] = ctx.r[6] | 0x6467u;
    ctx.r[5] = ctx.r[5] | 0x689eu;
    ctx.r[7] = ctx.r[7] | 0x562eu;
    g_mem->write32(ctx.r[4] + uint32_t(124), 0u);
    { g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]); goto L_0889e598; }
L_0889e568:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(120));
    ctx.r[2] = 0u + uint32_t(17);
    ctx.r[6] = 0xa7a50000u;
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]);
    ctx.r[5] = 0x531d0000u;
    ctx.r[2] = 0u + uint32_t(16);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(128));
    g_mem->write32(ctx.r[4] + uint32_t(124), 0u);
    ctx.r[6] = ctx.r[6] | 0x6467u;
    ctx.r[5] = ctx.r[5] | 0x689eu;
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]);
    ctx.r[7] = 0u + 0u;
L_0889e598:;
    ctx.r[2] = 0u + uint32_t(15);
    ctx.r[8] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(160), ctx.r[2]);
L_0889e5a4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0889b00c(ctx); return; }
L_0889e5bc:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(120));
    ctx.r[2] = 0u + uint32_t(14);
    ctx.r[4] = ctx.r[4] + uint32_t(72);
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(13);
    g_mem->write32(ctx.r[17] + uint32_t(124), ctx.r[4]);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(18);
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(140));
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(152));
    if (ctx.r[4] == 0u) { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(183))))); goto L_0889e600; }
    { /* nop */ ctx.r[31] = 0x0889e5f8u; sub_08920f94(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(152), 0u);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(183)))));
L_0889e600:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = 0x088a0000u; if (_take) { goto L_0889e664; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0889e614u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + uint32_t(5);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0889e624u; sub_0889da9c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(221);
    { g_mem->write32(ctx.r[17] + uint32_t(152), ctx.r[2]); ctx.r[31] = 0x0889e638u; sub_08b47578(ctx); }
    { /* nop */ ctx.r[31] = 0x0889e640u; sub_08b5cdb4(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(168));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(152));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[7] = ctx.r[16] + 0u;
    ctx.r[8] = ctx.r[18] + uint32_t(-19768);
    { ctx.r[9] = ctx.r[17] + 0u; ctx.r[31] = 0x0889e65cu; sub_08896e68(ctx); }
    { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(40)); goto L_0889e6b8; }
L_0889e664:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0889e670u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + uint32_t(5);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0889e680u; sub_0889da9c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + uint32_t(221);
    ctx.r[6] = ctx.r[16] + 0u;
    { g_mem->write32(ctx.r[17] + uint32_t(152), ctx.r[2]); ctx.r[31] = 0x0889e694u; sub_08b47578(ctx); }
    { /* nop */ ctx.r[31] = 0x0889e69cu; sub_08b5cdb4(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(152));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[7] = ctx.r[18] + uint32_t(-19768);
    { ctx.r[8] = ctx.r[17] + 0u; ctx.r[31] = 0x0889e6b4u; sub_0889704c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(40));
L_0889e6b8:;
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_0889e7d4; } }
    { ctx.r[2] = 0u + uint32_t(15); goto L_0889e790; }
L_0889e6cc:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(120));
    ctx.r[2] = 0u + uint32_t(16);
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(13);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(124));
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(15);
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(183)))));
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[4] + uint32_t(160), ctx.r[2]); if (_take) { goto L_0889e714; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(152)); ctx.r[31] = 0x0889e700u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0x531d0000u; if (_take) { goto L_0889e72c; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(183)))));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_0889e758; } }
L_0889e714:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(152)); ctx.r[31] = 0x0889e720u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_0889e754; } }
    ctx.r[5] = 0x531d0000u;
L_0889e72c:;
    ctx.r[6] = 0x57600000u;
    ctx.r[8] = 0xd4610000u;
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[5] | 0x689eu;
    ctx.r[6] = ctx.r[6] | 0x38b4u;
    ctx.r[8] = ctx.r[8] | 0xdb58u;
    g_mem->write8(ctx.r[17] + uint32_t(36), uint8_t(ctx.r[2]));
    { g_mem->write32(ctx.r[17] + uint32_t(40), 0u); goto L_0889e774; }
L_0889e754:;
    ctx.r[5] = 0x531d0000u;
L_0889e758:;
    ctx.r[6] = 0xcbd40000u;
    ctx.r[8] = 0x442f0000u;
    g_mem->write32(ctx.r[17] + uint32_t(40), ctx.r[2]);
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[5] | 0x689eu;
    ctx.r[6] = ctx.r[6] | 0xfde3u;
    ctx.r[8] = ctx.r[8] | 0x1581u;
L_0889e774:;
    { ctx.r[7] = 0u + 0u; goto L_0889e5a4; }
L_0889e77c:;
    { /* nop */ ctx.r[31] = 0x0889e784u; sub_08b5cdb4(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0889e78cu; sub_08896f68(ctx); }
L_0889e78c:;
    ctx.r[2] = 0u + uint32_t(13);
L_0889e790:;
    { g_mem->write32(ctx.r[17] + uint32_t(160), ctx.r[2]); goto L_0889e7d0; }
L_0889e798:;
    { /* nop */ ctx.r[31] = 0x0889e7a0u; sub_08b5cdb4(ctx); }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(1612)));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(2420));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    g_mem->write32(ctx.r[3] + uint32_t(2388), ctx.r[5]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0889c748(ctx); return; }
L_0889e7d0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
L_0889e7d4:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0889e7e8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(160));
    ctx.r[3] = ctx.r[2] + uint32_t(-100);
    ctx.r[2] = (ctx.r[3] < uint32_t(6)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_0889ea20; } }
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[3] = 0x08bd0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(15160);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x0889e828u: goto L_0889e828; case 0x0889e878u: goto L_0889e878; case 0x0889e8b0u: goto L_0889e8b0; case 0x0889e9bcu: goto L_0889e9bc; case 0x0889e9d8u: goto L_0889e9d8; case 0x0889ea70u: goto L_0889ea70; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_0889e828:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(120));
    ctx.r[7] = 0u + uint32_t(101);
    ctx.r[5] = 0xcb540000u;
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[7]);
    ctx.r[2] = 0u + uint32_t(105);
    ctx.r[6] = 0x7c6d0000u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(128));
    g_mem->write32(ctx.r[4] + uint32_t(124), 0u);
    ctx.r[8] = 0xe9be0000u;
    ctx.r[5] = ctx.r[5] | 0xef52u;
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]);
    ctx.r[6] = ctx.r[6] | 0x6da3u;
    ctx.r[8] = ctx.r[8] | 0xab4du;
    g_mem->write32(ctx.r[17] + uint32_t(160), ctx.r[7]);
    ctx.r[7] = 0u + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0889b00c(ctx); return; }
L_0889e878:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(120));
    ctx.r[16] = 0u + uint32_t(102);
    ctx.r[3] = ctx.r[4] + uint32_t(72);
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[16]);
    ctx.r[2] = 0u + uint32_t(101);
    g_mem->write32(ctx.r[4] + uint32_t(124), ctx.r[3]);
    { g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]); ctx.r[31] = 0x0889e898u; sub_08b5cdb4(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x0889e8a8u; sub_088971c0(ctx); }
    { g_mem->write32(ctx.r[17] + uint32_t(160), ctx.r[16]); goto L_0889ea70; }
L_0889e8b0:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(120));
    ctx.r[2] = 0u + uint32_t(105);
    ctx.r[4] = 0u + uint32_t(103);
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(102);
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(124));
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(144));
    g_mem->write32(ctx.r[17] + uint32_t(40), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[4]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(140));
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[4]);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(152));
    if (ctx.r[4] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_0889e8fc; }
    { /* nop */ ctx.r[31] = 0x0889e8f4u; sub_08920f94(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(152), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_0889e8fc:;
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0889e904u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + uint32_t(5);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0889e914u; sub_0889da9c(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(152), ctx.r[2]);
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + uint32_t(221);
    { ctx.r[6] = ctx.r[16] + 0u; ctx.r[31] = 0x0889e928u; sub_08b47578(ctx); }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(186)))));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0889e980; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(188)))));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0889e960; } }
    { /* nop */ ctx.r[31] = 0x0889e948u; sub_08b5cdb4(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(152));
    ctx.r[7] = 0x088a0000u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[7] = ctx.r[7] + uint32_t(-11372); goto L_0889e99c; }
L_0889e960:;
    { /* nop */ ctx.r[31] = 0x0889e968u; sub_08b5cdb4(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(152));
    ctx.r[7] = 0x088a0000u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[7] = ctx.r[7] + uint32_t(-12380); goto L_0889e99c; }
L_0889e980:;
    { /* nop */ ctx.r[31] = 0x0889e988u; sub_08b5cdb4(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(152));
    ctx.r[7] = 0x088a0000u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[7] = ctx.r[7] + uint32_t(-14416);
L_0889e99c:;
    { ctx.r[8] = ctx.r[17] + 0u; ctx.r[31] = 0x0889e9a4u; sub_088972c8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(40));
    ctx.r[2] = 0u + uint32_t(1);
    if (ctx.r[3] != ctx.r[2]) { ctx.r[2] = 0u + uint32_t(105); goto L_0889e9d0; }
    { ctx.r[2] = 0u + uint32_t(104); goto L_0889e9d0; }
L_0889e9bc:;
    { /* nop */ ctx.r[31] = 0x0889e9c4u; sub_08b5cdb4(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0889e9ccu; sub_08896f68(ctx); }
    ctx.r[2] = 0u + uint32_t(100);
L_0889e9d0:;
    { g_mem->write32(ctx.r[17] + uint32_t(160), ctx.r[2]); goto L_0889ea70; }
L_0889e9d8:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0889ea08; } }
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(172));
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0889e9f0u; sub_08b55030(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(56));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(1);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x0889ea04u; sub_0892af60(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(56), 0u);
L_0889ea08:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0889ea10u; sub_0889c748(ctx); }
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[2] = 0x08c80000u;
    { g_mem->write8(ctx.r[2] + uint32_t(18581), uint8_t(ctx.r[3])); goto L_0889ea70; }
L_0889ea20:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0x34e10000u; if (_take) { goto L_0889ea50; } }
    ctx.r[5] = ctx.r[5] | 0x0463u;
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0889ea38u; sub_08b55030(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(56));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(1);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x0889ea4cu; sub_0892af60(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(56), 0u);
L_0889ea50:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[17] + uint32_t(40), ctx.r[2]);
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0889c748(ctx); return; }
L_0889ea70:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0889ea84(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[5] = 0u + uint32_t(2004);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[6] = 0u + uint32_t(11);
    ctx.r[7] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(60), 0u);
    ctx.r[8] = 0u + 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(8);
    g_mem->write32(ctx.r[16] + uint32_t(0), 0u);
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(4), 0u); ctx.r[31] = 0x0889eac0u; sub_089252f4(ctx); }
    ctx.r[4] = ctx.r[16] + uint32_t(44);
    g_mem->write32(ctx.r[16] + uint32_t(56), 0u);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(12);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_0889eae0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0u + uint32_t(9);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(16)); if (_take) { goto L_0889eb14; } }
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0889eb38; } }
    { /* nop */ ctx.r[31] = 0x0889eb0cu; sub_088a3f78(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; goto L_0889eb28; }
L_0889eb14:;
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0889eb38; } }
    { /* nop */ ctx.r[31] = 0x0889eb24u; sub_088a3468(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
L_0889eb28:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
L_0889eb38:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0889eb48(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0u + uint32_t(9);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(16)); if (_take) { goto L_0889eb7c; } }
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0889eba0; } }
    { /* nop */ ctx.r[31] = 0x0889eb74u; sub_088a3f78(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; goto L_0889eb90; }
L_0889eb7c:;
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0889eba0; } }
    { /* nop */ ctx.r[31] = 0x0889eb8cu; sub_088a3468(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
L_0889eb90:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
L_0889eba0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0889ebb0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0u + uint32_t(9);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(16)); if (_take) { goto L_0889ebf4; } }
    { /* nop */ ctx.r[31] = 0x0889ebd8u; sub_088a4750(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_0889ebec; } }
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(8), 0u); goto L_0889ec08; }
L_0889ebec:;
    { g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]); goto L_0889ec08; }
L_0889ebf4:;
    { /* nop */ ctx.r[31] = 0x0889ebfcu; sub_088a3794(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_0889ec08; } }
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
L_0889ec08:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0)); return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = ctx.r[2] ^ 0x0001u;
    { ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; return; }
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8)); return; }
}

void sub_0889ec38(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(9);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(16)); if (_take) { goto L_0889ec50; } }
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28)); return; }
L_0889ec50:;
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(436)); return; }
}

void sub_0889ec58(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[2] = 0u + uint32_t(9);
    ctx.r[20] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[16] = ctx.r[5] + 0u; if (_take) { goto L_0889ed14; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(16)); ctx.r[31] = 0x0889ec9cu; sub_088a42b8(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_0889ed38; } }
    ctx.r[2] = (ctx.r[16] < uint32_t(7)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_0889ed38; } }
    ctx.r[3] = 0x08bd0000u;
    ctx.r[2] = ctx.r[16] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(15184);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x0889ecccu: goto L_0889eccc; case 0x0889ecd4u: goto L_0889ecd4; case 0x0889ecdcu: goto L_0889ecdc; case 0x0889ece4u: goto L_0889ece4; case 0x0889ececu: goto L_0889ecec; case 0x0889ecf4u: goto L_0889ecf4; case 0x0889ed34u: goto L_0889ed34; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_0889eccc:;
    { ctx.r[5] = 0u + uint32_t(4); goto L_0889ecf8; }
L_0889ecd4:;
    { ctx.r[5] = 0u + uint32_t(3); goto L_0889ecf8; }
L_0889ecdc:;
    { ctx.r[5] = 0u + 0u; goto L_0889ecf8; }
L_0889ece4:;
    { ctx.r[5] = 0u + uint32_t(1); goto L_0889ecf8; }
L_0889ecec:;
    { ctx.r[5] = 0u + uint32_t(2); goto L_0889ecf8; }
L_0889ecf4:;
    ctx.r[5] = 0u + uint32_t(5);
L_0889ecf8:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(16));
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[7] = ctx.r[19] + 0u;
    { ctx.r[8] = ctx.r[20] + 0u; ctx.r[31] = 0x0889ed0cu; sub_088a42dc(ctx); }
    { /* nop */ goto L_0889ed2c; }
L_0889ed14:;
    { bool _take = (ctx.r[5] != ctx.r[3]); ctx.r[5] = ctx.r[6] + 0u; if (_take) { goto L_0889ed34; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[6] = ctx.r[7] + 0u;
    { ctx.r[7] = ctx.r[8] + 0u; ctx.r[31] = 0x0889ed2cu; sub_088a34bc(ctx); }
L_0889ed2c:;
    if (ctx.r[2] != 0u) { ctx.r[2] = 0u + 0u; goto L_0889ed38; }
L_0889ed34:;
    ctx.r[2] = 0u + uint32_t(2);
L_0889ed38:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + uint32_t(32);
    ctx.r[3] = ctx.r[3] ^ 0x0009u;
    ctx.r[2] = ctx.r[2] + uint32_t(452);
    { if (ctx.r[3] != 0) { ctx.r[2] = ctx.r[4]; } return; }
}

void sub_0889ed74(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0u + uint32_t(9);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[4] = 0u + 0u; if (_take) { goto L_0889edb8; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(16)); ctx.r[31] = 0x0889ed9cu; sub_088a48f8(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16)); goto L_0889edb0; }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
L_0889edb0:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(440));
    ctx.r[4] = (0u < ctx.r[2]) ? 1u : 0u;
L_0889edb8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0889edcc(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(9);
    { bool _take = (ctx.r[3] != ctx.r[2]); /* nop */ if (_take) { goto L_0889ede4; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(16)); sub_088a4094(ctx); return; }
L_0889ede4:;
    { /* nop */ return; }
}

void sub_0889edec(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(9);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(16)); if (_take) { goto L_0889ee08; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { ctx.r[2] = (0u < ctx.r[2]) ? 1u : 0u; return; }
L_0889ee08:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(0)));
    { ctx.r[2] = (0u < ctx.r[2]) ? 1u : 0u; return; }
}

void sub_0889ee14(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(9);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(16)); if (_take) { goto L_0889ee2c; } }
    { /* nop */ sub_088a4420(ctx); return; }
L_0889ee2c:;
    { /* nop */ sub_088a3594(ctx); return; }
}

void sub_0889ee34(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(9);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(16)); if (_take) { goto L_0889ee4c; } }
    { g_mem->write32(ctx.r[4] + uint32_t(448), ctx.r[5]); return; }
L_0889ee4c:;
    { g_mem->write32(ctx.r[4] + uint32_t(164), ctx.r[5]); return; }
}

void sub_0889ee54(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(9);
    { bool _take = (ctx.r[3] == ctx.r[2]); /* nop */ if (_take) { goto L_0889ee6c; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(16)); sub_088a359c(ctx); return; }
L_0889ee6c:;
    { /* nop */ return; }
}

void sub_0889ee74(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[6] + 0u;
    ctx.r[6] = 0u + uint32_t(32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(100);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0889eeb4u; sub_08b47578(ctx); }
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[3] = ctx.r[17] + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(8);
L_0889eec4:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    ctx.r[4] = ctx.r[4] + uint32_t(8);
    g_mem->write32(ctx.r[3] + uint32_t(100), ctx.r[2]);
    { bool _take = (ctx.r[5] != ctx.r[6]); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_0889eec4; } }
    ctx.r[16] = ctx.r[17] + 0u;
    ctx.r[18] = 0u + 0u;
L_0889eee4:;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(100));
    ctx.r[4] = 0xaaaa0000u;
    ctx.r[4] = ctx.r[4] | 0xaaabu;
    { uint64_t p = uint64_t(ctx.r[5]) * uint64_t(ctx.r[4]); ctx.lo = uint32_t(p); ctx.hi = uint32_t(p >> 32); }
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[4] = ctx.hi;
    { ctx.r[4] = ctx.r[4] >> 1; ctx.r[31] = 0x0889ef04u; sub_08894284(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(8);
    g_mem->write32(ctx.r[16] + uint32_t(32), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(64), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(196), 0u);
    { bool _take = (ctx.r[18] != ctx.r[2]); ctx.r[16] = ctx.r[16] + uint32_t(4); if (_take) { goto L_0889eee4; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[17] + uint32_t(192), ctx.r[2]);
    ctx.r[4] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[17] + uint32_t(180), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(184), 0u);
    { g_mem->write32(ctx.r[17] + uint32_t(188), 0u); ctx.r[31] = 0x0889ef3cu; sub_0891e03c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + uint32_t(2048);
    { g_mem->write32(ctx.r[17] + uint32_t(96), ctx.r[2]); ctx.r[31] = 0x0889ef4cu; sub_0891e0ec(ctx); }
    ctx.r[4] = 0u + uint32_t(8064);
    g_mem->write32(ctx.r[17] + uint32_t(132), 0u);
    { g_mem->write32(ctx.r[17] + uint32_t(176), 0u); ctx.r[31] = 0x0889ef5cu; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0889ef68u; sub_08895a2c(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(236), ctx.r[16]);
    { ctx.r[4] = 0u + uint32_t(4044); ctx.r[31] = 0x0889ef74u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[6] = ctx.r[21] + 0u;
    ctx.r[7] = ctx.r[19] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0889ef8cu; sub_088a061c(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(240), ctx.r[16]);
    g_mem->write32(ctx.r[17] + uint32_t(228), 0u);
    { g_mem->write32(ctx.r[17] + uint32_t(232), 0u); ctx.r[31] = 0x0889ef9cu; sub_088a0c10(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(252), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(244), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(248), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0889efcc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[6] + 0u;
    ctx.r[6] = 0u + uint32_t(32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(100);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0889f00cu; sub_08b47578(ctx); }
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[3] = ctx.r[17] + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(8);
L_0889f01c:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    ctx.r[4] = ctx.r[4] + uint32_t(8);
    g_mem->write32(ctx.r[3] + uint32_t(100), ctx.r[2]);
    { bool _take = (ctx.r[5] != ctx.r[6]); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_0889f01c; } }
    ctx.r[16] = ctx.r[17] + 0u;
    ctx.r[18] = 0u + 0u;
L_0889f03c:;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(100));
    ctx.r[4] = 0xaaaa0000u;
    ctx.r[4] = ctx.r[4] | 0xaaabu;
    { uint64_t p = uint64_t(ctx.r[5]) * uint64_t(ctx.r[4]); ctx.lo = uint32_t(p); ctx.hi = uint32_t(p >> 32); }
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[4] = ctx.hi;
    { ctx.r[4] = ctx.r[4] >> 1; ctx.r[31] = 0x0889f05cu; sub_08894284(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(8);
    g_mem->write32(ctx.r[16] + uint32_t(32), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(64), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(196), 0u);
    { bool _take = (ctx.r[18] != ctx.r[2]); ctx.r[16] = ctx.r[16] + uint32_t(4); if (_take) { goto L_0889f03c; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[17] + uint32_t(192), ctx.r[2]);
    ctx.r[4] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[17] + uint32_t(180), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(184), 0u);
    { g_mem->write32(ctx.r[17] + uint32_t(188), 0u); ctx.r[31] = 0x0889f094u; sub_0891e03c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + uint32_t(2048);
    { g_mem->write32(ctx.r[17] + uint32_t(96), ctx.r[2]); ctx.r[31] = 0x0889f0a4u; sub_0891e0ec(ctx); }
    ctx.r[4] = 0u + uint32_t(8064);
    g_mem->write32(ctx.r[17] + uint32_t(132), 0u);
    { g_mem->write32(ctx.r[17] + uint32_t(176), 0u); ctx.r[31] = 0x0889f0b4u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0889f0c0u; sub_08895a2c(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(236), ctx.r[16]);
    { ctx.r[4] = 0u + uint32_t(4044); ctx.r[31] = 0x0889f0ccu; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[6] = ctx.r[21] + 0u;
    ctx.r[7] = ctx.r[19] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0889f0e4u; sub_088a061c(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(240), ctx.r[16]);
    g_mem->write32(ctx.r[17] + uint32_t(228), 0u);
    { g_mem->write32(ctx.r[17] + uint32_t(232), 0u); ctx.r[31] = 0x0889f0f4u; sub_088a0c10(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(252), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(244), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(248), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0889f124(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0));
L_0889f14c:;
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    { ctx.r[16] = ctx.r[16] + uint32_t(4); ctx.r[31] = 0x0889f158u; sub_08894390(ctx); }
    ctx.r[2] = 0u + uint32_t(8);
    if (ctx.r[17] != ctx.r[2]) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_0889f14c; }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(96));
    ctx.r[17] = ctx.r[18] + 0u;
    { ctx.r[19] = 0u + 0u; ctx.r[31] = 0x0889f174u; sub_0891e0c4(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(132)); goto L_0889f1a0; }
L_0889f17c:;
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(136));
    ctx.r[17] = ctx.r[17] + uint32_t(4);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0889f19c; } }
    { /* nop */ ctx.r[31] = 0x0889f194u; sub_0889eb48(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0889f19cu; sub_08921044(ctx); }
L_0889f19c:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(132));
L_0889f1a0:;
    ctx.r[2] = (ctx.r[19] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = ctx.r[19] + uint32_t(1); if (_take) { goto L_0889f17c; } }
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(236));
    if (ctx.r[16] == 0u) { ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(240)); goto L_0889f1cc; }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0889f1c0u; sub_08895af0(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0889f1c8u; sub_08921044(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(240));
L_0889f1cc:;
    { bool _take = (ctx.r[16] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_0889f1e8; } }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0889f1dcu; sub_088a097c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0889f1e4u; sub_08921044(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
L_0889f1e8:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_088a0c50(ctx); return; }
}

void sub_0889f200(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0));
L_0889f228:;
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    { ctx.r[16] = ctx.r[16] + uint32_t(4); ctx.r[31] = 0x0889f234u; sub_08894390(ctx); }
    ctx.r[2] = 0u + uint32_t(8);
    if (ctx.r[17] != ctx.r[2]) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_0889f228; }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(96));
    ctx.r[17] = ctx.r[18] + 0u;
    { ctx.r[19] = 0u + 0u; ctx.r[31] = 0x0889f250u; sub_0891e0c4(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(132)); goto L_0889f27c; }
L_0889f258:;
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(136));
    ctx.r[17] = ctx.r[17] + uint32_t(4);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0889f278; } }
    { /* nop */ ctx.r[31] = 0x0889f270u; sub_0889eb48(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0889f278u; sub_08921044(ctx); }
L_0889f278:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(132));
L_0889f27c:;
    ctx.r[2] = (ctx.r[19] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = ctx.r[19] + uint32_t(1); if (_take) { goto L_0889f258; } }
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(236));
    if (ctx.r[16] == 0u) { ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(240)); goto L_0889f2a8; }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0889f29cu; sub_08895af0(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0889f2a4u; sub_08921044(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(240));
L_0889f2a8:;
    { bool _take = (ctx.r[16] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_0889f2c4; } }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0889f2b8u; sub_088a097c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0889f2c0u; sub_08921044(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
L_0889f2c4:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_088a0c50(ctx); return; }
}

void sub_0889f2dc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = 0x08c80000u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(256);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(18600));
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[5] + 0u; if (_take) { goto L_0889f358; } }
    { /* nop */ ctx.r[31] = 0x0889f31cu; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[7] = ctx.r[18] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0889f334u; sub_0889efcc(ctx); }
    g_mem->write32(ctx.r[20] + uint32_t(18600), ctx.r[16]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_088a24f4(ctx); return; }
L_0889f358:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0889f378(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c80000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(18600));
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0889f3c0; } }
    { /* nop */ ctx.r[31] = 0x0889f3a0u; sub_0889f200(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0889f3a8u; sub_08921044(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(18600), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088a256c(ctx); return; }
L_0889f3c0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0889f3d4(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0889f3dc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c80000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(18600));
    ctx.r[7] = 0x088a0000u;
    ctx.r[7] = ctx.r[7] + uint32_t(-1140);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(132));
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[4] = ctx.r[4] + uint32_t(136);
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_0889f408; } }
    { /* nop */ sub_08b4873c(ctx); return; }
L_0889f408:;
    { /* nop */ return; }
}

void sub_0889f410(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0u + 0u;
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_0889f464; } }
    ctx.r[2] = 0x08c80000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(18600));
L_0889f42c:;
    ctx.r[2] = ctx.r[16] << 2;
    ctx.r[5] = 0x088a0000u;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[6] = 0x0bad0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-1768);
    { ctx.r[6] = ctx.r[6] | 0xf00du; ctx.r[31] = 0x0889f44cu; sub_08894638(ctx); }
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[2] = 0u + uint32_t(8);
    { bool _take = (ctx.r[16] == ctx.r[2]); ctx.r[2] = 0x08c80000u; if (_take) { goto L_0889f498; } }
    { ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(18600)); goto L_0889f42c; }
L_0889f464:;
    ctx.r[2] = 0x08c80000u;
L_0889f468:;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(18600));
    ctx.r[2] = ctx.r[16] << 2;
    ctx.r[5] = 0x088a0000u;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[5] + uint32_t(-1768);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x0889f488u; sub_08894638(ctx); }
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[2] = 0u + uint32_t(8);
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[2] = 0x08c80000u; if (_take) { goto L_0889f468; } }
L_0889f498:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0889f4a8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(18600));
    ctx.r[5] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(240)); sub_088a077c(ctx); return; }
}

void sub_0889f4bc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(18600));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(240)); sub_08b5ce10(ctx); return; }
    { /* nop */ return; }
}

void sub_0889f4d4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c80000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(18600));
    ctx.r[5] = 0u + 0u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_0889f4f0; } }
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(236)); sub_08895ba0(ctx); return; }
L_0889f4f0:;
    { /* nop */ return; }
}

void sub_0889f4f8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(18600));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[5] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x0889f524u; sub_08894458(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(18600)); if (_take) { goto L_0889f53c; } }
    ctx.r[3] = ctx.r[16] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write32(ctx.r[3] + uint32_t(32), ctx.r[2]);
L_0889f53c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0889f550(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(18600));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[5] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x0889f57cu; sub_088946cc(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(18600));
    ctx.r[3] = ctx.r[16] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(32), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(18600));
    ctx.r[16] = ctx.r[16] + ctx.r[2];
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(32));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(64));
    ctx.r[2] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { g_mem->write32(ctx.r[16] + uint32_t(64), ctx.r[3]); goto L_0889f5ac; }
L_0889f5ac:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0889f5c0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[2] = 0x08c80000u;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(18600));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[4]);
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(96)); ctx.r[31] = 0x0889f5e0u; sub_0891e188(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0889f5ec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c80000u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { ctx.r[17] = ctx.r[4] + 0u; ctx.r[31] = 0x0889f610u; sub_08887b3c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(18600));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(136)); ctx.r[31] = 0x0889f624u; sub_0889ed74(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(18600));
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(184), ctx.r[4]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(18600));
    g_mem->write32(ctx.r[3] + uint32_t(188), ctx.r[4]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(18600));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(236));
    g_mem->write32(ctx.r[3] + uint32_t(8040), ctx.r[4]);
    g_mem->write32(ctx.r[3] + uint32_t(8044), 0u);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(18600));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(236));
    g_mem->write32(ctx.r[3] + uint32_t(8056), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0889f66c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(18600));
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[8] = ctx.r[5] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(136));
    ctx.r[7] = ctx.r[6] + 0u;
    ctx.r[5] = ctx.r[3] + 0u;
    { ctx.r[6] = ctx.r[8] + 0u; sub_0889edcc(ctx); return; }
}

void sub_0889f690(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(18600));
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[5] = ctx.r[5] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(0));
    { ctx.r[5] = ctx.r[3] + 0u; sub_088943c0(ctx); return; }
}

void sub_0889f6b0(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { uint32_t _tgt = ctx.r[25]; ctx.r[5] = 0u + uint32_t(1); g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_0889f6c0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { bool _take = (ctx.r[4] != ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_0889f714; } }
    ctx.r[17] = 0u + 0u;
    ctx.r[16] = 0u + 0u;
    ctx.r[2] = 0x08c80000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(18600));
L_0889f6e8:;
    ctx.r[2] = ctx.r[16] << 2;
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x0889f6fcu; sub_08894630(ctx); }
    ctx.r[17] = ctx.r[17] + ctx.r[2];
    ctx.r[2] = 0u + uint32_t(8);
    { bool _take = (ctx.r[16] == ctx.r[2]); ctx.r[2] = 0x08c80000u; if (_take) { goto L_0889f73c; } }
    { ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(18600)); goto L_0889f6e8; }
L_0889f714:;
    ctx.r[2] = 0x08c80000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(18600));
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08894630(ctx); return; }
L_0889f73c:;
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0889f754(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c80000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(18600));
    g_mem->write32(ctx.r[3] + uint32_t(248), ctx.r[5]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(18600));
    { g_mem->write32(ctx.r[2] + uint32_t(244), ctx.r[4]); return; }
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(18600));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(244));
    { uint32_t _tgt = ctx.r[25]; ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(248)); g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_0889f780(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(18600));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(20));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(240));
    { ctx.r[6] = g_mem->read32(ctx.r[6] + uint32_t(16)); ctx.r[31] = 0x0889f7acu; sub_088a0b98(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0889f7e4; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0889f7c4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(18600));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(232));
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(228));
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[4] + uint32_t(232), ctx.r[3]);
L_0889f7e4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0889f7f8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(18600));
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + 0u;
    ctx.r[5] = ctx.r[20] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(240)); ctx.r[31] = 0x0889f83cu; sub_088a09f0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[19] = ctx.r[2] + 0u; if (_take) { goto L_0889f8ec; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(18600));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(240)); ctx.r[31] = 0x0889f850u; sub_088a09b4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = ctx.r[2] << 2; if (_take) { goto L_0889f8cc; } }
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(18600));
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x0889f864u; sub_08920a38(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(228), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(18600));
    g_mem->write32(ctx.r[2] + uint32_t(232), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(18600));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(228));
    { bool _take = (ctx.r[4] == 0u); ctx.r[6] = ctx.r[18] + 0u; if (_take) { goto L_0889f8cc; } }
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x0889f888u; sub_08b47578(ctx); }
    ctx.r[16] = 0u + 0u;
    ctx.r[2] = 0x08c80000u;
L_0889f890:;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(18600));
    ctx.r[2] = ctx.r[16] << 2;
    ctx.r[5] = 0x088a0000u;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[5] = ctx.r[5] + uint32_t(-2176);
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = 0u + 0u; if (_take) { goto L_0889f8c0; } }
    { /* nop */ ctx.r[31] = 0x0889f8c0u; sub_08894638(ctx); }
L_0889f8c0:;
    ctx.r[2] = 0u + uint32_t(8);
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[2] = 0x08c80000u; if (_take) { goto L_0889f890; } }
L_0889f8cc:;
    { bool _take = (ctx.r[21] == 0u); ctx.r[2] = ctx.r[19] + 0u; if (_take) { goto L_0889f8f0; } }
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(18600));
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[6] = ctx.r[22] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(240)); ctx.r[31] = 0x0889f8ecu; sub_088a0a9c(ctx); }
L_0889f8ec:;
    ctx.r[2] = ctx.r[19] + 0u;
L_0889f8f0:;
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

void sub_0889f918(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[6] + uint32_t(6)));
    ctx.r[4] = ctx.r[6] + 0u;
    ctx.r[2] = ctx.r[2] & 0x0040u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_0889f93c; } }
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
L_0889f93c:;
    { /* nop */ return; }
}

void sub_0889f944(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[2] = 0x08c80000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(18600));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(96)); ctx.r[31] = 0x0889f970u; sub_0891e02c(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[19] = ctx.r[2] + 0u; goto L_0889f9e8; }
L_0889f97c:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(18600));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(96)); ctx.r[31] = 0x0889f988u; sub_0891dff4(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(4)));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x08c80000u; if (_take) { goto L_0889fa1c; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0040u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x08c80000u; if (_take) { goto L_0889fa1c; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0002u;
    if (ctx.r[2] == 0u) { ctx.r[18] = ctx.r[18] + uint32_t(1); goto L_0889f9e8; }
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_0889f9d4; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0889f9d4u; g_hle->dispatchCall(ctx, _tgt); }
L_0889f9d4:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(18600));
    ctx.r[5] = ctx.r[16] + 0u;
L_0889f9dc:;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(96)); ctx.r[31] = 0x0889f9e4u; sub_0891e2e0(ctx); }
    ctx.r[18] = ctx.r[18] + uint32_t(1);
L_0889f9e8:;
    ctx.r[16] = ctx.r[16] + uint32_t(-1);
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[18] != ctx.r[19]); ctx.r[17] = 0x08c80000u; if (_take) { goto L_0889f97c; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(18600));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(96));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_0891e02c(ctx); return; }
L_0889fa1c:;
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(18600)); goto L_0889f9dc; }
}

void sub_0889fa24(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = 0x08c80000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(18600));
    if (ctx.r[2] != 0u) { ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(132)); goto L_0889facc; }
    { ctx.r[2] = 0u + 0u; goto L_0889faf0; }
L_0889fa4c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_0889fae8; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    if (ctx.r[5] != ctx.r[2]) { ctx.r[17] = ctx.r[17] + uint32_t(1); goto L_0889fad4; }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0889fa6cu; sub_0889eb48(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0889fa74u; sub_08921044(ctx); }
    ctx.r[4] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(18600));
    ctx.r[5] = ctx.r[17] << 2;
    ctx.r[2] = ctx.r[5] + ctx.r[2];
    g_mem->write32(ctx.r[2] + uint32_t(136), 0u);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(18600));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(132));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write32(ctx.r[3] + uint32_t(132), ctx.r[2]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(18600));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(132));
    { bool _take = (ctx.r[2] == ctx.r[17]); /* nop */ if (_take) { goto L_0889fabc; } }
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(136));
    ctx.r[2] = ctx.r[5] + ctx.r[4];
    g_mem->write32(ctx.r[2] + uint32_t(136), ctx.r[3]);
L_0889fabc:;
    { /* nop */ ctx.r[31] = 0x0889fac4u; sub_0889f3dc(ctx); }
    { ctx.r[2] = 0u + uint32_t(1); goto L_0889faf0; }
L_0889facc:;
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[17] = 0u + 0u;
L_0889fad4:;
    ctx.r[2] = (ctx.r[17] < ctx.r[6]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[16] = g_mem->read32(ctx.r[3] + uint32_t(136)); goto L_0889fa4c; }
    { ctx.r[2] = 0u + 0u; goto L_0889faf0; }
L_0889fae8:;
    { ctx.r[17] = ctx.r[17] + uint32_t(1); goto L_0889fad4; }
L_0889faf0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0889fb04(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0u + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]); goto L_0889fb50; }
L_0889fb30:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(136));
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] != ctx.r[19]); ctx.r[6] = ctx.r[17] + 0u; if (_take) { goto L_0889fb50; } }
    { /* nop */ ctx.r[31] = 0x0889fb50u; sub_0889ee54(ctx); }
L_0889fb50:;
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(18600));
    ctx.r[3] = ctx.r[16] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(132));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(1); if (_take) { goto L_0889fb30; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0889fb8c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(12));
    ctx.r[2] = 0u + uint32_t(-1);
    ctx.r[4] = (int32_t(ctx.r[4]) < int32_t(ctx.r[3])) ? 1u : 0u;
    ctx.r[3] = 0u + uint32_t(1);
    { if (ctx.r[4] == 0) { ctx.r[2] = ctx.r[3]; } return; }
}

void sub_0889fbb0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0u + uint32_t(9);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[4] = 0u + uint32_t(584);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[7]);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[5]);
    g_mem->write32(ctx.r[17] + uint32_t(4), 0u);
    { bool _take = (ctx.r[5] != ctx.r[2]); g_mem->write32(ctx.r[17] + uint32_t(8), 0u); if (_take) { goto L_0889fc0c; } }
    { /* nop */ ctx.r[31] = 0x0889fbf0u; sub_08920a10(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0889fc00u; sub_088a45bc(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[2]); goto L_0889fc24; }
L_0889fc0c:;
    { ctx.r[4] = 0u + uint32_t(172); ctx.r[31] = 0x0889fc14u; sub_08920a10(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0889fc24u; sub_088a369c(ctx); }
L_0889fc24:;
    g_mem->write32(ctx.r[17] + uint32_t(16), ctx.r[16]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0889fc40(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0u + uint32_t(9);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[4] = 0u + uint32_t(584);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[7]);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[5]);
    g_mem->write32(ctx.r[17] + uint32_t(4), 0u);
    { bool _take = (ctx.r[5] != ctx.r[2]); g_mem->write32(ctx.r[17] + uint32_t(8), 0u); if (_take) { goto L_0889fc9c; } }
    { /* nop */ ctx.r[31] = 0x0889fc80u; sub_08920a10(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0889fc90u; sub_088a45bc(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[2]); goto L_0889fcb4; }
L_0889fc9c:;
    { ctx.r[4] = 0u + uint32_t(172); ctx.r[31] = 0x0889fca4u; sub_08920a10(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0889fcb4u; sub_088a369c(ctx); }
L_0889fcb4:;
    g_mem->write32(ctx.r[17] + uint32_t(16), ctx.r[16]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0889fcd0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = 0x08c80000u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[22] + uint32_t(18600));
    { bool _take = (ctx.r[2] == 0u); ctx.r[19] = ctx.r[6] + 0u; if (_take) { goto L_0889fdb8; } }
    { /* nop */ ctx.r[31] = 0x0889fd18u; sub_0889fa24(ctx); }
    ctx.r[17] = g_mem->read32(ctx.r[22] + uint32_t(18600));
    ctx.r[4] = 0u + uint32_t(20);
    { ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(132)); ctx.r[31] = 0x0889fd28u; sub_08920a10(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[6] = ctx.r[21] + 0u;
    ctx.r[7] = ctx.r[19] + 0u;
    { ctx.r[18] = ctx.r[2] + 0u; ctx.r[31] = 0x0889fd40u; sub_0889fc40(ctx); }
    ctx.r[3] = ctx.r[16] << 2;
    ctx.r[2] = ctx.r[3] + ctx.r[17];
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(136), ctx.r[18]);
    g_mem->write32(ctx.r[17] + uint32_t(132), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[22] + uint32_t(18600));
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(136)); ctx.r[31] = 0x0889fd64u; sub_0889edec(ctx); }
    ctx.r[5] = ctx.r[19] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[20] + 0u; if (_take) { goto L_0889fd90; } }
    { /* nop */ ctx.r[31] = 0x0889fd78u; sub_0889fa24(ctx); }
    ctx.r[2] = 0u + uint32_t(9);
    { bool _take = (ctx.r[20] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28)); if (_take) { goto L_0889fdbc; } }
    ctx.r[2] = g_mem->read32(ctx.r[22] + uint32_t(18600));
    { g_mem->write32(ctx.r[2] + uint32_t(192), 0u); goto L_0889fdb8; }
L_0889fd90:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_0889f3dc(ctx); return; }
L_0889fdb8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
L_0889fdbc:;
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}
